module mux2 (
    input  wire i0,
    input  wire i1,
    input  wire j,
    output wire o
);
    assign o = j ? i1 : i0;
endmodule