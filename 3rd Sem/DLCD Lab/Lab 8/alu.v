module alu (
    input  wire [15:0] a,
    input  wire [15:0] b,
    input  wire [1:0]  op,
    output reg  [15:0] out,
    output reg         cout
);
    always @(*) begin
        cout = 1'b0;
        case (op)
            2'b00: begin
                {cout, out} = a + b;
            end
            2'b01: begin
                {cout, out} = a - b;
            end
            2'b10: begin
                out = a & b;
                cout = 1'b0;
            end
            2'b11: begin
                out = a | b;
                cout = 1'b0;
            end
            default: begin
                out = 16'h0000;
                cout = 1'b0;
            end
        endcase
    end
endmodule