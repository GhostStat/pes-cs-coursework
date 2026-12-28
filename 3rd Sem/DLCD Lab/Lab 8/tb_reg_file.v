`timescale 1ns / 1ps

module tb;
    reg clk;
    reg reset;
    reg wr;
    reg [2:0] rd_addr_a;
    reg [2:0] rd_addr_b;
    reg [2:0] wr_addr;
    reg [15:0] d_in;

    wire [15:0] d_out_a;
    wire [15:0] d_out_b;

    // Instantiate the modified register file module
    reg_file reg_file_0 (
        .clk(clk),
        .reset(reset),
        .wr(wr),
        .rd_addr_a(rd_addr_a),
        .rd_addr_b(rd_addr_b),
        .wr_addr(wr_addr),
        .d_in(d_in),
        .d_out_a(d_out_a),
        .d_out_b(d_out_b)
    );

    // 10ns clock period (toggles every 5ns)
    always #5 clk = ~clk;

    initial begin
        $dumpfile("tb_reg_file.vcd");
        $dumpvars(0, tb);

        // Initialize and apply synchronous reset
        clk = 0;
        reset = 1;
        wr = 0;
        rd_addr_a = 3'b000;
        rd_addr_b = 3'b000;
        wr_addr = 3'b000;
        d_in = 16'h0000;

        #10;
        reset = 0;

        // CASE 1: Write CDEF into Register 3
        wr = 1; wr_addr = 3'd3; d_in = 16'hcdef; rd_addr_a = 3'bxxx; rd_addr_b = 3'bxxx;
        #10;
        $display("CASE 1: wr=%b wr_addr=%d d_in=%h", wr, wr_addr, d_in);

        // CASE 2: Write 3210 into Register 7
        wr = 1; wr_addr = 3'd7; d_in = 16'h3210; rd_addr_a = 3'bxxx; rd_addr_b = 3'bxxx;
        #10;
        $display("CASE 2: wr=%b wr_addr=%d d_in=%h", wr, wr_addr, d_in);

        // CASE 3: Write 4567 into Register 5 (rd_addr_a=3, rd_addr_b=7)
        wr = 1; wr_addr = 3'd5; d_in = 16'h4567; rd_addr_a = 3'd3; rd_addr_b = 3'd7;
        #10;
        $display("CASE 3: wr=%b wr_addr=%d d_in=%h | d_out_a=%h, d_out_b=%h", wr, wr_addr, d_in, d_out_a, d_out_b);

        // CASE 4: Write BA98 targeting Register 0 (must be ignored, reg 0 stays 0000)
        wr = 1; wr_addr = 3'd0; d_in = 16'hba98; rd_addr_a = 3'd1; rd_addr_b = 3'd5;
        #10;
        $display("CASE 4: wr=%b wr_addr=%d d_in=%h | d_out_a=%h, d_out_b=%h", wr, wr_addr, d_in, d_out_a, d_out_b);

        // CASE 5: Read Register 1 and Register 5 (wr=0)
        wr = 0; wr_addr = 3'd1; d_in = 16'hxxxx; rd_addr_a = 3'd1; rd_addr_b = 3'd5;
        #10;
        $display("CASE 5: wr=%b rd_addr_a=%d rd_addr_b=%d | d_out_a=%h, d_out_b=%h", wr, rd_addr_a, rd_addr_b, d_out_a, d_out_b);

        // CASE 6: Read Register 0 on both ports (wr=0, outputs must be 0000)
        wr = 0; wr_addr = 3'bxxx; d_in = 16'hxxxx; rd_addr_a = 3'd0; rd_addr_b = 3'd0;
        #10;
        $display("CASE 6: wr=%b rd_addr_a=%d rd_addr_b=%d | d_out_a=%h, d_out_b=%h", wr, rd_addr_a, rd_addr_b, d_out_a, d_out_b);

        #10;
        $finish;
    end
endmodule