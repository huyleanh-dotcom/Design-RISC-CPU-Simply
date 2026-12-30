`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company:
// Engineer:
//
// Create Date: 29/12/2026 11:27:00 PM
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

module Hazard_unit(
    input  wire [4:0] id_rs1,
    input  wire [4:0] id_rs2,
    input  wire       id_uses_rs1,
    input  wire       id_uses_rs2,
    input  wire [4:0] ex_rd,
    input  wire       ex_is_load,    // instr in EX is  load
    input  wire       ex_pc_src,     // branch taken / jump -> flush
    input  wire       ex_mul_stall,  // mul in EX not complete
    output wire       pc_en,
    output wire       if_id_en,
    output wire       if_id_flush,
    output wire       id_ex_en,
    output wire       id_ex_flush
);
    wire load_use = ex_is_load && (ex_rd != 5'b0) &&
                    ((id_uses_rs1 && (id_rs1 == ex_rd)) ||
                     (id_uses_rs2 && (id_rs2 == ex_rd)));

    assign pc_en       = ~(load_use | ex_mul_stall);
    assign if_id_en    = ~(load_use | ex_mul_stall);
    assign if_id_flush = ex_pc_src;
    assign id_ex_en    = ~ex_mul_stall;         // keep mul instr in EX stage 
    assign id_ex_flush = load_use | ex_pc_src;
endmodule