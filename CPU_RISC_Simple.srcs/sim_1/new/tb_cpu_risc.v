`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/07/2026 04:04:41 PM
// Design Name: 
// Module Name: tb_cpu_risc
// Project Name: 
// Target Devices: 
// Tool Versions: 
// Description: 
// 
// Dependencies: 
// 
// Revision:
// Revision 0.01 - File Created
// Additional Comments:
// 
//////////////////////////////////////////////////////////////////////////////////


module tb_cpu_risc();
    reg         clk;
    reg         rst;
    wire [31:0] debug_pc;
    wire [31:0] debug_alu_res;

    Risc_top_mod dut (
        .clk    (clk),
        .rst    (rst),
        .pc     (debug_pc),
        .alu_res(debug_alu_res)
    );

    // Clock 100MHz (chu kỳ 10ns), cạnh lên tại 5, 15, 25...
    initial clk = 0;
    always #5 clk = ~clk;

    initial begin
        rst = 0;            // reset tích cực mức thấp
        #12;                // nhả reset lệch khỏi cạnh clock
        rst = 1;

        // Chạy 10 chu kỳ để thực thi hết chương trình mẫu
        #100;

        $display("PC = %h | x1 = %0d | x2 = %0d | x3 = %0d | x4 = %0d | x6 = %0d",
                 debug_pc,
                 dut.u_regfile.regs[1],
                 dut.u_regfile.regs[2],
                 dut.u_regfile.regs[3],
                 dut.u_regfile.regs[4],
                 dut.u_regfile.regs[6]);

        // Kiểm tra kết quả: x3 = 17, x4 = 17, x5 = 0 (bị bỏ qua), x6 = 7
        if (dut.u_regfile.regs[3] === 32'd17 &&
            dut.u_regfile.regs[4] === 32'd17 &&
            dut.u_regfile.regs[5] === 32'd0  &&
            dut.u_regfile.regs[6] === 32'd7)
            $display("PASS: CPU hoat dong chinh xac!");
        else
            $display("FAIL: Ket qua sai!");

        $finish;
    end
endmodule