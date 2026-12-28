`timescale 1ns/1ps
module tb_circuit3;
    reg A2, B2, C2;
    wire Y;

    circuit3 uut (A2, B2, C2, Y);

    initial begin
        $dumpfile("circuit3.vcd");
        $dumpvars(1, tb_circuit3);

        {A2, B2, C2} = 3'b000;
        repeat (7) begin
            #20 {A2, B2, C2} = {A2, B2, C2} + 1'b1;
        end
        #20 $finish;
    end
endmodule