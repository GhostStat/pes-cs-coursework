`timescale 1ns/1ps

module tb_rca4;
    reg  [3:0] a;
    reg  [3:0] b;
    reg        cin;
    wire [3:0] sum;
    wire       cout;

    // Instantiate Unit Under Test (UUT)
    rca4 uut (
        .a(a),
        .b(b),
        .cin(cin),
        .sum(sum),
        .cout(cout)
    );

    initial begin
        $dumpfile("rca4.vcd");
        $dumpvars(0, tb_rca4);
        $monitor("Time=%0t | a=%b (%0d) b=%b (%0d) cin=%b | sum=%b (%0d) cout=%b", 
                 $time, a, a, b, b, cin, sum, sum, cout);

        // Test vectors
        cin = 0; a = 4'b0000; b = 4'b0000;
        #10 a = 4'b0011; b = 4'b0101; cin = 1'b0; // 3 + 5 = 8
        #10 a = 4'b0111; b = 4'b0010; cin = 1'b1; // 7 + 2 + 1 = 10
        #10 a = 4'b1010; b = 4'b0101; cin = 1'b0; // 10 + 5 = 15
        #10 a = 4'b1111; b = 4'b0001; cin = 1'b0; // 15 + 1 = 16 (overflow/cout=1)
        #10 a = 4'b1111; b = 4'b1111; cin = 1'b1; // 15 + 15 + 1 = 31 (sum=15, cout=1)
        #10 a = 4'b1001; b = 4'b0110; cin = 1'b1; // 9 + 6 + 1 = 16 (sum=0, cout=1)
        #10 $finish;
    end
endmodule