`timescale 1ns / 1ps
// Multiply 32x32 bit is very slow and limit speedup for all system 
// Idea is proposed to split multiplication operation into many add operation
// For example: a = 2100 decimal is split into 2 * 10 ^ 3 (a_High)+ 1 * 10 ^2 (a_Low) 
//              and b=  1100 -> 1 * 10^3 (b_High) + 1 * 10 ^2 (b_Low) 
//  a * b =  a_High * b_High + a_High * b_Low + a_Low * b_High + a_low * b_low
// Equivalent 
// [31:0] a, b; 
// a*b = [31:16] a * [31:16] b + [15:0] a * [31:16] b + [15:0] b  * [31:16] a
//          + [15:0] a * [15:0] b

module mul_unit (
    input  wire        clk,
    input  wire        rst,
    input  wire        start,     // 1 =  mul in EX
    input  wire [31:0] in_a,
    input  wire [31:0] in_b,
    output wire        stall,     // 1 = not_complete -> insert bubble prevent mem
    output wire [31:0] result
);
    reg [1:0]  cnt;
    reg [31:0] a_r, b_r, p_ll;
    reg [15:0] p_lh, p_hl;

    assign stall = start && (cnt != 2'd2);

    always @(posedge clk or negedge rst) begin
        if (!rst)       cnt <= 2'd0;
        else if (stall) cnt <= cnt + 2'd1;
        else            cnt <= 2'd0;
    end

    always @(posedge clk) begin
        if (start && cnt == 2'd0) begin
            a_r <= in_a;         
            b_r <= in_b;
        end
        p_ll <= a_r[15:0] * b_r[15:0];
        p_lh <= a_r[15:0] * b_r[31:16];
        p_hl <= a_r[31:16] * b_r[15:0];
    end

    wire [15:0] p_final = p_lh + p_hl;
    assign result = p_ll + {p_final, 16'b0};
endmodule