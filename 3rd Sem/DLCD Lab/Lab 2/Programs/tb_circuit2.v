`timescale 1ns/1ps
module tb_circuit2;
    reg A, B, C;
    wire Y;

    circuit2 uut (
        .A(A),
        .B(B),
        .C(C),
        .Y(Y)
    );

    initial begin
        $dumpfile("circuit2.vcd");
        $dumpvars(1, tb_circuit2);

        {A, B, C} = 3'b000;
        repeat (7) begin
            #20 {A, B, C} = {A, B, C} + 1'b1;
        end
        #20 $finish;
    end
endmodule