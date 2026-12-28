`timescale 1ns / 1ps

module alu (
    input wire [1:0] op,
    input wire [15:0] i0, i1,
    output reg [15:0] o,
    output reg cout
);
    always @(*) begin
        case (op)
            2'b00: {cout, o} = i0 + i1;           // Addition (e.g., 4567 + BA98 = FFFF, cout = 0)
            2'b01: begin                          // Subtraction (e.g., FFFF - 3210 = CDEF, cout = 1)
                o = i0 - i1;
                cout = (i0 >= i1) ? 1'b1 : 1'b0;  // Borrow-inverted carry out
            end
            2'b10: begin                          // Bitwise AND
                o = i0 & i1;
                cout = 1'b0;
            end
            2'b11: begin                          // Bitwise OR
                o = i0 | i1;
                cout = 1'b0;
            end
            default: {cout, o} = 17'b0;
        endcase
    end
endmodule