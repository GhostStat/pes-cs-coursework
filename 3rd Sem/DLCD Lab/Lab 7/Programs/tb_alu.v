`timescale 1ns/1ps
`define TESTVECS 16

module tb;
    reg clk;
    reg reset;
    reg [1:0] op;
    reg [15:0] i0;
    reg [15:0] i1;
    wire [15:0] o;
    wire cout;

    reg [33:0] test_vecs [0:`TESTVECS-1];
    integer i;

    // Instantiate ALU module
    alu uut (
        .op(op),
        .i0(i0),
        .i1(i1),
        .o(o),
        .cout(cout)
    );

    // Clock generator (matches GTKWave period)
    always #5 clk = ~clk;

    initial begin
        // All 16 standard test vectors: {op[1:0], i0[15:0], i1[15:0]}
        // ADD (op = 00)
        test_vecs[0]  = {2'b00, 16'h0000, 16'h0000};
        test_vecs[1]  = {2'b00, 16'haa55, 16'h55aa};
        test_vecs[2]  = {2'b00, 16'hffff, 16'h0001};
        test_vecs[3]  = {2'b00, 16'h0001, 16'h7fff};

        // SUBTRACT (op = 01)
        test_vecs[4]  = {2'b01, 16'h0000, 16'h0000};
        test_vecs[5]  = {2'b01, 16'haa55, 16'h55aa};
        test_vecs[6]  = {2'b01, 16'hffff, 16'h0001};
        test_vecs[7]  = {2'b01, 16'h0001, 16'h7fff};

        // AND (op = 10)
        test_vecs[8]  = {2'b10, 16'h0000, 16'h0000};
        test_vecs[9]  = {2'b10, 16'haa55, 16'h55aa};
        test_vecs[10] = {2'b10, 16'hffff, 16'h0001};
        test_vecs[11] = {2'b10, 16'h0001, 16'h7fff};

        // OR (op = 11)
        test_vecs[12] = {2'b11, 16'h0000, 16'h0000};
        test_vecs[13] = {2'b11, 16'haa55, 16'h55aa};
        test_vecs[14] = {2'b11, 16'hffff, 16'h0001};
        test_vecs[15] = {2'b11, 16'h0001, 16'h7fff};
    end

    initial begin
        clk   = 0;
        reset = 0;

        $dumpfile("tb_alu.vcd");
        $dumpvars(0, tb);

        for (i = 0; i < `TESTVECS; i = i + 1) begin
            {op, i0, i1} = test_vecs[i];
            #10;
            $display(" op=%b i0=%h i1=%h  | o= %h,cout=%b", op, i0, i1, o, cout);
        end

        #10 $finish;
    end
endmodule