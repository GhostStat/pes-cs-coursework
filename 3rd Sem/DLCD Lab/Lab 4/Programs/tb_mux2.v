`timescale 1ns/1ps

module tb_mux2;
    reg A, B, S;
    wire X;

    mux2 uut (
        .i0(A),
        .i1(B),
        .j(S),
        .o(X)
    );

    initial begin
        $dumpfile("mux2.vcd");
        $dumpvars(0, tb_mux2);

        #5 S = 1'b0; A = 1'b0; B = 1'b0;
        #5 S = 1'b0; A = 1'b0; B = 1'b1;
        #5 S = 1'b0; A = 1'b1; B = 1'b0;
        #5 S = 1'b0; A = 1'b1; B = 1'b1;
        #5 S = 1'b1; A = 1'b0; B = 1'b0;
        #5 S = 1'b1; A = 1'b0; B = 1'b1;
        #5 S = 1'b1; A = 1'b1; B = 1'b0;
        #5 S = 1'b1; A = 1'b1; B = 1'b1;
        #5 $finish;
    end

    always @(A or B or S) begin
        $monitor("At time = %0t, S = %b, A = %b, B = %b, Output = %b", $time, S, A, B, X);
    end
endmodule