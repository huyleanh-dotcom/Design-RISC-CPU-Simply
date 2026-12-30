`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/07/2026 02:25:35 PM
// Design Name: 
// Module Name: control_unit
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


module control_unit(
    input  wire [6:0] opcode,
    input  wire [2:0] funct3,
    input  wire       funct7_5,
    input  wire       funct7_0,
    output reg        reg_write,
    output reg  [2:0] imm_src,
    output reg        alu_src,
    output reg        mem_write,
    output reg  [1:0] result_src,
    output reg        branch,
    output reg        jump,
    output reg        uses_rs1,    // lenh co doc rs1 khong (cho hazard unit)
    output reg        uses_rs2,    // lenh co doc rs2 khong
    output reg  [3:0] alu_control
);
    localparam ALU_ADD=4'b0010, ALU_AND=4'b0011, ALU_XOR=4'b0100, ALU_LDA=4'b0101,
               ALU_SUB=4'b1000, ALU_SLT=4'b1001, ALU_MUL=4'b1010, ALU_OR=4'b1011;

    always @(*) begin
        reg_write = 0; imm_src = 3'b000; alu_src = 0; mem_write = 0;
        result_src = 2'b00; branch = 0; jump = 0; alu_control = ALU_ADD;
        uses_rs1= 0; uses_rs2 =0 ;
        case (opcode)
            7'b0110011: begin // R-type
                reg_write = 1; uses_rs1 = 1; uses_rs2 = 1;
                case (funct3)
                    3'b000: alu_control = funct7_5 ? ALU_SUB : (funct7_0 ? ALU_MUL : ALU_ADD);
                    3'b111: alu_control = ALU_AND;
                    3'b110: alu_control = ALU_OR;
                    3'b100: alu_control = ALU_XOR;
                    3'b010: alu_control = ALU_SLT;
                    default: alu_control = ALU_ADD;
                endcase
            end
            7'b0010011: begin // I-type ALU (addi, andi, ori, ...)
                reg_write = 1; alu_src = 1; imm_src = 3'b000; uses_rs1 = 1;
                case (funct3)
                    3'b000: alu_control = ALU_ADD;
                    3'b111: alu_control = ALU_AND;
                    3'b110: alu_control = ALU_OR;
                    3'b100: alu_control = ALU_XOR;
                    3'b010: alu_control = ALU_SLT;
                    default: alu_control = ALU_ADD;
                endcase
            end
            7'b0000011: begin // lw
                reg_write = 1; alu_src = 1; imm_src = 3'b000;
                result_src = 2'b01; alu_control = ALU_ADD; uses_rs1 = 1;
            end
            7'b0100011: begin // sw
                alu_src = 1; imm_src = 3'b001; mem_write = 1; alu_control = ALU_ADD;
                uses_rs1 = 1; uses_rs2 = 1;
            end
            7'b1100011: begin // beq
                branch = 1; imm_src = 3'b010; alu_control = ALU_SUB; // zero=1 khi rs1==rs2
                   uses_rs1 = 1; uses_rs2 = 1;
            end
            7'b1101111: begin // jal
                reg_write = 1; jump = 1; imm_src = 3'b100; result_src = 2'b10;
                
            end
            7'b0110111: begin // lui
                reg_write = 1; alu_src = 1; imm_src = 3'b011; alu_control = ALU_LDA; // result = in_b = imm
            end
            default: ;
        endcase
    end
endmodule