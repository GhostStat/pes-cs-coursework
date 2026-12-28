`define TESTVECS 8

module tb_combinational_circuit2;
    reg [2:0] i;
    reg [1:0] y;
    wire s_out, cout;
    reg [4:0] test_vecs [0:7];
    integer idx;

    combinational_circuit2 DUT (
        .i(i),
        .y(y),
        .s_out(s_out),
        .cout(cout)
    );

    initial begin
        test_vecs[0] = 5'b000_00;
        test_vecs[1] = 5'b011_01;
        test_vecs[2] = 5'b111_00; // s0=1, c0=1, y[1]=0 -> out_logic=1, y[0]=0 -> s_out=1, cout=0
        test_vecs[3] = 5'b111_01; // s0=1, c0=1, y[1]=0 -> out_logic=1, y[0]=1 -> s_out=0, cout=1
        test_vecs[4] = 5'b111_10; // y[1]=1 -> out_logic=0
        test_vecs[5] = 5'b101_00;
        test_vecs[6] = 5'b110_01;
        test_vecs[7] = 5'b001_11;
    end

    initial begin
        $dumpfile("circuit_2.vcd");
        $dumpvars(0, tb_combinational_circuit2);
        $monitor($time, " i=%b, y=%b | s_out=%b, cout=%b", i, y, s_out, cout);

        for(idx = 0; idx < `TESTVECS; idx = idx + 1) begin
            #20 {i, y} = test_vecs[idx];
        end
        #20 $finish;
    end
endmodule