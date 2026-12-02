// rea decompile_all
// name: shine_loop_initialise
// address: 0x176804
// body: available
// range: 0x176804-0x176ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_loop_initialise(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  double *pdVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  double dVar9;
  undefined1 auVar13 [16];
  double dVar17;
  undefined1 auVar14 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long lVar18;
  uint uVar24;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulong uVar19;
  long lVar25;
  uint uVar26;
  undefined1 auVar23 [16];
  long lVar27;
  long lVar28;
  long lVar29;
  undefined8 uVar30;
  long lVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
  auVar13 = NEON_fmov(0x3fe0000000000000,8);
  dVar17 = auVar13._8_8_;
  dVar9 = auVar13._0_8_;
  if (((double *)(param_1 + 0x9e28U) < (double *)(param_1 + 0x9a30U)) ||
     (param_1 + 0xa02cU < param_1 + 0x9e30U)) {
    lVar6 = 0;
    pdVar4 = (double *)(param_1 + 0x9e28U);
    piVar7 = (int *)(param_1 + 0xa02c);
    do {
      dVar10 = exp2((double)(int)lVar6 / 4.0);
      lVar6 = lVar6 + 1;
      *pdVar4 = dVar10;
      iVar32 = 0x7fffffff;
      if (dVar10 + dVar10 <= 2147483647.0) {
        iVar32 = (int)(dVar10 * 2.0 + 0.5);
      }
      *piVar7 = iVar32;
      pdVar4 = pdVar4 + -1;
      piVar7 = piVar7 + -1;
    } while (lVar6 != 0x80);
  }
  else {
    auVar20 = NEON_fmov(0x3fd0000000000000,8);
    auVar13 = NEON_fmov(0x4000000000000000,8);
    iVar34 = 0x7e;
    iVar35 = 0x7d;
    iVar32 = 0x80;
    iVar33 = 0x7f;
    lVar6 = 0;
    puVar5 = (undefined8 *)(param_1 + 0xa020);
    do {
      auVar21._0_8_ = (long)(0x80 - iVar34);
      auVar21._8_8_ = (long)(0x80 - iVar35);
      auVar16._0_8_ = (long)(0x80 - iVar32);
      auVar16._8_8_ = (long)(0x80 - iVar33);
      auVar22 = NEON_scvtf(auVar21,8);
      auVar14 = NEON_scvtf(auVar16,8);
      dVar10 = exp2(auVar22._8_8_ * auVar20._8_8_);
      dVar11 = exp2(auVar22._0_8_ * auVar20._0_8_);
      dVar12 = exp2(auVar14._8_8_ * auVar20._8_8_);
      auVar15._0_8_ = exp2(auVar14._0_8_ * auVar20._0_8_);
      puVar1 = (undefined8 *)(param_1 + 0x9e10 + lVar6);
      auVar22._8_8_ = dVar10;
      auVar22._0_8_ = dVar11;
      auVar14._8_8_ = dVar10;
      auVar14._0_8_ = dVar11;
      bVar3 = lVar6 != -0x3e0;
      auVar15._8_8_ = dVar12;
      auVar16 = NEON_ext(auVar15,auVar15,8,1);
      lVar18 = -(ulong)(2147483647.0 < dVar11 + dVar11);
      lVar25 = -(ulong)(2147483647.0 < dVar10 + dVar10);
      lVar29 = (long)(dVar9 + auVar13._0_8_ * dVar11);
      lVar31 = (long)(dVar17 + auVar13._8_8_ * dVar10);
      iVar8 = -(uint)(2147483647.0 < auVar15._0_8_ + auVar15._0_8_);
      lVar2 = -(ulong)(2147483647.0 < dVar12 + dVar12);
      lVar27 = (long)(dVar9 + auVar13._0_8_ * auVar15._0_8_);
      lVar28 = (long)(dVar17 + auVar13._8_8_ * dVar12);
      iVar32 = iVar32 + -4;
      iVar33 = iVar33 + -4;
      iVar34 = iVar34 + -4;
      iVar35 = iVar35 + -4;
      uVar19 = CONCAT44((int)lVar2,iVar8) & 0x7fffffff7fffffff;
      uVar24 = (uint)lVar18 & 0x7fffffff;
      uVar26 = (uint)lVar25 & 0x7fffffff;
      auVar23[0] = (byte)uVar19 | (byte)lVar27 & ~(byte)iVar8;
      auVar23[1] = (byte)(uVar19 >> 8) | (byte)((ulong)lVar27 >> 8) & ~(byte)((uint)iVar8 >> 8);
      auVar23[2] = (byte)(uVar19 >> 0x10) |
                   (byte)((ulong)lVar27 >> 0x10) & ~(byte)((uint)iVar8 >> 0x10);
      auVar23[3] = (byte)(uVar19 >> 0x18) |
                   (byte)((ulong)lVar27 >> 0x18) & ~(byte)((uint)iVar8 >> 0x18);
      auVar23[4] = (byte)(uVar19 >> 0x20) | (byte)lVar28 & ~(byte)lVar2;
      auVar23[5] = (byte)(uVar19 >> 0x28) | (byte)((ulong)lVar28 >> 8) & ~(byte)((ulong)lVar2 >> 8);
      auVar23[6] = (byte)(uVar19 >> 0x30) |
                   (byte)((ulong)lVar28 >> 0x10) & ~(byte)((ulong)lVar2 >> 0x10);
      auVar23[7] = (byte)(uVar19 >> 0x38) |
                   (byte)((ulong)lVar28 >> 0x18) & ~(byte)((ulong)lVar2 >> 0x18);
      auVar23[8] = (byte)uVar24 | (byte)lVar29 & ~(byte)lVar18;
      auVar23[9] = (byte)(uVar24 >> 8) | (byte)((ulong)lVar29 >> 8) & ~(byte)((ulong)lVar18 >> 8);
      auVar23[10] = (byte)(uVar24 >> 0x10) |
                    (byte)((ulong)lVar29 >> 0x10) & ~(byte)((ulong)lVar18 >> 0x10);
      auVar23[0xb] = (byte)(uVar24 >> 0x18) |
                     (byte)((ulong)lVar29 >> 0x18) & ~(byte)((ulong)lVar18 >> 0x18);
      auVar23[0xc] = (byte)uVar26 | (byte)lVar31 & ~(byte)lVar25;
      auVar23[0xd] = (byte)(uVar26 >> 8) | (byte)((ulong)lVar31 >> 8) & ~(byte)((ulong)lVar25 >> 8);
      auVar23[0xe] = (byte)(uVar26 >> 0x10) |
                     (byte)((ulong)lVar31 >> 0x10) & ~(byte)((ulong)lVar25 >> 0x10);
      auVar23[0xf] = (byte)(uVar26 >> 0x18) |
                     (byte)((ulong)lVar31 >> 0x18) & ~(byte)((ulong)lVar25 >> 0x18);
      auVar22 = NEON_ext(auVar14,auVar22,8,1);
      auVar14 = NEON_rev64(auVar23,4);
      puVar1[1] = auVar22._8_8_;
      *puVar1 = auVar22._0_8_;
      puVar1[3] = auVar16._8_8_;
      puVar1[2] = auVar16._0_8_;
      auVar14 = NEON_ext(auVar14,auVar14,8,1);
      puVar5[1] = auVar14._8_8_;
      *puVar5 = auVar14._0_8_;
      lVar6 = lVar6 + -0x20;
      puVar5 = puVar5 + -2;
    } while (bVar3);
  }
  lVar6 = 0;
  do {
    lVar2 = lVar6 + 4;
    iVar32 = (int)lVar6;
    auVar13._0_8_ = (long)(0x270d - iVar32);
    auVar13._8_8_ = (long)(0x270c - iVar32);
    lVar18 = param_1 + (9999 - lVar6) * 4;
    auVar20._0_8_ = (long)(int)(9999 - lVar6);
    auVar20._8_8_ = (long)(0x270e - iVar32);
    auVar13 = NEON_scvtf(auVar13,8);
    auVar20 = NEON_scvtf(auVar20,8);
    uVar30 = NEON_rev64(CONCAT44((int)(long)(SQRT(SQRT(auVar13._8_8_) * auVar13._8_8_) + -0.0946 +
                                            dVar17),
                                 (int)(long)(SQRT(SQRT(auVar13._0_8_) * auVar13._0_8_) + -0.0946 +
                                            dVar9)),4);
    *(undefined8 *)(lVar18 + 0xa024) = uVar30;
    uVar30 = NEON_rev64(CONCAT44((int)(long)(SQRT(SQRT(auVar20._8_8_) * auVar20._8_8_) + -0.0946 +
                                            dVar17),
                                 (int)(long)(SQRT(SQRT(auVar20._0_8_) * auVar20._0_8_) + -0.0946 +
                                            dVar9)),4);
    *(undefined8 *)(lVar18 + 0xa02c) = uVar30;
    lVar6 = lVar2;
  } while (lVar2 != 10000);
  return;
}

