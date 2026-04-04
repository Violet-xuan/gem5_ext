// Auto-generated Top wrapper for s420_seeded_k128
module S420SeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // P_0
    input  [31:0] in_data_2,  // C_16
    input  [31:0] in_data_3,  // C_15
    input  [31:0] in_data_4,  // C_14

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire P_0 = in_data_1[0];
    wire C_16 = in_data_2[0];
    wire C_15 = in_data_3[0];
    wire C_14 = in_data_4[0];
    wire C_13 = 1'b0;
    wire C_12 = 1'b0;
    wire C_11 = 1'b0;
    wire C_10 = 1'b0;
    wire C_9 = 1'b0;
    wire C_8 = 1'b0;
    wire C_7 = 1'b0;
    wire C_6 = 1'b0;
    wire C_5 = 1'b0;
    wire C_4 = 1'b0;
    wire C_3 = 1'b0;
    wire C_2 = 1'b0;
    wire C_1 = 1'b0;
    wire C_0 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire Z;

    s420_seeded_k128 logic_core (
        .CK(clk),
        .rst(rst),
        .P_0(P_0),
        .C_16(C_16),
        .C_15(C_15),
        .C_14(C_14),
        .C_13(C_13),
        .C_12(C_12),
        .C_11(C_11),
        .C_10(C_10),
        .C_9(C_9),
        .C_8(C_8),
        .C_7(C_7),
        .C_6(C_6),
        .C_5(C_5),
        .C_4(C_4),
        .C_3(C_3),
        .C_2(C_2),
        .C_1(C_1),
        .C_0(C_0),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .Z(Z)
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
                out_data_0 <= {30'b0, Z, unlock_flag};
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
