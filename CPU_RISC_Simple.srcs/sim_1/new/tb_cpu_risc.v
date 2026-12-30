`timescale 1ns / 1ps

module tb_cpu_risc;
    localparam [31:0] LAST_PC = 32'h0000004c;   // lenh cuoi cua program.hex

    reg clk = 0, rst = 0;
    wire [31:0] pc, alu_res;

    Risc_top_mod dut (.clk(clk), .rst(rst), .pc(pc), .alu_res(alu_res));

    always #5 clk = ~clk;

    // Theo doi PC va lenh di qua tung tang (chi dung de in, khong anh huong CPU)
    reg        id_v = 0, ex_v = 0, mem_v = 0, wb_v = 0;
    reg [31:0] id_p, ex_p, mem_p, wb_p;
    reg [31:0] id_i, ex_i, mem_i, wb_i;

    integer cycle = 0, instr_cnt = 0, stall_cnt = 0, flush_cnt = 0;
    integer done_cycle = 0, errors = 0;

    always @(posedge clk) if (rst) begin
        cycle = cycle + 1;

        // In lenh dang o tang WB
        if (wb_v) begin
            $display("cycle=%2d | t=%0t | PC=%h | instr=%h | reg_wr=%b | rd=%0d | wdata=%0d",
                     cycle, $time, wb_p, wb_i,
                     dut.mem_wb_write_data, dut.mem_wb_rd, dut.wb_write_data);
            if (done_cycle == 0) begin
                instr_cnt = instr_cnt + 1;
                if (wb_p == LAST_PC) done_cycle = cycle;
            end
        end else
            $display("cycle=%2d | t=%0t | --- bubble (chua co lenh o WB) ---", cycle, $time);

        // Dem stall / flush trong pham vi chuong trinh
        if (done_cycle == 0) begin
            if (!dut.if_id_en)   stall_cnt = stall_cnt + 1;
            if (dut.if_id_flush) flush_cnt = flush_cnt + 1;
        end

        // Dich thong tin theo pipeline
        wb_v  <= mem_v;  wb_p  <= mem_p;  wb_i  <= mem_i;
        mem_v <= ex_v && dut.id_ex_en && !dut.mem_pc_src;   mem_p <= ex_p;   mem_i <= ex_i;
        if (dut.id_ex_en) begin
            ex_v <= id_v && !dut.id_ex_flush;
            ex_p <= id_p;    ex_i <= id_i;
        end
        if (dut.if_id_flush)
            id_v <= 1'b0;
        else if (dut.if_id_en) begin
            id_v <= 1'b1;
            id_p <= pc;
            id_i <= dut.if_instr;
        end
    end

    task check(input [4:0] r, input [31:0] exp);
        begin
            if (dut.u_regfile.regs[r] !== exp) begin
                errors = errors + 1;
                $display("FAIL x%0d = %0d, mong doi %0d", r, dut.u_regfile.regs[r], exp);
            end
        end
    endtask

    initial begin
        @(negedge clk) rst = 1;

        // Chay den khi lenh cuoi ghi xong, them 5 cycle NOP
        while (done_cycle == 0 && cycle < 200) @(negedge clk);
        repeat (5) @(negedge clk);

        $display("Time = %0t | PC = %h | x1 = %0d | x2 = %0d | x3 = %0d | x4 = %0d | x5 = %0d | x6 = %0d | x14 = %0d | x15 = %0d | x16 = %0d",
                 $time, pc,
                 dut.u_regfile.regs[1],  dut.u_regfile.regs[2],  dut.u_regfile.regs[3],
                 dut.u_regfile.regs[4],  dut.u_regfile.regs[5],  dut.u_regfile.regs[6],
                 dut.u_regfile.regs[14], dut.u_regfile.regs[15], dut.u_regfile.regs[16]);

        check(1, 4096); check(2, 10);  check(3, 25);  check(4, 35);
        check(5, 15);   check(6, 150); check(7, 3);   check(8, 47);
        check(9, 44);   check(10, 1);  check(11, 0);  check(12, 150);
        check(13, 47);  check(14, 99); check(15, 0);  check(16, 146);

        $display("------------------------------------------------");
        $display("So lenh da thuc thi      : %0d", instr_cnt);
        $display("So cycle stall (load-use + mul): %0d", stall_cnt);
        $display("So lan flush (nhay)      : %0d", flush_cnt);
        $display("Cycle chay het chuong trinh: %0d", done_cycle);
        $display("Tong cycle mo phong        : %0d", cycle);
        if (done_cycle != 0 && errors == 0) $display("PASS: CPU hoat dong chinh xac!");
        else                                $display("FAIL: %0d loi", errors);
        $finish;
    end
endmodule