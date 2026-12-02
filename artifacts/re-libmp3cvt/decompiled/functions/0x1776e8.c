// rea decompile_all
// name: shine_mdct_initialise
// address: 0x1776e8
// body: available
// range: 0x1776e8-0x17791b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_mdct_initialise(long param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  auVar22 = NEON_fmov(0x3fe0000000000000,8);
  lVar4 = 0x11;
  do {
    lVar5 = 0;
    dVar6 = (double)(int)((int)lVar4 << 1 | 1);
    do {
      lVar16 = 0x23 - lVar5;
      iVar3 = (int)lVar5;
      iVar15 = (int)lVar16;
      auVar20._0_8_ = (long)(0x21 - iVar3);
      auVar20._8_8_ = (long)(0x20 - iVar3);
      auVar18._0_8_ = (long)iVar15;
      auVar18._8_8_ = (long)(0x22 - iVar3);
      auVar21 = NEON_scvtf(auVar20,8);
      auVar19 = NEON_scvtf(auVar18,8);
      dVar7 = sin((auVar19._8_8_ + auVar22._8_8_) * 0.087266462599717);
      dVar8 = sin((auVar19._0_8_ + auVar22._0_8_) * 0.087266462599717);
      dVar9 = sin((auVar21._8_8_ + auVar22._8_8_) * 0.087266462599717);
      dVar10 = sin((auVar21._0_8_ + auVar22._0_8_) * 0.087266462599717);
      auVar17._0_8_ = (long)(iVar15 * 2 + 0x13);
      auVar17._8_8_ = (long)((0x22 - iVar3) * 2 + 0x13);
      auVar19._0_8_ = (long)((0x21 - iVar3) * 2 + 0x13);
      auVar19._8_8_ = (long)((0x20 - iVar3) * 2 + 0x13);
      auVar21 = NEON_scvtf(auVar17,8);
      auVar19 = NEON_scvtf(auVar19,8);
      dVar11 = cos(auVar21._8_8_ * 0.043633231299858195 * dVar6);
      dVar12 = cos(auVar21._0_8_ * 0.043633231299858195 * dVar6);
      dVar13 = cos(auVar19._8_8_ * 0.043633231299858195 * dVar6);
      dVar14 = cos(auVar19._0_8_ * 0.043633231299858195 * dVar6);
      lVar5 = lVar5 + 4;
      auVar21._4_4_ = (int)(long)(dVar7 * dVar11 * 2147483647.0);
      auVar21._0_4_ = (int)(long)(dVar8 * dVar12 * 2147483647.0);
      auVar21._8_4_ = (int)(long)(dVar10 * dVar14 * 2147483647.0);
      auVar21._12_4_ = (int)(long)(dVar9 * dVar13 * 2147483647.0);
      auVar19 = NEON_rev64(auVar21,4);
      auVar19 = NEON_ext(auVar19,auVar19,8,1);
      puVar2 = (undefined8 *)(param_1 + 0x13c64 + lVar4 * 0x90 + lVar16 * 4);
      puVar2[1] = auVar19._8_8_;
      *puVar2 = auVar19._0_8_;
    } while (lVar5 != 0x24);
    bVar1 = lVar4 != 0;
    lVar4 = lVar4 + -1;
  } while (bVar1);
  return;
}

