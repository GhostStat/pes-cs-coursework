module not_tb;
    reg a;
    wire y;

    notgate uut (
        .a(a),
        .y(y)
    );

    initial begin
        $dumpfile("not2_test.vcd");
        $dumpvars(0, not_tb);
        $monitor("%0t a = %b, y = %b", $time, a, y);

        a = 0;
        #5 a = 1;
        #10 $finish;
    end
endmodule