`timescale 1ns/1ps

module tb_df;
    reg clk;
    reg in;
    wire out;

    df uut (
        .clk(clk),
        .in(in),
        .out(out)
    );

    // 10ns clock period
    always #5 clk = ~clk;

    initial begin
        $dumpfile("df.vcd");
        $dumpvars(0, tb_df);
        $monitor("Time=%0t | clk=%b in=%b out=%b", $time, clk, in, out);

        clk = 0;
        in  = 0;

        #7  in = 1;
        #10 in = 0;
        #10 in = 1;
        #10 in = 0;
        #15 $finish;
    end
endmodule