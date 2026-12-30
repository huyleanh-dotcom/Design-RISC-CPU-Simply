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

module data_mem (
    input  wire        clk,
    input  wire        mem_write,
    input  wire [5:0] word_addr,
    input  wire [31:0] write_data,
    output wire [31:0] read_data
);
  (* ram_style = "distributed" *) reg [31:0] ram [0:63]; // using LUT RAM to dip latency
    integer i;

    initial begin
        for (i = 0; i < 64; i = i + 1)
            ram[i] = 32'b0;
    end

    assign read_data = ram[word_addr];

    always @(posedge clk) begin
        if (mem_write)
            ram[word_addr] <= write_data;
    end
endmodule

