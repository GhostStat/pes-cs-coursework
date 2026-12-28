module notgate(a, y);
    input a;
    output y;

    assign y = ~a; // or assign y = !a;
endmodule