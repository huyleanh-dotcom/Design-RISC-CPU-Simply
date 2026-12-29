`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/08/2026 12:36:03 AM
// Design Name: 
// Module Name: arty_top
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

`timescale 1ns / 1ps

module arty_top (
    input  wire       sysclk,      // 125 MHz
    input  wire       btn0,        // nhấn = reset
    input  wire [1:0] sw,          // chọn thông tin hiển thị trên LED
    output reg  [3:0] led
);
    // Chia clock 125MHz / 2^26 ≈ 1.86 Hz để nhìn thấy CPU chạy từng bước
    reg [25:0] div_cnt = 26'd0;
    always @(posedge sysclk) div_cnt <= div_cnt + 1'b1;

    wire cpu_clk;
    BUFG u_bufg (.I(div_cnt[25]), .O(cpu_clk));

    // Reset: nhấn nút -> reset (tích cực thấp cho CPU), nhả đồng bộ theo cpu_clk
    reg [1:0] rst_sync = 2'b00;
    always @(posedge cpu_clk or posedge btn0) begin
        if (btn0) rst_sync <= 2'b00;
        else      rst_sync <= {rst_sync[0], 1'b1};
    end
    wire rst_n = rst_sync[1];

    wire [31:0] pc, alu_res;

    Risc_top_mod u_cpu (
        .clk    (cpu_clk),
        .rst    (rst_n),
        .pc     (pc),
        .alu_res(alu_res)
    );

    // sw = 00: PC[5:2] | 01: ALU[3:0] | 10: ALU[7:4] | 11: ALU[11:8]
    always @(*) begin
        case (sw)
            2'b00:   led = pc[5:2];
            2'b01:   led = alu_res[3:0];
            2'b10:   led = alu_res[7:4];
            default: led = alu_res[11:8];
        endcase
    end
endmodule