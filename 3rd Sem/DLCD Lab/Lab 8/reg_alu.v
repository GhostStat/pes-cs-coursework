module reg_alu (
    input  wire        clk,
    input  wire        reset,
    input  wire        sel,
    input  wire        wr,
    input  wire [1:0]  op,
    input  wire [2:0]  rd_addr_a,
    input  wire [2:0]  rd_addr_b,
    input  wire [2:0]  wr_addr,
    input  wire [15:0] d_in,
    output wire [15:0] d_out_a,
    output wire [15:0] d_out_b,
    output wire        cout
);
    wire [15:0] alu_out;
    wire [15:0] mux_out;
    wire        alu_cout;

    assign mux_out = (sel) ? alu_out : d_in;

    reg_file rf (
        .clk(clk),
        .reset(reset),
        .wr(wr),
        .rd_addr_a(rd_addr_a),
        .rd_addr_b(rd_addr_b),
        .wr_addr(wr_addr),
        .d_in(mux_out),
        .d_out_a(d_out_a),
        .d_out_b(d_out_b)
    );

    alu alu_inst (
        .a(d_out_a),
        .b(d_out_b),
        .op(op),
        .out(alu_out),
        .cout(alu_cout)
    );

    dfr dfr_cout (
        .clk(clk),
        .reset(reset),
        .in(alu_cout),
        .out(cout)
    );
endmodule