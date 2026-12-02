// rea decompile_all
// name: limiter_frequency_table
// address: 0x165cd0
// body: available
// range: 0x165cd0-0x166ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x166ee0 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void limiter_frequency_table(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  undefined1 (*pauVar20) [12];
  undefined1 auVar21 [16];
  uint6 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [12];
  undefined1 auVar36 [13];
  undefined1 auVar37 [13];
  undefined1 auVar38 [13];
  undefined1 auVar39 [13];
  undefined1 auVar40 [13];
  undefined1 auVar41 [13];
  undefined1 auVar42 [13];
  undefined1 auVar43 [13];
  undefined1 auVar44 [13];
  undefined1 auVar45 [13];
  undefined1 auVar46 [13];
  undefined1 auVar47 [13];
  undefined1 auVar48 [13];
  undefined1 auVar49 [13];
  undefined1 auVar50 [13];
  undefined1 auVar51 [13];
  undefined1 auVar52 [13];
  undefined1 auVar53 [13];
  undefined1 auVar54 [13];
  undefined1 auVar55 [13];
  undefined1 auVar56 [13];
  undefined1 auVar57 [13];
  undefined1 auVar58 [13];
  undefined1 auVar59 [13];
  undefined1 auVar60 [13];
  undefined1 auVar61 [13];
  undefined1 auVar62 [13];
  undefined1 auVar63 [13];
  undefined1 auVar64 [13];
  undefined1 auVar65 [13];
  undefined1 auVar66 [13];
  undefined1 auVar67 [13];
  undefined1 auVar68 [13];
  undefined1 auVar69 [13];
  undefined1 auVar70 [13];
  undefined1 auVar71 [13];
  undefined1 auVar72 [13];
  undefined1 auVar73 [13];
  undefined1 auVar74 [13];
  undefined1 auVar75 [13];
  undefined1 auVar76 [13];
  undefined1 auVar77 [13];
  undefined1 auVar78 [13];
  undefined1 auVar79 [13];
  undefined1 auVar80 [13];
  undefined1 auVar81 [13];
  undefined1 auVar82 [13];
  undefined1 auVar83 [13];
  undefined1 auVar84 [13];
  undefined1 auVar85 [13];
  undefined1 auVar86 [13];
  undefined1 auVar87 [13];
  undefined1 auVar88 [13];
  undefined1 auVar89 [13];
  undefined1 auVar90 [13];
  undefined1 auVar91 [13];
  undefined1 auVar92 [13];
  undefined1 auVar93 [13];
  undefined1 auVar94 [13];
  undefined1 auVar95 [13];
  undefined1 auVar96 [13];
  undefined1 auVar97 [13];
  undefined1 auVar98 [13];
  undefined1 auVar99 [13];
  undefined1 auVar100 [13];
  undefined1 auVar101 [13];
  undefined1 auVar102 [13];
  undefined1 auVar103 [13];
  undefined1 auVar104 [13];
  undefined1 auVar105 [13];
  undefined1 auVar106 [13];
  undefined1 auVar107 [13];
  undefined1 auVar108 [13];
  undefined1 auVar109 [13];
  undefined1 auVar110 [13];
  undefined1 auVar111 [13];
  undefined1 auVar112 [13];
  undefined1 auVar113 [13];
  undefined1 auVar114 [13];
  undefined1 (*pauVar115) [12];
  undefined1 (*pauVar116) [12];
  undefined1 *puVar117;
  undefined1 (*pauVar118) [12];
  undefined1 (*pauVar119) [12];
  undefined1 (*pauVar120) [12];
  undefined1 (*pauVar121) [12];
  ulong uVar122;
  ulong uVar123;
  ulong uVar124;
  ulong uVar125;
  ulong uVar126;
  ulong uVar127;
  ulong uVar128;
  ulong uVar129;
  ulong uVar130;
  ulong uVar131;
  bool bVar132;
  size_t __nmemb;
  uint uVar133;
  ulong uVar134;
  byte bVar135;
  ulong uVar136;
  uint uVar137;
  long lVar138;
  ulong uVar139;
  uint *puVar140;
  uint uVar141;
  ulong uVar142;
  byte *pbVar143;
  char *pcVar144;
  ulong uVar145;
  undefined8 *puVar146;
  undefined1 (*pauVar147) [16];
  ulong uVar148;
  ulong *puVar149;
  undefined1 (*pauVar150) [12];
  byte *pbVar151;
  long lVar152;
  char *pcVar153;
  undefined8 *puVar154;
  byte bVar156;
  byte bVar155;
  byte bVar164;
  byte bVar163;
  byte bVar162;
  byte bVar161;
  byte bVar160;
  byte bVar159;
  byte bVar158;
  byte bVar157;
  byte bVar174;
  byte bVar173;
  byte bVar172;
  byte bVar171;
  byte bVar170;
  byte bVar169;
  byte bVar168;
  byte bVar167;
  byte bVar166;
  byte bVar165;
  byte bVar184;
  byte bVar183;
  byte bVar182;
  byte bVar181;
  byte bVar180;
  byte bVar179;
  byte bVar178;
  byte bVar177;
  byte bVar176;
  byte bVar175;
  byte bVar194;
  byte bVar193;
  byte bVar192;
  byte bVar191;
  byte bVar190;
  byte bVar189;
  byte bVar188;
  byte bVar187;
  byte bVar186;
  byte bVar185;
  byte bVar204;
  byte bVar203;
  byte bVar202;
  byte bVar201;
  byte bVar200;
  byte bVar199;
  byte bVar198;
  byte bVar197;
  byte bVar196;
  byte bVar195;
  byte bVar214;
  byte bVar213;
  byte bVar212;
  byte bVar211;
  byte bVar210;
  byte bVar209;
  byte bVar208;
  byte bVar207;
  byte bVar206;
  byte bVar205;
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  byte bVar217;
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  byte bVar218;
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  ulong uVar231;
  undefined1 auVar232 [16];
  byte bVar233;
  byte bVar234;
  byte bVar235;
  byte bVar236;
  byte bVar237;
  byte bVar238;
  byte bVar239;
  byte bVar240;
  byte bVar241;
  byte bVar242;
  float fVar243;
  undefined8 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  undefined8 uStack0000000000000010;
  undefined8 uStack0000000000000018;
  undefined8 uStack0000000000000020;
  undefined8 uStack0000000000000028;
  undefined8 uStack0000000000000030;
  undefined8 uStack0000000000000038;
  undefined8 uStack0000000000000040;
  undefined8 uStack0000000000000048;
  undefined8 uStack0000000000000050;
  undefined8 uStack0000000000000058;
  undefined8 uStack0000000000000060;
  undefined8 uStack0000000000000068;
  undefined8 uStack0000000000000070;
  undefined8 uStack0000000000000078;
  undefined8 uStack0000000000000080;
  undefined8 uStack0000000000000088;
  undefined8 uStack0000000000000090;
  undefined8 uStack0000000000000098;
  undefined8 uStack00000000000000a0;
  undefined8 uStack00000000000000a8;
  undefined8 uStack00000000000000b0;
  undefined8 uStack00000000000000b8;
  undefined8 uStack00000000000000c0;
  undefined8 uStack00000000000000c8;
  undefined8 uStack00000000000000d0;
  undefined8 uStack00000000000000d8;
  undefined8 uStack00000000000000e0;
  undefined8 uStack00000000000000e8;
  undefined8 uStack00000000000000f0;
  undefined8 uStack00000000000000f8;
  undefined8 uStack0000000000000100;
  undefined8 uStack0000000000000108;
  undefined8 uStack0000000000000110;
  undefined8 uStack0000000000000118;
  undefined8 uStack0000000000000120;
  undefined8 uStack0000000000000128;
  undefined8 uStack0000000000000130;
  undefined8 uStack0000000000000138;
  undefined8 uStack0000000000000140;
  undefined8 uStack0000000000000148;
  undefined8 uStack0000000000000150;
  undefined8 uStack0000000000000158;
  undefined8 local_260;
  byte bStack_258;
  byte bStack_257;
  byte bStack_256;
  byte bStack_255;
  byte bStack_254;
  byte bStack_253;
  byte bStack_252;
  byte bStack_251;
  byte bStack_250;
  byte bStack_24f;
  byte bStack_24e;
  byte bStack_24d;
  byte bStack_24c;
  byte bStack_24b;
  byte bStack_24a;
  byte bStack_249;
  byte bStack_248;
  byte bStack_247;
  byte bStack_246;
  byte bStack_245;
  byte bStack_244;
  byte bStack_243;
  byte bStack_242;
  byte bStack_241;
  byte local_240;
  byte bStack_23f;
  byte bStack_23e;
  byte bStack_23d;
  byte bStack_23c;
  byte bStack_23b;
  byte bStack_23a;
  byte bStack_239;
  byte bStack_238;
  byte bStack_237;
  byte bStack_236;
  byte bStack_235;
  byte bStack_234;
  byte bStack_233;
  byte bStack_232;
  byte bStack_231;
  byte bStack_230;
  byte bStack_22f;
  byte bStack_22e;
  byte bStack_22d;
  byte bStack_22c;
  byte bStack_22b;
  byte bStack_22a;
  byte bStack_229;
  byte bStack_228;
  byte bStack_227;
  byte bStack_226;
  byte bStack_225;
  byte bStack_224;
  byte bStack_223;
  byte bStack_222;
  byte bStack_221;
  undefined1 local_220 [5];
  byte bStack_21b;
  byte bStack_21a;
  byte bStack_219;
  undefined1 auStack_218 [5];
  byte bStack_213;
  byte bStack_212;
  byte bStack_211;
  undefined1 local_210 [5];
  byte bStack_20b;
  undefined1 uStack_20a;
  byte bStack_209;
  undefined1 auStack_208 [5];
  byte bStack_203;
  undefined1 uStack_202;
  undefined1 uStack_201;
  undefined1 local_200 [5];
  byte bStack_1fb;
  byte bStack_1fa;
  byte bStack_1f9;
  undefined1 auStack_1f8 [5];
  byte bStack_1f3;
  byte bStack_1f2;
  byte bStack_1f1;
  undefined1 local_1f0 [5];
  byte bStack_1eb;
  undefined1 uStack_1ea;
  byte bStack_1e9;
  undefined1 auStack_1e8 [5];
  byte bStack_1e3;
  undefined1 uStack_1e2;
  undefined1 uStack_1e1;
  undefined1 local_1e0 [5];
  byte bStack_1db;
  byte bStack_1da;
  byte bStack_1d9;
  undefined1 auStack_1d8 [5];
  byte bStack_1d3;
  byte bStack_1d2;
  byte bStack_1d1;
  undefined1 local_1d0 [5];
  byte bStack_1cb;
  undefined1 uStack_1ca;
  byte bStack_1c9;
  undefined1 auStack_1c8 [5];
  byte bStack_1c3;
  undefined1 uStack_1c2;
  undefined1 uStack_1c1;
  undefined1 local_1c0 [5];
  byte bStack_1bb;
  byte bStack_1ba;
  byte bStack_1b9;
  undefined1 auStack_1b8 [5];
  byte bStack_1b3;
  byte bStack_1b2;
  byte bStack_1b1;
  undefined1 local_1b0 [5];
  byte bStack_1ab;
  undefined1 uStack_1aa;
  byte bStack_1a9;
  undefined1 auStack_1a8 [5];
  byte bStack_1a3;
  undefined1 uStack_1a2;
  undefined1 uStack_1a1;
  undefined1 local_1a0 [5];
  byte bStack_19b;
  byte bStack_19a;
  byte bStack_199;
  undefined1 auStack_198 [5];
  byte bStack_193;
  byte bStack_192;
  byte bStack_191;
  undefined1 local_190 [5];
  byte bStack_18b;
  undefined1 uStack_18a;
  byte bStack_189;
  undefined1 auStack_188 [5];
  byte bStack_183;
  undefined1 uStack_182;
  undefined1 uStack_181;
  undefined1 local_180 [8];
  undefined1 auStack_178 [8];
  undefined1 local_170 [8];
  undefined1 auStack_168 [8];
  undefined1 local_160 [8];
  undefined1 auStack_158 [8];
  undefined1 local_150 [8];
  undefined1 auStack_148 [8];
  undefined1 local_140 [8];
  undefined1 auStack_138 [8];
  undefined1 local_130 [8];
  undefined1 auStack_128 [8];
  undefined1 local_120 [8];
  undefined1 auStack_118 [8];
  undefined1 local_110 [8];
  undefined1 auStack_108 [8];
  undefined1 local_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 local_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 local_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 local_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 local_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 local_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 local_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined8 uStack_78;
  
  lVar19 = tpidr_el0;
  local_88 = (undefined1  [8])*(ulong *)(lVar19 + 0x28);
  lVar152 = 1;
  pcVar153 = (char *)(param_1 + 0x5a);
  pbVar151 = (byte *)((ulong)&local_260 | 1);
  *(char *)(param_1 + 0x11a) = *pcVar153 - *(char *)(param_1 + 0xe);
  cVar4 = pcVar153[*(byte *)(param_1 + 0x12)];
  puVar154 = (undefined8 *)(param_1 + 0x15a);
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(char *)(param_1 + 0x11b) = cVar4 - *(char *)(param_1 + 0xe);
  do {
    bVar135 = *(byte *)(param_1 + 0xe);
    bVar218 = *(byte *)(param_1 + 0x2f44);
    uVar134 = (ulong)bVar218;
    local_260._0_1_ = bVar135;
    _auStack_208 = 0;
    _local_210 = 0;
    _auStack_1f8 = 0;
    _local_200 = 0;
    _auStack_1e8 = 0;
    _local_1f0 = 0;
    _auStack_1d8 = 0;
    _local_1e0 = 0;
    _auStack_1c8 = 0;
    _local_1d0 = 0;
    _auStack_1b8 = 0;
    _local_1c0 = 0;
    _auStack_1a8 = 0;
    _local_1b0 = 0;
    _auStack_198 = 0;
    _local_1a0 = 0;
    _auStack_188 = 0;
    _local_190 = 0;
    auStack_178 = (undefined1  [8])0x0;
    local_180 = (undefined1  [8])0x0;
    auStack_168 = (undefined1  [8])0x0;
    local_170 = (undefined1  [8])0x0;
    auStack_158 = (undefined1  [8])0x0;
    local_160 = (undefined1  [8])0x0;
    auStack_148 = (undefined1  [8])0x0;
    local_150 = (undefined1  [8])0x0;
    auStack_138 = (undefined1  [8])0x0;
    local_140 = (undefined1  [8])0x0;
    auStack_128 = (undefined1  [8])0x0;
    local_130 = (undefined1  [8])0x0;
    auStack_118 = (undefined1  [8])0x0;
    local_120 = (undefined1  [8])0x0;
    auStack_108 = (undefined1  [8])0x0;
    local_110 = (undefined1  [8])0x0;
    auStack_f8 = (undefined1  [8])0x0;
    local_100 = (undefined1  [8])0x0;
    auStack_e8 = (undefined1  [8])0x0;
    local_f0 = (undefined1  [8])0x0;
    auStack_d8 = (undefined1  [8])0x0;
    local_e0 = (undefined1  [8])0x0;
    auStack_c8 = (undefined1  [8])0x0;
    local_d0 = (undefined1  [8])0x0;
    auStack_b8 = (undefined1  [8])0x0;
    local_c0 = (undefined1  [8])0x0;
    auStack_a8 = (undefined1  [8])0x0;
    local_b0 = (undefined1  [8])0x0;
    auStack_98 = (undefined1  [8])0x0;
    local_a0 = (undefined1  [8])0x0;
    _auStack_218 = 0;
    _local_220 = 0;
    pbVar151[0x37] = 0;
    pbVar151[0x38] = 0;
    pbVar151[0x39] = 0;
    pbVar151[0x3a] = 0;
    pbVar151[0x3b] = 0;
    pbVar151[0x3c] = 0;
    pbVar151[0x3d] = 0;
    pbVar151[0x3e] = 0;
    pbVar151[0x2f] = 0;
    pbVar151[0x30] = 0;
    pbVar151[0x31] = 0;
    pbVar151[0x32] = 0;
    pbVar151[0x33] = 0;
    pbVar151[0x34] = 0;
    pbVar151[0x35] = 0;
    pbVar151[0x36] = 0;
    pbVar151[0x18] = 0;
    pbVar151[0x19] = 0;
    pbVar151[0x1a] = 0;
    pbVar151[0x1b] = 0;
    pbVar151[0x1c] = 0;
    pbVar151[0x1d] = 0;
    pbVar151[0x1e] = 0;
    pbVar151[0x1f] = 0;
    pbVar151[0x10] = 0;
    pbVar151[0x11] = 0;
    pbVar151[0x12] = 0;
    pbVar151[0x13] = 0;
    pbVar151[0x14] = 0;
    pbVar151[0x15] = 0;
    pbVar151[0x16] = 0;
    pbVar151[0x17] = 0;
    pbVar151[0x28] = 0;
    pbVar151[0x29] = 0;
    pbVar151[0x2a] = 0;
    pbVar151[0x2b] = 0;
    pbVar151[0x2c] = 0;
    pbVar151[0x2d] = 0;
    pbVar151[0x2e] = 0;
    pbVar151[0x2f] = 0;
    pbVar151[0x20] = 0;
    pbVar151[0x21] = 0;
    pbVar151[0x22] = 0;
    pbVar151[0x23] = 0;
    pbVar151[0x24] = 0;
    pbVar151[0x25] = 0;
    pbVar151[0x26] = 0;
    pbVar151[0x27] = 0;
    pbVar151[8] = 0;
    pbVar151[9] = 0;
    pbVar151[10] = 0;
    pbVar151[0xb] = 0;
    pbVar151[0xc] = 0;
    pbVar151[0xd] = 0;
    pbVar151[0xe] = 0;
    pbVar151[0xf] = 0;
    pbVar151[0] = 0;
    pbVar151[1] = 0;
    pbVar151[2] = 0;
    pbVar151[3] = 0;
    pbVar151[4] = 0;
    pbVar151[5] = 0;
    pbVar151[6] = 0;
    pbVar151[7] = 0;
    if (uVar134 != 0) {
      uVar141 = (uint)(byte)(bVar218 + 1);
      if (uVar141 < 3) {
        uVar141 = 2;
      }
      lVar138 = (ulong)uVar141 - 1;
      pbVar143 = pbVar151;
      pcVar144 = (char *)(param_1 + 0x2f45);
      do {
        lVar138 = lVar138 + -1;
        bVar135 = *pcVar144 + bVar135;
        *pbVar143 = bVar135;
        pbVar143 = pbVar143 + 1;
        pcVar144 = pcVar144 + 1;
      } while (lVar138 != 0);
    }
    uVar136 = (ulong)*(byte *)(param_1 + 0x12);
    bVar135 = *(byte *)(param_1 + 0x12) + 1;
    uVar141 = (uint)bVar135;
    uVar137 = uVar141;
    if ((bVar135 & 0xfe) == 0) {
      uVar137 = 1;
    }
    uVar139 = (ulong)uVar137;
    if (uVar141 < 8) {
      uVar142 = 0;
LAB_001660c4:
      lVar138 = uVar139 - uVar142;
      puVar140 = (uint *)(local_220 + uVar142 * 4);
      pbVar143 = (byte *)(pcVar153 + uVar142);
      do {
        lVar138 = lVar138 + -1;
        *puVar140 = (uint)*pbVar143;
        puVar140 = puVar140 + 1;
        pbVar143 = pbVar143 + 1;
      } while (lVar138 != 0);
    }
    else if (uVar141 < 0x20) {
      uVar145 = 0;
LAB_00166090:
      uVar142 = uVar139 & 0xf8;
      lVar138 = uVar145 - uVar142;
      puVar146 = (undefined8 *)(local_220 + uVar145 * 4);
      puVar149 = (ulong *)(pcVar153 + uVar145);
      do {
        auVar215._0_8_ = *puVar149;
        auVar215._8_8_ = 0;
        lVar138 = lVar138 + 8;
        auVar229._8_8_ = 0xffffff07ffffff06;
        auVar229._0_8_ = 0xffffff05ffffff04;
        auVar229 = a64_TBL(ZEXT816(0),auVar215,auVar229);
        auVar224._8_8_ = 0xffffff03ffffff02;
        auVar224._0_8_ = 0xffffff01ffffff00;
        auVar224 = a64_TBL(ZEXT816(0),auVar215,auVar224);
        puVar146[1] = auVar224._8_8_;
        *puVar146 = auVar224._0_8_;
        puVar146[3] = auVar229._8_8_;
        puVar146[2] = auVar229._0_8_;
        puVar146 = puVar146 + 4;
        puVar149 = puVar149 + 1;
      } while (lVar138 != 0);
      if (uVar142 != uVar139) goto LAB_001660c4;
    }
    else {
      uVar142 = uVar139 & 0xe0;
      _local_1f0 = CONCAT35(0,CONCAT14(*(undefined1 *)(param_1 + 0x67),
                                       (uint)*(byte *)(param_1 + 0x66)));
      auVar36[8] = *(undefined1 *)(param_1 + 0x68);
      auVar36._0_8_ = _local_1f0;
      auVar36._9_3_ = 0;
      auVar36[0xc] = *(undefined1 *)(param_1 + 0x69);
      _local_200 = CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 99),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 99),
                                                             (ushort)*(byte *)(param_1 + 0x62))) &
                              0xffff0000ffff);
      auVar75[8] = *(undefined1 *)(param_1 + 100);
      auVar75._0_8_ = _local_200;
      auVar75._9_3_ = 0;
      auVar75[0xc] = *(undefined1 *)(param_1 + 0x65);
      _local_220 = CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x5b),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0x5b),
                                                             (ushort)*(byte *)(param_1 + 0x5a))) &
                              0xffff0000ffff);
      auVar76[8] = *(undefined1 *)(param_1 + 0x5c);
      auVar76._0_8_ = _local_220;
      auVar76._9_3_ = 0;
      auVar76[0xc] = *(undefined1 *)(param_1 + 0x5d);
      _auStack_1f8 = (ulong)auVar75._8_5_;
      _auStack_1e8 = (ulong)auVar36._8_5_;
      _local_1b0 = CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x77),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0x77),
                                                             (ushort)*(byte *)(param_1 + 0x76))) &
                              0xffff0000ffff);
      auVar37[8] = *(undefined1 *)(param_1 + 0x78);
      auVar37._0_8_ = _local_1b0;
      auVar37._9_3_ = 0;
      auVar37[0xc] = *(undefined1 *)(param_1 + 0x79);
      _local_1c0 = CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x73),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0x73),
                                                             (ushort)*(byte *)(param_1 + 0x72))) &
                              0xffff0000ffff);
      auVar38[8] = *(undefined1 *)(param_1 + 0x74);
      auVar38._0_8_ = _local_1c0;
      auVar38._9_3_ = 0;
      auVar38[0xc] = *(undefined1 *)(param_1 + 0x75);
      _auStack_218 = (ulong)auVar76._8_5_;
      _auStack_208 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x61),(uint)*(byte *)(param_1 + 0x60)
                                    );
      _local_210 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x5f),(uint)*(byte *)(param_1 + 0x5e));
      _local_1e0 = CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x6b),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0x6b),
                                                             (ushort)*(byte *)(param_1 + 0x6a))) &
                              0xffff0000ffff);
      auVar77[8] = *(undefined1 *)(param_1 + 0x6c);
      auVar77._0_8_ = _local_1e0;
      auVar77._9_3_ = 0;
      auVar77[0xc] = *(undefined1 *)(param_1 + 0x6d);
      _auStack_1b8 = (ulong)auVar38._8_5_;
      _auStack_1a8 = (ulong)auVar37._8_5_;
      _auStack_1d8 = (ulong)auVar77._8_5_;
      _auStack_1c8 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x71),(uint)*(byte *)(param_1 + 0x70)
                                    );
      _local_1d0 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x6f),(uint)*(byte *)(param_1 + 0x6e));
      if (uVar142 != 0x20) {
        local_170 = (undefined1  [8])
                    CONCAT35(0,CONCAT14(*(undefined1 *)(param_1 + 0x87),
                                        (uint)*(byte *)(param_1 + 0x86)));
        auVar39[8] = *(undefined1 *)(param_1 + 0x88);
        auVar39._0_8_ = local_170;
        auVar39._9_3_ = 0;
        auVar39[0xc] = *(undefined1 *)(param_1 + 0x89);
        local_180 = (undefined1  [8])
                    CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x83),
                                               (uint)CONCAT12(*(undefined1 *)(param_1 + 0x83),
                                                              (ushort)*(byte *)(param_1 + 0x82))) &
                               0xffff0000ffff);
        auVar78[8] = *(undefined1 *)(param_1 + 0x84);
        auVar78._0_8_ = local_180;
        auVar78._9_3_ = 0;
        auVar78[0xc] = *(undefined1 *)(param_1 + 0x85);
        _local_1a0 = CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x7b),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0x7b),
                                                               (ushort)*(byte *)(param_1 + 0x7a))) &
                                0xffff0000ffff);
        auVar79[8] = *(undefined1 *)(param_1 + 0x7c);
        auVar79._0_8_ = _local_1a0;
        auVar79._9_3_ = 0;
        auVar79[0xc] = *(undefined1 *)(param_1 + 0x7d);
        auStack_178 = (undefined1  [8])(ulong)auVar78._8_5_;
        auStack_168 = (undefined1  [8])(ulong)auVar39._8_5_;
        local_130 = (undefined1  [8])
                    CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x97),
                                               (uint)CONCAT12(*(undefined1 *)(param_1 + 0x97),
                                                              (ushort)*(byte *)(param_1 + 0x96))) &
                               0xffff0000ffff);
        auVar40[8] = *(undefined1 *)(param_1 + 0x98);
        auVar40._0_8_ = local_130;
        auVar40._9_3_ = 0;
        auVar40[0xc] = *(undefined1 *)(param_1 + 0x99);
        local_140 = (undefined1  [8])
                    CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x93),
                                               (uint)CONCAT12(*(undefined1 *)(param_1 + 0x93),
                                                              (ushort)*(byte *)(param_1 + 0x92))) &
                               0xffff0000ffff);
        auVar41[8] = *(undefined1 *)(param_1 + 0x94);
        auVar41._0_8_ = local_140;
        auVar41._9_3_ = 0;
        auVar41[0xc] = *(undefined1 *)(param_1 + 0x95);
        _auStack_198 = (ulong)auVar79._8_5_;
        _auStack_188 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x81),
                                       (uint)*(byte *)(param_1 + 0x80));
        _local_190 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x7f),(uint)*(byte *)(param_1 + 0x7e)
                                    );
        local_160 = (undefined1  [8])
                    CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x8b),
                                               (uint)CONCAT12(*(undefined1 *)(param_1 + 0x8b),
                                                              (ushort)*(byte *)(param_1 + 0x8a))) &
                               0xffff0000ffff);
        auVar80[8] = *(undefined1 *)(param_1 + 0x8c);
        auVar80._0_8_ = local_160;
        auVar80._9_3_ = 0;
        auVar80[0xc] = *(undefined1 *)(param_1 + 0x8d);
        auStack_138 = (undefined1  [8])(ulong)auVar41._8_5_;
        auStack_128 = (undefined1  [8])(ulong)auVar40._8_5_;
        auStack_158 = (undefined1  [8])(ulong)auVar80._8_5_;
        auStack_148 = (undefined1  [8])
                      (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x91),
                                      (uint)*(byte *)(param_1 + 0x90));
        local_150 = (undefined1  [8])
                    (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x8f),(uint)*(byte *)(param_1 + 0x8e))
        ;
        if (uVar142 != 0x40) {
          local_f0 = (undefined1  [8])
                     CONCAT35(0,CONCAT14(*(undefined1 *)(param_1 + 0xa7),
                                         (uint)*(byte *)(param_1 + 0xa6)));
          auVar42[8] = *(undefined1 *)(param_1 + 0xa8);
          auVar42._0_8_ = local_f0;
          auVar42._9_3_ = 0;
          auVar42[0xc] = *(undefined1 *)(param_1 + 0xa9);
          local_100 = (undefined1  [8])
                      CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xa3),
                                                 (uint)CONCAT12(*(undefined1 *)(param_1 + 0xa3),
                                                                (ushort)*(byte *)(param_1 + 0xa2)))
                                 & 0xffff0000ffff);
          auVar81[8] = *(undefined1 *)(param_1 + 0xa4);
          auVar81._0_8_ = local_100;
          auVar81._9_3_ = 0;
          auVar81[0xc] = *(undefined1 *)(param_1 + 0xa5);
          local_120 = (undefined1  [8])
                      CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x9b),
                                                 (uint)CONCAT12(*(undefined1 *)(param_1 + 0x9b),
                                                                (ushort)*(byte *)(param_1 + 0x9a)))
                                 & 0xffff0000ffff);
          auVar82[8] = *(undefined1 *)(param_1 + 0x9c);
          auVar82._0_8_ = local_120;
          auVar82._9_3_ = 0;
          auVar82[0xc] = *(undefined1 *)(param_1 + 0x9d);
          auStack_f8 = (undefined1  [8])(ulong)auVar81._8_5_;
          auStack_e8 = (undefined1  [8])(ulong)auVar42._8_5_;
          local_b0 = (undefined1  [8])
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xb7),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0xb7),
                                                               (ushort)*(byte *)(param_1 + 0xb6))) &
                                0xffff0000ffff);
          auVar43[8] = *(undefined1 *)(param_1 + 0xb8);
          auVar43._0_8_ = local_b0;
          auVar43._9_3_ = 0;
          auVar43[0xc] = *(undefined1 *)(param_1 + 0xb9);
          local_c0 = (undefined1  [8])
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xb3),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0xb3),
                                                               (ushort)*(byte *)(param_1 + 0xb2))) &
                                0xffff0000ffff);
          auVar44[8] = *(undefined1 *)(param_1 + 0xb4);
          auVar44._0_8_ = local_c0;
          auVar44._9_3_ = 0;
          auVar44[0xc] = *(undefined1 *)(param_1 + 0xb5);
          auStack_118 = (undefined1  [8])(ulong)auVar82._8_5_;
          auStack_108 = (undefined1  [8])
                        (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xa1),
                                        (uint)*(byte *)(param_1 + 0xa0));
          local_110 = (undefined1  [8])
                      (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x9f),
                                      (uint)*(byte *)(param_1 + 0x9e));
          local_e0 = (undefined1  [8])
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xab),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0xab),
                                                               (ushort)*(byte *)(param_1 + 0xaa))) &
                                0xffff0000ffff);
          auVar83[8] = *(undefined1 *)(param_1 + 0xac);
          auVar83._0_8_ = local_e0;
          auVar83._9_3_ = 0;
          auVar83[0xc] = *(undefined1 *)(param_1 + 0xad);
          auStack_b8 = (undefined1  [8])(ulong)auVar44._8_5_;
          auStack_a8 = (undefined1  [8])(ulong)auVar43._8_5_;
          auStack_d8 = (undefined1  [8])(ulong)auVar83._8_5_;
          auStack_c8 = (undefined1  [8])
                       (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xb1),
                                       (uint)*(byte *)(param_1 + 0xb0));
          local_d0 = (undefined1  [8])
                     (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xaf),(uint)*(byte *)(param_1 + 0xae)
                                    );
          if (uVar142 != 0x60) {
            local_80 = (undefined1  [8])
                       CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xc3),
                                                  (uint)CONCAT12(*(undefined1 *)(param_1 + 0xc3),
                                                                 (ushort)*(byte *)(param_1 + 0xc2)))
                                  & 0xffff0000ffff);
            auVar84[8] = *(undefined1 *)(param_1 + 0xc4);
            auVar84._0_8_ = local_80;
            auVar84._9_3_ = 0;
            auVar84[0xc] = *(undefined1 *)(param_1 + 0xc5);
            local_a0 = (undefined1  [8])
                       CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xbb),
                                                  (uint)CONCAT12(*(undefined1 *)(param_1 + 0xbb),
                                                                 (ushort)*(byte *)(param_1 + 0xba)))
                                  & 0xffff0000ffff);
            auVar85[8] = *(undefined1 *)(param_1 + 0xbc);
            auVar85._0_8_ = local_a0;
            auVar85._9_3_ = 0;
            auVar85[0xc] = *(undefined1 *)(param_1 + 0xbd);
            uStack_78 = (ulong)auVar84._8_5_;
            auStack_98 = (undefined1  [8])(ulong)auVar85._8_5_;
            local_88 = (undefined1  [8])
                       (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xc1),
                                       (uint)*(byte *)(param_1 + 0xc0));
            auStack_90 = (undefined1  [8])
                         (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xbf),
                                         (uint)*(byte *)(param_1 + 0xbe));
            if (uVar142 != 0x80) {
              uStack0000000000000010 =
                   CONCAT35(0,CONCAT14(*(undefined1 *)(param_1 + 0xe7),
                                       (uint)*(byte *)(param_1 + 0xe6)));
              auVar45[8] = *(undefined1 *)(param_1 + 0xe8);
              auVar45._0_8_ = uStack0000000000000010;
              auVar45._9_3_ = 0;
              auVar45[0xc] = *(undefined1 *)(param_1 + 0xe9);
              uStack0000000000000000 =
                   CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xe3),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0xe3),
                                                             (ushort)*(byte *)(param_1 + 0xe2))) &
                              0xffff0000ffff);
              auVar86[8] = *(undefined1 *)(param_1 + 0xe4);
              auVar86._0_8_ = uStack0000000000000000;
              auVar86._9_3_ = 0;
              auVar86[0xc] = *(undefined1 *)(param_1 + 0xe5);
              uStack0000000000000008 = (ulong)auVar86._8_5_;
              uStack0000000000000018 = (ulong)auVar45._8_5_;
              uStack0000000000000050 =
                   CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xf7),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0xf7),
                                                             (ushort)*(byte *)(param_1 + 0xf6))) &
                              0xffff0000ffff);
              auVar46[8] = *(undefined1 *)(param_1 + 0xf8);
              auVar46._0_8_ = uStack0000000000000050;
              auVar46._9_3_ = 0;
              auVar46[0xc] = *(undefined1 *)(param_1 + 0xf9);
              uStack0000000000000040 =
                   CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xf3),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0xf3),
                                                             (ushort)*(byte *)(param_1 + 0xf2))) &
                              0xffff0000ffff);
              auVar47[8] = *(undefined1 *)(param_1 + 0xf4);
              auVar47._0_8_ = uStack0000000000000040;
              auVar47._9_3_ = 0;
              auVar47[0xc] = *(undefined1 *)(param_1 + 0xf5);
              uStack0000000000000020 =
                   CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xeb),
                                              (uint)CONCAT12(*(undefined1 *)(param_1 + 0xeb),
                                                             (ushort)*(byte *)(param_1 + 0xea))) &
                              0xffff0000ffff);
              auVar87[8] = *(undefined1 *)(param_1 + 0xec);
              auVar87._0_8_ = uStack0000000000000020;
              auVar87._9_3_ = 0;
              auVar87[0xc] = *(undefined1 *)(param_1 + 0xed);
              uStack0000000000000048 = (ulong)auVar47._8_5_;
              uStack0000000000000058 = (ulong)auVar46._8_5_;
              uStack0000000000000028 = (ulong)auVar87._8_5_;
              uStack0000000000000038 =
                   (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xf1),(uint)*(byte *)(param_1 + 0xf0));
              uStack0000000000000030 =
                   (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xef),(uint)*(byte *)(param_1 + 0xee));
              if (uVar142 != 0xa0) {
                uStack0000000000000090 =
                     CONCAT35(0,CONCAT14(*(undefined1 *)(param_1 + 0x107),
                                         (uint)*(byte *)(param_1 + 0x106)));
                auVar48[8] = *(undefined1 *)(param_1 + 0x108);
                auVar48._0_8_ = uStack0000000000000090;
                auVar48._9_3_ = 0;
                auVar48[0xc] = *(undefined1 *)(param_1 + 0x109);
                uStack0000000000000080 =
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x103),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0x103),
                                                               (ushort)*(byte *)(param_1 + 0x102)))
                                & 0xffff0000ffff);
                auVar88[8] = *(undefined1 *)(param_1 + 0x104);
                auVar88._0_8_ = uStack0000000000000080;
                auVar88._9_3_ = 0;
                auVar88[0xc] = *(undefined1 *)(param_1 + 0x105);
                uStack0000000000000060 =
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0xfb),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0xfb),
                                                               (ushort)*(byte *)(param_1 + 0xfa))) &
                                0xffff0000ffff);
                auVar89[8] = *(undefined1 *)(param_1 + 0xfc);
                auVar89._0_8_ = uStack0000000000000060;
                auVar89._9_3_ = 0;
                auVar89[0xc] = *(undefined1 *)(param_1 + 0xfd);
                uStack0000000000000088 = (ulong)auVar88._8_5_;
                uStack0000000000000098 = (ulong)auVar48._8_5_;
                uStack00000000000000d0 =
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x117),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0x117),
                                                               (ushort)*(byte *)(param_1 + 0x116)))
                                & 0xffff0000ffff);
                auVar49[8] = *(undefined1 *)(param_1 + 0x118);
                auVar49._0_8_ = uStack00000000000000d0;
                auVar49._9_3_ = 0;
                auVar49[0xc] = *(undefined1 *)(param_1 + 0x119);
                uStack00000000000000c0 =
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x113),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0x113),
                                                               (ushort)*(byte *)(param_1 + 0x112)))
                                & 0xffff0000ffff);
                auVar50[8] = *(undefined1 *)(param_1 + 0x114);
                auVar50._0_8_ = uStack00000000000000c0;
                auVar50._9_3_ = 0;
                auVar50[0xc] = *(undefined1 *)(param_1 + 0x115);
                uStack0000000000000068 = (ulong)auVar89._8_5_;
                uStack0000000000000078 =
                     (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x101),
                                     (uint)*(byte *)(param_1 + 0x100));
                uStack0000000000000070 =
                     (ulong)CONCAT14(*(undefined1 *)(param_1 + 0xff),(uint)*(byte *)(param_1 + 0xfe)
                                    );
                uStack00000000000000a0 =
                     CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x10b),
                                                (uint)CONCAT12(*(undefined1 *)(param_1 + 0x10b),
                                                               (ushort)*(byte *)(param_1 + 0x10a)))
                                & 0xffff0000ffff);
                auVar90[8] = *(undefined1 *)(param_1 + 0x10c);
                auVar90._0_8_ = uStack00000000000000a0;
                auVar90._9_3_ = 0;
                auVar90[0xc] = *(undefined1 *)(param_1 + 0x10d);
                uStack00000000000000c8 = (ulong)auVar50._8_5_;
                uStack00000000000000d8 = (ulong)auVar49._8_5_;
                uStack00000000000000a8 = (ulong)auVar90._8_5_;
                uStack00000000000000b8 =
                     (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x111),
                                     (uint)*(byte *)(param_1 + 0x110));
                uStack00000000000000b0 =
                     (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x10f),
                                     (uint)*(byte *)(param_1 + 0x10e));
                if (uVar142 != 0xc0) {
                  uStack0000000000000110 =
                       CONCAT35(0,CONCAT14(*(undefined1 *)(param_1 + 0x127),
                                           (uint)*(byte *)(param_1 + 0x126)));
                  auVar51[8] = *(undefined1 *)(param_1 + 0x128);
                  auVar51._0_8_ = uStack0000000000000110;
                  auVar51._9_3_ = 0;
                  auVar51[0xc] = *(undefined1 *)(param_1 + 0x129);
                  uStack0000000000000100 =
                       CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x123),
                                                  (uint)CONCAT12(*(undefined1 *)(param_1 + 0x123),
                                                                 (ushort)*(byte *)(param_1 + 0x122))
                                                 ) & 0xffff0000ffff);
                  auVar91[8] = *(undefined1 *)(param_1 + 0x124);
                  auVar91._0_8_ = uStack0000000000000100;
                  auVar91._9_3_ = 0;
                  auVar91[0xc] = *(undefined1 *)(param_1 + 0x125);
                  uStack00000000000000e0 =
                       CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x11b),
                                                  (uint)CONCAT12(*(undefined1 *)(param_1 + 0x11b),
                                                                 (ushort)*(byte *)(param_1 + 0x11a))
                                                 ) & 0xffff0000ffff);
                  auVar92[8] = *(undefined1 *)(param_1 + 0x11c);
                  auVar92._0_8_ = uStack00000000000000e0;
                  auVar92._9_3_ = 0;
                  auVar92[0xc] = *(undefined1 *)(param_1 + 0x11d);
                  uStack0000000000000108 = (ulong)auVar91._8_5_;
                  uStack0000000000000118 = (ulong)auVar51._8_5_;
                  uStack0000000000000150 =
                       CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x137),
                                                  (uint)CONCAT12(*(undefined1 *)(param_1 + 0x137),
                                                                 (ushort)*(byte *)(param_1 + 0x136))
                                                 ) & 0xffff0000ffff);
                  auVar52[8] = *(undefined1 *)(param_1 + 0x138);
                  auVar52._0_8_ = uStack0000000000000150;
                  auVar52._9_3_ = 0;
                  auVar52[0xc] = *(undefined1 *)(param_1 + 0x139);
                  uStack0000000000000140 =
                       CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 0x133),
                                                  (uint)CONCAT12(*(undefined1 *)(param_1 + 0x133),
                                                                 (ushort)*(byte *)(param_1 + 0x132))
                                                 ) & 0xffff0000ffff);
                  auVar53[8] = *(undefined1 *)(param_1 + 0x134);
                  auVar53._0_8_ = uStack0000000000000140;
                  auVar53._9_3_ = 0;
                  auVar53[0xc] = *(undefined1 *)(param_1 + 0x135);
                  uStack00000000000000e8 = (ulong)auVar92._8_5_;
                  uStack00000000000000f8 =
                       (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x121),
                                       (uint)*(byte *)(param_1 + 0x120));
                  uStack00000000000000f0 =
                       (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x11f),
                                       (uint)*(byte *)(param_1 + 0x11e));
                  uStack0000000000000120 =
                       CONCAT26(0,(uint6)CONCAT14(*(undefined1 *)(param_1 + 299),
                                                  (uint)CONCAT12(*(undefined1 *)(param_1 + 299),
                                                                 (ushort)*(byte *)(param_1 + 0x12a))
                                                 ) & 0xffff0000ffff);
                  auVar93[8] = *(undefined1 *)(param_1 + 300);
                  auVar93._0_8_ = uStack0000000000000120;
                  auVar93._9_3_ = 0;
                  auVar93[0xc] = *(undefined1 *)(param_1 + 0x12d);
                  uStack0000000000000148 = (ulong)auVar53._8_5_;
                  uStack0000000000000158 = (ulong)auVar52._8_5_;
                  uStack0000000000000128 = (ulong)auVar93._8_5_;
                  uStack0000000000000138 =
                       (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x131),
                                       (uint)*(byte *)(param_1 + 0x130));
                  uStack0000000000000130 =
                       (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x12f),
                                       (uint)*(byte *)(param_1 + 0x12e));
                }
              }
            }
          }
        }
      }
      if (uVar142 != uVar139) {
        uVar145 = uVar142;
        if ((uVar137 & 0x18) == 0) goto LAB_001660c4;
        goto LAB_00166090;
      }
    }
    if (1 < bVar218) {
      if (bVar218 < 9) {
        uVar145 = 1;
      }
      else {
        uVar139 = uVar134 - 1;
        if (bVar218 < 0x21) {
          uVar142 = 0;
        }
        else {
          lVar138 = uVar136 * 4;
          uVar142 = uVar139 & 0xffffffffffffffe0;
          uVar231 = CONCAT35(0,CONCAT14(bStack_252,(uint)bStack_253));
          auVar54[8] = bStack_251;
          auVar54._0_8_ = uVar231;
          auVar54._9_3_ = 0;
          auVar54[0xc] = bStack_250;
          uVar148 = CONCAT26(0,(uint6)CONCAT14(bStack_256,
                                               (uint)CONCAT12(bStack_256,(ushort)bStack_257)) &
                               0xffff0000ffff);
          auVar94[8] = bStack_255;
          auVar94._0_8_ = uVar148;
          auVar94._9_3_ = 0;
          auVar94[0xc] = bStack_254;
          uVar145 = CONCAT26(0,(uint6)CONCAT14(local_260._2_1_,
                                               (uint)CONCAT12(local_260._2_1_,
                                                              (ushort)local_260._1_1_)) &
                               0xffff0000ffff);
          auVar95[8] = local_260._3_1_;
          auVar95._0_8_ = uVar145;
          auVar95._9_3_ = 0;
          auVar95[0xc] = local_260._4_1_;
          *(ulong *)(auStack_1e8 + lVar138 + 4) = (ulong)auVar54._8_5_;
          *(ulong *)(local_1f0 + lVar138 + 4) = uVar231;
          uVar231 = CONCAT26(0,(uint6)CONCAT14(bStack_242,
                                               (uint)CONCAT12(bStack_242,(ushort)bStack_243)) &
                               0xffff0000ffff);
          auVar55[8] = bStack_241;
          auVar55._0_8_ = uVar231;
          auVar55._9_3_ = 0;
          auVar55[0xc] = local_240;
          *(ulong *)(auStack_1f8 + lVar138 + 4) = (ulong)auVar94._8_5_;
          *(ulong *)(local_200 + lVar138 + 4) = uVar148;
          uVar148 = CONCAT26(0,(uint6)CONCAT14(bStack_246,
                                               (uint)CONCAT12(bStack_246,(ushort)bStack_247)) &
                               0xffff0000ffff);
          auVar56[8] = bStack_245;
          auVar56._0_8_ = uVar148;
          auVar56._9_3_ = 0;
          auVar56[0xc] = bStack_244;
          *(ulong *)(auStack_218 + lVar138 + 4) = (ulong)auVar95._8_5_;
          *(ulong *)(local_220 + lVar138 + 4) = uVar145;
          uVar145 = CONCAT26(0,(uint6)CONCAT14(bStack_24e,
                                               (uint)CONCAT12(bStack_24e,(ushort)bStack_24f)) &
                               0xffff0000ffff);
          auVar96[8] = bStack_24d;
          auVar96._0_8_ = uVar145;
          auVar96._9_3_ = 0;
          auVar96[0xc] = bStack_24c;
          *(ulong *)(auStack_208 + lVar138 + 4) = (ulong)CONCAT14(bStack_258,(uint)local_260._7_1_);
          *(ulong *)(local_210 + lVar138 + 4) =
               (ulong)CONCAT14(local_260._6_1_,(uint)local_260._5_1_);
          *(ulong *)(auStack_1a8 + lVar138 + 4) = (ulong)auVar55._8_5_;
          *(ulong *)(local_1b0 + lVar138 + 4) = uVar231;
          *(ulong *)(auStack_1b8 + lVar138 + 4) = (ulong)auVar56._8_5_;
          *(ulong *)(local_1c0 + lVar138 + 4) = uVar148;
          *(ulong *)(auStack_1c8 + lVar138 + 4) = (ulong)CONCAT14(bStack_248,(uint)bStack_249);
          *(ulong *)(local_1d0 + lVar138 + 4) = (ulong)CONCAT14(bStack_24a,(uint)bStack_24b);
          *(ulong *)(auStack_1d8 + lVar138 + 4) = (ulong)auVar96._8_5_;
          *(ulong *)(local_1e0 + lVar138 + 4) = uVar145;
          if (uVar142 != 0x20) {
            uVar231 = CONCAT35(0,CONCAT14(bStack_232,(uint)bStack_233));
            auVar57[8] = bStack_231;
            auVar57._0_8_ = uVar231;
            auVar57._9_3_ = 0;
            auVar57[0xc] = bStack_230;
            uVar148 = CONCAT26(0,(uint6)CONCAT14(bStack_236,
                                                 (uint)CONCAT12(bStack_236,(ushort)bStack_237)) &
                                 0xffff0000ffff);
            auVar97[8] = bStack_235;
            auVar97._0_8_ = uVar148;
            auVar97._9_3_ = 0;
            auVar97[0xc] = bStack_234;
            uVar145 = CONCAT26(0,(uint6)CONCAT14(bStack_23e,
                                                 (uint)CONCAT12(bStack_23e,(ushort)bStack_23f)) &
                                 0xffff0000ffff);
            auVar98[8] = bStack_23d;
            auVar98._0_8_ = uVar145;
            auVar98._9_3_ = 0;
            auVar98[0xc] = bStack_23c;
            *(ulong *)(auStack_168 + lVar138 + 4) = (ulong)auVar57._8_5_;
            *(ulong *)(local_170 + lVar138 + 4) = uVar231;
            uVar231 = CONCAT26(0,(uint6)CONCAT14(bStack_222,
                                                 (uint)CONCAT12(bStack_222,(ushort)bStack_223)) &
                                 0xffff0000ffff);
            auVar58[8] = bStack_221;
            auVar58._0_8_ = uVar231;
            auVar58._9_3_ = 0;
            auVar58[0xc] = local_220[0];
            *(ulong *)(auStack_178 + lVar138 + 4) = (ulong)auVar97._8_5_;
            *(ulong *)(local_180 + lVar138 + 4) = uVar148;
            uVar148 = CONCAT26(0,(uint6)CONCAT14(bStack_226,
                                                 (uint)CONCAT12(bStack_226,(ushort)bStack_227)) &
                                 0xffff0000ffff);
            auVar59[8] = bStack_225;
            auVar59._0_8_ = uVar148;
            auVar59._9_3_ = 0;
            auVar59[0xc] = bStack_224;
            *(ulong *)(auStack_198 + lVar138 + 4) = (ulong)auVar98._8_5_;
            *(ulong *)(local_1a0 + lVar138 + 4) = uVar145;
            uVar145 = CONCAT26(0,(uint6)CONCAT14(bStack_22e,
                                                 (uint)CONCAT12(bStack_22e,(ushort)bStack_22f)) &
                                 0xffff0000ffff);
            auVar99[8] = bStack_22d;
            auVar99._0_8_ = uVar145;
            auVar99._9_3_ = 0;
            auVar99[0xc] = bStack_22c;
            *(ulong *)(auStack_188 + lVar138 + 4) = (ulong)CONCAT14(bStack_238,(uint)bStack_239);
            *(ulong *)(local_190 + lVar138 + 4) = (ulong)CONCAT14(bStack_23a,(uint)bStack_23b);
            *(ulong *)(auStack_128 + lVar138 + 4) = (ulong)auVar58._8_5_;
            *(ulong *)(local_130 + lVar138 + 4) = uVar231;
            *(ulong *)(auStack_138 + lVar138 + 4) = (ulong)auVar59._8_5_;
            *(ulong *)(local_140 + lVar138 + 4) = uVar148;
            *(ulong *)(auStack_148 + lVar138 + 4) = (ulong)CONCAT14(bStack_228,(uint)bStack_229);
            *(ulong *)(local_150 + lVar138 + 4) = (ulong)CONCAT14(bStack_22a,(uint)bStack_22b);
            *(ulong *)(auStack_158 + lVar138 + 4) = (ulong)auVar99._8_5_;
            *(ulong *)(local_160 + lVar138 + 4) = uVar145;
            if (uVar142 != 0x40) {
              uVar231 = CONCAT35(0,CONCAT14(bStack_212,(uint)bStack_213));
              auVar60[8] = bStack_211;
              auVar60._0_8_ = uVar231;
              auVar60._9_3_ = 0;
              auVar60[0xc] = local_210[0];
              uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_218[2],
                                                   (uint)CONCAT12(auStack_218[2],
                                                                  (ushort)auStack_218[1])) &
                                   0xffff0000ffff);
              auVar100[8] = auStack_218[3];
              auVar100._0_8_ = uVar148;
              auVar100._9_3_ = 0;
              auVar100[0xc] = auStack_218[4];
              uVar145 = CONCAT26(0,(uint6)CONCAT14(local_220[2],
                                                   (uint)CONCAT12(local_220[2],(ushort)local_220[1])
                                                  ) & 0xffff0000ffff);
              auVar101[8] = local_220[3];
              auVar101._0_8_ = uVar145;
              auVar101._9_3_ = 0;
              auVar101[0xc] = local_220[4];
              *(ulong *)(auStack_f8 + lVar138 + 4) = (ulong)auVar100._8_5_;
              *(ulong *)(local_100 + lVar138 + 4) = uVar148;
              *(ulong *)(auStack_e8 + lVar138 + 4) = (ulong)auVar60._8_5_;
              *(ulong *)(local_f0 + lVar138 + 4) = uVar231;
              uVar231 = CONCAT26(0,(uint6)CONCAT14(uStack_202,
                                                   (uint)CONCAT12(uStack_202,(ushort)bStack_203)) &
                                   0xffff0000ffff);
              auVar61[8] = uStack_201;
              auVar61._0_8_ = uVar231;
              auVar61._9_3_ = 0;
              auVar61[0xc] = local_200[0];
              uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_208[2],
                                                   (uint)CONCAT12(auStack_208[2],
                                                                  (ushort)auStack_208[1])) &
                                   0xffff0000ffff);
              auVar62[8] = auStack_208[3];
              auVar62._0_8_ = uVar148;
              auVar62._9_3_ = 0;
              auVar62[0xc] = auStack_208[4];
              *(ulong *)(auStack_118 + lVar138 + 4) = (ulong)auVar101._8_5_;
              *(ulong *)(local_120 + lVar138 + 4) = uVar145;
              *(ulong *)(auStack_108 + lVar138 + 4) =
                   (ulong)CONCAT14(auStack_218[0],(uint)bStack_219);
              *(ulong *)(local_110 + lVar138 + 4) = (ulong)CONCAT14(bStack_21a,(uint)bStack_21b);
              uVar145 = CONCAT26(0,(uint6)CONCAT14(local_210[2],
                                                   (uint)CONCAT12(local_210[2],(ushort)local_210[1])
                                                  ) & 0xffff0000ffff);
              auVar102[8] = local_210[3];
              auVar102._0_8_ = uVar145;
              auVar102._9_3_ = 0;
              auVar102[0xc] = local_210[4];
              *(ulong *)(auStack_b8 + lVar138 + 4) = (ulong)auVar62._8_5_;
              *(ulong *)(local_c0 + lVar138 + 4) = uVar148;
              *(ulong *)(auStack_a8 + lVar138 + 4) = (ulong)auVar61._8_5_;
              *(ulong *)(local_b0 + lVar138 + 4) = uVar231;
              *(ulong *)(auStack_d8 + lVar138 + 4) = (ulong)auVar102._8_5_;
              *(ulong *)(local_e0 + lVar138 + 4) = uVar145;
              *(ulong *)(auStack_c8 + lVar138 + 4) =
                   (ulong)CONCAT14(auStack_208[0],(uint)bStack_209);
              *(ulong *)(local_d0 + lVar138 + 4) = (ulong)CONCAT14(uStack_20a,(uint)bStack_20b);
              if (uVar142 != 0x60) {
                uVar231 = CONCAT35(0,CONCAT14(bStack_1f2,(uint)bStack_1f3));
                auVar63[8] = bStack_1f1;
                auVar63._0_8_ = uVar231;
                auVar63._9_3_ = 0;
                auVar63[0xc] = local_1f0[0];
                uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_1f8[2],
                                                     (uint)CONCAT12(auStack_1f8[2],
                                                                    (ushort)auStack_1f8[1])) &
                                     0xffff0000ffff);
                auVar103[8] = auStack_1f8[3];
                auVar103._0_8_ = uVar148;
                auVar103._9_3_ = 0;
                auVar103[0xc] = auStack_1f8[4];
                uVar145 = CONCAT26(0,(uint6)CONCAT14(local_200[2],
                                                     (uint)CONCAT12(local_200[2],
                                                                    (ushort)local_200[1])) &
                                     0xffff0000ffff);
                auVar104[8] = local_200[3];
                auVar104._0_8_ = uVar145;
                auVar104._9_3_ = 0;
                auVar104[0xc] = local_200[4];
                *(ulong *)(local_80 + lVar138 + 0xc) = (ulong)auVar103._8_5_;
                *(ulong *)(local_80 + lVar138 + 4) = uVar148;
                *(ulong *)(local_80 + lVar138 + 0x1c) = (ulong)auVar63._8_5_;
                *(ulong *)(local_80 + lVar138 + 0x14) = uVar231;
                uVar231 = CONCAT26(0,(uint6)CONCAT14(uStack_1e2,
                                                     (uint)CONCAT12(uStack_1e2,(ushort)bStack_1e3))
                                     & 0xffff0000ffff);
                auVar64[8] = uStack_1e1;
                auVar64._0_8_ = uVar231;
                auVar64._9_3_ = 0;
                auVar64[0xc] = local_1e0[0];
                uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_1e8[2],
                                                     (uint)CONCAT12(auStack_1e8[2],
                                                                    (ushort)auStack_1e8[1])) &
                                     0xffff0000ffff);
                auVar65[8] = auStack_1e8[3];
                auVar65._0_8_ = uVar148;
                auVar65._9_3_ = 0;
                auVar65[0xc] = auStack_1e8[4];
                *(ulong *)(auStack_98 + lVar138 + 4) = (ulong)auVar104._8_5_;
                *(ulong *)(local_a0 + lVar138 + 4) = uVar145;
                *(ulong *)(local_88 + lVar138 + 4) =
                     (ulong)CONCAT14(auStack_1f8[0],(uint)bStack_1f9);
                *(ulong *)(auStack_90 + lVar138 + 4) = (ulong)CONCAT14(bStack_1fa,(uint)bStack_1fb);
                uVar145 = CONCAT26(0,(uint6)CONCAT14(local_1f0[2],
                                                     (uint)CONCAT12(local_1f0[2],
                                                                    (ushort)local_1f0[1])) &
                                     0xffff0000ffff);
                auVar105[8] = local_1f0[3];
                auVar105._0_8_ = uVar145;
                auVar105._9_3_ = 0;
                auVar105[0xc] = local_1f0[4];
                *(ulong *)(local_80 + lVar138 + 0x4c) = (ulong)auVar65._8_5_;
                *(ulong *)(local_80 + lVar138 + 0x44) = uVar148;
                *(ulong *)(local_80 + lVar138 + 0x5c) = (ulong)auVar64._8_5_;
                *(ulong *)(local_80 + lVar138 + 0x54) = uVar231;
                *(ulong *)(local_80 + lVar138 + 0x2c) = (ulong)auVar105._8_5_;
                *(ulong *)(local_80 + lVar138 + 0x24) = uVar145;
                *(ulong *)(local_80 + lVar138 + 0x3c) =
                     (ulong)CONCAT14(auStack_1e8[0],(uint)bStack_1e9);
                *(ulong *)(local_80 + lVar138 + 0x34) = (ulong)CONCAT14(uStack_1ea,(uint)bStack_1eb)
                ;
                if (uVar142 != 0x80) {
                  uVar231 = CONCAT35(0,CONCAT14(bStack_1d2,(uint)bStack_1d3));
                  auVar66[8] = bStack_1d1;
                  auVar66._0_8_ = uVar231;
                  auVar66._9_3_ = 0;
                  auVar66[0xc] = local_1d0[0];
                  uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_1d8[2],
                                                       (uint)CONCAT12(auStack_1d8[2],
                                                                      (ushort)auStack_1d8[1])) &
                                       0xffff0000ffff);
                  auVar106[8] = auStack_1d8[3];
                  auVar106._0_8_ = uVar148;
                  auVar106._9_3_ = 0;
                  auVar106[0xc] = auStack_1d8[4];
                  uVar145 = CONCAT26(0,(uint6)CONCAT14(local_1e0[2],
                                                       (uint)CONCAT12(local_1e0[2],
                                                                      (ushort)local_1e0[1])) &
                                       0xffff0000ffff);
                  auVar107[8] = local_1e0[3];
                  auVar107._0_8_ = uVar145;
                  auVar107._9_3_ = 0;
                  auVar107[0xc] = local_1e0[4];
                  *(ulong *)((long)&uStack0000000000000008 + lVar138 + 4) = (ulong)auVar106._8_5_;
                  *(ulong *)((long)&uStack0000000000000000 + lVar138 + 4) = uVar148;
                  *(ulong *)((long)&uStack0000000000000018 + lVar138 + 4) = (ulong)auVar66._8_5_;
                  *(ulong *)((long)&uStack0000000000000010 + lVar138 + 4) = uVar231;
                  uVar231 = CONCAT26(0,(uint6)CONCAT14(uStack_1c2,
                                                       (uint)CONCAT12(uStack_1c2,(ushort)bStack_1c3)
                                                      ) & 0xffff0000ffff);
                  auVar67[8] = uStack_1c1;
                  auVar67._0_8_ = uVar231;
                  auVar67._9_3_ = 0;
                  auVar67[0xc] = local_1c0[0];
                  uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_1c8[2],
                                                       (uint)CONCAT12(auStack_1c8[2],
                                                                      (ushort)auStack_1c8[1])) &
                                       0xffff0000ffff);
                  auVar68[8] = auStack_1c8[3];
                  auVar68._0_8_ = uVar148;
                  auVar68._9_3_ = 0;
                  auVar68[0xc] = auStack_1c8[4];
                  *(ulong *)(local_80 + lVar138 + 0x6c) = (ulong)auVar107._8_5_;
                  *(ulong *)(local_80 + lVar138 + 100) = uVar145;
                  *(ulong *)(local_80 + lVar138 + 0x7c) =
                       (ulong)CONCAT14(auStack_1d8[0],(uint)bStack_1d9);
                  *(ulong *)(local_80 + lVar138 + 0x74) =
                       (ulong)CONCAT14(bStack_1da,(uint)bStack_1db);
                  uVar145 = CONCAT26(0,(uint6)CONCAT14(local_1d0[2],
                                                       (uint)CONCAT12(local_1d0[2],
                                                                      (ushort)local_1d0[1])) &
                                       0xffff0000ffff);
                  auVar108[8] = local_1d0[3];
                  auVar108._0_8_ = uVar145;
                  auVar108._9_3_ = 0;
                  auVar108[0xc] = local_1d0[4];
                  *(ulong *)((long)&uStack0000000000000048 + lVar138 + 4) = (ulong)auVar68._8_5_;
                  *(ulong *)((long)&uStack0000000000000040 + lVar138 + 4) = uVar148;
                  *(ulong *)((long)&uStack0000000000000058 + lVar138 + 4) = (ulong)auVar67._8_5_;
                  *(ulong *)((long)&uStack0000000000000050 + lVar138 + 4) = uVar231;
                  *(ulong *)((long)&uStack0000000000000028 + lVar138 + 4) = (ulong)auVar108._8_5_;
                  *(ulong *)((long)&uStack0000000000000020 + lVar138 + 4) = uVar145;
                  *(ulong *)((long)&uStack0000000000000038 + lVar138 + 4) =
                       (ulong)CONCAT14(auStack_1c8[0],(uint)bStack_1c9);
                  *(ulong *)((long)&uStack0000000000000030 + lVar138 + 4) =
                       (ulong)CONCAT14(uStack_1ca,(uint)bStack_1cb);
                  if (uVar142 != 0xa0) {
                    uVar231 = CONCAT35(0,CONCAT14(bStack_1b2,(uint)bStack_1b3));
                    auVar69[8] = bStack_1b1;
                    auVar69._0_8_ = uVar231;
                    auVar69._9_3_ = 0;
                    auVar69[0xc] = local_1b0[0];
                    uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_1b8[2],
                                                         (uint)CONCAT12(auStack_1b8[2],
                                                                        (ushort)auStack_1b8[1])) &
                                         0xffff0000ffff);
                    auVar109[8] = auStack_1b8[3];
                    auVar109._0_8_ = uVar148;
                    auVar109._9_3_ = 0;
                    auVar109[0xc] = auStack_1b8[4];
                    uVar145 = CONCAT26(0,(uint6)CONCAT14(local_1c0[2],
                                                         (uint)CONCAT12(local_1c0[2],
                                                                        (ushort)local_1c0[1])) &
                                         0xffff0000ffff);
                    auVar110[8] = local_1c0[3];
                    auVar110._0_8_ = uVar145;
                    auVar110._9_3_ = 0;
                    auVar110[0xc] = local_1c0[4];
                    *(ulong *)((long)&uStack0000000000000088 + lVar138 + 4) = (ulong)auVar109._8_5_;
                    *(ulong *)((long)&uStack0000000000000080 + lVar138 + 4) = uVar148;
                    *(ulong *)((long)&uStack0000000000000098 + lVar138 + 4) = (ulong)auVar69._8_5_;
                    *(ulong *)((long)&uStack0000000000000090 + lVar138 + 4) = uVar231;
                    uVar231 = CONCAT26(0,(uint6)CONCAT14(uStack_1a2,
                                                         (uint)CONCAT12(uStack_1a2,
                                                                        (ushort)bStack_1a3)) &
                                         0xffff0000ffff);
                    auVar70[8] = uStack_1a1;
                    auVar70._0_8_ = uVar231;
                    auVar70._9_3_ = 0;
                    auVar70[0xc] = local_1a0[0];
                    uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_1a8[2],
                                                         (uint)CONCAT12(auStack_1a8[2],
                                                                        (ushort)auStack_1a8[1])) &
                                         0xffff0000ffff);
                    auVar71[8] = auStack_1a8[3];
                    auVar71._0_8_ = uVar148;
                    auVar71._9_3_ = 0;
                    auVar71[0xc] = auStack_1a8[4];
                    *(ulong *)((long)&uStack0000000000000068 + lVar138 + 4) = (ulong)auVar110._8_5_;
                    *(ulong *)((long)&uStack0000000000000060 + lVar138 + 4) = uVar145;
                    *(ulong *)((long)&uStack0000000000000078 + lVar138 + 4) =
                         (ulong)CONCAT14(auStack_1b8[0],(uint)bStack_1b9);
                    *(ulong *)((long)&uStack0000000000000070 + lVar138 + 4) =
                         (ulong)CONCAT14(bStack_1ba,(uint)bStack_1bb);
                    uVar145 = CONCAT26(0,(uint6)CONCAT14(local_1b0[2],
                                                         (uint)CONCAT12(local_1b0[2],
                                                                        (ushort)local_1b0[1])) &
                                         0xffff0000ffff);
                    auVar111[8] = local_1b0[3];
                    auVar111._0_8_ = uVar145;
                    auVar111._9_3_ = 0;
                    auVar111[0xc] = local_1b0[4];
                    *(ulong *)((long)&uStack00000000000000c8 + lVar138 + 4) = (ulong)auVar71._8_5_;
                    *(ulong *)((long)&uStack00000000000000c0 + lVar138 + 4) = uVar148;
                    *(ulong *)((long)&uStack00000000000000d8 + lVar138 + 4) = (ulong)auVar70._8_5_;
                    *(ulong *)((long)&uStack00000000000000d0 + lVar138 + 4) = uVar231;
                    *(ulong *)((long)&uStack00000000000000a8 + lVar138 + 4) = (ulong)auVar111._8_5_;
                    *(ulong *)((long)&uStack00000000000000a0 + lVar138 + 4) = uVar145;
                    *(ulong *)((long)&uStack00000000000000b8 + lVar138 + 4) =
                         (ulong)CONCAT14(auStack_1a8[0],(uint)bStack_1a9);
                    *(ulong *)((long)&uStack00000000000000b0 + lVar138 + 4) =
                         (ulong)CONCAT14(uStack_1aa,(uint)bStack_1ab);
                    if (uVar142 != 0xc0) {
                      uVar231 = CONCAT35(0,CONCAT14(bStack_192,(uint)bStack_193));
                      auVar72[8] = bStack_191;
                      auVar72._0_8_ = uVar231;
                      auVar72._9_3_ = 0;
                      auVar72[0xc] = local_190[0];
                      uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_198[2],
                                                           (uint)CONCAT12(auStack_198[2],
                                                                          (ushort)auStack_198[1])) &
                                           0xffff0000ffff);
                      auVar112[8] = auStack_198[3];
                      auVar112._0_8_ = uVar148;
                      auVar112._9_3_ = 0;
                      auVar112[0xc] = auStack_198[4];
                      uVar145 = CONCAT26(0,(uint6)CONCAT14(local_1a0[2],
                                                           (uint)CONCAT12(local_1a0[2],
                                                                          (ushort)local_1a0[1])) &
                                           0xffff0000ffff);
                      auVar113[8] = local_1a0[3];
                      auVar113._0_8_ = uVar145;
                      auVar113._9_3_ = 0;
                      auVar113[0xc] = local_1a0[4];
                      *(ulong *)((long)&uStack0000000000000108 + lVar138 + 4) =
                           (ulong)auVar112._8_5_;
                      *(ulong *)((long)&uStack0000000000000100 + lVar138 + 4) = uVar148;
                      *(ulong *)((long)&uStack0000000000000118 + lVar138 + 4) = (ulong)auVar72._8_5_
                      ;
                      *(ulong *)((long)&uStack0000000000000110 + lVar138 + 4) = uVar231;
                      uVar231 = CONCAT26(0,(uint6)CONCAT14(uStack_182,
                                                           (uint)CONCAT12(uStack_182,
                                                                          (ushort)bStack_183)) &
                                           0xffff0000ffff);
                      auVar73[8] = uStack_181;
                      auVar73._0_8_ = uVar231;
                      auVar73._9_3_ = 0;
                      auVar73[0xc] = local_180[0];
                      uVar148 = CONCAT26(0,(uint6)CONCAT14(auStack_188[2],
                                                           (uint)CONCAT12(auStack_188[2],
                                                                          (ushort)auStack_188[1])) &
                                           0xffff0000ffff);
                      auVar74[8] = auStack_188[3];
                      auVar74._0_8_ = uVar148;
                      auVar74._9_3_ = 0;
                      auVar74[0xc] = auStack_188[4];
                      *(ulong *)((long)&uStack00000000000000e8 + lVar138 + 4) =
                           (ulong)auVar113._8_5_;
                      *(ulong *)((long)&uStack00000000000000e0 + lVar138 + 4) = uVar145;
                      *(ulong *)((long)&uStack00000000000000f8 + lVar138 + 4) =
                           (ulong)CONCAT14(auStack_198[0],(uint)bStack_199);
                      *(ulong *)((long)&uStack00000000000000f0 + lVar138 + 4) =
                           (ulong)CONCAT14(bStack_19a,(uint)bStack_19b);
                      uVar145 = CONCAT26(0,(uint6)CONCAT14(local_190[2],
                                                           (uint)CONCAT12(local_190[2],
                                                                          (ushort)local_190[1])) &
                                           0xffff0000ffff);
                      auVar114[8] = local_190[3];
                      auVar114._0_8_ = uVar145;
                      auVar114._9_3_ = 0;
                      auVar114[0xc] = local_190[4];
                      *(ulong *)((long)&uStack0000000000000148 + lVar138 + 4) = (ulong)auVar74._8_5_
                      ;
                      *(ulong *)((long)&uStack0000000000000140 + lVar138 + 4) = uVar148;
                      *(ulong *)((long)&uStack0000000000000158 + lVar138 + 4) = (ulong)auVar73._8_5_
                      ;
                      *(ulong *)((long)&uStack0000000000000150 + lVar138 + 4) = uVar231;
                      *(ulong *)((long)&uStack0000000000000128 + lVar138 + 4) =
                           (ulong)auVar114._8_5_;
                      *(ulong *)((long)&uStack0000000000000120 + lVar138 + 4) = uVar145;
                      *(ulong *)((long)&uStack0000000000000138 + lVar138 + 4) =
                           (ulong)CONCAT14(auStack_188[0],(uint)bStack_189);
                      *(ulong *)((long)&uStack0000000000000130 + lVar138 + 4) =
                           (ulong)CONCAT14(uStack_18a,(uint)bStack_18b);
                    }
                  }
                }
              }
            }
          }
          if (uVar139 == uVar142) goto LAB_001663e4;
          if ((uVar139 & 0x18) == 0) {
            uVar145 = uVar142 | 1;
            goto LAB_001663c4;
          }
        }
        uVar148 = uVar139 & 0xfffffffffffffff8;
        lVar138 = uVar142 - uVar148;
        uVar145 = uVar148 | 1;
        puVar146 = (undefined8 *)(local_220 + (uVar142 + uVar136) * 4 + 4);
        puVar149 = (ulong *)(pbVar151 + uVar142);
        do {
          auVar216._0_8_ = *puVar149;
          auVar216._8_8_ = 0;
          lVar138 = lVar138 + 8;
          auVar34._8_8_ = 0xffffff07ffffff06;
          auVar34._0_8_ = 0xffffff05ffffff04;
          auVar229 = a64_TBL(ZEXT816(0),auVar216,auVar34);
          auVar31._8_8_ = 0xffffff03ffffff02;
          auVar31._0_8_ = 0xffffff01ffffff00;
          auVar224 = a64_TBL(ZEXT816(0),auVar216,auVar31);
          puVar146[1] = auVar224._8_8_;
          *puVar146 = auVar224._0_8_;
          puVar146[3] = auVar229._8_8_;
          puVar146[2] = auVar229._0_8_;
          puVar146 = puVar146 + 4;
          puVar149 = puVar149 + 1;
        } while (lVar138 != 0);
        if (uVar139 == uVar148) goto LAB_001663e4;
      }
LAB_001663c4:
      lVar138 = uVar134 - uVar145;
      puVar140 = (uint *)(local_220 + (uVar145 + uVar136) * 4);
      pbVar143 = (byte *)((long)&local_260 + uVar145);
      do {
        lVar138 = lVar138 + -1;
        *puVar140 = (uint)*pbVar143;
        puVar140 = puVar140 + 1;
        pbVar143 = pbVar143 + 1;
      } while (lVar138 != 0);
    }
LAB_001663e4:
    qsort(local_220,uVar136 + uVar134,4,(__compar_fn_t)&LAB_00165968);
    uVar141 = ((uint)*(byte *)(param_1 + 0x2f44) + (uint)*(byte *)(param_1 + 0x12)) - 1;
    if ((uVar141 >> 7 & 1) != 0) break;
    uVar141 = (uint)(char)uVar141;
    if (uVar141 == 0) {
      uVar137 = 0;
      *(undefined1 *)(param_1 + lVar152 + 0x14) = 0;
LAB_00166dd0:
      cVar4 = *(char *)(param_1 + 0xe);
      uVar134 = (ulong)(uVar137 + 1);
      if (uVar137 < 7) {
        uVar136 = 0;
      }
      else {
        if (uVar137 < 0x1f) {
          uVar139 = 0;
        }
        else {
          uVar136 = uVar134 & 0x7fffffe0;
          uVar139 = uVar136;
          puVar146 = puVar154;
          pauVar150 = (undefined1 (*) [12])local_1e0;
          do {
            pauVar115 = pauVar150 + -6;
            pauVar147 = (undefined1 (*) [16])(pauVar150 + -4);
            uVar139 = uVar139 - 0x20;
            puVar117 = *pauVar150;
            auVar35 = *pauVar150;
            pauVar116 = pauVar150 + 1;
            pauVar20 = pauVar150 + 2;
            pauVar118 = pauVar150 + -3;
            pauVar119 = pauVar150 + -2;
            uVar23 = *(undefined8 *)(pauVar150[-1] + 4);
            pauVar120 = pauVar150 + 2;
            pauVar121 = pauVar150 + 3;
            pauVar18 = (undefined1 (*) [16])(pauVar150 + 4);
            pauVar150 = (undefined1 (*) [12])(pauVar150[10] + 8);
            auVar21[9] = (char)((ulong)uVar23 >> 8);
            auVar21._0_9_ = *(unkbyte9 *)(*pauVar119 + 8);
            auVar21[10] = (char)((ulong)uVar23 >> 0x10);
            auVar21[0xb] = (char)((ulong)uVar23 >> 0x18);
            auVar21[0xc] = (char)((ulong)uVar23 >> 0x20);
            auVar21[0xd] = (char)((ulong)uVar23 >> 0x28);
            auVar21[0xe] = (char)((ulong)uVar23 >> 0x30);
            auVar21[0xf] = (char)((ulong)uVar23 >> 0x38);
            auVar24._8_2_ = 0x2420;
            auVar24._0_8_ = 0x1c1814100c080400;
            auVar24._10_2_ = 0x2c28;
            auVar24._12_2_ = 0x3430;
            auVar24._14_2_ = 0x3c38;
            auVar224 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(*pauVar115 + 8),*pauVar147,
                               *(undefined1 (*) [16])(*pauVar118 + 4),auVar21,auVar24);
            auVar25._8_2_ = 0x2420;
            auVar25._0_8_ = 0x1c1814100c080400;
            auVar25._10_2_ = 0x2c28;
            auVar25._12_2_ = 0x3430;
            auVar25._14_2_ = 0x3c38;
            auVar26._12_4_ = (int)((ulong)*(undefined8 *)(puVar117 + 8) >> 0x20);
            auVar26._0_12_ = auVar35;
            auVar27._12_4_ = (int)((ulong)*(undefined8 *)*pauVar20 >> 0x20);
            auVar27._0_12_ = *(undefined1 (*) [12])(*pauVar116 + 4);
            auVar28._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar121 + 4) >> 0x20);
            auVar28._0_12_ = *(undefined1 (*) [12])(*pauVar120 + 8);
            auVar229 = a64_TBL(ZEXT816(0),auVar26,auVar27,auVar28,*pauVar18,auVar25);
            auVar223._0_8_ =
                 CONCAT17(auVar224[7] - cVar4,
                          CONCAT16(auVar224[6] - cVar4,
                                   CONCAT15(auVar224[5] - cVar4,
                                            CONCAT14(auVar224[4] - cVar4,
                                                     CONCAT13(auVar224[3] - cVar4,
                                                              CONCAT12(auVar224[2] - cVar4,
                                                                       CONCAT11(auVar224[1] - cVar4,
                                                                                auVar224[0] - cVar4)
                                                                      ))))));
            auVar223[8] = auVar224[8] - cVar4;
            auVar223[9] = auVar224[9] - cVar4;
            auVar223[10] = auVar224[10] - cVar4;
            auVar223[0xb] = auVar224[0xb] - cVar4;
            auVar223[0xc] = auVar224[0xc] - cVar4;
            auVar223[0xd] = auVar224[0xd] - cVar4;
            auVar223[0xe] = auVar224[0xe] - cVar4;
            auVar223[0xf] = auVar224[0xf] - cVar4;
            auVar230._0_8_ =
                 CONCAT17(auVar229[7] - cVar4,
                          CONCAT16(auVar229[6] - cVar4,
                                   CONCAT15(auVar229[5] - cVar4,
                                            CONCAT14(auVar229[4] - cVar4,
                                                     CONCAT13(auVar229[3] - cVar4,
                                                              CONCAT12(auVar229[2] - cVar4,
                                                                       CONCAT11(auVar229[1] - cVar4,
                                                                                auVar229[0] - cVar4)
                                                                      ))))));
            auVar230[8] = auVar229[8] - cVar4;
            auVar230[9] = auVar229[9] - cVar4;
            auVar230[10] = auVar229[10] - cVar4;
            auVar230[0xb] = auVar229[0xb] - cVar4;
            auVar230[0xc] = auVar229[0xc] - cVar4;
            auVar230[0xd] = auVar229[0xd] - cVar4;
            auVar230[0xe] = auVar229[0xe] - cVar4;
            auVar230[0xf] = auVar229[0xf] - cVar4;
            puVar146[1] = auVar223._8_8_;
            *puVar146 = auVar223._0_8_;
            puVar146[3] = auVar230._8_8_;
            puVar146[2] = auVar230._0_8_;
            puVar146 = puVar146 + 4;
          } while (uVar139 != 0);
          if (uVar136 == uVar134) goto LAB_00165d88;
          uVar139 = uVar136;
          if ((uVar137 + 1 & 0x18) == 0) goto LAB_00166e8c;
        }
        uVar136 = uVar134 & 0x7ffffff8;
        pauVar147 = (undefined1 (*) [16])(local_220 + uVar139 * 4);
        do {
          auVar232._8_8_ = 0xffffffffffffffff;
          auVar232._0_8_ = 0x1c1814100c080400;
          auVar224 = a64_TBL(ZEXT816(0),*pauVar147,pauVar147[1],auVar232);
          *(ulong *)((long)puVar154 + uVar139) =
               CONCAT17(auVar224[7] - cVar4,
                        CONCAT16(auVar224[6] - cVar4,
                                 CONCAT15(auVar224[5] - cVar4,
                                          CONCAT14(auVar224[4] - cVar4,
                                                   CONCAT13(auVar224[3] - cVar4,
                                                            CONCAT12(auVar224[2] - cVar4,
                                                                     CONCAT11(auVar224[1] - cVar4,
                                                                              auVar224[0] - cVar4)))
                                                  ))));
          uVar139 = uVar139 + 8;
          pauVar147 = pauVar147 + 2;
        } while (uVar136 != uVar139);
        if (uVar136 == uVar134) goto LAB_00165d88;
      }
LAB_00166e8c:
      do {
        *(char *)((long)puVar154 + uVar136) = (char)*(undefined4 *)(local_220 + uVar136 * 4) - cVar4
        ;
        uVar136 = uVar136 + 1;
      } while (uVar134 != uVar136);
    }
    else {
      fVar243 = *(float *)(&UNK_0013509c + lVar152 * 4);
      uVar133 = 1;
      uVar134 = 1;
      do {
        uVar137 = *(uint *)(local_220 + ((long)(int)uVar133 + -1) * 4);
        if (uVar137 == 0) {
          if (0.0 < fVar243) goto LAB_0016648c;
LAB_00166438:
          uVar134 = (ulong)((int)uVar134 + 1);
        }
        else {
          if (fVar243 <= (float)*(int *)(local_220 + (uVar134 & 0xff) * 4) / (float)(int)uVar137)
          goto LAB_00166438;
LAB_0016648c:
          uVar3 = *(uint *)(local_220 + (uVar134 & 0xff) * 4);
          if (uVar3 == uVar137) {
LAB_00166924:
            __nmemb = (size_t)(char)uVar141;
            *(uint *)(local_220 + (uVar134 & 0xff) * 4) =
                 (uint)(byte)pcVar153[*(byte *)(param_1 + 0x12)];
          }
          else {
            bVar135 = *(byte *)(param_1 + 0x2f44);
            uVar1 = (uint)(byte)(bVar135 + 1);
            uVar2 = uVar1;
            if ((bVar135 + 1 & 0xfe) == 0) {
              uVar2 = 1;
            }
            uVar136 = (ulong)uVar2;
            bVar239 = (byte)(_auStack_208 >> 8);
            bVar238 = (byte)(_auStack_208 >> 0x10);
            bVar165 = (byte)(_auStack_208 >> 0x18);
            bVar175 = (byte)(_auStack_208 >> 0x20);
            bVar185 = (byte)(_auStack_208 >> 0x28);
            bVar195 = (byte)(_auStack_208 >> 0x30);
            bVar205 = (byte)(_auStack_208 >> 0x38);
            bVar234 = (byte)(_local_210 >> 8);
            bVar233 = (byte)(_local_210 >> 0x10);
            bVar166 = (byte)(_local_210 >> 0x18);
            bVar176 = (byte)(_local_210 >> 0x20);
            bVar186 = (byte)(_local_210 >> 0x28);
            bVar196 = (byte)(_local_210 >> 0x30);
            bVar206 = (byte)(_local_210 >> 0x38);
            bVar240 = (byte)(_auStack_1e8 >> 8);
            bVar157 = (byte)(_auStack_1e8 >> 0x10);
            bVar167 = (byte)(_auStack_1e8 >> 0x18);
            bVar177 = (byte)(_auStack_1e8 >> 0x20);
            bVar187 = (byte)(_auStack_1e8 >> 0x28);
            bVar197 = (byte)(_auStack_1e8 >> 0x30);
            bVar207 = (byte)(_auStack_1e8 >> 0x38);
            bVar235 = (byte)(_local_1f0 >> 8);
            bVar158 = (byte)(_local_1f0 >> 0x10);
            bVar168 = (byte)(_local_1f0 >> 0x18);
            bVar178 = (byte)(_local_1f0 >> 0x20);
            bVar188 = (byte)(_local_1f0 >> 0x28);
            bVar198 = (byte)(_local_1f0 >> 0x30);
            bVar208 = (byte)(_local_1f0 >> 0x38);
            bVar241 = (byte)(_auStack_1c8 >> 8);
            bVar159 = (byte)(_auStack_1c8 >> 0x10);
            bVar169 = (byte)(_auStack_1c8 >> 0x18);
            bVar179 = (byte)(_auStack_1c8 >> 0x20);
            bVar189 = (byte)(_auStack_1c8 >> 0x28);
            bVar199 = (byte)(_auStack_1c8 >> 0x30);
            bVar209 = (byte)(_auStack_1c8 >> 0x38);
            bVar236 = (byte)(_local_1d0 >> 8);
            bVar160 = (byte)(_local_1d0 >> 0x10);
            bVar170 = (byte)(_local_1d0 >> 0x18);
            bVar180 = (byte)(_local_1d0 >> 0x20);
            bVar190 = (byte)(_local_1d0 >> 0x28);
            bVar200 = (byte)(_local_1d0 >> 0x30);
            bVar210 = (byte)(_local_1d0 >> 0x38);
            bVar218 = (byte)(_auStack_1a8 >> 8);
            bVar161 = (byte)(_auStack_1a8 >> 0x10);
            bVar171 = (byte)(_auStack_1a8 >> 0x18);
            bVar181 = (byte)(_auStack_1a8 >> 0x20);
            bVar191 = (byte)(_auStack_1a8 >> 0x28);
            bVar201 = (byte)(_auStack_1a8 >> 0x30);
            bVar211 = (byte)(_auStack_1a8 >> 0x38);
            bVar242 = (byte)(_local_1b0 >> 8);
            bVar162 = (byte)(_local_1b0 >> 0x10);
            bVar172 = (byte)(_local_1b0 >> 0x18);
            bVar182 = (byte)(_local_1b0 >> 0x20);
            bVar192 = (byte)(_local_1b0 >> 0x28);
            bVar202 = (byte)(_local_1b0 >> 0x30);
            bVar212 = (byte)(_local_1b0 >> 0x38);
            bVar155 = (byte)(_auStack_188 >> 8);
            bVar163 = (byte)(_auStack_188 >> 0x10);
            bVar173 = (byte)(_auStack_188 >> 0x18);
            bVar183 = (byte)(_auStack_188 >> 0x20);
            bVar193 = (byte)(_auStack_188 >> 0x28);
            bVar203 = (byte)(_auStack_188 >> 0x30);
            bVar213 = (byte)(_auStack_188 >> 0x38);
            bVar156 = (byte)(_local_190 >> 8);
            bVar164 = (byte)(_local_190 >> 0x10);
            bVar174 = (byte)(_local_190 >> 0x18);
            bVar184 = (byte)(_local_190 >> 0x20);
            bVar194 = (byte)(_local_190 >> 0x28);
            bVar204 = (byte)(_local_190 >> 0x30);
            bVar214 = (byte)(_local_190 >> 0x38);
            if (uVar1 < 8) {
              uVar139 = 0;
              bVar132 = false;
LAB_001668e8:
              lVar138 = uVar136 - uVar139;
              pbVar143 = (byte *)((long)&local_260 + uVar139);
              do {
                if (uVar3 == *pbVar143) {
                  bVar132 = true;
                }
                lVar138 = lVar138 + -1;
                pbVar143 = pbVar143 + 1;
              } while (lVar138 != 0);
            }
            else if (uVar1 < 0x20) {
              bVar132 = false;
              uVar142 = 0;
LAB_00166898:
              uVar145 = CONCAT17(bVar132,CONCAT16(bVar132,CONCAT15(bVar132,CONCAT14(bVar132,CONCAT13
                                                  (bVar132,CONCAT12(bVar132,CONCAT11(bVar132,bVar132
                                                                                    )))))));
              uVar139 = uVar136 & 0xf8;
              lVar138 = uVar142 - uVar139;
              puVar149 = (ulong *)((long)&local_260 + uVar142);
              do {
                auVar226._0_8_ = *puVar149;
                auVar226._8_8_ = 0;
                lVar138 = lVar138 + 8;
                auVar30._8_8_ = 0xffffff03ffffff02;
                auVar30._0_8_ = 0xffffff01ffffff00;
                auVar229 = a64_TBL(ZEXT816(0),auVar226,auVar30);
                auVar33._8_8_ = 0xffffff07ffffff06;
                auVar33._0_8_ = 0xffffff05ffffff04;
                auVar224 = a64_TBL(ZEXT816(0),auVar226,auVar33);
                uVar145 = uVar145 ^ (uVar145 ^ 0x101010101010101) &
                                    CONCAT17(-(uVar3 == auVar224._12_4_),
                                             CONCAT16(-(uVar3 == auVar224._8_4_),
                                                      CONCAT15(-(uVar3 == auVar224._4_4_),
                                                               CONCAT14(-(uVar3 == auVar224._0_4_),
                                                                        CONCAT13(-(uVar3 == auVar229
                                                  ._12_4_),CONCAT12(-(uVar3 == auVar229._8_4_),
                                                                    CONCAT11(-(uVar3 == auVar229.
                                                  _4_4_),-(uVar3 == auVar229._0_4_))))))));
                puVar149 = puVar149 + 1;
              } while (lVar138 != 0);
              bVar132 = uVar145 != 0;
              if (uVar139 != uVar136) goto LAB_001668e8;
            }
            else {
              uVar139 = uVar136 & 0xe0;
              auVar225._0_8_ =
                   CONCAT17(-(uVar3 == local_260._7_1_),
                            CONCAT16(-(uVar3 == local_260._6_1_),
                                     CONCAT15(-(uVar3 == local_260._5_1_),
                                              CONCAT14(-(uVar3 == local_260._4_1_),
                                                       CONCAT13(-(uVar3 == local_260._3_1_),
                                                                CONCAT12(-(uVar3 == local_260._2_1_)
                                                                         ,CONCAT11(-(uVar3 == 
                                                  local_260._1_1_),
                                                  -(uVar3 == (CONCAT12(local_260._1_1_,
                                                                       (ushort)(byte)local_260) &
                                                             0xffff))))))))) & 0x101010101010101;
              auVar225[8] = -(uVar3 == (CONCAT12(bStack_257,(ushort)bStack_258) & 0xffff)) & 1;
              auVar225[9] = -(uVar3 == bStack_257) & 1;
              auVar225[10] = -(uVar3 == bStack_256) & 1;
              auVar225[0xb] = -(uVar3 == bStack_255) & 1;
              auVar225[0xc] = -(uVar3 == bStack_254) & 1;
              auVar225[0xd] = -(uVar3 == bStack_253) & 1;
              auVar225[0xe] = -(uVar3 == bStack_252) & 1;
              auVar225[0xf] = -(uVar3 == bStack_251) & 1;
              auVar219._0_8_ =
                   CONCAT17(-(uVar3 == bStack_249),
                            CONCAT16(-(uVar3 == bStack_24a),
                                     CONCAT15(-(uVar3 == bStack_24b),
                                              CONCAT14(-(uVar3 == bStack_24c),
                                                       CONCAT13(-(uVar3 == bStack_24d),
                                                                CONCAT12(-(uVar3 == bStack_24e),
                                                                         CONCAT11(-(uVar3 == 
                                                  bStack_24f),
                                                  -(uVar3 == (CONCAT12(bStack_24f,(ushort)bStack_250
                                                                      ) & 0xffff))))))))) &
                   0x101010101010101;
              auVar219[8] = -(uVar3 == (CONCAT12(bStack_247,(ushort)bStack_248) & 0xffff)) & 1;
              auVar219[9] = -(uVar3 == bStack_247) & 1;
              auVar219[10] = -(uVar3 == bStack_246) & 1;
              auVar219[0xb] = -(uVar3 == bStack_245) & 1;
              auVar219[0xc] = -(uVar3 == (CONCAT12(bStack_243,(ushort)bStack_244) & 0xffff)) & 1;
              auVar219[0xd] = -(uVar3 == bStack_243) & 1;
              auVar219[0xe] = -(uVar3 == bStack_242) & 1;
              auVar219[0xf] = -(uVar3 == bStack_241) & 1;
              if (uVar139 != 0x20) {
                bVar132 = uVar3 == (CONCAT12(bStack_233,(ushort)bStack_234) & 0xffff);
                bVar5 = uVar3 == (CONCAT12(bStack_237,(ushort)bStack_238) & 0xffff);
                bVar6 = uVar3 == (CONCAT12(bStack_23f,(ushort)local_240) & 0xffff);
                bVar7 = uVar3 == (CONCAT12(bStack_223,(ushort)bStack_224) & 0xffff);
                bVar8 = uVar3 == (CONCAT12(bStack_22f,(ushort)bStack_230) & 0xffff);
                bVar9 = uVar3 == (CONCAT12(bStack_227,(ushort)bStack_228) & 0xffff);
                uVar22 = (uint6)CONCAT14(-(uVar3 == bStack_22b),
                                         -(uint)(uVar3 == (CONCAT12(bStack_22b,(ushort)bStack_22c) &
                                                          0xffff))) & 0xffff0000ffff;
                bVar217 = (byte)uVar22;
                bVar237 = (byte)(uVar22 >> 0x20);
                uVar142 = auVar225._0_8_ >> 8;
                uVar145 = auVar225._0_8_ >> 0x10;
                uVar148 = auVar225._0_8_ >> 0x18;
                uVar231 = auVar225._0_8_ >> 0x20;
                uVar122 = auVar225._0_8_ >> 0x28;
                uVar123 = auVar225._0_8_ >> 0x30;
                uVar124 = auVar225._0_8_ >> 0x38;
                uVar125 = auVar219._0_8_ >> 8;
                uVar126 = auVar219._0_8_ >> 0x10;
                uVar127 = auVar219._0_8_ >> 0x18;
                uVar128 = auVar219._0_8_ >> 0x20;
                uVar129 = auVar219._0_8_ >> 0x28;
                uVar130 = auVar219._0_8_ >> 0x30;
                uVar131 = auVar219._0_8_ >> 0x38;
                auVar225[0] = ((byte)auVar225._0_8_ & ~-bVar6) + bVar6;
                auVar225[1] = ((byte)uVar142 & ~-(uVar3 == bStack_23f)) + (uVar3 == bStack_23f);
                auVar225[2] = ((byte)uVar145 & ~-(uVar3 == bStack_23e)) + (uVar3 == bStack_23e);
                auVar225[3] = ((byte)uVar148 & ~-(uVar3 == bStack_23d)) + (uVar3 == bStack_23d);
                auVar225[4] = ((byte)uVar231 & ~-(uVar3 == bStack_23c)) + (uVar3 == bStack_23c);
                auVar225[5] = ((byte)uVar122 & ~-(uVar3 == bStack_23b)) + (uVar3 == bStack_23b);
                auVar225[6] = ((byte)uVar123 & ~-(uVar3 == bStack_23a)) + (uVar3 == bStack_23a);
                auVar225[7] = ((byte)uVar124 & ~-(uVar3 == bStack_239)) + (uVar3 == bStack_239);
                auVar225[8] = (auVar225[8] & ~-bVar5) + bVar5;
                auVar225[9] = (auVar225[9] & ~-(uVar3 == bStack_237)) + (uVar3 == bStack_237);
                auVar225[10] = (auVar225[10] & ~-(uVar3 == bStack_236)) + (uVar3 == bStack_236);
                auVar225[0xb] = (auVar225[0xb] & ~-(uVar3 == bStack_235)) + (uVar3 == bStack_235);
                auVar225[0xc] = (auVar225[0xc] & ~-bVar132) + bVar132;
                auVar225[0xd] = (auVar225[0xd] & ~-(uVar3 == bStack_233)) + (uVar3 == bStack_233);
                auVar225[0xe] = (auVar225[0xe] & ~-(uVar3 == bStack_232)) + (uVar3 == bStack_232);
                auVar225[0xf] = (auVar225[0xf] & ~-(uVar3 == bStack_231)) + (uVar3 == bStack_231);
                auVar219[0] = ((byte)auVar219._0_8_ & ~-bVar8) + bVar8;
                auVar219[1] = ((byte)uVar125 & ~-(uVar3 == bStack_22f)) + (uVar3 == bStack_22f);
                auVar219[2] = ((byte)uVar126 & ~-(uVar3 == bStack_22e)) + (uVar3 == bStack_22e);
                auVar219[3] = ((byte)uVar127 & ~-(uVar3 == bStack_22d)) + (uVar3 == bStack_22d);
                auVar219[4] = ((byte)uVar128 & ~bVar217) - bVar217;
                auVar219[5] = ((byte)uVar129 & ~bVar237) - bVar237;
                auVar219[6] = ((byte)uVar130 & ~-(uVar3 == bStack_22a)) + (uVar3 == bStack_22a);
                auVar219[7] = ((byte)uVar131 & ~-(uVar3 == bStack_229)) + (uVar3 == bStack_229);
                auVar219[8] = (auVar219[8] & ~-bVar9) + bVar9;
                auVar219[9] = (auVar219[9] & ~-(uVar3 == bStack_227)) + (uVar3 == bStack_227);
                auVar219[10] = (auVar219[10] & ~-(uVar3 == bStack_226)) + (uVar3 == bStack_226);
                auVar219[0xb] = (auVar219[0xb] & ~-(uVar3 == bStack_225)) + (uVar3 == bStack_225);
                auVar219[0xc] = (auVar219[0xc] & ~-bVar7) + bVar7;
                auVar219[0xd] = (auVar219[0xd] & ~-(uVar3 == bStack_223)) + (uVar3 == bStack_223);
                auVar219[0xe] = (auVar219[0xe] & ~-(uVar3 == bStack_222)) + (uVar3 == bStack_222);
                auVar219[0xf] = (auVar219[0xf] & ~-(uVar3 == bStack_221)) + (uVar3 == bStack_221);
                if (uVar139 != 0x40) {
                  bVar132 = uVar3 == (CONCAT12(bStack_213,(ushort)auStack_218[4]) & 0xffff);
                  bVar5 = uVar3 == (CONCAT12(auStack_218[1],(ushort)auStack_218[0]) & 0xffff);
                  bVar6 = uVar3 == (CONCAT12(local_220[1],(ushort)local_220[0]) & 0xffff);
                  bVar7 = uVar3 == (CONCAT12(bVar185,(ushort)bVar175) & 0xffff);
                  bVar10 = uVar3 == bVar195;
                  bVar14 = uVar3 == bVar205;
                  bVar8 = uVar3 == (CONCAT12(bVar234,(ushort)(byte)_local_210) & 0xffff);
                  bVar11 = uVar3 == bVar233;
                  bVar15 = uVar3 == bVar166;
                  bVar9 = uVar3 == (CONCAT12(bVar239,(ushort)(byte)_auStack_208) & 0xffff);
                  bVar12 = uVar3 == bVar238;
                  bVar16 = uVar3 == bVar165;
                  bVar13 = uVar3 == bVar196;
                  bVar17 = uVar3 == bVar206;
                  uVar22 = (uint6)CONCAT14(-(uVar3 == bVar186),
                                           -(uint)(uVar3 == (CONCAT12(bVar186,(ushort)bVar176) &
                                                            0xffff))) & 0xffff0000ffff;
                  bVar217 = (byte)uVar22;
                  bVar237 = (byte)(uVar22 >> 0x20);
                  auVar225[0] = (auVar225[0] & ~-bVar6) + bVar6;
                  auVar225[1] = (auVar225[1] & ~-(uVar3 == local_220[1])) + (uVar3 == local_220[1]);
                  auVar225[2] = (auVar225[2] & ~-(uVar3 == local_220[2])) + (uVar3 == local_220[2]);
                  auVar225[3] = (auVar225[3] & ~-(uVar3 == local_220[3])) + (uVar3 == local_220[3]);
                  auVar225[4] = (auVar225[4] & ~-(uVar3 == local_220[4])) + (uVar3 == local_220[4]);
                  auVar225[5] = (auVar225[5] & ~-(uVar3 == bStack_21b)) + (uVar3 == bStack_21b);
                  auVar225[6] = (auVar225[6] & ~-(uVar3 == bStack_21a)) + (uVar3 == bStack_21a);
                  auVar225[7] = (auVar225[7] & ~-(uVar3 == bStack_219)) + (uVar3 == bStack_219);
                  auVar225[8] = (auVar225[8] & ~-bVar5) + bVar5;
                  auVar225[9] = (auVar225[9] & ~-(uVar3 == auStack_218[1])) +
                                (uVar3 == auStack_218[1]);
                  auVar225[10] = (auVar225[10] & ~-(uVar3 == auStack_218[2])) +
                                 (uVar3 == auStack_218[2]);
                  auVar225[0xb] =
                       (auVar225[0xb] & ~-(uVar3 == auStack_218[3])) + (uVar3 == auStack_218[3]);
                  auVar225[0xc] = (auVar225[0xc] & ~-bVar132) + bVar132;
                  auVar225[0xd] = (auVar225[0xd] & ~-(uVar3 == bStack_213)) + (uVar3 == bStack_213);
                  auVar225[0xe] = (auVar225[0xe] & ~-(uVar3 == bStack_212)) + (uVar3 == bStack_212);
                  auVar225[0xf] = (auVar225[0xf] & ~-(uVar3 == bStack_211)) + (uVar3 == bStack_211);
                  auVar219[0] = (auVar219[0] & ~-bVar8) + bVar8;
                  auVar219[1] = (auVar219[1] & ~-(uVar3 == bVar234)) + (uVar3 == bVar234);
                  auVar219[2] = (auVar219[2] & ~-bVar11) + bVar11;
                  auVar219[3] = (auVar219[3] & ~-bVar15) + bVar15;
                  auVar219[4] = (auVar219[4] & ~bVar217) - bVar217;
                  auVar219[5] = (auVar219[5] & ~bVar237) - bVar237;
                  auVar219[6] = (auVar219[6] & ~-bVar13) + bVar13;
                  auVar219[7] = (auVar219[7] & ~-bVar17) + bVar17;
                  auVar219[8] = (auVar219[8] & ~-bVar9) + bVar9;
                  auVar219[9] = (auVar219[9] & ~-(uVar3 == bVar239)) + (uVar3 == bVar239);
                  auVar219[10] = (auVar219[10] & ~-bVar12) + bVar12;
                  auVar219[0xb] = (auVar219[0xb] & ~-bVar16) + bVar16;
                  auVar219[0xc] = (auVar219[0xc] & ~-bVar7) + bVar7;
                  auVar219[0xd] = (auVar219[0xd] & ~-(uVar3 == bVar185)) + (uVar3 == bVar185);
                  auVar219[0xe] = (auVar219[0xe] & ~-bVar10) + bVar10;
                  auVar219[0xf] = (auVar219[0xf] & ~-bVar14) + bVar14;
                  if (uVar139 != 0x60) {
                    bVar132 = uVar3 == (CONCAT12(bStack_1f3,(ushort)auStack_1f8[4]) & 0xffff);
                    bVar5 = uVar3 == (CONCAT12(auStack_1f8[1],(ushort)auStack_1f8[0]) & 0xffff);
                    bVar6 = uVar3 == (CONCAT12(local_200[1],(ushort)local_200[0]) & 0xffff);
                    bVar7 = uVar3 == (CONCAT12(bVar187,(ushort)bVar177) & 0xffff);
                    bVar10 = uVar3 == bVar197;
                    bVar14 = uVar3 == bVar207;
                    bVar8 = uVar3 == (CONCAT12(bVar235,(ushort)(byte)_local_1f0) & 0xffff);
                    bVar11 = uVar3 == bVar158;
                    bVar15 = uVar3 == bVar168;
                    bVar9 = uVar3 == (CONCAT12(bVar240,(ushort)(byte)_auStack_1e8) & 0xffff);
                    bVar12 = uVar3 == bVar157;
                    bVar16 = uVar3 == bVar167;
                    bVar13 = uVar3 == bVar198;
                    bVar17 = uVar3 == bVar208;
                    uVar22 = (uint6)CONCAT14(-(uVar3 == bVar188),
                                             -(uint)(uVar3 == (CONCAT12(bVar188,(ushort)bVar178) &
                                                              0xffff))) & 0xffff0000ffff;
                    bVar217 = (byte)uVar22;
                    bVar237 = (byte)(uVar22 >> 0x20);
                    auVar225[0] = (auVar225[0] & ~-bVar6) + bVar6;
                    auVar225[1] = (auVar225[1] & ~-(uVar3 == local_200[1])) +
                                  (uVar3 == local_200[1]);
                    auVar225[2] = (auVar225[2] & ~-(uVar3 == local_200[2])) +
                                  (uVar3 == local_200[2]);
                    auVar225[3] = (auVar225[3] & ~-(uVar3 == local_200[3])) +
                                  (uVar3 == local_200[3]);
                    auVar225[4] = (auVar225[4] & ~-(uVar3 == local_200[4])) +
                                  (uVar3 == local_200[4]);
                    auVar225[5] = (auVar225[5] & ~-(uVar3 == bStack_1fb)) + (uVar3 == bStack_1fb);
                    auVar225[6] = (auVar225[6] & ~-(uVar3 == bStack_1fa)) + (uVar3 == bStack_1fa);
                    auVar225[7] = (auVar225[7] & ~-(uVar3 == bStack_1f9)) + (uVar3 == bStack_1f9);
                    auVar225[8] = (auVar225[8] & ~-bVar5) + bVar5;
                    auVar225[9] = (auVar225[9] & ~-(uVar3 == auStack_1f8[1])) +
                                  (uVar3 == auStack_1f8[1]);
                    auVar225[10] = (auVar225[10] & ~-(uVar3 == auStack_1f8[2])) +
                                   (uVar3 == auStack_1f8[2]);
                    auVar225[0xb] =
                         (auVar225[0xb] & ~-(uVar3 == auStack_1f8[3])) + (uVar3 == auStack_1f8[3]);
                    auVar225[0xc] = (auVar225[0xc] & ~-bVar132) + bVar132;
                    auVar225[0xd] =
                         (auVar225[0xd] & ~-(uVar3 == bStack_1f3)) + (uVar3 == bStack_1f3);
                    auVar225[0xe] =
                         (auVar225[0xe] & ~-(uVar3 == bStack_1f2)) + (uVar3 == bStack_1f2);
                    auVar225[0xf] =
                         (auVar225[0xf] & ~-(uVar3 == bStack_1f1)) + (uVar3 == bStack_1f1);
                    auVar219[0] = (auVar219[0] & ~-bVar8) + bVar8;
                    auVar219[1] = (auVar219[1] & ~-(uVar3 == bVar235)) + (uVar3 == bVar235);
                    auVar219[2] = (auVar219[2] & ~-bVar11) + bVar11;
                    auVar219[3] = (auVar219[3] & ~-bVar15) + bVar15;
                    auVar219[4] = (auVar219[4] & ~bVar217) - bVar217;
                    auVar219[5] = (auVar219[5] & ~bVar237) - bVar237;
                    auVar219[6] = (auVar219[6] & ~-bVar13) + bVar13;
                    auVar219[7] = (auVar219[7] & ~-bVar17) + bVar17;
                    auVar219[8] = (auVar219[8] & ~-bVar9) + bVar9;
                    auVar219[9] = (auVar219[9] & ~-(uVar3 == bVar240)) + (uVar3 == bVar240);
                    auVar219[10] = (auVar219[10] & ~-bVar12) + bVar12;
                    auVar219[0xb] = (auVar219[0xb] & ~-bVar16) + bVar16;
                    auVar219[0xc] = (auVar219[0xc] & ~-bVar7) + bVar7;
                    auVar219[0xd] = (auVar219[0xd] & ~-(uVar3 == bVar187)) + (uVar3 == bVar187);
                    auVar219[0xe] = (auVar219[0xe] & ~-bVar10) + bVar10;
                    auVar219[0xf] = (auVar219[0xf] & ~-bVar14) + bVar14;
                    if (uVar139 != 0x80) {
                      bVar132 = uVar3 == (CONCAT12(bStack_1d3,(ushort)auStack_1d8[4]) & 0xffff);
                      bVar5 = uVar3 == (CONCAT12(auStack_1d8[1],(ushort)auStack_1d8[0]) & 0xffff);
                      bVar6 = uVar3 == (CONCAT12(local_1e0[1],(ushort)local_1e0[0]) & 0xffff);
                      bVar7 = uVar3 == (CONCAT12(bVar189,(ushort)bVar179) & 0xffff);
                      bVar10 = uVar3 == bVar199;
                      bVar14 = uVar3 == bVar209;
                      bVar8 = uVar3 == (CONCAT12(bVar236,(ushort)(byte)_local_1d0) & 0xffff);
                      bVar11 = uVar3 == bVar160;
                      bVar15 = uVar3 == bVar170;
                      bVar9 = uVar3 == (CONCAT12(bVar241,(ushort)(byte)_auStack_1c8) & 0xffff);
                      bVar12 = uVar3 == bVar159;
                      bVar16 = uVar3 == bVar169;
                      bVar13 = uVar3 == bVar200;
                      bVar17 = uVar3 == bVar210;
                      uVar22 = (uint6)CONCAT14(-(uVar3 == bVar190),
                                               -(uint)(uVar3 == (CONCAT12(bVar190,(ushort)bVar180) &
                                                                0xffff))) & 0xffff0000ffff;
                      bVar217 = (byte)uVar22;
                      bVar237 = (byte)(uVar22 >> 0x20);
                      auVar225[0] = (auVar225[0] & ~-bVar6) + bVar6;
                      auVar225[1] = (auVar225[1] & ~-(uVar3 == local_1e0[1])) +
                                    (uVar3 == local_1e0[1]);
                      auVar225[2] = (auVar225[2] & ~-(uVar3 == local_1e0[2])) +
                                    (uVar3 == local_1e0[2]);
                      auVar225[3] = (auVar225[3] & ~-(uVar3 == local_1e0[3])) +
                                    (uVar3 == local_1e0[3]);
                      auVar225[4] = (auVar225[4] & ~-(uVar3 == local_1e0[4])) +
                                    (uVar3 == local_1e0[4]);
                      auVar225[5] = (auVar225[5] & ~-(uVar3 == bStack_1db)) + (uVar3 == bStack_1db);
                      auVar225[6] = (auVar225[6] & ~-(uVar3 == bStack_1da)) + (uVar3 == bStack_1da);
                      auVar225[7] = (auVar225[7] & ~-(uVar3 == bStack_1d9)) + (uVar3 == bStack_1d9);
                      auVar225[8] = (auVar225[8] & ~-bVar5) + bVar5;
                      auVar225[9] = (auVar225[9] & ~-(uVar3 == auStack_1d8[1])) +
                                    (uVar3 == auStack_1d8[1]);
                      auVar225[10] = (auVar225[10] & ~-(uVar3 == auStack_1d8[2])) +
                                     (uVar3 == auStack_1d8[2]);
                      auVar225[0xb] =
                           (auVar225[0xb] & ~-(uVar3 == auStack_1d8[3])) + (uVar3 == auStack_1d8[3])
                      ;
                      auVar225[0xc] = (auVar225[0xc] & ~-bVar132) + bVar132;
                      auVar225[0xd] =
                           (auVar225[0xd] & ~-(uVar3 == bStack_1d3)) + (uVar3 == bStack_1d3);
                      auVar225[0xe] =
                           (auVar225[0xe] & ~-(uVar3 == bStack_1d2)) + (uVar3 == bStack_1d2);
                      auVar225[0xf] =
                           (auVar225[0xf] & ~-(uVar3 == bStack_1d1)) + (uVar3 == bStack_1d1);
                      auVar219[0] = (auVar219[0] & ~-bVar8) + bVar8;
                      auVar219[1] = (auVar219[1] & ~-(uVar3 == bVar236)) + (uVar3 == bVar236);
                      auVar219[2] = (auVar219[2] & ~-bVar11) + bVar11;
                      auVar219[3] = (auVar219[3] & ~-bVar15) + bVar15;
                      auVar219[4] = (auVar219[4] & ~bVar217) - bVar217;
                      auVar219[5] = (auVar219[5] & ~bVar237) - bVar237;
                      auVar219[6] = (auVar219[6] & ~-bVar13) + bVar13;
                      auVar219[7] = (auVar219[7] & ~-bVar17) + bVar17;
                      auVar219[8] = (auVar219[8] & ~-bVar9) + bVar9;
                      auVar219[9] = (auVar219[9] & ~-(uVar3 == bVar241)) + (uVar3 == bVar241);
                      auVar219[10] = (auVar219[10] & ~-bVar12) + bVar12;
                      auVar219[0xb] = (auVar219[0xb] & ~-bVar16) + bVar16;
                      auVar219[0xc] = (auVar219[0xc] & ~-bVar7) + bVar7;
                      auVar219[0xd] = (auVar219[0xd] & ~-(uVar3 == bVar189)) + (uVar3 == bVar189);
                      auVar219[0xe] = (auVar219[0xe] & ~-bVar10) + bVar10;
                      auVar219[0xf] = (auVar219[0xf] & ~-bVar14) + bVar14;
                      if (uVar139 != 0xa0) {
                        bVar132 = uVar3 == (CONCAT12(bStack_1b3,(ushort)auStack_1b8[4]) & 0xffff);
                        bVar5 = uVar3 == (CONCAT12(auStack_1b8[1],(ushort)auStack_1b8[0]) & 0xffff);
                        bVar6 = uVar3 == (CONCAT12(local_1c0[1],(ushort)local_1c0[0]) & 0xffff);
                        bVar7 = uVar3 == (CONCAT12(bVar191,(ushort)bVar181) & 0xffff);
                        bVar10 = uVar3 == bVar201;
                        bVar14 = uVar3 == bVar211;
                        bVar8 = uVar3 == (CONCAT12(bVar242,(ushort)(byte)_local_1b0) & 0xffff);
                        bVar11 = uVar3 == bVar162;
                        bVar15 = uVar3 == bVar172;
                        bVar9 = uVar3 == (CONCAT12(bVar218,(ushort)(byte)_auStack_1a8) & 0xffff);
                        bVar12 = uVar3 == bVar161;
                        bVar16 = uVar3 == bVar171;
                        bVar13 = uVar3 == bVar202;
                        bVar17 = uVar3 == bVar212;
                        uVar22 = (uint6)CONCAT14(-(uVar3 == bVar192),
                                                 -(uint)(uVar3 == (CONCAT12(bVar192,(ushort)bVar182)
                                                                  & 0xffff))) & 0xffff0000ffff;
                        bVar217 = (byte)uVar22;
                        bVar237 = (byte)(uVar22 >> 0x20);
                        auVar225[0] = (auVar225[0] & ~-bVar6) + bVar6;
                        auVar225[1] = (auVar225[1] & ~-(uVar3 == local_1c0[1])) +
                                      (uVar3 == local_1c0[1]);
                        auVar225[2] = (auVar225[2] & ~-(uVar3 == local_1c0[2])) +
                                      (uVar3 == local_1c0[2]);
                        auVar225[3] = (auVar225[3] & ~-(uVar3 == local_1c0[3])) +
                                      (uVar3 == local_1c0[3]);
                        auVar225[4] = (auVar225[4] & ~-(uVar3 == local_1c0[4])) +
                                      (uVar3 == local_1c0[4]);
                        auVar225[5] = (auVar225[5] & ~-(uVar3 == bStack_1bb)) +
                                      (uVar3 == bStack_1bb);
                        auVar225[6] = (auVar225[6] & ~-(uVar3 == bStack_1ba)) +
                                      (uVar3 == bStack_1ba);
                        auVar225[7] = (auVar225[7] & ~-(uVar3 == bStack_1b9)) +
                                      (uVar3 == bStack_1b9);
                        auVar225[8] = (auVar225[8] & ~-bVar5) + bVar5;
                        auVar225[9] = (auVar225[9] & ~-(uVar3 == auStack_1b8[1])) +
                                      (uVar3 == auStack_1b8[1]);
                        auVar225[10] = (auVar225[10] & ~-(uVar3 == auStack_1b8[2])) +
                                       (uVar3 == auStack_1b8[2]);
                        auVar225[0xb] =
                             (auVar225[0xb] & ~-(uVar3 == auStack_1b8[3])) +
                             (uVar3 == auStack_1b8[3]);
                        auVar225[0xc] = (auVar225[0xc] & ~-bVar132) + bVar132;
                        auVar225[0xd] =
                             (auVar225[0xd] & ~-(uVar3 == bStack_1b3)) + (uVar3 == bStack_1b3);
                        auVar225[0xe] =
                             (auVar225[0xe] & ~-(uVar3 == bStack_1b2)) + (uVar3 == bStack_1b2);
                        auVar225[0xf] =
                             (auVar225[0xf] & ~-(uVar3 == bStack_1b1)) + (uVar3 == bStack_1b1);
                        auVar219[0] = (auVar219[0] & ~-bVar8) + bVar8;
                        auVar219[1] = (auVar219[1] & ~-(uVar3 == bVar242)) + (uVar3 == bVar242);
                        auVar219[2] = (auVar219[2] & ~-bVar11) + bVar11;
                        auVar219[3] = (auVar219[3] & ~-bVar15) + bVar15;
                        auVar219[4] = (auVar219[4] & ~bVar217) - bVar217;
                        auVar219[5] = (auVar219[5] & ~bVar237) - bVar237;
                        auVar219[6] = (auVar219[6] & ~-bVar13) + bVar13;
                        auVar219[7] = (auVar219[7] & ~-bVar17) + bVar17;
                        auVar219[8] = (auVar219[8] & ~-bVar9) + bVar9;
                        auVar219[9] = (auVar219[9] & ~-(uVar3 == bVar218)) + (uVar3 == bVar218);
                        auVar219[10] = (auVar219[10] & ~-bVar12) + bVar12;
                        auVar219[0xb] = (auVar219[0xb] & ~-bVar16) + bVar16;
                        auVar219[0xc] = (auVar219[0xc] & ~-bVar7) + bVar7;
                        auVar219[0xd] = (auVar219[0xd] & ~-(uVar3 == bVar191)) + (uVar3 == bVar191);
                        auVar219[0xe] = (auVar219[0xe] & ~-bVar10) + bVar10;
                        auVar219[0xf] = (auVar219[0xf] & ~-bVar14) + bVar14;
                        if (uVar139 != 0xc0) {
                          bVar132 = uVar3 == (CONCAT12(bStack_193,(ushort)auStack_198[4]) & 0xffff);
                          bVar5 = uVar3 == (CONCAT12(auStack_198[1],(ushort)auStack_198[0]) & 0xffff
                                           );
                          bVar6 = uVar3 == (CONCAT12(local_1a0[1],(ushort)local_1a0[0]) & 0xffff);
                          bVar7 = uVar3 == (CONCAT12(bVar193,(ushort)bVar183) & 0xffff);
                          bVar10 = uVar3 == bVar203;
                          bVar14 = uVar3 == bVar213;
                          bVar8 = uVar3 == (CONCAT12(bVar156,(ushort)(byte)_local_190) & 0xffff);
                          bVar11 = uVar3 == bVar164;
                          bVar15 = uVar3 == bVar174;
                          bVar9 = uVar3 == (CONCAT12(bVar155,(ushort)(byte)_auStack_188) & 0xffff);
                          bVar12 = uVar3 == bVar163;
                          bVar16 = uVar3 == bVar173;
                          bVar13 = uVar3 == bVar204;
                          bVar17 = uVar3 == bVar214;
                          uVar22 = (uint6)CONCAT14(-(uVar3 == bVar194),
                                                   -(uint)(uVar3 == (CONCAT12(bVar194,(ushort)
                                                  bVar184) & 0xffff))) & 0xffff0000ffff;
                          bVar217 = (byte)uVar22;
                          bVar237 = (byte)(uVar22 >> 0x20);
                          auVar225[0] = (auVar225[0] & ~-bVar6) + bVar6;
                          auVar225[1] = (auVar225[1] & ~-(uVar3 == local_1a0[1])) +
                                        (uVar3 == local_1a0[1]);
                          auVar225[2] = (auVar225[2] & ~-(uVar3 == local_1a0[2])) +
                                        (uVar3 == local_1a0[2]);
                          auVar225[3] = (auVar225[3] & ~-(uVar3 == local_1a0[3])) +
                                        (uVar3 == local_1a0[3]);
                          auVar225[4] = (auVar225[4] & ~-(uVar3 == local_1a0[4])) +
                                        (uVar3 == local_1a0[4]);
                          auVar225[5] = (auVar225[5] & ~-(uVar3 == bStack_19b)) +
                                        (uVar3 == bStack_19b);
                          auVar225[6] = (auVar225[6] & ~-(uVar3 == bStack_19a)) +
                                        (uVar3 == bStack_19a);
                          auVar225[7] = (auVar225[7] & ~-(uVar3 == bStack_199)) +
                                        (uVar3 == bStack_199);
                          auVar225[8] = (auVar225[8] & ~-bVar5) + bVar5;
                          auVar225[9] = (auVar225[9] & ~-(uVar3 == auStack_198[1])) +
                                        (uVar3 == auStack_198[1]);
                          auVar225[10] = (auVar225[10] & ~-(uVar3 == auStack_198[2])) +
                                         (uVar3 == auStack_198[2]);
                          auVar225[0xb] =
                               (auVar225[0xb] & ~-(uVar3 == auStack_198[3])) +
                               (uVar3 == auStack_198[3]);
                          auVar225[0xc] = (auVar225[0xc] & ~-bVar132) + bVar132;
                          auVar225[0xd] =
                               (auVar225[0xd] & ~-(uVar3 == bStack_193)) + (uVar3 == bStack_193);
                          auVar225[0xe] =
                               (auVar225[0xe] & ~-(uVar3 == bStack_192)) + (uVar3 == bStack_192);
                          auVar225[0xf] =
                               (auVar225[0xf] & ~-(uVar3 == bStack_191)) + (uVar3 == bStack_191);
                          auVar219[0] = (auVar219[0] & ~-bVar8) + bVar8;
                          auVar219[1] = (auVar219[1] & ~-(uVar3 == bVar156)) + (uVar3 == bVar156);
                          auVar219[2] = (auVar219[2] & ~-bVar11) + bVar11;
                          auVar219[3] = (auVar219[3] & ~-bVar15) + bVar15;
                          auVar219[4] = (auVar219[4] & ~bVar217) - bVar217;
                          auVar219[5] = (auVar219[5] & ~bVar237) - bVar237;
                          auVar219[6] = (auVar219[6] & ~-bVar13) + bVar13;
                          auVar219[7] = (auVar219[7] & ~-bVar17) + bVar17;
                          auVar219[8] = (auVar219[8] & ~-bVar9) + bVar9;
                          auVar219[9] = (auVar219[9] & ~-(uVar3 == bVar155)) + (uVar3 == bVar155);
                          auVar219[10] = (auVar219[10] & ~-bVar12) + bVar12;
                          auVar219[0xb] = (auVar219[0xb] & ~-bVar16) + bVar16;
                          auVar219[0xc] = (auVar219[0xc] & ~-bVar7) + bVar7;
                          auVar219[0xd] =
                               (auVar219[0xd] & ~-(uVar3 == bVar193)) + (uVar3 == bVar193);
                          auVar219[0xe] = (auVar219[0xe] & ~-bVar10) + bVar10;
                          auVar219[0xf] = (auVar219[0xf] & ~-bVar14) + bVar14;
                        }
                      }
                    }
                  }
                }
              }
              auVar220[0] = -(auVar225[0] != '\0' || auVar219[0] != '\0');
              auVar220[1] = -(auVar225[1] != '\0' || auVar219[1] != '\0');
              auVar220[2] = -(auVar225[2] != '\0' || auVar219[2] != '\0');
              auVar220[3] = -(auVar225[3] != '\0' || auVar219[3] != '\0');
              auVar220[4] = -(auVar225[4] != '\0' || auVar219[4] != '\0');
              auVar220[5] = -(auVar225[5] != '\0' || auVar219[5] != '\0');
              auVar220[6] = -(auVar225[6] != '\0' || auVar219[6] != '\0');
              auVar220[7] = -(auVar225[7] != '\0' || auVar219[7] != '\0');
              auVar220[8] = -(auVar225[8] != '\0' || auVar219[8] != '\0');
              auVar220[9] = -(auVar225[9] != '\0' || auVar219[9] != '\0');
              auVar220[10] = -(auVar225[10] != '\0' || auVar219[10] != '\0');
              auVar220[0xb] = -(auVar225[0xb] != '\0' || auVar219[0xb] != '\0');
              auVar220[0xc] = -(auVar225[0xc] != '\0' || auVar219[0xc] != '\0');
              auVar220[0xd] = -(auVar225[0xd] != '\0' || auVar219[0xd] != '\0');
              auVar220[0xe] = -(auVar225[0xe] != '\0' || auVar219[0xe] != '\0');
              auVar220[0xf] = -(auVar225[0xf] != '\0' || auVar219[0xf] != '\0');
              bVar217 = NEON_umaxv(auVar220,1);
              bVar132 = (bool)(bVar217 & 1);
              if (uVar139 != uVar136) {
                uVar142 = uVar139;
                if ((uVar2 & 0x18) == 0) goto LAB_001668e8;
                goto LAB_00166898;
              }
            }
            if (bVar132 == false) goto LAB_00166924;
            if ((byte)(bVar135 + 1) < 8) {
              uVar139 = 0;
              bVar132 = false;
LAB_00166d70:
              lVar138 = uVar136 - uVar139;
              pbVar143 = (byte *)((long)&local_260 + uVar139);
              do {
                if (uVar137 == *pbVar143) {
                  bVar132 = true;
                }
                lVar138 = lVar138 + -1;
                pbVar143 = pbVar143 + 1;
              } while (lVar138 != 0);
            }
            else if ((byte)(bVar135 + 1) < 0x20) {
              bVar132 = false;
              uVar142 = 0;
LAB_00166d20:
              uVar145 = CONCAT17(bVar132,CONCAT16(bVar132,CONCAT15(bVar132,CONCAT14(bVar132,CONCAT13
                                                  (bVar132,CONCAT12(bVar132,CONCAT11(bVar132,bVar132
                                                                                    )))))));
              uVar139 = uVar136 & 0xf8;
              lVar138 = uVar142 - uVar139;
              puVar149 = (ulong *)((long)&local_260 + uVar142);
              do {
                auVar228._0_8_ = *puVar149;
                auVar228._8_8_ = 0;
                lVar138 = lVar138 + 8;
                auVar29._8_8_ = 0xffffff03ffffff02;
                auVar29._0_8_ = 0xffffff01ffffff00;
                auVar229 = a64_TBL(ZEXT816(0),auVar228,auVar29);
                auVar32._8_8_ = 0xffffff07ffffff06;
                auVar32._0_8_ = 0xffffff05ffffff04;
                auVar224 = a64_TBL(ZEXT816(0),auVar228,auVar32);
                uVar145 = uVar145 ^ (uVar145 ^ 0x101010101010101) &
                                    CONCAT17(-(uVar137 == auVar224._12_4_),
                                             CONCAT16(-(uVar137 == auVar224._8_4_),
                                                      CONCAT15(-(uVar137 == auVar224._4_4_),
                                                               CONCAT14(-(uVar137 == auVar224._0_4_)
                                                                        ,CONCAT13(-(uVar137 ==
                                                                                   auVar229._12_4_),
                                                                                  CONCAT12(-(uVar137
                                                                                            == 
                                                  auVar229._8_4_),
                                                  CONCAT11(-(uVar137 == auVar229._4_4_),
                                                           -(uVar137 == auVar229._0_4_))))))));
                puVar149 = puVar149 + 1;
              } while (lVar138 != 0);
              bVar132 = uVar145 != 0;
              if (uVar139 != uVar136) goto LAB_00166d70;
            }
            else {
              uVar139 = uVar136 & 0xe0;
              auVar227._0_8_ =
                   CONCAT17(-(uVar137 == local_260._7_1_),
                            CONCAT16(-(uVar137 == local_260._6_1_),
                                     CONCAT15(-(uVar137 == local_260._5_1_),
                                              CONCAT14(-(uVar137 == local_260._4_1_),
                                                       CONCAT13(-(uVar137 == local_260._3_1_),
                                                                CONCAT12(-(uVar137 ==
                                                                          local_260._2_1_),
                                                                         CONCAT11(-(uVar137 ==
                                                                                   local_260._1_1_),
                                                                                  -(uVar137 ==
                                                                                   (CONCAT12(
                                                  local_260._1_1_,(ushort)(byte)local_260) & 0xffff)
                                                  )))))))) & 0x101010101010101;
              auVar227[8] = -(uVar137 == (CONCAT12(bStack_257,(ushort)bStack_258) & 0xffff)) & 1;
              auVar227[9] = -(uVar137 == bStack_257) & 1;
              auVar227[10] = -(uVar137 == bStack_256) & 1;
              auVar227[0xb] = -(uVar137 == bStack_255) & 1;
              auVar227[0xc] = -(uVar137 == bStack_254) & 1;
              auVar227[0xd] = -(uVar137 == bStack_253) & 1;
              auVar227[0xe] = -(uVar137 == bStack_252) & 1;
              auVar227[0xf] = -(uVar137 == bStack_251) & 1;
              auVar221._0_8_ =
                   CONCAT17(-(uVar137 == bStack_249),
                            CONCAT16(-(uVar137 == bStack_24a),
                                     CONCAT15(-(uVar137 == bStack_24b),
                                              CONCAT14(-(uVar137 == bStack_24c),
                                                       CONCAT13(-(uVar137 == bStack_24d),
                                                                CONCAT12(-(uVar137 == bStack_24e),
                                                                         CONCAT11(-(uVar137 ==
                                                                                   bStack_24f),
                                                                                  -(uVar137 ==
                                                                                   (CONCAT12(
                                                  bStack_24f,(ushort)bStack_250) & 0xffff))))))))) &
                   0x101010101010101;
              auVar221[8] = -(uVar137 == (CONCAT12(bStack_247,(ushort)bStack_248) & 0xffff)) & 1;
              auVar221[9] = -(uVar137 == bStack_247) & 1;
              auVar221[10] = -(uVar137 == bStack_246) & 1;
              auVar221[0xb] = -(uVar137 == bStack_245) & 1;
              auVar221[0xc] = -(uVar137 == (CONCAT12(bStack_243,(ushort)bStack_244) & 0xffff)) & 1;
              auVar221[0xd] = -(uVar137 == bStack_243) & 1;
              auVar221[0xe] = -(uVar137 == bStack_242) & 1;
              auVar221[0xf] = -(uVar137 == bStack_241) & 1;
              if (uVar139 != 0x20) {
                bVar132 = uVar137 == (CONCAT12(bStack_233,(ushort)bStack_234) & 0xffff);
                bVar5 = uVar137 == (CONCAT12(bStack_237,(ushort)bStack_238) & 0xffff);
                bVar6 = uVar137 == (CONCAT12(bStack_23f,(ushort)local_240) & 0xffff);
                bVar7 = uVar137 == (CONCAT12(bStack_223,(ushort)bStack_224) & 0xffff);
                bVar8 = uVar137 == (CONCAT12(bStack_22f,(ushort)bStack_230) & 0xffff);
                bVar9 = uVar137 == (CONCAT12(bStack_227,(ushort)bStack_228) & 0xffff);
                uVar22 = (uint6)CONCAT14(-(uVar137 == bStack_22b),
                                         -(uint)(uVar137 ==
                                                (CONCAT12(bStack_22b,(ushort)bStack_22c) & 0xffff)))
                         & 0xffff0000ffff;
                bVar217 = (byte)uVar22;
                bVar237 = (byte)(uVar22 >> 0x20);
                uVar142 = auVar227._0_8_ >> 8;
                uVar145 = auVar227._0_8_ >> 0x10;
                uVar148 = auVar227._0_8_ >> 0x18;
                uVar231 = auVar227._0_8_ >> 0x20;
                uVar122 = auVar227._0_8_ >> 0x28;
                uVar123 = auVar227._0_8_ >> 0x30;
                uVar124 = auVar227._0_8_ >> 0x38;
                uVar125 = auVar221._0_8_ >> 8;
                uVar126 = auVar221._0_8_ >> 0x10;
                uVar127 = auVar221._0_8_ >> 0x18;
                uVar128 = auVar221._0_8_ >> 0x20;
                uVar129 = auVar221._0_8_ >> 0x28;
                uVar130 = auVar221._0_8_ >> 0x30;
                uVar131 = auVar221._0_8_ >> 0x38;
                auVar227[0] = ((byte)auVar227._0_8_ & ~-bVar6) + bVar6;
                auVar227[1] = ((byte)uVar142 & ~-(uVar137 == bStack_23f)) + (uVar137 == bStack_23f);
                auVar227[2] = ((byte)uVar145 & ~-(uVar137 == bStack_23e)) + (uVar137 == bStack_23e);
                auVar227[3] = ((byte)uVar148 & ~-(uVar137 == bStack_23d)) + (uVar137 == bStack_23d);
                auVar227[4] = ((byte)uVar231 & ~-(uVar137 == bStack_23c)) + (uVar137 == bStack_23c);
                auVar227[5] = ((byte)uVar122 & ~-(uVar137 == bStack_23b)) + (uVar137 == bStack_23b);
                auVar227[6] = ((byte)uVar123 & ~-(uVar137 == bStack_23a)) + (uVar137 == bStack_23a);
                auVar227[7] = ((byte)uVar124 & ~-(uVar137 == bStack_239)) + (uVar137 == bStack_239);
                auVar227[8] = (auVar227[8] & ~-bVar5) + bVar5;
                auVar227[9] = (auVar227[9] & ~-(uVar137 == bStack_237)) + (uVar137 == bStack_237);
                auVar227[10] = (auVar227[10] & ~-(uVar137 == bStack_236)) + (uVar137 == bStack_236);
                auVar227[0xb] =
                     (auVar227[0xb] & ~-(uVar137 == bStack_235)) + (uVar137 == bStack_235);
                auVar227[0xc] = (auVar227[0xc] & ~-bVar132) + bVar132;
                auVar227[0xd] =
                     (auVar227[0xd] & ~-(uVar137 == bStack_233)) + (uVar137 == bStack_233);
                auVar227[0xe] =
                     (auVar227[0xe] & ~-(uVar137 == bStack_232)) + (uVar137 == bStack_232);
                auVar227[0xf] =
                     (auVar227[0xf] & ~-(uVar137 == bStack_231)) + (uVar137 == bStack_231);
                auVar221[0] = ((byte)auVar221._0_8_ & ~-bVar8) + bVar8;
                auVar221[1] = ((byte)uVar125 & ~-(uVar137 == bStack_22f)) + (uVar137 == bStack_22f);
                auVar221[2] = ((byte)uVar126 & ~-(uVar137 == bStack_22e)) + (uVar137 == bStack_22e);
                auVar221[3] = ((byte)uVar127 & ~-(uVar137 == bStack_22d)) + (uVar137 == bStack_22d);
                auVar221[4] = ((byte)uVar128 & ~bVar217) - bVar217;
                auVar221[5] = ((byte)uVar129 & ~bVar237) - bVar237;
                auVar221[6] = ((byte)uVar130 & ~-(uVar137 == bStack_22a)) + (uVar137 == bStack_22a);
                auVar221[7] = ((byte)uVar131 & ~-(uVar137 == bStack_229)) + (uVar137 == bStack_229);
                auVar221[8] = (auVar221[8] & ~-bVar9) + bVar9;
                auVar221[9] = (auVar221[9] & ~-(uVar137 == bStack_227)) + (uVar137 == bStack_227);
                auVar221[10] = (auVar221[10] & ~-(uVar137 == bStack_226)) + (uVar137 == bStack_226);
                auVar221[0xb] =
                     (auVar221[0xb] & ~-(uVar137 == bStack_225)) + (uVar137 == bStack_225);
                auVar221[0xc] = (auVar221[0xc] & ~-bVar7) + bVar7;
                auVar221[0xd] =
                     (auVar221[0xd] & ~-(uVar137 == bStack_223)) + (uVar137 == bStack_223);
                auVar221[0xe] =
                     (auVar221[0xe] & ~-(uVar137 == bStack_222)) + (uVar137 == bStack_222);
                auVar221[0xf] =
                     (auVar221[0xf] & ~-(uVar137 == bStack_221)) + (uVar137 == bStack_221);
                if (uVar139 != 0x40) {
                  bVar132 = uVar137 == (CONCAT12(bStack_213,(ushort)auStack_218[4]) & 0xffff);
                  bVar5 = uVar137 == (CONCAT12(auStack_218[1],(ushort)auStack_218[0]) & 0xffff);
                  bVar6 = uVar137 == (CONCAT12(local_220[1],(ushort)local_220[0]) & 0xffff);
                  bVar7 = uVar137 == (CONCAT12(bVar185,(ushort)bVar175) & 0xffff);
                  bVar10 = uVar137 == bVar195;
                  bVar14 = uVar137 == bVar205;
                  bVar8 = uVar137 == (CONCAT12(bVar234,(ushort)(byte)_local_210) & 0xffff);
                  bVar11 = uVar137 == bVar233;
                  bVar15 = uVar137 == bVar166;
                  bVar9 = uVar137 == (CONCAT12(bVar239,(ushort)(byte)_auStack_208) & 0xffff);
                  bVar12 = uVar137 == bVar238;
                  bVar16 = uVar137 == bVar165;
                  bVar13 = uVar137 == bVar196;
                  bVar17 = uVar137 == bVar206;
                  uVar22 = (uint6)CONCAT14(-(uVar137 == bVar186),
                                           -(uint)(uVar137 ==
                                                  (CONCAT12(bVar186,(ushort)bVar176) & 0xffff))) &
                           0xffff0000ffff;
                  bVar233 = (byte)uVar22;
                  bVar238 = (byte)(uVar22 >> 0x20);
                  auVar227[0] = (auVar227[0] & ~-bVar6) + bVar6;
                  auVar227[1] = (auVar227[1] & ~-(uVar137 == local_220[1])) +
                                (uVar137 == local_220[1]);
                  auVar227[2] = (auVar227[2] & ~-(uVar137 == local_220[2])) +
                                (uVar137 == local_220[2]);
                  auVar227[3] = (auVar227[3] & ~-(uVar137 == local_220[3])) +
                                (uVar137 == local_220[3]);
                  auVar227[4] = (auVar227[4] & ~-(uVar137 == local_220[4])) +
                                (uVar137 == local_220[4]);
                  auVar227[5] = (auVar227[5] & ~-(uVar137 == bStack_21b)) + (uVar137 == bStack_21b);
                  auVar227[6] = (auVar227[6] & ~-(uVar137 == bStack_21a)) + (uVar137 == bStack_21a);
                  auVar227[7] = (auVar227[7] & ~-(uVar137 == bStack_219)) + (uVar137 == bStack_219);
                  auVar227[8] = (auVar227[8] & ~-bVar5) + bVar5;
                  auVar227[9] = (auVar227[9] & ~-(uVar137 == auStack_218[1])) +
                                (uVar137 == auStack_218[1]);
                  auVar227[10] = (auVar227[10] & ~-(uVar137 == auStack_218[2])) +
                                 (uVar137 == auStack_218[2]);
                  auVar227[0xb] =
                       (auVar227[0xb] & ~-(uVar137 == auStack_218[3])) + (uVar137 == auStack_218[3])
                  ;
                  auVar227[0xc] = (auVar227[0xc] & ~-bVar132) + bVar132;
                  auVar227[0xd] =
                       (auVar227[0xd] & ~-(uVar137 == bStack_213)) + (uVar137 == bStack_213);
                  auVar227[0xe] =
                       (auVar227[0xe] & ~-(uVar137 == bStack_212)) + (uVar137 == bStack_212);
                  auVar227[0xf] =
                       (auVar227[0xf] & ~-(uVar137 == bStack_211)) + (uVar137 == bStack_211);
                  auVar221[0] = (auVar221[0] & ~-bVar8) + bVar8;
                  auVar221[1] = (auVar221[1] & ~-(uVar137 == bVar234)) + (uVar137 == bVar234);
                  auVar221[2] = (auVar221[2] & ~-bVar11) + bVar11;
                  auVar221[3] = (auVar221[3] & ~-bVar15) + bVar15;
                  auVar221[4] = (auVar221[4] & ~bVar233) - bVar233;
                  auVar221[5] = (auVar221[5] & ~bVar238) - bVar238;
                  auVar221[6] = (auVar221[6] & ~-bVar13) + bVar13;
                  auVar221[7] = (auVar221[7] & ~-bVar17) + bVar17;
                  auVar221[8] = (auVar221[8] & ~-bVar9) + bVar9;
                  auVar221[9] = (auVar221[9] & ~-(uVar137 == bVar239)) + (uVar137 == bVar239);
                  auVar221[10] = (auVar221[10] & ~-bVar12) + bVar12;
                  auVar221[0xb] = (auVar221[0xb] & ~-bVar16) + bVar16;
                  auVar221[0xc] = (auVar221[0xc] & ~-bVar7) + bVar7;
                  auVar221[0xd] = (auVar221[0xd] & ~-(uVar137 == bVar185)) + (uVar137 == bVar185);
                  auVar221[0xe] = (auVar221[0xe] & ~-bVar10) + bVar10;
                  auVar221[0xf] = (auVar221[0xf] & ~-bVar14) + bVar14;
                  if (uVar139 != 0x60) {
                    bVar132 = uVar137 == (CONCAT12(bStack_1f3,(ushort)auStack_1f8[4]) & 0xffff);
                    bVar5 = uVar137 == (CONCAT12(auStack_1f8[1],(ushort)auStack_1f8[0]) & 0xffff);
                    bVar6 = uVar137 == (CONCAT12(local_200[1],(ushort)local_200[0]) & 0xffff);
                    bVar7 = uVar137 == (CONCAT12(bVar187,(ushort)bVar177) & 0xffff);
                    bVar10 = uVar137 == bVar197;
                    bVar14 = uVar137 == bVar207;
                    bVar8 = uVar137 == (CONCAT12(bVar235,(ushort)(byte)_local_1f0) & 0xffff);
                    bVar11 = uVar137 == bVar158;
                    bVar15 = uVar137 == bVar168;
                    bVar9 = uVar137 == (CONCAT12(bVar240,(ushort)(byte)_auStack_1e8) & 0xffff);
                    bVar12 = uVar137 == bVar157;
                    bVar16 = uVar137 == bVar167;
                    bVar13 = uVar137 == bVar198;
                    bVar17 = uVar137 == bVar208;
                    uVar22 = (uint6)CONCAT14(-(uVar137 == bVar188),
                                             -(uint)(uVar137 ==
                                                    (CONCAT12(bVar188,(ushort)bVar178) & 0xffff))) &
                             0xffff0000ffff;
                    bVar234 = (byte)uVar22;
                    bVar239 = (byte)(uVar22 >> 0x20);
                    auVar227[0] = (auVar227[0] & ~-bVar6) + bVar6;
                    auVar227[1] = (auVar227[1] & ~-(uVar137 == local_200[1])) +
                                  (uVar137 == local_200[1]);
                    auVar227[2] = (auVar227[2] & ~-(uVar137 == local_200[2])) +
                                  (uVar137 == local_200[2]);
                    auVar227[3] = (auVar227[3] & ~-(uVar137 == local_200[3])) +
                                  (uVar137 == local_200[3]);
                    auVar227[4] = (auVar227[4] & ~-(uVar137 == local_200[4])) +
                                  (uVar137 == local_200[4]);
                    auVar227[5] = (auVar227[5] & ~-(uVar137 == bStack_1fb)) +
                                  (uVar137 == bStack_1fb);
                    auVar227[6] = (auVar227[6] & ~-(uVar137 == bStack_1fa)) +
                                  (uVar137 == bStack_1fa);
                    auVar227[7] = (auVar227[7] & ~-(uVar137 == bStack_1f9)) +
                                  (uVar137 == bStack_1f9);
                    auVar227[8] = (auVar227[8] & ~-bVar5) + bVar5;
                    auVar227[9] = (auVar227[9] & ~-(uVar137 == auStack_1f8[1])) +
                                  (uVar137 == auStack_1f8[1]);
                    auVar227[10] = (auVar227[10] & ~-(uVar137 == auStack_1f8[2])) +
                                   (uVar137 == auStack_1f8[2]);
                    auVar227[0xb] =
                         (auVar227[0xb] & ~-(uVar137 == auStack_1f8[3])) +
                         (uVar137 == auStack_1f8[3]);
                    auVar227[0xc] = (auVar227[0xc] & ~-bVar132) + bVar132;
                    auVar227[0xd] =
                         (auVar227[0xd] & ~-(uVar137 == bStack_1f3)) + (uVar137 == bStack_1f3);
                    auVar227[0xe] =
                         (auVar227[0xe] & ~-(uVar137 == bStack_1f2)) + (uVar137 == bStack_1f2);
                    auVar227[0xf] =
                         (auVar227[0xf] & ~-(uVar137 == bStack_1f1)) + (uVar137 == bStack_1f1);
                    auVar221[0] = (auVar221[0] & ~-bVar8) + bVar8;
                    auVar221[1] = (auVar221[1] & ~-(uVar137 == bVar235)) + (uVar137 == bVar235);
                    auVar221[2] = (auVar221[2] & ~-bVar11) + bVar11;
                    auVar221[3] = (auVar221[3] & ~-bVar15) + bVar15;
                    auVar221[4] = (auVar221[4] & ~bVar234) - bVar234;
                    auVar221[5] = (auVar221[5] & ~bVar239) - bVar239;
                    auVar221[6] = (auVar221[6] & ~-bVar13) + bVar13;
                    auVar221[7] = (auVar221[7] & ~-bVar17) + bVar17;
                    auVar221[8] = (auVar221[8] & ~-bVar9) + bVar9;
                    auVar221[9] = (auVar221[9] & ~-(uVar137 == bVar240)) + (uVar137 == bVar240);
                    auVar221[10] = (auVar221[10] & ~-bVar12) + bVar12;
                    auVar221[0xb] = (auVar221[0xb] & ~-bVar16) + bVar16;
                    auVar221[0xc] = (auVar221[0xc] & ~-bVar7) + bVar7;
                    auVar221[0xd] = (auVar221[0xd] & ~-(uVar137 == bVar187)) + (uVar137 == bVar187);
                    auVar221[0xe] = (auVar221[0xe] & ~-bVar10) + bVar10;
                    auVar221[0xf] = (auVar221[0xf] & ~-bVar14) + bVar14;
                    if (uVar139 != 0x80) {
                      bVar132 = uVar137 == (CONCAT12(bStack_1d3,(ushort)auStack_1d8[4]) & 0xffff);
                      bVar5 = uVar137 == (CONCAT12(auStack_1d8[1],(ushort)auStack_1d8[0]) & 0xffff);
                      bVar6 = uVar137 == (CONCAT12(local_1e0[1],(ushort)local_1e0[0]) & 0xffff);
                      bVar7 = uVar137 == (CONCAT12(bVar189,(ushort)bVar179) & 0xffff);
                      bVar10 = uVar137 == bVar199;
                      bVar14 = uVar137 == bVar209;
                      bVar8 = uVar137 == (CONCAT12(bVar236,(ushort)(byte)_local_1d0) & 0xffff);
                      bVar11 = uVar137 == bVar160;
                      bVar15 = uVar137 == bVar170;
                      bVar9 = uVar137 == (CONCAT12(bVar241,(ushort)(byte)_auStack_1c8) & 0xffff);
                      bVar12 = uVar137 == bVar159;
                      bVar16 = uVar137 == bVar169;
                      bVar13 = uVar137 == bVar200;
                      bVar17 = uVar137 == bVar210;
                      uVar22 = (uint6)CONCAT14(-(uVar137 == bVar190),
                                               -(uint)(uVar137 ==
                                                      (CONCAT12(bVar190,(ushort)bVar180) & 0xffff)))
                               & 0xffff0000ffff;
                      bVar235 = (byte)uVar22;
                      bVar240 = (byte)(uVar22 >> 0x20);
                      auVar227[0] = (auVar227[0] & ~-bVar6) + bVar6;
                      auVar227[1] = (auVar227[1] & ~-(uVar137 == local_1e0[1])) +
                                    (uVar137 == local_1e0[1]);
                      auVar227[2] = (auVar227[2] & ~-(uVar137 == local_1e0[2])) +
                                    (uVar137 == local_1e0[2]);
                      auVar227[3] = (auVar227[3] & ~-(uVar137 == local_1e0[3])) +
                                    (uVar137 == local_1e0[3]);
                      auVar227[4] = (auVar227[4] & ~-(uVar137 == local_1e0[4])) +
                                    (uVar137 == local_1e0[4]);
                      auVar227[5] = (auVar227[5] & ~-(uVar137 == bStack_1db)) +
                                    (uVar137 == bStack_1db);
                      auVar227[6] = (auVar227[6] & ~-(uVar137 == bStack_1da)) +
                                    (uVar137 == bStack_1da);
                      auVar227[7] = (auVar227[7] & ~-(uVar137 == bStack_1d9)) +
                                    (uVar137 == bStack_1d9);
                      auVar227[8] = (auVar227[8] & ~-bVar5) + bVar5;
                      auVar227[9] = (auVar227[9] & ~-(uVar137 == auStack_1d8[1])) +
                                    (uVar137 == auStack_1d8[1]);
                      auVar227[10] = (auVar227[10] & ~-(uVar137 == auStack_1d8[2])) +
                                     (uVar137 == auStack_1d8[2]);
                      auVar227[0xb] =
                           (auVar227[0xb] & ~-(uVar137 == auStack_1d8[3])) +
                           (uVar137 == auStack_1d8[3]);
                      auVar227[0xc] = (auVar227[0xc] & ~-bVar132) + bVar132;
                      auVar227[0xd] =
                           (auVar227[0xd] & ~-(uVar137 == bStack_1d3)) + (uVar137 == bStack_1d3);
                      auVar227[0xe] =
                           (auVar227[0xe] & ~-(uVar137 == bStack_1d2)) + (uVar137 == bStack_1d2);
                      auVar227[0xf] =
                           (auVar227[0xf] & ~-(uVar137 == bStack_1d1)) + (uVar137 == bStack_1d1);
                      auVar221[0] = (auVar221[0] & ~-bVar8) + bVar8;
                      auVar221[1] = (auVar221[1] & ~-(uVar137 == bVar236)) + (uVar137 == bVar236);
                      auVar221[2] = (auVar221[2] & ~-bVar11) + bVar11;
                      auVar221[3] = (auVar221[3] & ~-bVar15) + bVar15;
                      auVar221[4] = (auVar221[4] & ~bVar235) - bVar235;
                      auVar221[5] = (auVar221[5] & ~bVar240) - bVar240;
                      auVar221[6] = (auVar221[6] & ~-bVar13) + bVar13;
                      auVar221[7] = (auVar221[7] & ~-bVar17) + bVar17;
                      auVar221[8] = (auVar221[8] & ~-bVar9) + bVar9;
                      auVar221[9] = (auVar221[9] & ~-(uVar137 == bVar241)) + (uVar137 == bVar241);
                      auVar221[10] = (auVar221[10] & ~-bVar12) + bVar12;
                      auVar221[0xb] = (auVar221[0xb] & ~-bVar16) + bVar16;
                      auVar221[0xc] = (auVar221[0xc] & ~-bVar7) + bVar7;
                      auVar221[0xd] =
                           (auVar221[0xd] & ~-(uVar137 == bVar189)) + (uVar137 == bVar189);
                      auVar221[0xe] = (auVar221[0xe] & ~-bVar10) + bVar10;
                      auVar221[0xf] = (auVar221[0xf] & ~-bVar14) + bVar14;
                      if (uVar139 != 0xa0) {
                        bVar132 = uVar137 == (CONCAT12(bStack_1b3,(ushort)auStack_1b8[4]) & 0xffff);
                        bVar5 = uVar137 ==
                                (CONCAT12(auStack_1b8[1],(ushort)auStack_1b8[0]) & 0xffff);
                        bVar6 = uVar137 == (CONCAT12(local_1c0[1],(ushort)local_1c0[0]) & 0xffff);
                        bVar7 = uVar137 == (CONCAT12(bVar191,(ushort)bVar181) & 0xffff);
                        bVar10 = uVar137 == bVar201;
                        bVar14 = uVar137 == bVar211;
                        bVar8 = uVar137 == (CONCAT12(bVar242,(ushort)(byte)_local_1b0) & 0xffff);
                        bVar11 = uVar137 == bVar162;
                        bVar15 = uVar137 == bVar172;
                        bVar9 = uVar137 == (CONCAT12(bVar218,(ushort)(byte)_auStack_1a8) & 0xffff);
                        bVar12 = uVar137 == bVar161;
                        bVar16 = uVar137 == bVar171;
                        bVar13 = uVar137 == bVar202;
                        bVar17 = uVar137 == bVar212;
                        uVar22 = (uint6)CONCAT14(-(uVar137 == bVar192),
                                                 -(uint)(uVar137 ==
                                                        (CONCAT12(bVar192,(ushort)bVar182) & 0xffff)
                                                        )) & 0xffff0000ffff;
                        bVar236 = (byte)uVar22;
                        bVar241 = (byte)(uVar22 >> 0x20);
                        auVar227[0] = (auVar227[0] & ~-bVar6) + bVar6;
                        auVar227[1] = (auVar227[1] & ~-(uVar137 == local_1c0[1])) +
                                      (uVar137 == local_1c0[1]);
                        auVar227[2] = (auVar227[2] & ~-(uVar137 == local_1c0[2])) +
                                      (uVar137 == local_1c0[2]);
                        auVar227[3] = (auVar227[3] & ~-(uVar137 == local_1c0[3])) +
                                      (uVar137 == local_1c0[3]);
                        auVar227[4] = (auVar227[4] & ~-(uVar137 == local_1c0[4])) +
                                      (uVar137 == local_1c0[4]);
                        auVar227[5] = (auVar227[5] & ~-(uVar137 == bStack_1bb)) +
                                      (uVar137 == bStack_1bb);
                        auVar227[6] = (auVar227[6] & ~-(uVar137 == bStack_1ba)) +
                                      (uVar137 == bStack_1ba);
                        auVar227[7] = (auVar227[7] & ~-(uVar137 == bStack_1b9)) +
                                      (uVar137 == bStack_1b9);
                        auVar227[8] = (auVar227[8] & ~-bVar5) + bVar5;
                        auVar227[9] = (auVar227[9] & ~-(uVar137 == auStack_1b8[1])) +
                                      (uVar137 == auStack_1b8[1]);
                        auVar227[10] = (auVar227[10] & ~-(uVar137 == auStack_1b8[2])) +
                                       (uVar137 == auStack_1b8[2]);
                        auVar227[0xb] =
                             (auVar227[0xb] & ~-(uVar137 == auStack_1b8[3])) +
                             (uVar137 == auStack_1b8[3]);
                        auVar227[0xc] = (auVar227[0xc] & ~-bVar132) + bVar132;
                        auVar227[0xd] =
                             (auVar227[0xd] & ~-(uVar137 == bStack_1b3)) + (uVar137 == bStack_1b3);
                        auVar227[0xe] =
                             (auVar227[0xe] & ~-(uVar137 == bStack_1b2)) + (uVar137 == bStack_1b2);
                        auVar227[0xf] =
                             (auVar227[0xf] & ~-(uVar137 == bStack_1b1)) + (uVar137 == bStack_1b1);
                        auVar221[0] = (auVar221[0] & ~-bVar8) + bVar8;
                        auVar221[1] = (auVar221[1] & ~-(uVar137 == bVar242)) + (uVar137 == bVar242);
                        auVar221[2] = (auVar221[2] & ~-bVar11) + bVar11;
                        auVar221[3] = (auVar221[3] & ~-bVar15) + bVar15;
                        auVar221[4] = (auVar221[4] & ~bVar236) - bVar236;
                        auVar221[5] = (auVar221[5] & ~bVar241) - bVar241;
                        auVar221[6] = (auVar221[6] & ~-bVar13) + bVar13;
                        auVar221[7] = (auVar221[7] & ~-bVar17) + bVar17;
                        auVar221[8] = (auVar221[8] & ~-bVar9) + bVar9;
                        auVar221[9] = (auVar221[9] & ~-(uVar137 == bVar218)) + (uVar137 == bVar218);
                        auVar221[10] = (auVar221[10] & ~-bVar12) + bVar12;
                        auVar221[0xb] = (auVar221[0xb] & ~-bVar16) + bVar16;
                        auVar221[0xc] = (auVar221[0xc] & ~-bVar7) + bVar7;
                        auVar221[0xd] =
                             (auVar221[0xd] & ~-(uVar137 == bVar191)) + (uVar137 == bVar191);
                        auVar221[0xe] = (auVar221[0xe] & ~-bVar10) + bVar10;
                        auVar221[0xf] = (auVar221[0xf] & ~-bVar14) + bVar14;
                        if (uVar139 != 0xc0) {
                          bVar132 = uVar137 ==
                                    (CONCAT12(bStack_193,(ushort)auStack_198[4]) & 0xffff);
                          bVar5 = uVar137 ==
                                  (CONCAT12(auStack_198[1],(ushort)auStack_198[0]) & 0xffff);
                          bVar6 = uVar137 == (CONCAT12(local_1a0[1],(ushort)local_1a0[0]) & 0xffff);
                          bVar7 = uVar137 == (CONCAT12(bVar193,(ushort)bVar183) & 0xffff);
                          bVar10 = uVar137 == bVar203;
                          bVar14 = uVar137 == bVar213;
                          bVar8 = uVar137 == (CONCAT12(bVar156,(ushort)(byte)_local_190) & 0xffff);
                          bVar11 = uVar137 == bVar164;
                          bVar15 = uVar137 == bVar174;
                          bVar9 = uVar137 == (CONCAT12(bVar155,(ushort)(byte)_auStack_188) & 0xffff)
                          ;
                          bVar12 = uVar137 == bVar163;
                          bVar16 = uVar137 == bVar173;
                          bVar13 = uVar137 == bVar204;
                          bVar17 = uVar137 == bVar214;
                          uVar22 = (uint6)CONCAT14(-(uVar137 == bVar194),
                                                   -(uint)(uVar137 ==
                                                          (CONCAT12(bVar194,(ushort)bVar184) &
                                                          0xffff))) & 0xffff0000ffff;
                          bVar218 = (byte)uVar22;
                          bVar242 = (byte)(uVar22 >> 0x20);
                          auVar227[0] = (auVar227[0] & ~-bVar6) + bVar6;
                          auVar227[1] = (auVar227[1] & ~-(uVar137 == local_1a0[1])) +
                                        (uVar137 == local_1a0[1]);
                          auVar227[2] = (auVar227[2] & ~-(uVar137 == local_1a0[2])) +
                                        (uVar137 == local_1a0[2]);
                          auVar227[3] = (auVar227[3] & ~-(uVar137 == local_1a0[3])) +
                                        (uVar137 == local_1a0[3]);
                          auVar227[4] = (auVar227[4] & ~-(uVar137 == local_1a0[4])) +
                                        (uVar137 == local_1a0[4]);
                          auVar227[5] = (auVar227[5] & ~-(uVar137 == bStack_19b)) +
                                        (uVar137 == bStack_19b);
                          auVar227[6] = (auVar227[6] & ~-(uVar137 == bStack_19a)) +
                                        (uVar137 == bStack_19a);
                          auVar227[7] = (auVar227[7] & ~-(uVar137 == bStack_199)) +
                                        (uVar137 == bStack_199);
                          auVar227[8] = (auVar227[8] & ~-bVar5) + bVar5;
                          auVar227[9] = (auVar227[9] & ~-(uVar137 == auStack_198[1])) +
                                        (uVar137 == auStack_198[1]);
                          auVar227[10] = (auVar227[10] & ~-(uVar137 == auStack_198[2])) +
                                         (uVar137 == auStack_198[2]);
                          auVar227[0xb] =
                               (auVar227[0xb] & ~-(uVar137 == auStack_198[3])) +
                               (uVar137 == auStack_198[3]);
                          auVar227[0xc] = (auVar227[0xc] & ~-bVar132) + bVar132;
                          auVar227[0xd] =
                               (auVar227[0xd] & ~-(uVar137 == bStack_193)) + (uVar137 == bStack_193)
                          ;
                          auVar227[0xe] =
                               (auVar227[0xe] & ~-(uVar137 == bStack_192)) + (uVar137 == bStack_192)
                          ;
                          auVar227[0xf] =
                               (auVar227[0xf] & ~-(uVar137 == bStack_191)) + (uVar137 == bStack_191)
                          ;
                          auVar221[0] = (auVar221[0] & ~-bVar8) + bVar8;
                          auVar221[1] = (auVar221[1] & ~-(uVar137 == bVar156)) +
                                        (uVar137 == bVar156);
                          auVar221[2] = (auVar221[2] & ~-bVar11) + bVar11;
                          auVar221[3] = (auVar221[3] & ~-bVar15) + bVar15;
                          auVar221[4] = (auVar221[4] & ~bVar218) - bVar218;
                          auVar221[5] = (auVar221[5] & ~bVar242) - bVar242;
                          auVar221[6] = (auVar221[6] & ~-bVar13) + bVar13;
                          auVar221[7] = (auVar221[7] & ~-bVar17) + bVar17;
                          auVar221[8] = (auVar221[8] & ~-bVar9) + bVar9;
                          auVar221[9] = (auVar221[9] & ~-(uVar137 == bVar155)) +
                                        (uVar137 == bVar155);
                          auVar221[10] = (auVar221[10] & ~-bVar12) + bVar12;
                          auVar221[0xb] = (auVar221[0xb] & ~-bVar16) + bVar16;
                          auVar221[0xc] = (auVar221[0xc] & ~-bVar7) + bVar7;
                          auVar221[0xd] =
                               (auVar221[0xd] & ~-(uVar137 == bVar193)) + (uVar137 == bVar193);
                          auVar221[0xe] = (auVar221[0xe] & ~-bVar10) + bVar10;
                          auVar221[0xf] = (auVar221[0xf] & ~-bVar14) + bVar14;
                        }
                      }
                    }
                  }
                }
              }
              auVar222[0] = -(auVar227[0] != '\0' || auVar221[0] != '\0');
              auVar222[1] = -(auVar227[1] != '\0' || auVar221[1] != '\0');
              auVar222[2] = -(auVar227[2] != '\0' || auVar221[2] != '\0');
              auVar222[3] = -(auVar227[3] != '\0' || auVar221[3] != '\0');
              auVar222[4] = -(auVar227[4] != '\0' || auVar221[4] != '\0');
              auVar222[5] = -(auVar227[5] != '\0' || auVar221[5] != '\0');
              auVar222[6] = -(auVar227[6] != '\0' || auVar221[6] != '\0');
              auVar222[7] = -(auVar227[7] != '\0' || auVar221[7] != '\0');
              auVar222[8] = -(auVar227[8] != '\0' || auVar221[8] != '\0');
              auVar222[9] = -(auVar227[9] != '\0' || auVar221[9] != '\0');
              auVar222[10] = -(auVar227[10] != '\0' || auVar221[10] != '\0');
              auVar222[0xb] = -(auVar227[0xb] != '\0' || auVar221[0xb] != '\0');
              auVar222[0xc] = -(auVar227[0xc] != '\0' || auVar221[0xc] != '\0');
              auVar222[0xd] = -(auVar227[0xd] != '\0' || auVar221[0xd] != '\0');
              auVar222[0xe] = -(auVar227[0xe] != '\0' || auVar221[0xe] != '\0');
              auVar222[0xf] = -(auVar227[0xf] != '\0' || auVar221[0xf] != '\0');
              bVar218 = NEON_umaxv(auVar222,1);
              bVar132 = (bool)(bVar218 & 1);
              if (uVar139 != uVar136) {
                uVar142 = uVar139;
                if ((uVar2 & 0x18) == 0) goto LAB_00166d70;
                goto LAB_00166d20;
              }
            }
            if (bVar132 != false) goto LAB_00166438;
            __nmemb = (ulong)*(byte *)(param_1 + 0x12) + (ulong)bVar135;
            *(uint *)(local_220 + ((long)(int)uVar133 + -1) * 4) =
                 (uint)(byte)pcVar153[*(byte *)(param_1 + 0x12)];
          }
          qsort(local_220,__nmemb,4,(__compar_fn_t)&LAB_00165968);
          uVar141 = uVar141 - 1;
        }
        uVar137 = (uint)(char)uVar141;
        uVar133 = (uint)uVar134 & 0xff;
      } while ((int)uVar133 <= (int)uVar137);
      *(char *)(param_1 + lVar152 + 0x14) = (char)uVar141;
      if ((uVar141 >> 7 & 1) == 0) goto LAB_00166dd0;
    }
LAB_00165d88:
    lVar152 = lVar152 + 1;
    puVar154 = puVar154 + 8;
  } while (lVar152 != 4);
  if ((undefined1  [8])*(ulong *)(lVar19 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

