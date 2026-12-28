module top_counter_7seg (
    input  wire       clk,
    input  wire       reset,
    input  wire       run,
    output wire [3:0] count,
    output wire [6:0] seg
);

    run_hold_counter u_counter (
        .clk   (clk),
        .reset (reset),
        .run   (run),
        .count (count)
    );

    hex_to_7seg u_decoder (
        .hex_in (count),
        .seg    (seg)
    );

endmodule