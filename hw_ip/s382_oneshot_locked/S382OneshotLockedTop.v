// Auto-generated Top wrapper for s382_oneshot_locked
module S382OneshotLockedTop (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // FM
    input  [31:0] in_data_1,  // TEST
    input  [31:0] in_data_2,  // CLR
    input  [31:0] in_data_3,  // unused
    input  [31:0] in_data_4,  // unused

    input  [31:0] key_data,  // key_in[7:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire FM = in_data_0[0];
    wire TEST = in_data_1[0];
    wire CLR = in_data_2[0];
    wire [7:0] key_wire = key_data[7:0];

    wire unlock_flag;
    wire GRN1;
    wire GRN2;
    wire RED1;
    wire YLW2;
    wire RED2;
    wire YLW1;

    s382_oneshot_locked logic_core (
        .CK(clk),
        .FM(FM),
        .TEST(TEST),
        .CLR(CLR),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .GRN1(GRN1),
        .GRN2(GRN2),
        .RED1(RED1),
        .YLW2(YLW2),
        .RED2(RED2),
        .YLW1(YLW1)
    );

    reg busy;

    always @(posedge clk or posedge reset) begin
        if (reset) begin
            done       <= 0;
            busy       <= 0;
            out_data_0 <= 0;
            out_data_1 <= 0;
        end else begin
            if (start && !busy) begin
                out_data_0 <= {25'b0, YLW1, RED2, YLW2, RED1, GRN2, GRN1, unlock_flag};
                out_data_1 <= 32'b0;
                done       <= 1;
                busy       <= 1;
            end else begin
                done <= 0;
                busy <= 0;
            end
        end
    end

endmodule
