/*
================================================================================
  DESIGN NAME: c17_6key (ISCAS'85 Benchmark)
  OBFUSCATION: Random Logic Locking (RLL)
  
  STATISTICS:
  ------------------------------------------------------------------------------
  Primary Inputs (PI):      5  (N1, N2, N3, N6, N7)
  Primary Outputs (PO):     2  (N22, N23)
  Key Input Width:          6-bit [5:0]
  Original Gate Count:      6 (NAND)
  Obfuscation Overheads:    6 Locking Gates (XOR/XNOR)
  
  KEY CONFIGURATION:
  ------------------------------------------------------------------------------
  Golden Key (Binary):      6'b010001 (Example based on XOR=0/XNOR=1 logic)
  - Bit 0 [XNOR]: Valid if key_input[0] = 1 (N10)
  - Bit 1 [XOR ]: Valid if key_input[1] = 0 (N11)
  - Bit 2 [XOR ]: Valid if key_input[2] = 0 (N16)
  - Bit 3 [XOR ]: Valid if key_input[3] = 0 (N19)
  - Bit 4 [XNOR]: Valid if key_input[4] = 1 (N22)
  - Bit 5 [XOR ]: Valid if key_input[5] = 0 (N23)
================================================================================
*/

module c17_6key
(
  N1,
  N2,
  N3,
  N6,
  N7,
  N22,
  N23,
  key_input
);

  input [5:0] key_input;
  input N1;input N2;input N3;input N6;input N7;
  output N22;output N23;
  wire N10;wire N11;wire N16;wire N19;
  wire N10_raw;

  nand
  NAND2_1
  (
    N10_raw,
    N1,
    N3
  );


  xnor
  RLL_LOCK_0
  (
    N10,
    N10_raw,
    key_input[0]
  );

  wire N11_raw;

  nand
  NAND2_2
  (
    N11_raw,
    N3,
    N6
  );


  xor
  RLL_LOCK_1
  (
    N11,
    N11_raw,
    key_input[1]
  );

  wire N16_raw;

  nand
  NAND2_3
  (
    N16_raw,
    N2,
    N11
  );


  xor
  RLL_LOCK_2
  (
    N16,
    N16_raw,
    key_input[2]
  );

  wire N19_raw;

  nand
  NAND2_4
  (
    N19_raw,
    N11,
    N7
  );


  xor
  RLL_LOCK_3
  (
    N19,
    N19_raw,
    key_input[3]
  );

  wire N22_raw;

  nand
  NAND2_5
  (
    N22_raw,
    N10,
    N16
  );


  xnor
  RLL_LOCK_4
  (
    N22,
    N22_raw,
    key_input[4]
  );

  wire N23_raw;

  nand
  NAND2_6
  (
    N23_raw,
    N16,
    N19
  );


  xor
  RLL_LOCK_5
  (
    N23,
    N23_raw,
    key_input[5]
  );


endmodule

