module run_hold_counter (
    input  wire       clk,
    input  wire       reset,
    input  wire       run,
    output reg  [3:0] count
);

    wire [3:0] inc_count;
    wire [3:0] D;

    assign inc_count[0] = ~count[0];
    assign inc_count[1] = count[1] ^ count[0];
    assign inc_count[2] = count[2] ^ (count[1] & count[0]);
    assign inc_count[3] = count[3] ^ (count[2] & count[1] & count[0]);

    assign D[0] = (run & inc_count[0]) | (~run & count[0]);
    assign D[1] = (run & inc_count[1]) | (~run & count[1]);
    assign D[2] = (run & inc_count[2]) | (~run & count[2]);
    assign D[3] = (run & inc_count[3]) | (~run & count[3]);

    always @(posedge clk) begin
        if (reset)
            count <= 4'b0000;
        else
            count <= D;
    end

endmodule