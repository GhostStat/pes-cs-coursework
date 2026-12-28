module df (
    input clk,
    input in,
    output out
);
    reg df_out;

    always @(posedge clk) begin
        df_out <= in;
    end

    assign out = df_out;
endmodule

module dfr (
    input clk,
    input reset,
    input in,
    output out
);
    wire reset_, df_in;

    not (reset_, reset);
    and (df_in, in, reset_);

    df df_0 (clk, df_in, out);
endmodule