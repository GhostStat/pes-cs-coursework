module mux2 (
    input i0,
    input i1,
    input j,
    output o
);
    assign o = j ? i1 : i0;
endmodule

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

module dfrl (
    input clk,
    input reset,
    input load,
    input in,
    output out
);
    wire mux_out;

    // When load=0, recirculate current output; when load=1, pass input
    mux2 mux2_0 (.i0(out), .i1(in), .j(load), .o(mux_out));
    dfr  dfr_1  (.clk(clk), .reset(reset), .in(mux_out), .out(out));
endmodule