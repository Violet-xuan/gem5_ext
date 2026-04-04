// Auto-generated Top wrapper for c1355_seeded_k128
module C1355SeededK128Top (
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
    wire G7 = 1'b0;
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
    wire G37 = 1'b0;
    wire G38 = 1'b0;
    wire G39 = 1'b0;
    wire G40 = 1'b0;
    wire G41 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire G1324;
    wire G1325;
    wire G1326;
    wire G1327;
    wire G1328;
    wire G1329;
    wire G1330;
    wire G1331;
    wire G1332;
    wire G1333;
    wire G1334;
    wire G1335;
    wire G1336;
    wire G1337;
    wire G1338;
    wire G1339;
    wire G1340;
    wire G1341;
    wire G1342;
    wire G1343;
    wire G1344;
    wire G1345;
    wire G1346;
    wire G1347;
    wire G1348;
    wire G1349;
    wire G1350;
    wire G1351;
    wire G1352;
    wire G1353;
    wire G1354;
    wire G1355;

    c1355_seeded_k128 logic_core (
        .clk(clk),
        .rst(rst),
        .G1(G1),
        .G2(G2),
        .G3(G3),
        .G4(G4),
        .G5(G5),
        .G6(G6),
        .G7(G7),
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
        .G37(G37),
        .G38(G38),
        .G39(G39),
        .G40(G40),
        .G41(G41),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .G1324(G1324),
        .G1325(G1325),
        .G1326(G1326),
        .G1327(G1327),
        .G1328(G1328),
        .G1329(G1329),
        .G1330(G1330),
        .G1331(G1331),
        .G1332(G1332),
        .G1333(G1333),
        .G1334(G1334),
        .G1335(G1335),
        .G1336(G1336),
        .G1337(G1337),
        .G1338(G1338),
        .G1339(G1339),
        .G1340(G1340),
        .G1341(G1341),
        .G1342(G1342),
        .G1343(G1343),
        .G1344(G1344),
        .G1345(G1345),
        .G1346(G1346),
        .G1347(G1347),
        .G1348(G1348),
        .G1349(G1349),
        .G1350(G1350),
        .G1351(G1351),
        .G1352(G1352),
        .G1353(G1353),
        .G1354(G1354),
        .G1355(G1355)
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
                out_data_0 <= {31'b0, G1355, G1354, G1353, G1352, G1351, G1350, G1349, G1348, G1347, G1346, G1345, G1344, G1343, G1342, G1341, G1340, G1339, G1338, G1337, G1336, G1335, G1334, G1333, G1332, G1331, G1330, G1329, G1328, G1327, G1326, G1325, G1324, unlock_flag}[31:0];
                out_data_1 <= {31'b0, G1355, G1354, G1353, G1352, G1351, G1350, G1349, G1348, G1347, G1346, G1345, G1344, G1343, G1342, G1341, G1340, G1339, G1338, G1337, G1336, G1335, G1334, G1333, G1332, G1331, G1330, G1329, G1328, G1327, G1326, G1325, G1324, unlock_flag}[63:32];
                done       <= 1;
                busy       <= 1;
            end else begin
                done <= 0;
                busy <= 0;
            end
        end
    end

endmodule
