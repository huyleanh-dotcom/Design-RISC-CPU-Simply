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


module instruction_mem (
    input  wire [5:0] word_addr,
    output wire [31:0] instr
);
    reg [31:0] rom [0:63];

    initial begin
        // 0x00: addi x1, x0, 5
        // 0x04: addi x2, x0, 12
        // 0x08: add  x3, x1, x2
        // 0x0C: sw   x3, 4(x0)
        // 0x10: lw   x4, 4(x0)
        // 0x14: beq  x3, x4, +8
        // 0x18: addi x5, x0, 99
        // 0x1C: sub  x6, x2, x1
        // 0x20 : mul x6,x6.x2
        rom[0] = 32'h00500093;
        rom[1] = 32'h00C00113;
        rom[2] = 32'h002081B3;
        rom[3] = 32'h00302223;
        rom[4] = 32'h00402203;
        rom[5] = 32'h00418463;
        rom[6] = 32'h06300293;
        rom[7] = 32'h40110333;
        rom[8] = 32'h02230333;
    end

    assign instr = rom[word_addr];
endmodule