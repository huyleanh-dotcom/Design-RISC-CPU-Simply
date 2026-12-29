`timescale 1ns / 1ps

module tb_cpu_risc();
    reg         clk;
    reg         rst;
    wire [31:0] pc;
    wire [31:0] alu_res;

    Risc_top_mod uut (
        .clk    (clk),
        .rst    (rst),
        .pc     (pc),
        .alu_res(alu_res)
    );

    // Clock 100MHz (chu kỳ 10ns), cạnh lên tại 5, 15, 25...
    initial clk = 0;
    always #5 clk = ~clk;

    always @(posedge clk) begin
        if (rst)
            $display("t=%0t | PC=%h | instr=%h | reg_wr=%b | rd=%0d | wdata=%0d",
                     $time, pc, uut.instr, uut.reg_write, uut.instr[11:7], uut.write_data);
    end

    initial begin
        rst = 0;            // reset tích cực mức thấp
        #10;                // nhả reset lệch khỏi cạnh clock
        rst = 1;

        // Chạy đủ để thực thi hết 20 lệnh (đến PC = 0x4c)
        #240;

        $display("Time = %t | PC = %h | x1 = %0d | x2 = %0d | x3 = %0d | x4 = %0d | x5 = %0d | x6 = %0d | x14 = %0d | x15 = %0d | x16 = %0d",
                 $time, pc,
                 uut.u_regfile.regs[1],
                 uut.u_regfile.regs[2],
                 uut.u_regfile.regs[3],
                 uut.u_regfile.regs[4],
                 uut.u_regfile.regs[5],
                 uut.u_regfile.regs[6],
                 uut.u_regfile.regs[14],
                 uut.u_regfile.regs[15],
                 uut.u_regfile.regs[16]);

        if (uut.u_regfile.regs[1]  === 32'd4096 &&
            uut.u_regfile.regs[3]  === 32'd25   &&
            uut.u_regfile.regs[4]  === 32'd35   &&
            uut.u_regfile.regs[5]  === 32'd15   &&
            uut.u_regfile.regs[6]  === 32'd150  &&
            uut.u_regfile.regs[12] === 32'd150  &&
            uut.u_regfile.regs[13] === 32'd47   &&
            uut.u_regfile.regs[14] === 32'd99   &&
            uut.u_regfile.regs[15] === 32'd0    &&
            uut.u_regfile.regs[16] === 32'd146)
            $display("PASS: CPU hoat dong chinh xac!");
        else
            $display("FAIL: Ket qua sai!");

        $finish;
    end
endmodule