`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/07/2026 12:08:32 PM
// Design Name: 
// Module Name: register_file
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
module register_file (
    input  wire        clk,
    input  wire        rst,
    input  wire [4:0]  rs1_addr,
    input  wire [4:0]  rs2_addr,
    input  wire [4:0]  rd_addr,
    input  wire        reg_write,
    input  wire [31:0] write_data,
    output wire [31:0] rs1_data,
    output wire [31:0] rs2_data
);
    reg [31:0] regs [0:31];
    integer i;

    initial begin
        for (i = 0; i < 32; i = i + 1)
            regs[i] = 32'b0;
    end
/*
    assign rs1_data = (rs1_addr != 5'b0) ? regs[rs1_addr] : 32'b0;
    assign rs2_data = (rs2_addr != 5'b0) ? regs[rs2_addr] : 32'b0;
*/
assign rs1_data = (rs1_addr == 5'b0) ? 32'b0: (reg_write && (rd_addr == rs1_addr)) ? write_data : regs[rs1_addr];
assign rs2_data = (rs2_addr == 5'b0) ? 32'b0 : (reg_write && (rd_addr == rs2_addr)) ? write_data : regs[rs2_addr];

    always @(posedge clk or negedge rst) begin
        if (!rst) begin
            for (i = 0; i < 32; i = i + 1)
                regs[i] <= 32'b0;
        end else if (reg_write && (rd_addr != 5'b0)) begin
            regs[rd_addr] <= write_data;
        end
    end
endmodule
