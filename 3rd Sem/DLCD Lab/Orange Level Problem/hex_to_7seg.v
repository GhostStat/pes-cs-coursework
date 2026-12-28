module hex_to_7seg (
    input  wire [3:0] hex_in,
    output wire [6:0] seg
);

    wire Q3 = hex_in[3];
    wire Q2 = hex_in[2];
    wire Q1 = hex_in[1];
    wire Q0 = hex_in[0];

    assign seg[0] = (~Q3 & ~Q2 & ~Q1 &  Q0) | (~Q3 &  Q2 & ~Q1 & ~Q0) |
                    ( Q3 & ~Q2 &  Q1 &  Q0) | ( Q3 &  Q2 & ~Q1 &  Q0) ? 1'b0 : 1'b1;

    assign seg[1] = (~Q3 &  Q2 & ~Q1 &  Q0) | (~Q3 &  Q2 &  Q1 & ~Q0) |
                    ( Q3 & ~Q2 &  Q1 &  Q0) | ( Q3 &  Q2 & ~Q1 & ~Q0) |
                    ( Q3 &  Q2 &  Q1 & ~Q0) | ( Q3 &  Q2 &  Q1 &  Q0) ? 1'b0 : 1'b1;

    assign seg[2] = (~Q3 & ~Q2 &  Q1 & ~Q0) | ( Q3 &  Q2 & ~Q1 & ~Q0) |
                    ( Q3 &  Q2 &  Q1 & ~Q0) | ( Q3 &  Q2 &  Q1 &  Q0) ? 1'b0 : 1'b1;

    assign seg[3] = (~Q3 & ~Q2 & ~Q1 &  Q0) | (~Q3 &  Q2 & ~Q1 & ~Q0) |
                    (~Q3 &  Q2 &  Q1 &  Q0) | ( Q3 & ~Q2 &  Q1 & ~Q0) |
                    ( Q3 &  Q2 &  Q1 &  Q0) ? 1'b0 : 1'b1;

    assign seg[4] = (~Q3 & ~Q2 & ~Q1 &  Q0) | (~Q3 & ~Q2 &  Q1 &  Q0) |
                    (~Q3 &  Q2 & ~Q1 & ~Q0) | (~Q3 &  Q2 & ~Q1 &  Q0) |
                    (~Q3 &  Q2 &  Q1 &  Q0) | ( Q3 & ~Q2 & ~Q1 &  Q0) ? 1'b0 : 1'b1;

    assign seg[5] = (~Q3 & ~Q2 & ~Q1 &  Q0) | (~Q3 & ~Q2 &  Q1 & ~Q0) |
                    (~Q3 & ~Q2 &  Q1 &  Q0) | (~Q3 &  Q2 &  Q1 &  Q0) |
                    ( Q3 &  Q2 & ~Q1 &  Q0) ? 1'b0 : 1'b1;

    assign seg[6] = (~Q3 & ~Q2 & ~Q1 & ~Q0) | (~Q3 & ~Q2 & ~Q1 &  Q0) |
                    (~Q3 &  Q2 &  Q1 &  Q0) | ( Q3 &  Q2 & ~Q1 & ~Q0) ? 1'b0 : 1'b1;

endmodule