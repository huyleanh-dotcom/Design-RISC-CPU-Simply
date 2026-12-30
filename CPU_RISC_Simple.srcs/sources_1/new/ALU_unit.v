`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/07/2026 01:59:52 PM
// Design Name: 
// Module Name: ALU_unit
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

module ALU_unit (
    input  wire [31:0] in_a,
    input  wire [31:0] in_b,
    input  wire [3:0] alu_control,
    output reg  [31:0] result,
    output wire        zero
);
    localparam [3:0] ALU_HLT = 4'b0000,
                     ALU_SKZ = 4'b0001,
                     ALU_ADD = 4'b0010,
                     ALU_AND = 4'b0011,
                     ALU_XOR = 4'b0100,
                     ALU_LDA = 4'b0101,
                     ALU_ST0 = 4'b0110,
                     ALU_JMP = 4'b0111,
                     ALU_SUB = 4'b1000,
                     ALU_SLT = 4'b1001,
                     ALU_MUL = 4'b1010,
                     ALU_OR  = 4'b1011;

    always @(*) begin
        case (alu_control[3:0])
            ALU_HLT: result = in_a;
            ALU_SKZ: result = in_a;
            ALU_ST0: result = in_a;
            ALU_JMP: result = in_a;
            ALU_ADD: result = in_a + in_b;
            ALU_AND: result = in_a & in_b;
            ALU_XOR: result = in_a ^ in_b;
            ALU_LDA: result = in_b;
            ALU_SUB: result = in_a - in_b;
            ALU_SLT: result = ($signed(in_a) < $signed(in_b)) ? 32'd1 : 32'd0;
            // ALU_MUL: is seperated into  mul_unit.v (due to many cycle)
            ALU_OR : result = in_a | in_b;
            default: result = in_a;
        endcase
    end

    assign zero = (result == 32'b0);
endmodule