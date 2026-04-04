// Auto-generated Top wrapper for c880_seeded_k128
module C880SeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // N1
    input  [31:0] in_data_2,  // N8
    input  [31:0] in_data_3,  // N13
    input  [31:0] in_data_4,  // N17

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire N1 = in_data_1[0];
    wire N8 = in_data_2[0];
    wire N13 = in_data_3[0];
    wire N17 = in_data_4[0];
    wire N26 = 1'b0;
    wire N29 = 1'b0;
    wire N36 = 1'b0;
    wire N42 = 1'b0;
    wire N51 = 1'b0;
    wire N55 = 1'b0;
    wire N59 = 1'b0;
    wire N68 = 1'b0;
    wire N72 = 1'b0;
    wire N73 = 1'b0;
    wire N74 = 1'b0;
    wire N75 = 1'b0;
    wire N80 = 1'b0;
    wire N85 = 1'b0;
    wire N86 = 1'b0;
    wire N87 = 1'b0;
    wire N88 = 1'b0;
    wire N89 = 1'b0;
    wire N90 = 1'b0;
    wire N91 = 1'b0;
    wire N96 = 1'b0;
    wire N101 = 1'b0;
    wire N106 = 1'b0;
    wire N111 = 1'b0;
    wire N116 = 1'b0;
    wire N121 = 1'b0;
    wire N126 = 1'b0;
    wire N130 = 1'b0;
    wire N135 = 1'b0;
    wire N138 = 1'b0;
    wire N143 = 1'b0;
    wire N146 = 1'b0;
    wire N149 = 1'b0;
    wire N152 = 1'b0;
    wire N153 = 1'b0;
    wire N156 = 1'b0;
    wire N159 = 1'b0;
    wire N165 = 1'b0;
    wire N171 = 1'b0;
    wire N177 = 1'b0;
    wire N183 = 1'b0;
    wire N189 = 1'b0;
    wire N195 = 1'b0;
    wire N201 = 1'b0;
    wire N207 = 1'b0;
    wire N210 = 1'b0;
    wire N219 = 1'b0;
    wire N228 = 1'b0;
    wire N237 = 1'b0;
    wire N246 = 1'b0;
    wire N255 = 1'b0;
    wire N259 = 1'b0;
    wire N260 = 1'b0;
    wire N261 = 1'b0;
    wire N267 = 1'b0;
    wire N268 = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire N388;
    wire N389;
    wire N390;
    wire N391;
    wire N418;
    wire N419;
    wire N420;
    wire N421;
    wire N422;
    wire N423;
    wire N446;
    wire N447;
    wire N448;
    wire N449;
    wire N450;
    wire N767;
    wire N768;
    wire N850;
    wire N863;
    wire N864;
    wire N865;
    wire N866;
    wire N874;
    wire N878;
    wire N879;
    wire N880;

    c880_seeded_k128 logic_core (
        .clk(clk),
        .rst(rst),
        .N1(N1),
        .N8(N8),
        .N13(N13),
        .N17(N17),
        .N26(N26),
        .N29(N29),
        .N36(N36),
        .N42(N42),
        .N51(N51),
        .N55(N55),
        .N59(N59),
        .N68(N68),
        .N72(N72),
        .N73(N73),
        .N74(N74),
        .N75(N75),
        .N80(N80),
        .N85(N85),
        .N86(N86),
        .N87(N87),
        .N88(N88),
        .N89(N89),
        .N90(N90),
        .N91(N91),
        .N96(N96),
        .N101(N101),
        .N106(N106),
        .N111(N111),
        .N116(N116),
        .N121(N121),
        .N126(N126),
        .N130(N130),
        .N135(N135),
        .N138(N138),
        .N143(N143),
        .N146(N146),
        .N149(N149),
        .N152(N152),
        .N153(N153),
        .N156(N156),
        .N159(N159),
        .N165(N165),
        .N171(N171),
        .N177(N177),
        .N183(N183),
        .N189(N189),
        .N195(N195),
        .N201(N201),
        .N207(N207),
        .N210(N210),
        .N219(N219),
        .N228(N228),
        .N237(N237),
        .N246(N246),
        .N255(N255),
        .N259(N259),
        .N260(N260),
        .N261(N261),
        .N267(N267),
        .N268(N268),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .N388(N388),
        .N389(N389),
        .N390(N390),
        .N391(N391),
        .N418(N418),
        .N419(N419),
        .N420(N420),
        .N421(N421),
        .N422(N422),
        .N423(N423),
        .N446(N446),
        .N447(N447),
        .N448(N448),
        .N449(N449),
        .N450(N450),
        .N767(N767),
        .N768(N768),
        .N850(N850),
        .N863(N863),
        .N864(N864),
        .N865(N865),
        .N866(N866),
        .N874(N874),
        .N878(N878),
        .N879(N879),
        .N880(N880)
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
                out_data_0 <= {5'b0, N880, N879, N878, N874, N866, N865, N864, N863, N850, N768, N767, N450, N449, N448, N447, N446, N423, N422, N421, N420, N419, N418, N391, N390, N389, N388, unlock_flag};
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
