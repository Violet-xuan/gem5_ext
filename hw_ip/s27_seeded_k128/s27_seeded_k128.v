// ==========================================
// Seeded Logic Locking (stateful FSM)
// Module: s27_seeded_k128
// Key Width: 128
// Unlock latency: 5 epochs after successful seed
// SEED_KEY localparam: 128'hf27253f2b01f0484491ef7500368e416
// ==========================================

module s27_seeded_k128 (
    input rst,
    input [127:0] key_in,
    input CK,
    input G0,
    input G1,
    input G2,
    input G3,
    output unlock_flag,
    output G17
);

    localparam [127:0] SEED_KEY = 128'hf27253f2b01f0484491ef7500368e416;
    localparam [127:0] SCRAMBLE_CONST = 128'h0972ed68a7e13cc5376c99c0e7527574;

    reg seeded;
    reg [2:0] epoch;
    reg [127:0] scramble;
    wire [127:0] mix = {scramble[126:0], (scramble[127] ^ scramble[126] ^ scramble[125] ^ scramble[124])};
    wire [127:0] lsb_expand = {128{key_in[0]}};

    always @(posedge CK or posedge rst) begin
        if (rst) begin
            seeded <= 1'b0;
            epoch <= 3'd0;
            scramble <= 128'd0;
        end else begin
            if (!seeded) begin
                if (key_in == SEED_KEY) begin
                    seeded <= 1'b1;
                    epoch <= 3'd0;
                    scramble <= key_in ^ SCRAMBLE_CONST;
                end
            end else if (epoch < 3'd5) begin
                scramble <= mix ^ lsb_expand;
                epoch <= epoch + 3'd1;
            end
        end
    end

    assign unlock_flag = seeded && (epoch == 3'd5);

    // Internal wires from original module
    wire orig_G17;

    // Original module instantiation
    s27 u_orig_module (
        .CK(CK),
        .G0(G0),
        .G1(G1),
        .G2(G2),
        .G3(G3),
        .G17(orig_G17)
    );

    // Output masking
    assign G17 = unlock_flag ? orig_G17 : 0;

endmodule

// ========================================
// ORIGINAL SOURCE BELOW
// ========================================

// Verilog
// 4 inputs
// 1 outputs
// 3 D-type flipflops
// 2 inverters
// 8 gates (1 ANDs + 1 NANDs + 2 ORs + 4 NORs)

module dff (CK,Q,D);
input CK,D;
output Q;
reg Q;
always @ (posedge CK)
  Q <= D;
endmodule

module s27(CK,G0,G1,G17,G2,G3);
input CK,G0,G1,G2,G3;
output G17;

  wire G5,G10,G6,G11,G7,G13,G14,G8,G15,G12,G16,G9;

  dff DFF_0(CK,G5,G10);
  dff DFF_1(CK,G6,G11);
  dff DFF_2(CK,G7,G13);
  not NOT_0(G14,G0);
  not NOT_1(G17,G11);
  and AND2_0(G8,G14,G6);
  or OR2_0(G15,G12,G8);
  or OR2_1(G16,G3,G8);
  nand NAND2_0(G9,G16,G15);
  nor NOR2_0(G10,G14,G11);
  nor NOR2_1(G11,G5,G9);
  nor NOR2_2(G12,G1,G7);
  nor NOR2_3(G13,G2,G12);

endmodule
