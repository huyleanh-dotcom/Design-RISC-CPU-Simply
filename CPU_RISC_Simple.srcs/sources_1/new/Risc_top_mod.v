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


module Risc_top_mod (
    input  wire        clk,
    input  wire        rst,
    output wire [31:0] pc,
    output wire [31:0] alu_res
);
    wire [31:0] pc_current, pc_next, pc_plus4, pc_target;
    wire [31:0] instr, imm_ext, rs1_data, rs2_data, src_b, alu_result, dmem_read_data, write_data;
    wire [3:0]  alu_control;
    wire [2:0]  imm_src;
    wire [1:0]  result_src;
    wire        reg_write, alu_src, mem_write, branch, jump, zero, pc_src;

    assign pc      = pc_current;
    assign alu_res = alu_result;

    assign pc_plus4  = pc_current + 32'd4;
    assign pc_target = pc_current + imm_ext;
    assign pc_src    = (branch & zero) | jump;
    assign pc_next   = pc_src ? pc_target : pc_plus4;

    assign src_b = alu_src ? imm_ext : rs2_data;

    assign write_data = (result_src == 2'b01) ? dmem_read_data :
                        (result_src == 2'b10) ? pc_plus4 : alu_result;

    program_counter u_pc (
        .clk(clk), .rst(rst),
        .pc_next(pc_next), .pc_current(pc_current)
    );

instruction_mem u_imem (
    .addr (pc_current),
    .instr(instr)            // trả về .instr, không dùng .read_data
);

    control_unit u_ctrl (
        .opcode(instr[6:0]), .funct3(instr[14:12]),
        .funct7_5(instr[30]), .funct7_0(instr[25]),
        .reg_write(reg_write), .imm_src(imm_src), .alu_src(alu_src),
        .mem_write(mem_write), .result_src(result_src),
        .branch(branch), .jump(jump), .alu_control(alu_control)
    );

  register_file u_regfile (
    .clk        (clk),
    .rst        (rst),
    .rs1_addr   (instr[19:15]),   
    .rs2_addr   (instr[24:20]),  
    .rd_addr    (instr[11:7]),  
    .reg_write  (reg_write),     
    .write_data (write_data),
    .rs1_data   (rs1_data),    
    .rs2_data   (rs2_data)      
);
    imm_generator u_immgen (
        .instr(instr), .imm_src(imm_src), .imm_ext(imm_ext)
    );

    ALU_unit u_alu (
        .in_a(rs1_data), .in_b(src_b),
        .alu_control(alu_control),
        .result(alu_result), .zero(zero)
    );

    data_mem u_dmem (
        .clk(clk), .mem_write(mem_write),
        .addr(alu_result), .write_data(rs2_data),
        .read_data(dmem_read_data)
    );
endmodule