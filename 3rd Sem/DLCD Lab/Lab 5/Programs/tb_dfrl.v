`timescale 1ns/1ps

module tb_dfrl;
    reg clk;
    reg reset;
    reg load;
    reg in;
    wire out;

    dfrl uut (
        .clk(clk),
        .reset(reset),
        .load(load),
        .in(in),
        .out(out)
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("dfrl.vcd");
        $dumpvars(0, tb_dfrl);
        $monitor("Time=%0t | clk=%b reset=%b load=%b in=%b out=%b", $time, clk, reset, load, in, out);

        clk   = 0;
        reset = 1;
        load  = 0;
        in    = 0;

        // Reset system to 0
        #10 reset = 0;

        // Load new value (in = 1)
        #10 load = 1; in = 1;

        // Hold previous state (load = 0, change in to 0)
        #10 load = 0; in = 0;
        #10 load = 0; in = 1;

        // Load new value (in = 0)
        #10 load = 1; in = 0;

        // Reset override test while load is active
        #10 reset = 1; load = 1; in = 1;
        #10 reset = 0; load = 0;

        #15 $finish;
    end
endmodule