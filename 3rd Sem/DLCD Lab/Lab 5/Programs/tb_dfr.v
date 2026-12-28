`timescale 1ns/1ps

module tb_dfr;
    reg clk;
    reg reset;
    reg in;
    wire out;

    dfr uut (
        .clk(clk),
        .reset(reset),
        .in(in),
        .out(out)
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("dfr.vcd");
        $dumpvars(0, tb_dfr);
        $monitor("Time=%0t | clk=%b reset=%b in=%b out=%b", $time, clk, reset, in, out);

        clk   = 0;
        reset = 0;
        in    = 0;

        // Normal data loading
        #7  in = 1;
        #10 in = 0;
        
        // Assert synchronous reset
        #10 reset = 1; in = 1;
        #10 reset = 1; in = 0;

        // De-assert reset
        #10 reset = 0; in = 1;
        #10 in = 0;
        #15 $finish;
    end
endmodule