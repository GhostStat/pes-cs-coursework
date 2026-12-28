// Module 1: Full Adder
module module1_FA(
    input [2:0] i,
    output s0,
    output c0
);
    assign s0 = i[0] ^ i[1] ^ i[2];
    assign c0 = (i[0] & i[1]) | (i[1] & i[2]) | (i[2] & i[0]);
endmodule

// Module 2: NOT and 3-input AND Gate
module module2_Logic(
    input s0,
    input c0,
    input y_ctrl,
    output out_logic
);
    wire not_y;
    assign not_y = ~y_ctrl;
    assign out_logic = s0 & c0 & not_y;
endmodule

// Module 3: Half Adder
module module3_HA(
    input in_a,
    input in_b,
    output s_out,
    output cout
);
    assign s_out = in_a ^ in_b;
    assign cout  = in_a & in_b;
endmodule

// Top Integration Module
module combinational_circuit2(
    input [2:0] i,
    input [1:0] y,
    output s_out,
    output cout
);
    wire s0_int, c0_int;
    wire logic_to_ha;

    // Module 1 Instance
    module1_FA M1 (.i(i), .s0(s0_int), .c0(c0_int));

    // Module 2 Instance (driven by s0, c0, and y[1] as control)
    module2_Logic M2 (.s0(s0_int), .c0(c0_int), .y_ctrl(y[1]), .out_logic(logic_to_ha));

    // Module 3 Instance (driven by y[0] and logic_to_ha)
    module3_HA M3 (.in_a(y[0]), .in_b(logic_to_ha), .s_out(s_out), .cout(cout));
endmodule