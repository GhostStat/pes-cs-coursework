module mux2_gate (
    input  wire i0,
    input  wire i1,
    input  wire j,
    output wire o
);
    wire j_not;
    wire w0, w1;

    not (j_not, j);
    and (w0, i0, j_not);
    and (w1, i1, j);
    or  (o, w0, w1);
endmodule