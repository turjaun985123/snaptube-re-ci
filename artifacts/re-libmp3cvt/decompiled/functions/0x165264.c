// rea decompile_all
// name: master_frequency_table
// address: 0x165264
// body: available
// range: 0x165264-0x165967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x165964 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void master_frequency_table(long param_1,uint param_2,uint param_3,byte param_4)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  undefined1 *puVar21;
  uint uVar22;
  ulong uVar23;
  undefined1 (*pauVar24) [16];
  ulong uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  uint *puVar28;
  uint uVar29;
  int *piVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  float fVar34;
  undefined1 auVar35 [16];
  double __x;
  float fVar36;
  double dVar37;
  float fVar38;
  uint local_4c0 [4];
  undefined1 auStack_4b0 [4];
  undefined8 local_4ac;
  undefined8 uStack_4a4;
  undefined8 local_49c;
  undefined8 uStack_494;
  undefined8 local_48c;
  undefined8 uStack_484;
  undefined8 local_47c;
  undefined8 uStack_474;
  undefined8 local_46c;
  undefined8 uStack_464;
  undefined8 local_45c;
  undefined8 uStack_454;
  undefined8 local_44c;
  undefined8 uStack_444;
  undefined8 local_43c;
  undefined8 uStack_434;
  undefined8 local_42c;
  undefined8 uStack_424;
  undefined8 local_41c;
  undefined8 uStack_414;
  undefined8 local_40c;
  undefined8 uStack_404;
  undefined8 local_3fc;
  undefined8 uStack_3f4;
  undefined8 local_3ec;
  undefined8 uStack_3e4;
  undefined8 uStack_3dc;
  undefined4 uStack_3d4;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  undefined8 uStack_3c8;
  uint local_3c0 [64];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  int local_1c0 [66];
  long local_b8;
  
  lVar6 = tpidr_el0;
  uVar17 = param_2 & 0xff;
  local_b8 = *(long *)(lVar6 + 0x28);
  local_3c0[0x3e] = 0;
  local_3c0[0x3f] = 0;
  local_3c0[0x3d] = 0;
  local_3c0[0x3b] = 0;
  local_3c0[0x3c] = 0;
  local_3c0[0x39] = 0;
  local_3c0[0x3a] = 0;
  local_3c0[0x37] = 0;
  local_3c0[0x38] = 0;
  local_3c0[0x35] = 0;
  local_3c0[0x36] = 0;
  local_3c0[0x33] = 0;
  local_3c0[0x34] = 0;
  local_3c0[0x31] = 0;
  local_3c0[0x32] = 0;
  local_3c0[0x2f] = 0;
  local_3c0[0x30] = 0;
  local_3c0[0x2d] = 0;
  local_3c0[0x2e] = 0;
  local_3c0[0x2b] = 0;
  local_3c0[0x2c] = 0;
  local_3c0[0x29] = 0;
  local_3c0[0x2a] = 0;
  local_3c0[0x27] = 0;
  local_3c0[0x28] = 0;
  local_3c0[0x25] = 0;
  local_3c0[0x26] = 0;
  local_3c0[0x23] = 0;
  local_3c0[0x24] = 0;
  local_3c0[0x21] = 0;
  local_3c0[0x22] = 0;
  local_3c0[0x1f] = 0;
  local_3c0[0x20] = 0;
  local_3c0[0x1d] = 0;
  local_3c0[0x1e] = 0;
  local_3c0[0x1b] = 0;
  local_3c0[0x1c] = 0;
  local_3c0[0x19] = 0;
  local_3c0[0x1a] = 0;
  local_3c0[0x17] = 0;
  local_3c0[0x18] = 0;
  local_3c0[0x15] = 0;
  local_3c0[0x16] = 0;
  local_3c0[0x13] = 0;
  local_3c0[0x14] = 0;
  local_3c0[0x11] = 0;
  local_3c0[0x12] = 0;
  local_3c0[0xf] = 0;
  local_3c0[0x10] = 0;
  local_3c0[0xd] = 0;
  local_3c0[0xe] = 0;
  local_3c0[0xb] = 0;
  local_3c0[0xc] = 0;
  local_3c0[9] = 0;
  local_3c0[10] = 0;
  local_3c0[7] = 0;
  local_3c0[8] = 0;
  local_3c0[5] = 0;
  local_3c0[6] = 0;
  local_3c0[3] = 0;
  local_3c0[4] = 0;
  local_3c0[1] = 0;
  local_3c0[2] = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  uStack_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  local_1c8 = 0;
  uStack_1d0 = 0;
  local_1c0[2] = 0;
  local_1c0[3] = 0;
  local_1c0[0] = 0;
  local_1c0[1] = 0;
  local_1c0[6] = 0;
  local_1c0[7] = 0;
  local_1c0[4] = 0;
  local_1c0[5] = 0;
  local_1c0[10] = 0;
  local_1c0[0xb] = 0;
  local_1c0[8] = 0;
  local_1c0[9] = 0;
  local_1c0[0xe] = 0;
  local_1c0[0xf] = 0;
  local_1c0[0xc] = 0;
  local_1c0[0xd] = 0;
  local_1c0[0x12] = 0;
  local_1c0[0x13] = 0;
  local_1c0[0x10] = 0;
  local_1c0[0x11] = 0;
  local_1c0[0x16] = 0;
  local_1c0[0x17] = 0;
  local_1c0[0x14] = 0;
  local_1c0[0x15] = 0;
  local_1c0[0x1a] = 0;
  local_1c0[0x1b] = 0;
  local_1c0[0x18] = 0;
  local_1c0[0x19] = 0;
  local_1c0[0x1e] = 0;
  local_1c0[0x1f] = 0;
  local_1c0[0x1c] = 0;
  local_1c0[0x1d] = 0;
  local_1c0[0x22] = 0;
  local_1c0[0x23] = 0;
  local_1c0[0x20] = 0;
  local_1c0[0x21] = 0;
  local_1c0[0x26] = 0;
  local_1c0[0x27] = 0;
  local_1c0[0x24] = 0;
  local_1c0[0x25] = 0;
  local_1c0[0x2a] = 0;
  local_1c0[0x2b] = 0;
  local_1c0[0x28] = 0;
  local_1c0[0x29] = 0;
  local_1c0[0x2e] = 0;
  local_1c0[0x2f] = 0;
  local_1c0[0x2c] = 0;
  local_1c0[0x2d] = 0;
  local_1c0[0x32] = 0;
  local_1c0[0x33] = 0;
  local_1c0[0x30] = 0;
  local_1c0[0x31] = 0;
  local_1c0[0x36] = 0;
  local_1c0[0x37] = 0;
  local_1c0[0x34] = 0;
  local_1c0[0x35] = 0;
  local_1c0[0x3a] = 0;
  local_1c0[0x3b] = 0;
  local_1c0[0x38] = 0;
  local_1c0[0x39] = 0;
  local_1c0[0x3e] = 0;
  local_1c0[0x3f] = 0;
  local_1c0[0x3c] = 0;
  local_1c0[0x3d] = 0;
  uStack_3c8 = 0;
  uStack_3cc = 0;
  uStack_3d4 = 0;
  local_3d0 = 0;
  uStack_3dc = 0;
  uStack_3e4 = 0;
  local_3ec = 0;
  uStack_3f4 = 0;
  local_3fc = 0;
  uStack_404 = 0;
  local_40c = 0;
  uStack_414 = 0;
  local_41c = 0;
  uStack_424 = 0;
  local_42c = 0;
  uStack_434 = 0;
  local_43c = 0;
  uStack_444 = 0;
  local_44c = 0;
  uStack_454 = 0;
  local_45c = 0;
  uStack_464 = 0;
  local_46c = 0;
  uStack_474 = 0;
  local_47c = 0;
  uStack_484 = 0;
  local_48c = 0;
  uStack_494 = 0;
  local_49c = 0;
  uStack_4a4 = 0;
  local_4ac = 0;
  stack0xfffffffffffffb4c = 0;
  local_4c0[1] = 0;
  local_4c0[2] = 0;
  if ((param_3 & 0xff) <= uVar17) {
    uVar15 = 1;
    *(undefined1 *)(param_1 + 0x10) = 0;
    goto LAB_001656d0;
  }
  fVar38 = (float)uVar17;
  fVar34 = (float)(param_3 & 0xff) / fVar38;
  uVar22 = param_3;
  if (2.2449 < fVar34) {
    uVar22 = param_2 << 1;
  }
  fVar36 = (float)(uVar22 & 0xff);
  dVar37 = (double)NEON_ucvtf((ulong)(byte)(&DAT_0013509b)[param_4]);
  dVar12 = log((double)(fVar36 / fVar38));
  uVar33 = (uint)((dVar12 * dVar37) / 0.6931471824645996 + 0.5);
  uVar27 = (ulong)uVar33;
  uVar33 = uVar33 & 0x7f;
  uVar29 = uVar33 << 1;
  uVar16 = uVar29;
  if (0x3e < uVar29) {
    uVar16 = 0x3f;
  }
  if (uVar33 == 0) {
LAB_001656cc:
    uVar15 = 1;
    goto LAB_001656d0;
  }
  dVar12 = pow((double)(fVar36 / fVar38),1.0 / (double)uVar16);
  lVar19 = 0;
  uVar23 = (uVar27 & 0x7f) << 1;
  uVar33 = uVar16 + 1;
  uVar32 = (ulong)uVar33;
  if (0x3e < uVar23) {
    uVar23 = 0x3f;
  }
  iVar18 = (int)((double)(param_2 & 0xff) + 0.5);
  do {
    fVar38 = fVar38 * (float)dVar12;
    *(int *)((long)local_1c0 + lVar19) = (int)(fVar38 + 0.5) - iVar18;
    lVar19 = lVar19 + 4;
    iVar18 = (int)(fVar38 + 0.5);
  } while (uVar23 * 4 + 4 != lVar19);
  qsort(local_1c0,(ulong)uVar16,4,(__compar_fn_t)&LAB_00165968);
  local_3c0[0] = uVar17;
  uVar23 = 1;
  puVar28 = local_3c0;
  piVar30 = local_1c0;
  do {
    iVar18 = *piVar30;
    local_3c0[uVar23 & 0xff] = iVar18 + *puVar28;
    if (iVar18 == 0) goto LAB_001656cc;
    uVar17 = (uint)uVar23;
    uVar23 = (ulong)(uVar17 + 1);
    puVar28 = puVar28 + 1;
    piVar30 = piVar30 + 1;
  } while ((uVar17 & 0xff) < uVar16);
  if (2.2449 < fVar34) {
    __x = (double)((float)(param_3 & 0xff) / fVar36);
    dVar12 = log(__x);
    uVar13 = (int)((dVar12 * dVar37) / 0.9010912775993347 + 0.5) & 0x7f;
    uVar17 = uVar13 << 1;
    if (0x3e < uVar17) {
      uVar17 = 0x3f;
    }
    uVar23 = (ulong)uVar17;
    dVar12 = pow(__x,1.0 / (double)uVar23);
    if (uVar13 == 0) {
      iVar18 = 0;
    }
    else {
      uVar3 = uVar17;
      if (uVar17 < 2) {
        uVar3 = 1;
      }
      lVar19 = 0;
      iVar18 = (int)((double)(param_2 << 1 & 0xff) + 0.5);
      do {
        fVar36 = fVar36 * (float)dVar12;
        *(int *)((long)local_3c0 + lVar19 + 0x100) = (int)(fVar36 + 0.5) - iVar18;
        lVar19 = lVar19 + 4;
        iVar18 = (int)(fVar36 + 0.5);
      } while ((ulong)uVar3 * 4 != lVar19);
      iVar18 = (int)local_2c0;
    }
    if (iVar18 < local_1c0[uVar16 - 1]) {
      qsort(&local_2c0,(ulong)(uVar17 + 1),4,(__compar_fn_t)&LAB_00165968);
      iVar18 = (int)local_2c0;
      local_2c0 = CONCAT44(local_2c0._4_4_,local_1c0[uVar16 - 1]);
      local_3c0[uVar23 + 0x3f] = (iVar18 - local_1c0[uVar16 - 1]) + local_3c0[uVar23 + 0x3f];
    }
    qsort(&local_2c0,uVar23,4,(__compar_fn_t)&LAB_00165968);
    local_4c0[0] = uVar22 & 0xff;
    if (uVar13 != 0) {
      uVar23 = 1;
      piVar30 = (int *)&local_2c0;
      puVar28 = local_4c0;
      do {
        iVar18 = *piVar30;
        local_4c0[uVar23 & 0xff] = iVar18 + *puVar28;
        if (iVar18 == 0) goto LAB_001656cc;
        uVar22 = (uint)uVar23;
        uVar23 = (ulong)(uVar22 + 1);
        piVar30 = piVar30 + 1;
        puVar28 = puVar28 + 1;
      } while ((uVar22 & 0xff) < uVar17);
    }
    uVar17 = uVar16 + uVar17;
    if (0x3f < uVar17) {
      uVar17 = 0x40;
    }
    uVar23 = (ulong)uVar17;
    *(char *)(param_1 + 0x10) = (char)uVar17;
    if (uVar29 < 7) {
      uVar25 = 0;
LAB_00165828:
      uVar27 = (uVar27 & 0x7f) << 1;
      if (0x3e < uVar27) {
        uVar27 = 0x3f;
      }
      lVar19 = (uVar27 - uVar25) + 1;
      puVar21 = (undefined1 *)(uVar25 + param_1 + 0x1a);
      puVar28 = local_3c0 + uVar25;
      do {
        lVar19 = lVar19 + -1;
        *puVar21 = (char)*puVar28;
        puVar21 = puVar21 + 1;
        puVar28 = puVar28 + 1;
      } while (lVar19 != 0);
    }
    else if (uVar29 < 0xf) {
      uVar20 = 0;
LAB_0016571c:
      uVar25 = uVar32 & 0x78;
      lVar19 = uVar20 - uVar25;
      pauVar24 = (undefined1 (*) [16])(local_3c0 + uVar20);
      puVar26 = (undefined8 *)(uVar20 + param_1 + 0x1a);
      do {
        lVar19 = lVar19 + 8;
        auVar11._8_8_ = 0xffffffffffffffff;
        auVar11._0_8_ = 0x1c1814100c080400;
        auVar35 = a64_TBL(ZEXT816(0),*pauVar24,pauVar24[1],auVar11);
        *puVar26 = auVar35._0_8_;
        pauVar24 = pauVar24 + 2;
        puVar26 = puVar26 + 1;
      } while (lVar19 != 0);
      if (uVar25 != uVar32) goto LAB_00165828;
    }
    else {
      uVar25 = uVar32 & 0x70;
      pauVar24 = (undefined1 (*) [16])local_3c0;
      puVar26 = (undefined8 *)(param_1 + 0x1a);
      uVar20 = uVar25;
      do {
        auVar11 = *pauVar24;
        pauVar4 = pauVar24 + 1;
        uVar20 = uVar20 - 0x10;
        pauVar2 = pauVar24 + 2;
        pauVar5 = pauVar24 + 3;
        pauVar24 = pauVar24 + 4;
        auVar35._8_8_ = 0x3c3834302c282420;
        auVar35._0_8_ = 0x1c1814100c080400;
        auVar35 = a64_TBL(ZEXT816(0),auVar11,*pauVar4,*pauVar2,*pauVar5,auVar35);
        puVar26[1] = auVar35._8_8_;
        *puVar26 = auVar35._0_8_;
        puVar26 = puVar26 + 2;
      } while (uVar20 != 0);
      if (uVar25 != uVar32) {
        uVar20 = uVar25;
        if ((uVar33 >> 3 & 1) == 0) goto LAB_00165828;
        goto LAB_0016571c;
      }
    }
    if (uVar13 == 0) {
LAB_00165924:
      uVar15 = 0;
    }
    else {
      uVar27 = uVar23;
      if (uVar23 <= uVar32) {
        uVar27 = uVar32;
      }
      if (0x3e < uVar29) {
        uVar29 = 0x3f;
      }
      uVar20 = (ulong)uVar29;
      uVar27 = uVar27 - uVar20;
      if (7 < uVar27) {
        if (uVar27 < 0x10) {
          uVar25 = 0;
        }
        else {
          uVar31 = 0;
          uVar25 = uVar27 & 0xfffffffffffffff0;
          do {
            lVar19 = (long)((int)uVar31 + 1);
            lVar1 = lVar19 * 4;
            auVar10._8_8_ = 0x3c3834302c282420;
            auVar10._0_8_ = 0x1c1814100c080400;
            auVar35 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(local_4c0 + lVar19),
                              *(undefined1 (*) [16])(auStack_4b0 + lVar1),
                              *(undefined1 (*) [16])((long)&uStack_4a4 + lVar1 + 4),
                              *(undefined1 (*) [16])((long)&uStack_494 + lVar1 + 4),auVar10);
            puVar26 = (undefined8 *)(uVar20 + param_1 + 0x1b + uVar31);
            puVar26[1] = auVar35._8_8_;
            *puVar26 = auVar35._0_8_;
            uVar31 = uVar31 + 0x10;
          } while (uVar25 != uVar31);
          if (uVar27 == uVar25) goto LAB_00165924;
          if (((uint)uVar27 >> 3 & 1) == 0) {
            uVar32 = uVar25 + uVar32;
            goto LAB_00165934;
          }
        }
        uVar31 = uVar27 & 0xfffffffffffffff8;
        uVar32 = uVar31 + uVar32;
        do {
          lVar19 = (long)((int)uVar25 + 1);
          auVar9._8_8_ = 0xffffffffffffffff;
          auVar9._0_8_ = 0x1c1814100c080400;
          auVar35 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(local_4c0 + lVar19),
                            *(undefined1 (*) [16])(auStack_4b0 + lVar19 * 4),auVar9);
          *(long *)(uVar20 + param_1 + 0x1b + uVar25) = auVar35._0_8_;
          uVar25 = uVar25 + 8;
        } while (uVar31 != uVar25);
        if (uVar27 == uVar31) goto LAB_00165924;
      }
LAB_00165934:
      do {
        uVar15 = 0;
        bVar14 = uVar32 < uVar23;
        *(char *)(param_1 + 0x1a + uVar32) = (char)local_4c0[(int)((int)uVar32 - uVar16)];
        uVar32 = uVar32 + 1;
      } while (bVar14);
    }
    goto LAB_001656d0;
  }
  if (uVar29 < 7) {
    uVar20 = 0;
LAB_001657a0:
    uVar27 = (uVar27 & 0x7f) << 1;
    if (0x3e < uVar27) {
      uVar27 = 0x3f;
    }
    lVar19 = (uVar27 - uVar20) + 1;
    puVar21 = (undefined1 *)(uVar20 + param_1 + 0x1a);
    puVar28 = local_3c0 + uVar20;
    do {
      lVar19 = lVar19 + -1;
      *puVar21 = (char)*puVar28;
      puVar21 = puVar21 + 1;
      puVar28 = puVar28 + 1;
    } while (lVar19 != 0);
  }
  else if (uVar29 < 0xf) {
    uVar23 = 0;
LAB_001655b4:
    uVar20 = uVar32 & 0x78;
    lVar19 = uVar23 - uVar20;
    pauVar24 = (undefined1 (*) [16])(local_3c0 + uVar23);
    puVar26 = (undefined8 *)(uVar23 + param_1 + 0x1a);
    do {
      lVar19 = lVar19 + 8;
      auVar7._8_8_ = 0xffffffffffffffff;
      auVar7._0_8_ = 0x1c1814100c080400;
      auVar35 = a64_TBL(ZEXT816(0),*pauVar24,pauVar24[1],auVar7);
      *puVar26 = auVar35._0_8_;
      pauVar24 = pauVar24 + 2;
      puVar26 = puVar26 + 1;
    } while (lVar19 != 0);
    if (uVar20 != uVar32) goto LAB_001657a0;
  }
  else {
    uVar20 = uVar32 & 0x70;
    pauVar24 = (undefined1 (*) [16])local_3c0;
    puVar26 = (undefined8 *)(param_1 + 0x1a);
    uVar23 = uVar20;
    do {
      auVar35 = *pauVar24;
      pauVar4 = pauVar24 + 1;
      uVar23 = uVar23 - 0x10;
      pauVar2 = pauVar24 + 2;
      pauVar5 = pauVar24 + 3;
      pauVar24 = pauVar24 + 4;
      auVar8._8_8_ = 0x3c3834302c282420;
      auVar8._0_8_ = 0x1c1814100c080400;
      auVar35 = a64_TBL(ZEXT816(0),auVar35,*pauVar4,*pauVar2,*pauVar5,auVar8);
      puVar26[1] = auVar35._8_8_;
      *puVar26 = auVar35._0_8_;
      puVar26 = puVar26 + 2;
    } while (uVar23 != 0);
    if (uVar20 != uVar32) {
      uVar23 = uVar20;
      if ((uVar33 >> 3 & 1) == 0) goto LAB_001657a0;
      goto LAB_001655b4;
    }
  }
  uVar15 = 0;
  *(char *)(param_1 + 0x10) = (char)uVar16;
LAB_001656d0:
  if (*(long *)(lVar6 + 0x28) != local_b8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar15);
  }
  return;
}

