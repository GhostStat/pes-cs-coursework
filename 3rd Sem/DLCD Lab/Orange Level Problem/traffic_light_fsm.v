module traffic_light_fsm (
    input  wire clk,
    input  wire reset,
    output wire red,
    output wire green,
    output wire yellow
);

    reg [1:0] S;
    wire D1, D0;

    assign D1 = S[0];
    assign D0 = ~S[1] & ~S[0];

    always @(posedge clk) begin
        if (reset)
            S <= 2'b00;
        else
            S <= {D1, D0};
    end

    assign red    = ~S[1] & ~S[0];
    assign green  = ~S[1] &  S[0];
    assign yellow =  S[1] & ~S[0];

endmodule