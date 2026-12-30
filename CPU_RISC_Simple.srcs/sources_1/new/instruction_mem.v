`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Company: 
// Engineer: 
// 
// Create Date: 12/07/2026 11:55:30 AM
// Design Name: 
// Module Name: instruction_mem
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


module instruction_mem 
#(parameter HEX_FILE  = "program.hex")
(
    input  wire [5:0] word_addr,
    output wire [31:0] instr
);
    reg [31:0] mem [0:63];
    integer i;
    initial begin
       for(i =0 ; i< 64 ; i= i+ 1) begin 
        mem[i]= 32'h00000013 ; //NOP 
        end
        $readmemh(HEX_FILE, mem);
    end

    assign instr = mem[word_addr];
endmodule