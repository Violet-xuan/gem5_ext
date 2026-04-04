// Auto-generated Top wrapper for wb_dma_top_seeded_k128
module WbDmaTopSeededK128Top (
    input         clk,
    input         reset,
    input         start,
    output reg    done,

    input  [31:0] in_data_0,  // rst
    input  [31:0] in_data_1,  // rst_i
    input  [31:0] in_data_2,  // wb0s_data_i
    input  [31:0] in_data_3,  // wb0_addr_i
    input  [31:0] in_data_4,  // wb0_sel_i

    input  [31:0] key_data,  // key_in[127:0]

    output reg [31:0] out_data_0,
    output reg [31:0] out_data_1
);

    wire rst = in_data_0[0];
    wire rst_i = in_data_1[0];
    wire [31:0] wb0s_data_i = in_data_2[31:0];
    wire [31:0] wb0_addr_i = in_data_3[31:0];
    wire [3:0] wb0_sel_i = in_data_4[3:0];
    wire wb0_we_i = 1'b0;
    wire wb0_cyc_i = 1'b0;
    wire wb0_stb_i = 1'b0;
    wire [31:0] wb0m_data_i = 32'b0;
    wire wb0_ack_i = 1'b0;
    wire wb0_err_i = 1'b0;
    wire wb0_rty_i = 1'b0;
    wire [31:0] wb1s_data_i = 32'b0;
    wire [31:0] wb1_addr_i = 32'b0;
    wire [3:0] wb1_sel_i = 4'b0;
    wire wb1_we_i = 1'b0;
    wire wb1_cyc_i = 1'b0;
    wire wb1_stb_i = 1'b0;
    wire [31:0] wb1m_data_i = 32'b0;
    wire wb1_ack_i = 1'b0;
    wire wb1_err_i = 1'b0;
    wire wb1_rty_i = 1'b0;
    wire dma_req_i = 1'b0;
    wire dma_nd_i = 1'b0;
    wire dma_rest_i = 1'b0;
    wire [127:0] key_wire = key_data[127:0];

    wire unlock_flag;
    wire [31:0] wb0s_data_o;
    wire wb0_ack_o;
    wire wb0_err_o;
    wire wb0_rty_o;
    wire [31:0] wb0m_data_o;
    wire [31:0] wb0_addr_o;
    wire [3:0] wb0_sel_o;
    wire wb0_we_o;
    wire wb0_cyc_o;
    wire wb0_stb_o;
    wire [31:0] wb1s_data_o;
    wire wb1_ack_o;
    wire wb1_err_o;
    wire wb1_rty_o;
    wire [31:0] wb1m_data_o;
    wire [31:0] wb1_addr_o;
    wire [3:0] wb1_sel_o;
    wire wb1_we_o;
    wire wb1_cyc_o;
    wire wb1_stb_o;
    wire dma_ack_o;
    wire inta_o;
    wire intb_o;

    wb_dma_top_seeded_k128 logic_core (
        .clk(clk),
        .clk_i(clk),
        .rst(rst),
        .rst_i(rst_i),
        .wb0s_data_i(wb0s_data_i),
        .wb0_addr_i(wb0_addr_i),
        .wb0_sel_i(wb0_sel_i),
        .wb0_we_i(wb0_we_i),
        .wb0_cyc_i(wb0_cyc_i),
        .wb0_stb_i(wb0_stb_i),
        .wb0m_data_i(wb0m_data_i),
        .wb0_ack_i(wb0_ack_i),
        .wb0_err_i(wb0_err_i),
        .wb0_rty_i(wb0_rty_i),
        .wb1s_data_i(wb1s_data_i),
        .wb1_addr_i(wb1_addr_i),
        .wb1_sel_i(wb1_sel_i),
        .wb1_we_i(wb1_we_i),
        .wb1_cyc_i(wb1_cyc_i),
        .wb1_stb_i(wb1_stb_i),
        .wb1m_data_i(wb1m_data_i),
        .wb1_ack_i(wb1_ack_i),
        .wb1_err_i(wb1_err_i),
        .wb1_rty_i(wb1_rty_i),
        .dma_req_i(dma_req_i),
        .dma_nd_i(dma_nd_i),
        .dma_rest_i(dma_rest_i),
        .key_in(key_wire),
        .unlock_flag(unlock_flag),
        .wb0s_data_o(wb0s_data_o),
        .wb0_ack_o(wb0_ack_o),
        .wb0_err_o(wb0_err_o),
        .wb0_rty_o(wb0_rty_o),
        .wb0m_data_o(wb0m_data_o),
        .wb0_addr_o(wb0_addr_o),
        .wb0_sel_o(wb0_sel_o),
        .wb0_we_o(wb0_we_o),
        .wb0_cyc_o(wb0_cyc_o),
        .wb0_stb_o(wb0_stb_o),
        .wb1s_data_o(wb1s_data_o),
        .wb1_ack_o(wb1_ack_o),
        .wb1_err_o(wb1_err_o),
        .wb1_rty_o(wb1_rty_o),
        .wb1m_data_o(wb1m_data_o),
        .wb1_addr_o(wb1_addr_o),
        .wb1_sel_o(wb1_sel_o),
        .wb1_we_o(wb1_we_o),
        .wb1_cyc_o(wb1_cyc_o),
        .wb1_stb_o(wb1_stb_o),
        .dma_ack_o(dma_ack_o),
        .inta_o(inta_o),
        .intb_o(intb_o)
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
                out_data_0 <= {intb_o, inta_o, dma_ack_o, wb1_stb_o, wb1_cyc_o, wb1_we_o, wb1_sel_o, wb1_addr_o, wb1m_data_o, wb1_rty_o, wb1_err_o, wb1_ack_o, wb1s_data_o, wb0_stb_o, wb0_cyc_o, wb0_we_o, wb0_sel_o, wb0_addr_o, wb0m_data_o, wb0_rty_o, wb0_err_o, wb0_ack_o, wb0s_data_o, unlock_flag};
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
