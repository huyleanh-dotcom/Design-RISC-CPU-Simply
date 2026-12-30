`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/07/2026 11:22:23 AM
// Design Name: 
// Module Name: program_counter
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



module program_counter (
    input  wire        clk,
    input  wire        rst,
    input  wire        en,          // 0 = giu nguyen PC (stall)
    input  wire [31:0] pc_next,
    output reg  [31:0] pc_current
);
    always @(posedge clk or negedge rst) begin
        if (!rst)
            pc_current <= 32'b0;
        else if (en)
            pc_current <= pc_next;
    end
endmodule