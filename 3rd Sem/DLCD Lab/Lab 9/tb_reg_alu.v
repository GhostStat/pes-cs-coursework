`timescale 1ns / 1ps

module tb;
    reg clk, reset, sel, wr;
    reg [1:0] op;
    reg [2:0] rd_addr_a, rd_addr_b, wr_addr;
    reg [15:0] d_in;

    wire [15:0] d_out_a, d_out_b;
    wire cout;

    // Instantiate the Unit Under Test (UUT)
    reg_alu reg_alu_0 (
        .clk(clk),
        .reset(reset),
        .sel(sel),
        .wr(wr),
        .op(op),
        .rd_addr_a(rd_addr_a),
        .rd_addr_b(rd_addr_b),
        .wr_addr(wr_addr),
        .d_in(d_in),
        .d_out_a(d_out_a),
        .d_out_b(d_out_b),
        .cout(cout)
    );

    // 10ns Clock Period (5ns high, 5ns low)
    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    // Dump waveform for GTKWave
    initial begin
        $dumpfile("tb_reg_alu.vcd");
        $dumpvars(0, tb);
    end

    // Apply all 8 test cases from the truth table
    initial begin
        // Initial Reset
        reset = 1; sel = 0; wr = 0; op = 2'b00;
        rd_addr_a = 3'b000; rd_addr_b = 3'b000; wr_addr = 3'b000; d_in = 16'h0000;
        #10 reset = 0;

        // CASE 1: Write CDEF into Reg 3 (wr_addr = 011)
        sel = 0; wr = 1; op = 2'bxx; rd_addr_a = 3'bxxx; rd_addr_b = 3'bxxx; wr_addr = 3'b011; d_in = 16'hCDEF;
        #10;

        // CASE 2: Write 3210 into Reg 7 (wr_addr = 111)
        sel = 0; wr = 1; op = 2'bxx; rd_addr_a = 3'bxxx; rd_addr_b = 3'bxxx; wr_addr = 3'b111; d_in = 16'h3210;
        #10;

        // CASE 3: Write 4567 into Reg 5 (wr_addr = 101), Read Reg 3 & Reg 7
        sel = 0; wr = 1; op = 2'bxx; rd_addr_a = 3'b011; rd_addr_b = 3'b111; wr_addr = 3'b101; d_in = 16'h4567;
        #10;

        // CASE 4: Write BA98 into Reg 1 (wr_addr = 001), Read Reg 1 & Reg 5
        sel = 0; wr = 1; op = 2'bxx; rd_addr_a = 3'b001; rd_addr_b = 3'b101; wr_addr = 3'b001; d_in = 16'hBA98;
        #10;

        // CASE 5: Read Reg 1 & Reg 5 (wr = 0)
        sel = 0; wr = 0; op = 2'bxx; rd_addr_a = 3'b001; rd_addr_b = 3'b101; wr_addr = 3'b001; d_in = 16'hxxxx;
        #10;

        // CASE 6: Add Reg 1 (BA98) + Reg 5 (4567) = FFFF, Write into Reg 2 (010), cout = 0
        sel = 1; wr = 1; op = 2'b00; rd_addr_a = 3'b001; rd_addr_b = 3'b101; wr_addr = 3'b010; d_in = 16'hxxxx;
        #10;

        // CASE 7: Subtract Reg 2 (FFFF) - Reg 7 (3210) = CDEF, Write into Reg 4 (100), cout = 1
        sel = 1; wr = 1; op = 2'b01; rd_addr_a = 3'b010; rd_addr_b = 3'b111; wr_addr = 3'b100; d_in = 16'hxxxx;
        #10;

        // CASE 8: Subtract Reg 4 (CDEF) - Reg 4 (CDEF) = 0000 (wr = 0)
        sel = 1; wr = 0; op = 2'b01; rd_addr_a = 3'b100; rd_addr_b = 3'b100; wr_addr = 3'bxxx; d_in = 16'hxxxx;
        #10;

        #10 $finish;
    end
endmodule