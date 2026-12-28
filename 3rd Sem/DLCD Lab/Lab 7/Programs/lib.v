	// 2-input XOR Gate
module xor2 (input wire a, b, output wire y);
    assign y = a ^ b;
endmodule

// 3-input XOR Gate
module xor3 (input wire a, b, c, output wire y);
    assign y = a ^ b ^ c;
endmodule

// 2-input AND Gate
module and2 (input wire a, b, output wire y);
    assign y = a & b;
endmodule

// 2-input OR Gate
module or2 (input wire a, b, output wire y);
    assign y = a | b;
endmodule

// 3-input OR Gate
module or3 (input wire a, b, c, output wire y);
    assign y = a | b | c;
endmodule

// 2-to-1 Multiplexer
module mux2 (input wire i0, i1, j, output wire o);
    assign o = j ? i1 : i0;
endmodule