`define TESTVECS 6

module tb_circuit3;
    reg [2:0] i1;
    reg i2;
    wire sum1, cout1;
    reg [3:0] test_vecs [0:(`TESTVECS-1)];
    integer i;

    circuit3 circuit3_0(i1, i2, sum1, cout1);

    initial begin
        $dumpfile("circuit_3.vcd");
        $dumpvars(0, tb_circuit3);
        $monitor($time, " i1=%b, i2=%b, sum1=%b, cout1=%b", i1, i2, sum1, cout1);
    end

    initial begin
        test_vecs[0] = 4'b000_0;
        test_vecs[1] = 4'b001_1;
        test_vecs[2] = 4'b010_0;
        test_vecs[3] = 4'b011_1;
        test_vecs[4] = 4'b010_0;
        test_vecs[5] = 4'b011_1;
    end

    initial begin
        {i1, i2} = 4'b0000;
        for(i = 0; i < `TESTVECS; i = i + 1) begin
            #10 {i1, i2} = test_vecs[i];
        end
        #10 $finish;
    end
endmodule