`timescale 1ns / 1ps

module tb_top_counter_7seg;

    reg        clk;
    reg        reset;
    reg        run;
    wire [3:0] count;
    wire [6:0] seg;

    top_counter_7seg uut (
        .clk   (clk),
        .reset (reset),
        .run   (run),
        .count (count),
        .seg   (seg)
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("counter_7seg.vcd");
        $dumpvars(0, tb_top_counter_7seg);

        clk   = 0;
        reset = 1;
        run   = 0;

        @(posedge clk); #1;
        $display("Time=%0t ns | Reset=1 | Count=%h (%b) | seg=%b (0x%h)", $time, count, count, seg, seg);

        reset = 0;
        run   = 1;

        repeat (17) begin
            @(posedge clk); #1;
            $display("Time=%0t ns | RUN=1   | Count=%h (%b) | seg=%b (0x%h)", $time, count, count, seg, seg);
        end

        run = 0;
        repeat (3) begin
            @(posedge clk); #1;
            $display("Time=%0t ns | HOLD=0  | Count=%h (%b) | seg=%b (0x%h)", $time, count, count, seg, seg);
        end

        run = 1;
        repeat (2) begin
            @(posedge clk); #1;
            $display("Time=%0t ns | RUN=1   | Count=%h (%b) | seg=%b (0x%h)", $time, count, count, seg, seg);
        end

        $finish;
    end

endmodule