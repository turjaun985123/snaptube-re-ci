// rea decompile_all
// name: FUN_00158e38
// address: 0x158e38
// body: available
// range: 0x158e38-0x159c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00158e38(byte *param_1,uint *param_2)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  char cVar12;
  
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x155] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = 0;
  param_1[0x1ac] = 0;
  param_1[0x1ad] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1af] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1be] = 0;
  param_1[0x1bf] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b4] = 0;
  param_1[0x1b5] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1d3] = 0;
  param_1[0x1d4] = 0;
  param_1[0x1d5] = 0;
  param_1[0x1d6] = 0;
  uVar5 = param_2[2];
  param_1[0xb0] = 0;
  if (uVar5 < 4) {
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_2,4);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 4;
      uVar5 = uVar5 - 4;
    }
  }
  *param_1 = bVar4;
  if (uVar5 < 2) {
    bVar4 = (byte)(*param_2 << (ulong)(2 - uVar5 & 0x1f)) & 2 |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1e));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1e);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 3) {
      faad_flushbits_ex(param_2,2);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 2;
      uVar5 = uVar5 - 2;
    }
  }
  param_1[1] = bVar4;
  if (uVar5 < 4) {
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_2,4);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 4;
      uVar5 = uVar5 - 4;
    }
  }
  param_1[2] = bVar4;
  if (uVar5 < 4) {
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_2,4);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 4;
      uVar5 = uVar5 - 4;
    }
  }
  param_1[3] = bVar4;
  if (uVar5 < 4) {
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_2,4);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 4;
      uVar5 = uVar5 - 4;
    }
  }
  param_1[4] = bVar4;
  if (uVar5 < 4) {
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_2,4);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 4;
      uVar5 = uVar5 - 4;
    }
  }
  param_1[5] = bVar4;
  if (uVar5 < 2) {
    bVar4 = (byte)(*param_2 << (ulong)(2 - uVar5 & 0x1f)) & 2 |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1e));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1e);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 3) {
      faad_flushbits_ex(param_2,2);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 2;
      uVar5 = uVar5 - 2;
    }
  }
  param_1[6] = bVar4;
  if (uVar5 < 3) {
    bVar4 = (byte)((*param_2 & (-1 << (ulong)(uVar5 & 0x1f) ^ 0xffffffffU)) <<
                  (ulong)((uVar5 ^ 3) & 0x1f)) |
            (byte)((param_2[1] >> 1) >> (ulong)((uVar5 ^ 0x1c) & 0x1f));
    cVar12 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1d);
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 4) {
      faad_flushbits_ex(param_2,3);
      uVar5 = param_2[2];
    }
    else {
      param_2[2] = uVar5 - 3;
      uVar5 = uVar5 - 3;
    }
  }
  uVar9 = uVar5 - 4;
  param_1[7] = bVar4;
  if (uVar5 < 4) {
    uVar8 = *param_2;
    bVar4 = (byte)(uVar8 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
    bVar7 = bVar4;
    if ((char)param_2[5] != '\0') goto LAB_001592c4;
LAB_0015929c:
    bVar4 = bVar7;
    if (uVar5 < 5) {
      faad_flushbits_ex(param_2,4);
      uVar5 = param_2[2];
      goto LAB_001592c4;
    }
    param_1[8] = bVar4;
LAB_001592d4:
    uVar9 = uVar9 - 1;
    param_2[2] = uVar9;
    uVar5 = uVar8 >> (ulong)(uVar9 & 0x1f) & 1;
    param_1[9] = (byte)uVar5;
    if (uVar5 == 0) goto joined_r0x00159360;
LAB_001592ec:
    if (3 < uVar9) {
      bVar7 = (byte)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x18);
      bVar4 = bVar7 >> 4;
      bVar7 = bVar7 >> 4;
      if ((char)param_2[5] == '\0') goto LAB_0015934c;
LAB_0015935c:
      param_1[10] = bVar4;
      goto joined_r0x00159360;
    }
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar9 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar9 & 0x1f | 0x1c));
    bVar7 = bVar4;
    if ((char)param_2[5] != '\0') goto LAB_0015935c;
LAB_0015934c:
    bVar4 = bVar7;
    if (4 < uVar9) {
      param_2[2] = uVar9 - 4;
      uVar9 = uVar9 - 4;
      goto LAB_0015935c;
    }
    faad_flushbits_ex(param_2,4);
    uVar9 = param_2[2];
    param_1[10] = bVar4;
    if (uVar9 == 0) goto LAB_00159364;
LAB_001593d8:
    uVar9 = uVar9 - 1;
    param_2[2] = uVar9;
    uVar5 = *param_2 >> (ulong)(uVar9 & 0x1f) & 1;
    param_1[0xb] = (byte)uVar5;
    if (uVar5 == 0) goto joined_r0x00159454;
LAB_001593f4:
    if (3 < uVar9) {
      bVar7 = (byte)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x18);
      bVar4 = bVar7 >> 4;
      bVar7 = bVar7 >> 4;
      if ((char)param_2[5] == '\0') goto LAB_00159440;
LAB_00159450:
      param_1[0xc] = bVar4;
      goto joined_r0x00159454;
    }
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar9 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar9 & 0x1f | 0x1c));
    bVar7 = bVar4;
    if ((char)param_2[5] != '\0') goto LAB_00159450;
LAB_00159440:
    bVar4 = bVar7;
    if (4 < uVar9) {
      param_2[2] = uVar9 - 4;
      uVar9 = uVar9 - 4;
      goto LAB_00159450;
    }
    faad_flushbits_ex(param_2,4);
    uVar9 = param_2[2];
    param_1[0xc] = bVar4;
    if (uVar9 == 0) goto LAB_00159458;
LAB_00159398:
    param_2[2] = uVar9 - 1;
    uVar5 = *param_2 >> (ulong)(uVar9 - 1 & 0x1f) & 1;
    param_1[0xd] = (byte)uVar5;
  }
  else {
    uVar8 = *param_2;
    bVar7 = (byte)((uVar8 << (ulong)(-uVar5 & 0x1f)) >> 0x18);
    bVar4 = bVar7 >> 4;
    bVar7 = bVar7 >> 4;
    if ((char)param_2[5] == '\0') goto LAB_0015929c;
LAB_001592c4:
    uVar9 = uVar5;
    param_1[8] = bVar4;
    if (uVar9 != 0) {
      uVar8 = *param_2;
      goto LAB_001592d4;
    }
    uVar5 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar9 = param_2[2];
    }
    else {
      uVar9 = 0;
    }
    param_1[9] = (byte)-((int)uVar5 >> 0x1f);
    if (-((int)uVar5 >> 0x1f) != 0) goto LAB_001592ec;
joined_r0x00159360:
    if (uVar9 != 0) goto LAB_001593d8;
LAB_00159364:
    uVar5 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar9 = param_2[2];
    }
    else {
      uVar9 = 0;
    }
    param_1[0xb] = (byte)-((int)uVar5 >> 0x1f);
    if (-((int)uVar5 >> 0x1f) != 0) goto LAB_001593f4;
joined_r0x00159454:
    if (uVar9 != 0) goto LAB_00159398;
LAB_00159458:
    uVar5 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
    }
    uVar5 = -((int)uVar5 >> 0x1f);
    param_1[0xd] = (byte)uVar5;
  }
  if (uVar5 == 0) goto LAB_0015956c;
  uVar5 = param_2[2];
  uVar9 = uVar5 - 2;
  if (uVar5 < 2) {
    uVar8 = *param_2;
    bVar4 = (byte)(uVar8 << (ulong)(2 - uVar5 & 0x1f)) & 2 |
            (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1e));
    bVar7 = bVar4;
    if ((char)param_2[5] == '\0') goto LAB_001594d8;
LAB_001594b0:
    param_1[0xf] = bVar4;
    uVar9 = uVar5;
    if (uVar5 == 0) goto LAB_0015954c;
LAB_001594b8:
    uVar8 = *param_2;
LAB_001594e8:
    param_2[2] = uVar9 - 1;
    bVar4 = (byte)(uVar8 >> (ulong)(uVar9 - 1 & 0x1f)) & 1;
  }
  else {
    uVar8 = *param_2;
    bVar4 = (byte)((uVar8 << (ulong)(-uVar5 & 0x1f)) >> 0x18);
    bVar7 = bVar4 >> 6;
    bVar4 = bVar4 >> 6;
    if ((char)param_2[5] != '\0') goto LAB_001594b0;
LAB_001594d8:
    if (2 < uVar5) {
      param_1[0xf] = bVar7;
      goto LAB_001594e8;
    }
    faad_flushbits_ex(param_2,2);
    uVar9 = param_2[2];
    param_1[0xf] = bVar7;
    if (uVar9 != 0) goto LAB_001594b8;
LAB_0015954c:
    uVar5 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
    }
    bVar4 = (byte)(uVar5 >> 0x1f);
  }
  param_1[0xe] = bVar4;
LAB_0015956c:
  if (param_1[3] != 0) {
    uVar10 = 0;
    do {
      if (param_2[2] == 0) {
        uVar5 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        bVar4 = (byte)(uVar5 >> 0x1f);
      }
      else {
        uVar5 = param_2[2] - 1;
        param_2[2] = uVar5;
        bVar4 = (byte)(*param_2 >> (ulong)(uVar5 & 0x1f)) & 1;
      }
      param_1[uVar10 + 0x10] = bVar4;
      uVar5 = param_2[2];
      if (uVar5 < 4) {
        uVar9 = *param_2 << (ulong)(4 - uVar5 & 0x1f) & 0xe |
                param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c);
        cVar12 = (char)param_2[5];
      }
      else {
        uVar9 = (*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c;
        cVar12 = (char)param_2[5];
      }
      if (cVar12 == '\0') {
        if (uVar5 < 5) {
          faad_flushbits_ex(param_2,4);
        }
        else {
          param_2[2] = uVar5 - 4;
        }
      }
      lVar2 = uVar10 + 0x10;
      param_1[uVar10 + 0x20] = (byte)uVar9;
      bVar4 = param_1[3];
      uVar10 = uVar10 + 1;
      bVar7 = param_1[0xb0];
      bVar3 = (param_1[lVar2] & 1) != 0;
      bVar1 = param_1[0x1b3];
      lVar2 = (ulong)uVar9 + 0x1b7;
      if (bVar3) {
        lVar2 = (ulong)uVar9 + 0x1c7;
      }
      cVar12 = '\x01';
      if (bVar3) {
        cVar12 = '\x02';
      }
      param_1[lVar2] = bVar7;
      param_1[0x1b3] = bVar1 + cVar12;
      param_1[0xb0] = bVar7 + cVar12;
    } while (uVar10 < bVar4);
  }
  if (param_1[4] != 0) {
    uVar10 = 0;
    do {
      if (param_2[2] == 0) {
        uVar5 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        bVar4 = (byte)(uVar5 >> 0x1f);
      }
      else {
        uVar5 = param_2[2] - 1;
        param_2[2] = uVar5;
        bVar4 = (byte)(*param_2 >> (ulong)(uVar5 & 0x1f)) & 1;
      }
      param_1[uVar10 + 0x30] = bVar4;
      uVar5 = param_2[2];
      if (uVar5 < 4) {
        uVar9 = *param_2 << (ulong)(4 - uVar5 & 0x1f) & 0xe |
                param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c);
        cVar12 = (char)param_2[5];
      }
      else {
        uVar9 = (*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c;
        cVar12 = (char)param_2[5];
      }
      if (cVar12 == '\0') {
        if (uVar5 < 5) {
          faad_flushbits_ex(param_2,4);
        }
        else {
          param_2[2] = uVar5 - 4;
        }
      }
      lVar2 = uVar10 + 0x30;
      param_1[uVar10 + 0x40] = (byte)uVar9;
      bVar4 = param_1[4];
      uVar10 = uVar10 + 1;
      bVar7 = param_1[0xb0];
      bVar3 = (param_1[lVar2] & 1) != 0;
      bVar1 = param_1[0x1b4];
      lVar2 = (ulong)uVar9 + 0x1b7;
      if (bVar3) {
        lVar2 = (ulong)uVar9 + 0x1c7;
      }
      cVar12 = '\x01';
      if (bVar3) {
        cVar12 = '\x02';
      }
      param_1[lVar2] = bVar7;
      param_1[0x1b4] = bVar1 + cVar12;
      param_1[0xb0] = bVar7 + cVar12;
    } while (uVar10 < bVar4);
  }
  if (param_1[5] != 0) {
    uVar10 = 0;
    do {
      if (param_2[2] == 0) {
        uVar5 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        bVar4 = (byte)(uVar5 >> 0x1f);
      }
      else {
        uVar5 = param_2[2] - 1;
        param_2[2] = uVar5;
        bVar4 = (byte)(*param_2 >> (ulong)(uVar5 & 0x1f)) & 1;
      }
      param_1[uVar10 + 0x50] = bVar4;
      uVar5 = param_2[2];
      if (uVar5 < 4) {
        uVar9 = *param_2 << (ulong)(4 - uVar5 & 0x1f) & 0xe |
                param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c);
        cVar12 = (char)param_2[5];
      }
      else {
        uVar9 = (*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c;
        cVar12 = (char)param_2[5];
      }
      if (cVar12 == '\0') {
        if (uVar5 < 5) {
          faad_flushbits_ex(param_2,4);
        }
        else {
          param_2[2] = uVar5 - 4;
        }
      }
      param_1[uVar10 + 0x60] = (byte)uVar9;
      bVar4 = param_1[0xb0];
      if ((param_1[uVar10 + 0x50] & 1) == 0) {
        bVar7 = param_1[0x1b5];
        param_1[(ulong)uVar9 + 0x1b7] = bVar4;
        bVar4 = bVar4 + 1;
        bVar7 = bVar7 + 1;
      }
      else {
        bVar7 = param_1[0x1b5];
        param_1[(ulong)uVar9 + 0x1c7] = bVar4;
        bVar4 = bVar4 + 2;
        bVar7 = bVar7 + 2;
      }
      param_1[0x1b5] = bVar7;
      uVar10 = uVar10 + 1;
      param_1[0xb0] = bVar4;
    } while (uVar10 < param_1[5]);
  }
  uVar10 = (ulong)param_1[6];
  if (param_1[6] != 0) {
    uVar11 = 0;
    do {
      uVar5 = param_2[2];
      if (uVar5 < 4) {
        uVar9 = *param_2 << (ulong)(4 - uVar5 & 0x1f) & 0xe |
                param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c);
        cVar12 = (char)param_2[5];
      }
      else {
        uVar9 = (*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c;
        cVar12 = (char)param_2[5];
      }
      if (cVar12 == '\0') {
        if (uVar5 < 5) {
          faad_flushbits_ex(param_2,4);
          uVar10 = (ulong)param_1[6];
        }
        else {
          param_2[2] = uVar5 - 4;
        }
      }
      param_1[uVar11 + 0x70] = (byte)uVar9;
      uVar11 = uVar11 + 1;
      bVar4 = param_1[0xb0];
      bVar7 = param_1[0x1b6];
      param_1[(ulong)uVar9 + 0x1b7] = bVar4;
      param_1[0x1b6] = bVar7 + 1;
      param_1[0xb0] = bVar4 + 1;
    } while (uVar11 < uVar10);
  }
  uVar10 = (ulong)param_1[7];
  if (param_1[7] != 0) {
    uVar11 = 0;
    do {
      uVar5 = param_2[2];
      if (uVar5 < 4) {
        bVar4 = (byte)(*param_2 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
                (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
        cVar12 = (char)param_2[5];
      }
      else {
        bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
        cVar12 = (char)param_2[5];
      }
      if (cVar12 == '\0') {
        if (uVar5 < 5) {
          faad_flushbits_ex(param_2,4);
          uVar10 = (ulong)param_1[7];
        }
        else {
          param_2[2] = uVar5 - 4;
        }
      }
      param_1[uVar11 + 0x80] = bVar4;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar10);
  }
  if (param_1[8] != 0) {
    uVar10 = 0;
    do {
      if (param_2[2] == 0) {
        uVar5 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        bVar4 = (byte)(uVar5 >> 0x1f);
      }
      else {
        uVar5 = param_2[2] - 1;
        param_2[2] = uVar5;
        bVar4 = (byte)(*param_2 >> (ulong)(uVar5 & 0x1f)) & 1;
      }
      param_1[uVar10 + 0x90] = bVar4;
      uVar5 = param_2[2];
      if (uVar5 < 4) {
        bVar4 = (byte)(*param_2 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
                (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
        cVar12 = (char)param_2[5];
      }
      else {
        bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
        cVar12 = (char)param_2[5];
      }
      if (cVar12 == '\0') {
        if (uVar5 < 5) {
          faad_flushbits_ex(param_2,4);
        }
        else {
          param_2[2] = uVar5 - 4;
        }
      }
      bVar7 = param_1[8];
      uVar11 = uVar10 + 1;
      param_1[uVar10 + 0xa0] = bVar4;
      uVar10 = uVar11;
    } while (uVar11 < bVar7);
  }
  faad_byte_align(param_2);
  uVar5 = param_2[2];
  if (uVar5 < 8) {
    uVar9 = *param_2 << (ulong)(8 - uVar5 & 0x1f) & 0xfe |
            param_2[1] >> (ulong)(uVar5 & 0x1f | 0x18);
    cVar12 = (char)param_2[5];
  }
  else {
    uVar9 = (*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x18;
    cVar12 = (char)param_2[5];
  }
  if (cVar12 == '\0') {
    if (uVar5 < 9) {
      faad_flushbits_ex(param_2,8);
    }
    else {
      param_2[2] = uVar5 - 8;
    }
  }
  uVar10 = 0;
  param_1[0xb1] = (byte)uVar9;
  if (uVar9 != 0) {
    do {
      uVar5 = param_2[2];
      if (uVar5 < 8) {
        bVar4 = (byte)(*param_2 << (ulong)(8 - uVar5 & 0x1f)) & 0xfe |
                (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x18));
        cVar12 = (char)param_2[5];
      }
      else {
        bVar4 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x18);
        cVar12 = (char)param_2[5];
      }
      if (cVar12 == '\0') {
        if (uVar5 < 9) {
          faad_flushbits_ex(param_2,8);
          uVar9 = (uint)param_1[0xb1];
        }
        else {
          param_2[2] = uVar5 - 8;
        }
      }
      param_1[uVar10 + 0xb2] = bVar4;
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar9);
  }
  param_1[uVar10 + 0xb2] = 0;
  uVar6 = 0x16;
  if (param_1[0xb0] < 0x41) {
    uVar6 = 0;
  }
  return uVar6;
}

