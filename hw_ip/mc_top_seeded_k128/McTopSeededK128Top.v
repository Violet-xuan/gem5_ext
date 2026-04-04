// Auto-generated Top wrapper for mc_top_seeded_k128
module McTopSeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // rst_i
    input  [31:0] in_data_2,  // wb_data_i
    input  [31:0] in_data_3,  // wb_addr_i
    input  [31:0] in_data_4,  // wb_sel_i

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire rst_i = in_data_1[0];
    wire [31:0] wb_data_i = in_data_2[31:0];
    wire [31:0] wb_addr_i = in_data_3[31:0];
    wire [3:0] wb_sel_i = in_data_4[3:0];
    wire wb_we_i = 1'b0;
    wire wb_cyc_i = 1'b0;
    wire wb_stb_i = 1'b0;
    wire susp_req_i = 1'b0;
    wire resume_req_i = 1'b0;
    wire mc_br_pad_i = 1'b0;
    wire mc_ack_pad_i = 1'b0;
    wire [31:0] mc_data_pad_i = 32'b0;
    wire [3:0] mc_dp_pad_i = 4'b0;
    wire mc_sts_pad_i = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire [31:0] wb_data_o;
    wire wb_ack_o;
    wire wb_err_o;
    wire suspended_o;
    wire [31:0] poc_o;
    wire mc_bg_pad_o;
    wire [23:0] mc_addr_pad_o;
    wire [31:0] mc_data_pad_o;
    wire [3:0] mc_dp_pad_o;
    wire mc_doe_pad_doe_o;
    wire [3:0] mc_dqm_pad_o;
    wire mc_oe_pad_o_;
    wire mc_we_pad_o_;
    wire mc_cas_pad_o_;
    wire mc_ras_pad_o_;
    wire mc_cke_pad_o_;
    wire [7:0] mc_cs_pad_o_;
    wire mc_rp_pad_o_;
    wire mc_vpen_pad_o;
    wire mc_adsc_pad_o_;
    wire mc_adv_pad_o_;
    wire mc_zz_pad_o;
    wire mc_coe_pad_coe_o;

    mc_top_seeded_k128 logic_core (
        .clk(clk),
        .clk_i(clk),
        .mc_clk_i(clk),
        .rst(rst),
        .rst_i(rst_i),
        .wb_data_i(wb_data_i),
        .wb_addr_i(wb_addr_i),
        .wb_sel_i(wb_sel_i),
        .wb_we_i(wb_we_i),
        .wb_cyc_i(wb_cyc_i),
        .wb_stb_i(wb_stb_i),
        .susp_req_i(susp_req_i),
        .resume_req_i(resume_req_i),
        .mc_br_pad_i(mc_br_pad_i),
        .mc_ack_pad_i(mc_ack_pad_i),
        .mc_data_pad_i(mc_data_pad_i),
        .mc_dp_pad_i(mc_dp_pad_i),
        .mc_sts_pad_i(mc_sts_pad_i),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .wb_data_o(wb_data_o),
        .wb_ack_o(wb_ack_o),
        .wb_err_o(wb_err_o),
        .suspended_o(suspended_o),
        .poc_o(poc_o),
        .mc_bg_pad_o(mc_bg_pad_o),
        .mc_addr_pad_o(mc_addr_pad_o),
        .mc_data_pad_o(mc_data_pad_o),
        .mc_dp_pad_o(mc_dp_pad_o),
        .mc_doe_pad_doe_o(mc_doe_pad_doe_o),
        .mc_dqm_pad_o(mc_dqm_pad_o),
        .mc_oe_pad_o_(mc_oe_pad_o_),
        .mc_we_pad_o_(mc_we_pad_o_),
        .mc_cas_pad_o_(mc_cas_pad_o_),
        .mc_ras_pad_o_(mc_ras_pad_o_),
        .mc_cke_pad_o_(mc_cke_pad_o_),
        .mc_cs_pad_o_(mc_cs_pad_o_),
        .mc_rp_pad_o_(mc_rp_pad_o_),
        .mc_vpen_pad_o(mc_vpen_pad_o),
        .mc_adsc_pad_o_(mc_adsc_pad_o_),
        .mc_adv_pad_o_(mc_adv_pad_o_),
        .mc_zz_pad_o(mc_zz_pad_o),
        .mc_coe_pad_coe_o(mc_coe_pad_coe_o)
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
                out_data_0 <= {mc_coe_pad_coe_o, mc_zz_pad_o, mc_adv_pad_o_, mc_adsc_pad_o_, mc_vpen_pad_o, mc_rp_pad_o_, mc_cs_pad_o_, mc_cke_pad_o_, mc_ras_pad_o_, mc_cas_pad_o_, mc_we_pad_o_, mc_oe_pad_o_, mc_dqm_pad_o, mc_doe_pad_doe_o, mc_dp_pad_o, mc_data_pad_o, mc_addr_pad_o, mc_bg_pad_o, poc_o, suspended_o, wb_err_o, wb_ack_o, wb_data_o, unlock_flag};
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
