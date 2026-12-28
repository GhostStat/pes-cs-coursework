module df (
    input  wire clk,
    input  wire in,
    output reg  out
);
    always @(posedge clk) begin
        out <= in;
    end
endmodule

module dfr (
    input  wire clk,
    input  wire reset,
    input  wire in,
    output reg  out
);
    always @(posedge clk) begin
        if (reset)
            out <= 1'b0;
        else
            out <= in;
    end
endmodule

module dfrl (
    input  wire clk,
    input  wire reset,
    input  wire load,
    input  wire in,
    output reg  out
);
    always @(posedge clk) begin
        if (reset)
            out <= 1'b0;
        else if (load)
            out <= in;
    end
endmodule

module mux2 (
    input  wire i0,
    input  wire i1,
    input  wire j,
    output wire o
);
    assign o = j ? i1 : i0;
endmodule

module mux4 (
    input  wire [0:3] i,
    input  wire j1,
    input  wire j0,
    output wire o
);
    assign o = i[{j1, j0}];
endmodule

module mux8 (
    input  wire [0:7] i,
    input  wire j2,
    input  wire j1,
    input  wire j0,
    output wire o
);
    assign o = i[{j2, j1, j0}];
endmodule

module demux2 (
    input  wire i,
    input  wire j,
    output wire o0,
    output wire o1
);
    assign o0 = (~j) & i;
    assign o1 = j & i;
endmodule

module demux4 (
    input  wire i,
    input  wire j1,
    input  wire j0,
    output wire [0:3] o
);
    assign o[0] = (~j1 & ~j0) & i;
    assign o[1] = (~j1 &  j0) & i;
    assign o[2] = ( j1 & ~j0) & i;
    assign o[3] = ( j1 &  j0) & i;
endmodule

module demux8 (
    input  wire i,
    input  wire j2,
    input  wire j1,
    input  wire j0,
    output wire [0:7] o
);
    assign o[0] = (~j2 & ~j1 & ~j0) & i;
    assign o[1] = (~j2 & ~j1 &  j0) & i;
    assign o[2] = (~j2 &  j1 & ~j0) & i;
    assign o[3] = (~j2 &  j1 &  j0) & i;
    assign o[4] = ( j2 & ~j1 & ~j0) & i;
    assign o[5] = ( j2 & ~j1 &  j0) & i;
    assign o[6] = ( j2 &  j1 & ~j0) & i;
    assign o[7] = ( j2 &  j1 &  j0) & i;
endmodule