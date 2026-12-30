`timescale 1ns / 1ps 
//////////////////////////////////////////////////////////////////////////////////
// Company:
// Engineer:
//
// Create Date: 29/12/2026 10:27:00 PM
// Design Name:
// Module Name: Forwarding_unit 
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
// Rule
// Data hazard (RAW): lay ket qua tu MEM / WB dua thang ve dau vao EX.
//   00 = dung gia tri dich tu register file
//   10 = forward tu EX/MEM (moi hon -> uu tien)
//   01 = forward tu MEM/WB

module Forwarding_unit(
    input  wire [4:0] ex_rs1,
    input  wire [4:0] ex_rs2,
    input  wire [4:0] mem_rd,
    input  wire       mem_reg_write,
    input  wire [4:0] wb_rd,
    input  wire       wb_reg_write,
    output reg  [1:0] forward_a,
    output reg  [1:0] forward_b
);
    always @(*) begin
        if      (mem_reg_write && (mem_rd != 5'b0) && (mem_rd == ex_rs1)) forward_a = 2'b10;
        else if (wb_reg_write  && (wb_rd  != 5'b0) && (wb_rd  == ex_rs1)) forward_a = 2'b01;
        else                                                              forward_a = 2'b00;

        if      (mem_reg_write && (mem_rd != 5'b0) && (mem_rd == ex_rs2)) forward_b = 2'b10;
        else if (wb_reg_write  && (wb_rd  != 5'b0) && (wb_rd  == ex_rs2)) forward_b = 2'b01;
        else                                                              forward_b = 2'b00;
    end
endmodule