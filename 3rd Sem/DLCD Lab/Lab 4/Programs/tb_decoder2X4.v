`timescale 1ns/1ps

module tb_decoder2X4;
    reg  [1:0] A;
    wire [3:0] Y;
    integer k;

    decoder2X4 uut (
        .A(A),
        .Y(Y)
    );

    initial begin
        $dumpfile("decoder2X4.vcd");
        $dumpvars(0, tb_decoder2X4);

        A = 2'b00;
        for (k = 0; k < 4; k = k + 1) begin
            #10 A = k;
        end
        #10 $finish;
    end

    always @(A) begin
        $monitor("At time = %0t, A[1:0] = %b, Y[3:0] = %b", $time, A, A, Y);
    end
endmodule