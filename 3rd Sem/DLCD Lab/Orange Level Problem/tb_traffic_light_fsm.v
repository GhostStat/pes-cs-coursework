`timescale 1ns / 1ps

module tb_traffic_light_fsm;

    reg  clk;
    reg  reset;
    wire red;
    wire green;
    wire yellow;

    reg [2:0] expected_seq [0:5];
    integer i;
    integer errors = 0;

    traffic_light_fsm uut (
        .clk    (clk),
        .reset  (reset),
        .red    (red),
        .green  (green),
        .yellow (yellow)
    );

    always #5 clk = ~clk;

    initial begin
        $dumpfile("traffic_light.vcd");
        $dumpvars(0, tb_traffic_light_fsm);

        expected_seq[0] = 3'b100;
        expected_seq[1] = 3'b010;
        expected_seq[2] = 3'b001;
        expected_seq[3] = 3'b100;
        expected_seq[4] = 3'b010;
        expected_seq[5] = 3'b001;

        clk   = 0;
        reset = 1;
        @(posedge clk); #1;
        reset = 0;

        for (i = 0; i < 6; i = i + 1) begin
            if ({red, green, yellow} !== expected_seq[i]) begin
                $display("FAIL at Cycle %0d: got %b, expected %b", i, {red, green, yellow}, expected_seq[i]);
                errors = errors + 1;
            end else begin
                $display("PASS at Cycle %0d: S=%b, RGY=%b", i, uut.S, {red, green, yellow});
            end
            @(posedge clk); #1;
        end

        if ({red, green, yellow} === 3'b100 && errors == 0)
            $display("SUCCESS: Verified 2+ full RED-GREEN-YELLOW cycles with 0 errors.");
        else
            $display("FAILURE: %0d errors detected.", errors);

        $finish;
    end

endmodule