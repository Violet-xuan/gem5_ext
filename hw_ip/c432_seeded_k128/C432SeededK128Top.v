// Auto-generated Top wrapper for c432_seeded_k128
module C432SeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // N1
    input  [31:0] in_data_2,  // N4
    input  [31:0] in_data_3,  // N8
    input  [31:0] in_data_4,  // N11

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire N1 = in_data_1[0];
    wire N4 = in_data_2[0];
    wire N8 = in_data_3[0];
    wire N11 = in_data_4[0];
    wire N14 = 1'b0;
    wire N17 = 1'b0;
    wire N21 = 1'b0;
    wire N24 = 1'b0;
    wire N27 = 1'b0;
    wire N30 = 1'b0;
    wire N34 = 1'b0;
    wire N37 = 1'b0;
    wire N40 = 1'b0;
    wire N43 = 1'b0;
    wire N47 = 1'b0;
    wire N50 = 1'b0;
    wire N53 = 1'b0;
    wire N56 = 1'b0;
    wire N60 = 1'b0;
    wire N63 = 1'b0;
    wire N66 = 1'b0;
    wire N69 = 1'b0;
    wire N73 = 1'b0;
    wire N76 = 1'b0;
    wire N79 = 1'b0;
    wire N82 = 1'b0;
    wire N86 = 1'b0;
    wire N89 = 1'b0;
    wire N92 = 1'b0;
    wire N95 = 1'b0;
    wire N99 = 1'b0;
    wire N102 = 1'b0;
    wire N105 = 1'b0;
    wire N108 = 1'b0;
    wire N112 = 1'b0;
    wire N115 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire N223;
    wire N329;
    wire N370;
    wire N421;
    wire N430;
    wire N431;
    wire N432;

    c432_seeded_k128 logic_core (
        .clk(clk),
        .rst(rst),
        .N1(N1),
        .N4(N4),
        .N8(N8),
        .N11(N11),
        .N14(N14),
        .N17(N17),
        .N21(N21),
        .N24(N24),
        .N27(N27),
        .N30(N30),
        .N34(N34),
        .N37(N37),
        .N40(N40),
        .N43(N43),
        .N47(N47),
        .N50(N50),
        .N53(N53),
        .N56(N56),
        .N60(N60),
        .N63(N63),
        .N66(N66),
        .N69(N69),
        .N73(N73),
        .N76(N76),
        .N79(N79),
        .N82(N82),
        .N86(N86),
        .N89(N89),
        .N92(N92),
        .N95(N95),
        .N99(N99),
        .N102(N102),
        .N105(N105),
        .N108(N108),
        .N112(N112),
        .N115(N115),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .N223(N223),
        .N329(N329),
        .N370(N370),
        .N421(N421),
        .N430(N430),
        .N431(N431),
        .N432(N432)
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
                out_data_0 <= {24'b0, N432, N431, N430, N421, N370, N329, N223, unlock_flag};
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
