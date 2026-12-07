`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/07/2026 12:55:05 PM
// Design Name: 
// Module Name: imm_generator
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

module imm_generator (
    input  wire [31:0] instr,
    input  wire [2:0]  imm_src,
    output reg  [31:0] imm_ext
);
    always @(*) begin
        case (imm_src)
            3'b000:  imm_ext = {{20{instr[31]}}, instr[31:20]};                                       // I-type
            3'b001:  imm_ext = {{20{instr[31]}}, instr[31:25], instr[11:7]};                          // S-type
            3'b010:  imm_ext = {{19{instr[31]}}, instr[31], instr[7], instr[30:25], instr[11:8], 1'b0}; // B-type
            3'b011:  imm_ext = {instr[31:12], 12'b0};                                                 // U-type
            3'b100:  imm_ext = {{11{instr[31]}}, instr[31], instr[19:12], instr[20], instr[30:21], 1'b0}; // J-type
            default: imm_ext = 32'b0;
        endcase
    end
endmodule