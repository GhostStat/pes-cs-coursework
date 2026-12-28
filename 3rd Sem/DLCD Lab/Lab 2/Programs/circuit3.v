module circuit3
(
    input A2, B2, C2,
    output Y
);

    wire w1, w2, w3;

    and G1(w1, C2, B2);
    or  G2(w2, w1, A2);
    and G3(w3, B2, A2);
    or  G4(Y, w3, w2);

endmodule