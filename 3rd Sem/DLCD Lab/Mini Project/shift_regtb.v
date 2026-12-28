`timescale 1ns / 1ps

// -------------------------------------------------------------
// Module: Shift Logic & Register Array
// -------------------------------------------------------------
module shift_reg_array (
    input  wire       clk,
    input  wire       rst,
    input  wire [2:0] reg_addr,   // Select 1 of 8 registers
    input  wire [7:0] data_in,    // Data to load into register
    input  wire       write_en,   // Write enable flag
    input  wire [2:0] shift_amt,  // Shift amount (0 to 7 bits)
    input  wire [1:0] shift_op,   // 00: LSL, 01: LSR, 10: ASR
    output reg  [7:0] data_out    // Result after shift
);

    // Register Array: 8 registers, each 8 bits wide
    reg [7:0] registers [0:7];

    // Write operation / reset
    always @(posedge clk or posedge rst) begin
        if (rst) begin
            registers[0] <= 8'h00; registers[1] <= 8'h00;
            registers[2] <= 8'h00; registers[3] <= 8'h00;
            registers[4] <= 8'h00; registers[5] <= 8'h00;
            registers[6] <= 8'h00; registers[7] <= 8'h00;
        end else if (write_en) begin
            registers[reg_addr] <= data_in;
        end
    end

    // Combinational Shift Logic on selected register
    wire [7:0] selected_reg = registers[reg_addr];

    always @(*) begin
        case (shift_op)
            2'b00: data_out = selected_reg << shift_amt;                  // Logical Left Shift
            2'b01: data_out = selected_reg >> shift_amt;                  // Logical Right Shift
            2'b10: data_out = $signed(selected_reg) >>> shift_amt;        // Arithmetic Right Shift
            default: data_out = selected_reg;
        endcase
    end
endmodule


// -------------------------------------------------------------
// Testbench (Executes the Test Cases & Generates VCD for GTKWave)
// -------------------------------------------------------------
module shift_reg_tb;

    reg        clk;
    reg        rst;
    reg  [2:0] reg_addr;
    reg  [7:0] data_in;
    reg        write_en;
    reg  [2:0] shift_amt;
    reg  [1:0] shift_op;
    wire [7:0] data_out;

    // Instantiate Unit Under Test (UUT)
    shift_reg_array uut (
        .clk(clk),
        .rst(rst),
        .reg_addr(reg_addr),
        .data_in(data_in),
        .write_en(write_en),
        .shift_amt(shift_amt),
        .shift_op(shift_op),
        .data_out(data_out)
    );

    // Clock Generation (10ns period)
    always #5 clk = ~clk;

    initial begin
        // Setup VCD Dump for GTKWave
        $dumpfile("waveform.vcd");
        $dumpvars(0, shift_reg_tb);

        // Initialize signals
        clk = 0;
        rst = 1;
        reg_addr = 0;
        data_in = 0;
        write_en = 0;
        shift_amt = 0;
        shift_op = 0;

        #10 rst = 0;

        // --- TEST CASE 1: LSL (Logical Shift Left) ---
        // Load Register 1 with 0000_1101 (13)
        #10 reg_addr = 3'd1; data_in = 8'b0000_1101; write_en = 1;
        #10 write_en = 0;
        // Perform LSL by 2 bits -> Expected: 0011_0100 (52)
        shift_op = 2'b00; shift_amt = 3'd2;

        // --- TEST CASE 2A: LSR (Logical Shift Right) ---
        // Load Register 2 with 1000_1100 (-116 signed / 140 unsigned)
        #20 reg_addr = 3'd2; data_in = 8'b1000_1100; write_en = 1;
        #10 write_en = 0;
        // Perform LSR by 2 bits -> Expected: 0010_0011 (35)
        shift_op = 2'b01; shift_amt = 3'd2;

        // --- TEST CASE 2B: ASR (Arithmetic Shift Right) ---
        // Perform ASR by 2 bits on Register 2 -> Expected: 1110_0011 (-29)
        #20 shift_op = 2'b10; shift_amt = 3'd2;

        // --- TEST CASE 3: Edge Case (Shift Amount = 0) ---
        #20 shift_op = 2'b00; shift_amt = 3'd0;

        #30 $finish;
    end
endmodule