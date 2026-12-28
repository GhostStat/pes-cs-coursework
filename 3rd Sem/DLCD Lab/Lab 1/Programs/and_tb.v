module and_tb;
    reg a, b;
    wire y;

    andgate uut (
        .a(a),
        .b(b),
        .y(y)
    );

    initial begin
        $dumpfile("and2_test.vcd");
        $dumpvars(0, and_tb);
        $monitor("%0t a = %b, b = %b, y = %b", $time, a, b, y);

        a = 0; b = 0;
        #5 a = 1; b = 1;
        #10 a = 0; b = 0;
        #15 a = 1; b = 1;
        #10 $finish;
    end
endmodule