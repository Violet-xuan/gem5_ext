// Auto-generated Top wrapper for c1908_seeded_k128
module C1908SeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // N1
    input  [31:0] in_data_2,  // N4
    input  [31:0] in_data_3,  // N7
    input  [31:0] in_data_4,  // N10

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire N1 = in_data_1[0];
    wire N4 = in_data_2[0];
    wire N7 = in_data_3[0];
    wire N10 = in_data_4[0];
    wire N13 = 1'b0;
    wire N16 = 1'b0;
    wire N19 = 1'b0;
    wire N22 = 1'b0;
    wire N25 = 1'b0;
    wire N28 = 1'b0;
    wire N31 = 1'b0;
    wire N34 = 1'b0;
    wire N37 = 1'b0;
    wire N40 = 1'b0;
    wire N43 = 1'b0;
    wire N46 = 1'b0;
    wire N49 = 1'b0;
    wire N53 = 1'b0;
    wire N56 = 1'b0;
    wire N60 = 1'b0;
    wire N63 = 1'b0;
    wire N66 = 1'b0;
    wire N69 = 1'b0;
    wire N72 = 1'b0;
    wire N76 = 1'b0;
    wire N79 = 1'b0;
    wire N82 = 1'b0;
    wire N85 = 1'b0;
    wire N88 = 1'b0;
    wire N91 = 1'b0;
    wire N94 = 1'b0;
    wire N99 = 1'b0;
    wire N104 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire N2753;
    wire N2754;
    wire N2755;
    wire N2756;
    wire N2762;
    wire N2767;
    wire N2768;
    wire N2779;
    wire N2780;
    wire N2781;
    wire N2782;
    wire N2783;
    wire N2784;
    wire N2785;
    wire N2786;
    wire N2787;
    wire N2811;
    wire N2886;
    wire N2887;
    wire N2888;
    wire N2889;
    wire N2890;
    wire N2891;
    wire N2892;
    wire N2899;

    c1908_seeded_k128 logic_core (
        .clk(clk),
        .rst(rst),
        .N1(N1),
        .N4(N4),
        .N7(N7),
        .N10(N10),
        .N13(N13),
        .N16(N16),
        .N19(N19),
        .N22(N22),
        .N25(N25),
        .N28(N28),
        .N31(N31),
        .N34(N34),
        .N37(N37),
        .N40(N40),
        .N43(N43),
        .N46(N46),
        .N49(N49),
        .N53(N53),
        .N56(N56),
        .N60(N60),
        .N63(N63),
        .N66(N66),
        .N69(N69),
        .N72(N72),
        .N76(N76),
        .N79(N79),
        .N82(N82),
        .N85(N85),
        .N88(N88),
        .N91(N91),
        .N94(N94),
        .N99(N99),
        .N104(N104),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .N2753(N2753),
        .N2754(N2754),
        .N2755(N2755),
        .N2756(N2756),
        .N2762(N2762),
        .N2767(N2767),
        .N2768(N2768),
        .N2779(N2779),
        .N2780(N2780),
        .N2781(N2781),
        .N2782(N2782),
        .N2783(N2783),
        .N2784(N2784),
        .N2785(N2785),
        .N2786(N2786),
        .N2787(N2787),
        .N2811(N2811),
        .N2886(N2886),
        .N2887(N2887),
        .N2888(N2888),
        .N2889(N2889),
        .N2890(N2890),
        .N2891(N2891),
        .N2892(N2892),
        .N2899(N2899)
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
                out_data_0 <= {6'b0, N2899, N2892, N2891, N2890, N2889, N2888, N2887, N2886, N2811, N2787, N2786, N2785, N2784, N2783, N2782, N2781, N2780, N2779, N2768, N2767, N2762, N2756, N2755, N2754, N2753, unlock_flag};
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
