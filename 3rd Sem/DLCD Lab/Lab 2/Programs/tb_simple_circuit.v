`timescale 1ns/1ps
module tb_simple_circuit;
    reg A, B, C;
    wire D, E;

    simple_circuit uut (A, B, C, D, E);

    initial begin
        $dumpfile("simple.vcd");
        $dumpvars(1, tb_simple_circuit);

        {A, B, C} = 3'b000;
        repeat (7) begin
            #20 {A, B, C} = {A, B, C} + 1'b1;
        end
        #20 $finish;
    end
endmodule