// Auto-generated Top wrapper for s713_seeded_k128
module S713SeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // G1
    input  [31:0] in_data_2,  // G2
    input  [31:0] in_data_3,  // G3
    input  [31:0] in_data_4,  // G4

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire G1 = in_data_1[0];
    wire G2 = in_data_2[0];
    wire G3 = in_data_3[0];
    wire G4 = in_data_4[0];
    wire G5 = 1'b0;
    wire G6 = 1'b0;
    wire G8 = 1'b0;
    wire G9 = 1'b0;
    wire G10 = 1'b0;
    wire G11 = 1'b0;
    wire G12 = 1'b0;
    wire G13 = 1'b0;
    wire G14 = 1'b0;
    wire G15 = 1'b0;
    wire G16 = 1'b0;
    wire G17 = 1'b0;
    wire G18 = 1'b0;
    wire G19 = 1'b0;
    wire G20 = 1'b0;
    wire G21 = 1'b0;
    wire G22 = 1'b0;
    wire G23 = 1'b0;
    wire G24 = 1'b0;
    wire G25 = 1'b0;
    wire G26 = 1'b0;
    wire G27 = 1'b0;
    wire G28 = 1'b0;
    wire G29 = 1'b0;
    wire G30 = 1'b0;
    wire G31 = 1'b0;
    wire G32 = 1'b0;
    wire G33 = 1'b0;
    wire G34 = 1'b0;
    wire G35 = 1'b0;
    wire G36 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire G103BF;
    wire G104BF;
    wire G105BF;
    wire G106BF;
    wire G107;
    wire G83;
    wire G84;
    wire G85;
    wire G86BF;
    wire G87BF;
    wire G88BF;
    wire G89BF;
    wire G90;
    wire G91;
    wire G92;
    wire G94;
    wire G95BF;
    wire G96BF;
    wire G97BF;
    wire G98BF;
    wire G99BF;
    wire G100BF;
    wire G101BF;

    s713_seeded_k128 logic_core (
        .CK(clk),
        .rst(rst),
        .G1(G1),
        .G2(G2),
        .G3(G3),
        .G4(G4),
        .G5(G5),
        .G6(G6),
        .G8(G8),
        .G9(G9),
        .G10(G10),
        .G11(G11),
        .G12(G12),
        .G13(G13),
        .G14(G14),
        .G15(G15),
        .G16(G16),
        .G17(G17),
        .G18(G18),
        .G19(G19),
        .G20(G20),
        .G21(G21),
        .G22(G22),
        .G23(G23),
        .G24(G24),
        .G25(G25),
        .G26(G26),
        .G27(G27),
        .G28(G28),
        .G29(G29),
        .G30(G30),
        .G31(G31),
        .G32(G32),
        .G33(G33),
        .G34(G34),
        .G35(G35),
        .G36(G36),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .G103BF(G103BF),
        .G104BF(G104BF),
        .G105BF(G105BF),
        .G106BF(G106BF),
        .G107(G107),
        .G83(G83),
        .G84(G84),
        .G85(G85),
        .G86BF(G86BF),
        .G87BF(G87BF),
        .G88BF(G88BF),
        .G89BF(G89BF),
        .G90(G90),
        .G91(G91),
        .G92(G92),
        .G94(G94),
        .G95BF(G95BF),
        .G96BF(G96BF),
        .G97BF(G97BF),
        .G98BF(G98BF),
        .G99BF(G99BF),
        .G100BF(G100BF),
        .G101BF(G101BF)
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
                out_data_0 <= {8'b0, G101BF, G100BF, G99BF, G98BF, G97BF, G96BF, G95BF, G94, G92, G91, G90, G89BF, G88BF, G87BF, G86BF, G85, G84, G83, G107, G106BF, G105BF, G104BF, G103BF, unlock_flag};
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
