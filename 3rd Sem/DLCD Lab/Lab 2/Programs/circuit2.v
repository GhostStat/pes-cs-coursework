module circuit2
(
    input A, B, C,
    output Y
);

    wire w1;

    and G1(w1, B, C);
    or  G2(Y, w1, A);

endmodule