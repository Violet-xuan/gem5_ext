// Auto-generated Top wrapper for c499_seeded_k128
module C499SeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // N1
    input  [31:0] in_data_2,  // N5
    input  [31:0] in_data_3,  // N9
    input  [31:0] in_data_4,  // N13

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire N1 = in_data_1[0];
    wire N5 = in_data_2[0];
    wire N9 = in_data_3[0];
    wire N13 = in_data_4[0];
    wire N17 = 1'b0;
    wire N21 = 1'b0;
    wire N25 = 1'b0;
    wire N29 = 1'b0;
    wire N33 = 1'b0;
    wire N37 = 1'b0;
    wire N41 = 1'b0;
    wire N45 = 1'b0;
    wire N49 = 1'b0;
    wire N53 = 1'b0;
    wire N57 = 1'b0;
    wire N61 = 1'b0;
    wire N65 = 1'b0;
    wire N69 = 1'b0;
    wire N73 = 1'b0;
    wire N77 = 1'b0;
    wire N81 = 1'b0;
    wire N85 = 1'b0;
    wire N89 = 1'b0;
    wire N93 = 1'b0;
    wire N97 = 1'b0;
    wire N101 = 1'b0;
    wire N105 = 1'b0;
    wire N109 = 1'b0;
    wire N113 = 1'b0;
    wire N117 = 1'b0;
    wire N121 = 1'b0;
    wire N125 = 1'b0;
    wire N129 = 1'b0;
    wire N130 = 1'b0;
    wire N131 = 1'b0;
    wire N132 = 1'b0;
    wire N133 = 1'b0;
    wire N134 = 1'b0;
    wire N135 = 1'b0;
    wire N136 = 1'b0;
    wire N137 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire N724;
    wire N725;
    wire N726;
    wire N727;
    wire N728;
    wire N729;
    wire N730;
    wire N731;
    wire N732;
    wire N733;
    wire N734;
    wire N735;
    wire N736;
    wire N737;
    wire N738;
    wire N739;
    wire N740;
    wire N741;
    wire N742;
    wire N743;
    wire N744;
    wire N745;
    wire N746;
    wire N747;
    wire N748;
    wire N749;
    wire N750;
    wire N751;
    wire N752;
    wire N753;
    wire N754;
    wire N755;

    c499_seeded_k128 logic_core (
        .clk(clk),
        .rst(rst),
        .N1(N1),
        .N5(N5),
        .N9(N9),
        .N13(N13),
        .N17(N17),
        .N21(N21),
        .N25(N25),
        .N29(N29),
        .N33(N33),
        .N37(N37),
        .N41(N41),
        .N45(N45),
        .N49(N49),
        .N53(N53),
        .N57(N57),
        .N61(N61),
        .N65(N65),
        .N69(N69),
        .N73(N73),
        .N77(N77),
        .N81(N81),
        .N85(N85),
        .N89(N89),
        .N93(N93),
        .N97(N97),
        .N101(N101),
        .N105(N105),
        .N109(N109),
        .N113(N113),
        .N117(N117),
        .N121(N121),
        .N125(N125),
        .N129(N129),
        .N130(N130),
        .N131(N131),
        .N132(N132),
        .N133(N133),
        .N134(N134),
        .N135(N135),
        .N136(N136),
        .N137(N137),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .N724(N724),
        .N725(N725),
        .N726(N726),
        .N727(N727),
        .N728(N728),
        .N729(N729),
        .N730(N730),
        .N731(N731),
        .N732(N732),
        .N733(N733),
        .N734(N734),
        .N735(N735),
        .N736(N736),
        .N737(N737),
        .N738(N738),
        .N739(N739),
        .N740(N740),
        .N741(N741),
        .N742(N742),
        .N743(N743),
        .N744(N744),
        .N745(N745),
        .N746(N746),
        .N747(N747),
        .N748(N748),
        .N749(N749),
        .N750(N750),
        .N751(N751),
        .N752(N752),
        .N753(N753),
        .N754(N754),
        .N755(N755)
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
                out_data_0 <= {31'b0, N755, N754, N753, N752, N751, N750, N749, N748, N747, N746, N745, N744, N743, N742, N741, N740, N739, N738, N737, N736, N735, N734, N733, N732, N731, N730, N729, N728, N727, N726, N725, N724, unlock_flag}[31:0];
                out_data_1 <= {31'b0, N755, N754, N753, N752, N751, N750, N749, N748, N747, N746, N745, N744, N743, N742, N741, N740, N739, N738, N737, N736, N735, N734, N733, N732, N731, N730, N729, N728, N727, N726, N725, N724, unlock_flag}[63:32];
                done       <= 1;
                busy       <= 1;
            end else begin
                done <= 0;
                busy <= 0;
            end
        end
    end

endmodule
