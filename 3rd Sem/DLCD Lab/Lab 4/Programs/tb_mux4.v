`timescale 1ns/1ps

module tb_mux4;
    reg [3:0] ii;
    reg s0, s1;
    wire yy;

    mux4 uut (
        .i(ii),
        .j0(s0),
        .j1(s1),
        .o(yy)
    );

    initial begin
        $dumpfile("mux4.vcd");
        $dumpvars(0, tb_mux4);

        ii = 4'b1010;
        #5 s1 = 1'b0; s0 = 1'b0;
        #5 s1 = 1'b0; s0 = 1'b1;
        #5 s1 = 1'b1; s0 = 1'b0;
        #5 s1 = 1'b1; s0 = 1'b1;
        #5 $finish;
    end

    always @(ii or s0 or s1) begin
        $monitor("At time = %0t, Inputs = %b, s1 = %b, s0 = %b, Output = %b", $time, ii, s1, s0, yy);
    end
endmodule