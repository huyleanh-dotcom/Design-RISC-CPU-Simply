`timescale 1ns / 1ps

module Risc_top_mod (
    input  wire        clk,
    input  wire        rst,
    output wire [31:0] pc,
    output wire [31:0] alu_res
);
localparam [31:0] NO_OP = 32'h00000013; 
localparam [1:0] RES_LD = 2'b01, RES_PC4 = 2'b10; 
localparam [3:0] ALU_MUL = 4'b1010;
// hazard unit signals
    wire pc_en, if_id_en, if_id_flush, id_ex_flush;
    wire id_ex_en, ex_mul_stall;
    reg  [1:0] forward_a, forward_b;          //  ID/EX
    wire [1:0] id_forward_a, id_forward_b;    //ID

// IF stage signals
    wire [31:0] if_pc , if_pc_next , if_instr;

//IF/ID
    reg [31:0] if_id_pc, if_id_instr;
// ID stage signals
    wire [31:0] id_imm, id_rs1_data, id_rs2_data;
    wire [3:0] id_alu_control; 
    wire [2:0] id_imm_src ;
    wire [1:0] id_result_src; 
    wire id_reg_write , id_alu_src, id_branch, id_jump , id_mem_write; 
    wire id_uses_rs1, id_uses_rs2;
    wire [4:0] id_rs1 = if_id_instr[19:15]; 
    wire [4:0] id_rs2 = if_id_instr[24:20];
    wire [4:0] id_rd  = if_id_instr[11:7];
//ID/EX 
    reg [31:0] id_ex_pc, id_ex_rs1_data, id_ex_rs2_data, id_ex_imm;
    reg [3:0]  id_ex_alu_control;
    reg [1:0]  id_ex_result_src;
    reg        id_ex_reg_write, id_ex_alu_src, id_ex_branch, id_ex_jump, id_ex_mem_write;
    reg [4:0]  id_ex_rs1, id_ex_rs2, id_ex_rd;
// EX stage signals
    wire [31:0] ex_alu_result, ex_rs1_data , ex_rs2_data, ex_rs2_fwd ;
    (* keep = "true" *) wire [31:0] ex_pc_target;
    wire ex_pc_src, ex_beq_equal, ex_is_mul;
    reg         mem_pc_src;       // quyet dinh nhay, complete in  EX/MEM
    reg  [31:0] mem_pc_target;
    wire [31:0] ex_alu_out, ex_mul_result;
// EX/MEM
    reg [31:0] ex_mem_alu_result, ex_mem_pc_plus4 , ex_mem_rs2_data ; // ex_mem_rs2_data actually is the data to write to memory if mem_write is 1
    reg [4:0] ex_mem_rd;
    reg [1:0] ex_mem_result_src ;
    reg       ex_mem_reg_write, ex_mem_mem_write;
//MEM
    wire [31:0] mem_read_data, mem_forward_data;
//MEM/WB     
    reg [31:0] mem_wb_pc_plus4, mem_wb_alu_result, mem_wb_read_data;
    reg [4:0] mem_wb_rd ; 
    reg [1:0] mem_wb_result_src ;
    reg       mem_wb_write_data; // signals to write data to reg in register_file
// WB
    wire [31:0] wb_write_data; 

    assign pc = if_pc ;
    assign alu_res = ex_alu_result;


///////////////////////////////// IF STAGE /////////////////////////////////////////
   (* keep = "true" *) wire [31:0] if_pc_plus4 = if_pc + 32'd4;
   assign if_pc_next = (mem_pc_src) ? mem_pc_target : if_pc_plus4;
    program_counter u_pc (
        .clk        (clk),
        .rst        (rst),
        .pc_next    (if_pc_next),
        .pc_current (if_pc),
        .en(pc_en)
    );

instruction_mem u_imem (
    .word_addr(if_pc[7:2]),
    .instr    (if_instr)
);
/////////////////// IF/ID REG ////////////////////////////
    always@(posedge clk or negedge rst) begin 
        if(!rst) begin 
            if_id_pc <= 32'b0; 
            if_id_instr <= NO_OP; 
        end else if(if_id_flush) begin 
        if_id_pc <= 32'b0; 
        if_id_instr <= NO_OP ;
        end else if(if_id_en) begin 
        if_id_pc <= if_pc; 
        if_id_instr <= if_instr ; 
        end
    end 
////////////////////////// ID STAGE //////////////////////
    control_unit u_ctrl (
        .opcode      (if_id_instr[6:0]),
        .funct3      (if_id_instr[14:12]),
        .funct7_5    (if_id_instr[30]),
        .funct7_0    (if_id_instr[25]),
        .reg_write   (id_reg_write),
        .imm_src     (id_imm_src),
        .alu_src     (id_alu_src),
        .mem_write   (id_mem_write),
        .result_src  (id_result_src),
        .branch      (id_branch),
        .jump        (id_jump),
        .uses_rs1    (id_uses_rs1),                         
        .uses_rs2    (id_uses_rs2),     
        .alu_control (id_alu_control)
    );

    register_file u_regfile (
        .clk        (clk),
        .rst        (rst),
        .rs1_addr   (id_rs1),
        .rs2_addr   (id_rs2),
        .rd_addr    (mem_wb_rd),
        .reg_write  (mem_wb_write_data),
        .write_data (wb_write_data),
        .rs1_data   (id_rs1_data),
        .rs2_data   (id_rs2_data)
    );

    imm_generator u_immgen (
        .instr   (if_id_instr[31:7]),
        .imm_src (id_imm_src),
        .imm_ext (id_imm)
    );
    // Forward is decided to pass data in EX, 
    // any instr in EX is transmitted to MEM, MEM -> WB
    Forwarding_unit u_forward (
        .ex_rs1        (id_rs1),
        .ex_rs2        (id_rs2),
        .mem_rd        (id_ex_rd),
        .mem_reg_write (id_ex_reg_write),
        .wb_rd         (ex_mem_rd),
        .wb_reg_write  (ex_mem_reg_write),
        .forward_a     (id_forward_a),
        .forward_b     (id_forward_b)
    );

    Hazard_unit u_hazard (
        .id_rs1(id_rs1),
        .id_rs2(id_rs2),
        .id_uses_rs1(id_uses_rs1),
        .id_uses_rs2(id_uses_rs2),
        .ex_rd(id_ex_rd),
        .ex_is_load((id_ex_result_src == RES_LD) && !mem_pc_src),
        .ex_pc_src(mem_pc_src),
        .ex_mul_stall(ex_mul_stall),
        .id_ex_en(id_ex_en),
        .pc_en(pc_en),
        .if_id_en(if_id_en),
        .if_id_flush(if_id_flush),
        .id_ex_flush(id_ex_flush)
    );
///////////////////////////////////// ID/EX //////////////////

    always@(posedge clk or negedge rst) begin 
        if(!rst) begin 
            {id_ex_pc, id_ex_rs1_data, id_ex_rs2_data, id_ex_imm} <= 128'b0;
            {id_ex_alu_control, id_ex_result_src} <= 6'b0;
            {id_ex_reg_write, id_ex_alu_src, id_ex_branch, id_ex_jump, id_ex_mem_write} <= 5'b0;
            { id_ex_rs1, id_ex_rs2, id_ex_rd} <= 15'b0;
            {forward_a, forward_b} <= 4'b0;
            end
        else if(id_ex_flush) begin 
              {id_ex_pc, id_ex_rs1_data, id_ex_rs2_data, id_ex_imm} <= 128'b0;
            {id_ex_alu_control, id_ex_result_src} <= 6'b0;
            {id_ex_reg_write, id_ex_alu_src, id_ex_branch, id_ex_jump, id_ex_mem_write} <= 5'b0;
            { id_ex_rs1, id_ex_rs2, id_ex_rd} <= 15'b0;
            {forward_a, forward_b} <= 4'b0;
            end
        else if(id_ex_en) begin 
            id_ex_pc <= if_id_pc; 
            id_ex_imm <= id_imm; 
            id_ex_rs1_data <= id_rs1_data; 
            id_ex_rs2_data <= id_rs2_data;
            id_ex_alu_control <= id_alu_control; 
            id_ex_result_src <= id_result_src;
            id_ex_reg_write <= id_reg_write;
            id_ex_alu_src <= id_alu_src ; 
            id_ex_branch <= id_branch ;
            id_ex_jump <= id_jump ;
            id_ex_mem_write <= id_mem_write;
            id_ex_rs1 <= id_rs1;
            id_ex_rs2 <= id_rs2;
            id_ex_rd <= id_rd;
            forward_a <= id_forward_a;
            forward_b <= id_forward_b;
            end
        end

//////////////////////////////////EX STAGE ////////////////////
    assign ex_rs1_data = (forward_a == 2'b10) ? mem_forward_data : (forward_a == 2'b01) ? wb_write_data : id_ex_rs1_data ;
    assign ex_rs2_fwd =  (forward_b == 2'b10) ? mem_forward_data : (forward_b == 2'b01) ? wb_write_data : id_ex_rs2_data ;
    assign ex_rs2_data= (id_ex_alu_src)? id_ex_imm : ex_rs2_fwd ; 
    ALU_unit u_alu (
        .in_a        (ex_rs1_data),
        .in_b        (ex_rs2_data),
        .alu_control (id_ex_alu_control),
        .result      (ex_alu_out),
        .zero        ()
    );

    assign ex_is_mul = (id_ex_alu_control == ALU_MUL);
    mul_unit u_mul (
        .clk    (clk),
        .rst    (rst),
        .start  (ex_is_mul && !mem_pc_src),
        .in_a   (ex_rs1_data),
        .in_b   (ex_rs2_data),
        .stall  (ex_mul_stall),
        .result (ex_mul_result)
    );
    assign ex_alu_result = ex_is_mul ? ex_mul_result : ex_alu_out;
    assign ex_pc_target = id_ex_pc + id_ex_imm; 
    // so sanh rieng, khong di qua ALU
    assign ex_beq_equal = (ex_rs1_data == ex_rs2_fwd);
    assign ex_pc_src = (id_ex_branch & ex_beq_equal) | id_ex_jump ;
////////////////////// EX/MEM/////////////////////////////
    always@(posedge clk or negedge rst) begin 
        if(!rst) begin 
            {ex_mem_alu_result, ex_mem_pc_plus4, ex_mem_rs2_data} <= 96'b0;
            ex_mem_rd <= 5'b0;
            { ex_mem_reg_write, ex_mem_mem_write} <= 2'b0;
            ex_mem_result_src <= 2'b0;
            mem_pc_src    <= 1'b0;
            mem_pc_target <= 32'b0;
            end
        else begin 
            ex_mem_alu_result <= ex_alu_result; 
            ex_mem_pc_plus4 <= id_ex_pc + 32'd4;
            ex_mem_rs2_data <= ex_rs2_fwd ;
            ex_mem_rd <= id_ex_rd;
            ex_mem_result_src <= id_ex_result_src;
            ex_mem_reg_write <= id_ex_reg_write & ~ex_mul_stall & ~mem_pc_src;
            ex_mem_mem_write <= id_ex_mem_write & ~mem_pc_src;
            mem_pc_src       <= ex_pc_src & ~mem_pc_src;
            mem_pc_target    <= ex_pc_target;
            end 
        end

/////////////////// MEM STAGE ///////////////////////////
    data_mem u_dmem (
        .clk        (clk),
        .mem_write  (ex_mem_mem_write),
        .word_addr  (ex_mem_alu_result[7:2]),
        .write_data (ex_mem_rs2_data),
        .read_data  (mem_read_data)
    );
assign mem_forward_data = (ex_mem_result_src == RES_PC4)? ex_mem_pc_plus4 : ex_mem_alu_result;
////////////////////// MEM/WB//////////////
    always@(posedge clk or negedge rst) begin 
        if(!rst) begin 
        {mem_wb_pc_plus4, mem_wb_alu_result, mem_wb_read_data} <= 96'b0;
        mem_wb_rd <= 5'b0 ; 
        mem_wb_result_src <= 2'b0 ;
        mem_wb_write_data <= 1'b0; // signals to write data to reg in register_file
            end
        else begin 
        mem_wb_pc_plus4 <= ex_mem_pc_plus4; 
        mem_wb_alu_result <= ex_mem_alu_result; 
        mem_wb_read_data <= mem_read_data;
        mem_wb_rd <= ex_mem_rd ;
        mem_wb_result_src <= ex_mem_result_src;
        mem_wb_write_data <= ex_mem_reg_write ;
            end

        end
///////////////////// WB////////////////////////////
assign wb_write_data = (mem_wb_result_src == RES_LD) ? mem_wb_read_data: (mem_wb_result_src == RES_PC4)? mem_wb_pc_plus4: mem_wb_alu_result;


endmodule