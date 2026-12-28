`define TESTVECS 8

// Testbench with Vector Representation
module tb_fulladder_vector;
    reg i0, i1, cin;
    wire sum, cout;
    reg [2:0] test_vecs [0:7];
    integer i;

    fa FA1(i0, i1, cin, sum, cout);

    initial begin
        test_vecs[0] = 3'b000;
        test_vecs[1] = 3'b001;
        test_vecs[2] = 3'b010;
        test_vecs[3] = 3'b011;
        test_vecs[4] = 3'b100;
        test_vecs[5] = 3'b101;
        test_vecs[6] = 3'b110;
        test_vecs[7] = 3'b111;
    end

    initial begin
        $dumpfile("fulladder2.vcd");
        $dumpvars(0, tb_fulladder_vector);
        $monitor($time, " i0=%b, i1=%b, cin=%b, sum=%b, cout=%b", i0, i1, cin, sum, cout);
        
        for(i = 0; i < `TESTVECS; i = i + 1) begin
            #20 {i0, i1, cin} = test_vecs[i];
        end
        #20 $finish;
    end
endmodule