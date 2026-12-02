// rea decompile_all
// name: sbr_qmf_analysis_32
// address: 0x168e9c
// body: available
// range: 0x168e9c-0x16945f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16945c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sbr_qmf_analysis_32(long param_1,long *param_2,long param_3,long param_4,ulong param_5,
                        ulong param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  short sVar6;
  short sVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  float *pfVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  undefined1 auVar36 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar46;
  float fVar47;
  undefined1 auVar45 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  float fVar55;
  float fVar56;
  float local_3b0 [32];
  float local_330 [32];
  float local_2b0 [31];
  undefined4 local_234;
  float local_230;
  float local_22c [30];
  float local_1b4;
  float local_1b0 [63];
  float local_b4;
  long local_b0;
  
  lVar8 = tpidr_el0;
  local_b0 = *(long *)(lVar8 + 0x28);
  if (*(char *)(param_1 + 0xd108) != '\0') {
    pfVar15 = (float *)(param_4 + (param_5 & 0xff) * 0x200);
    uVar16 = 0;
    uVar18 = 0;
    do {
      lVar10 = *param_2;
      sVar7 = (short)param_2[1];
      uVar17 = (uint)uVar18;
      puVar2 = (undefined8 *)(lVar10 + (long)sVar7 * 4);
      if ((uVar17 < 0xffffffe1) &&
         ((undefined8 *)(param_3 + 0x80 + uVar18 * 4) <= puVar2 ||
          puVar2 + 0xb0 <= (undefined8 *)(param_3 + uVar18 * 4))) {
        auVar21 = NEON_rev64(*(undefined1 (*) [16])(param_3 + uVar18 * 4),4);
        auVar25 = NEON_rev64(*(undefined1 (*) [16])(param_3 + (ulong)(uVar17 + 4) * 4),4);
        auVar32 = NEON_rev64(*(undefined1 (*) [16])(param_3 + (ulong)(uVar17 + 8) * 4),4);
        auVar21 = NEON_ext(auVar21,auVar21,8,1);
        auVar26 = NEON_ext(auVar25,auVar25,8,1);
        auVar36 = NEON_rev64(*(undefined1 (*) [16])(param_3 + (ulong)(uVar17 + 0xc) * 4),4);
        auVar45 = NEON_rev64(*(undefined1 (*) [16])(param_3 + (ulong)(uVar17 + 0x10) * 4),4);
        auVar25 = *(undefined1 (*) [16])(param_3 + (ulong)(uVar17 + 0x18) * 4);
        auVar54 = NEON_rev64(*(undefined1 (*) [16])(param_3 + (ulong)(uVar17 + 0x14) * 4),4);
        auVar32 = NEON_ext(auVar32,auVar32,8,1);
        puVar2[0xaf] = auVar21._8_8_;
        puVar2[0xae] = auVar21._0_8_;
        uVar1 = uVar17 + 0x20;
        puVar2[0xd] = auVar26._8_8_;
        puVar2[0xc] = auVar26._0_8_;
        puVar2[0xf] = auVar21._8_8_;
        puVar2[0xe] = auVar21._0_8_;
        auVar21 = *(undefined1 (*) [16])(param_3 + (ulong)(uVar17 + 0x1c) * 4);
        puVar2[0xad] = auVar26._8_8_;
        puVar2[0xac] = auVar26._0_8_;
        auVar25 = NEON_rev64(auVar25,4);
        auVar26 = NEON_ext(auVar36,auVar36,8,1);
        auVar21 = NEON_rev64(auVar21,4);
        auVar36 = NEON_ext(auVar45,auVar45,8,1);
        auVar45 = NEON_ext(auVar54,auVar54,8,1);
        puVar2[0xab] = auVar32._8_8_;
        puVar2[0xaa] = auVar32._0_8_;
        auVar25 = NEON_ext(auVar25,auVar25,8,1);
        puVar2[0xa9] = auVar26._8_8_;
        puVar2[0xa8] = auVar26._0_8_;
        auVar21 = NEON_ext(auVar21,auVar21,8,1);
        puVar2[0xa7] = auVar36._8_8_;
        puVar2[0xa6] = auVar36._0_8_;
        puVar2[5] = auVar45._8_8_;
        puVar2[4] = auVar45._0_8_;
        puVar2[7] = auVar36._8_8_;
        puVar2[6] = auVar36._0_8_;
        puVar2[9] = auVar26._8_8_;
        puVar2[8] = auVar26._0_8_;
        puVar2[0xb] = auVar32._8_8_;
        puVar2[10] = auVar32._0_8_;
        puVar2[0xa5] = auVar45._8_8_;
        puVar2[0xa4] = auVar45._0_8_;
        puVar2[0xa3] = auVar25._8_8_;
        puVar2[0xa2] = auVar25._0_8_;
        puVar2[0xa1] = auVar21._8_8_;
        puVar2[0xa0] = auVar21._0_8_;
        puVar2[1] = auVar21._8_8_;
        *puVar2 = auVar21._0_8_;
        puVar2[3] = auVar25._8_8_;
        puVar2[2] = auVar25._0_8_;
      }
      else {
        puVar14 = puVar2;
        do {
          uVar19 = *(undefined4 *)(param_3 + uVar18 * 4);
          uVar1 = (int)uVar18 + 1;
          uVar18 = (ulong)uVar1;
          *(undefined4 *)((long)puVar14 + 0x57c) = uVar19;
          *(undefined4 *)((long)puVar14 + 0x7c) = uVar19;
          puVar14 = (undefined8 *)((long)puVar14 - 4);
        } while ((uVar17 + 0x20 & 0xffff) != (uVar1 & 0xffff));
      }
      uVar18 = (ulong)uVar1;
      lVar12 = 0;
      pfVar11 = (float *)&DAT_00136564;
      do {
        pfVar3 = (float *)((long)puVar2 + lVar12);
        fVar20 = *pfVar3;
        fVar24 = pfVar3[1];
        fVar31 = pfVar3[3];
        fVar22 = *pfVar11;
        fVar27 = pfVar11[2];
        fVar29 = pfVar11[6];
        fVar33 = pfVar11[0x80];
        fVar37 = pfVar11[0x82];
        fVar38 = pfVar11[0x86];
        fVar34 = pfVar3[0x40];
        fVar35 = pfVar3[0x41];
        fVar41 = pfVar3[0x43];
        fVar39 = pfVar11[0x100];
        fVar46 = pfVar11[0x102];
        fVar48 = pfVar11[0x106];
        fVar42 = pfVar3[0x80];
        fVar43 = pfVar3[0x81];
        fVar44 = pfVar3[0x83];
        fVar23 = pfVar11[0x180];
        fVar28 = pfVar11[0x182];
        fVar30 = pfVar11[0x186];
        fVar50 = pfVar3[0xc0];
        fVar51 = pfVar3[0xc1];
        fVar52 = pfVar3[0xc3];
        fVar40 = pfVar11[0x200];
        fVar47 = pfVar11[0x202];
        fVar49 = pfVar11[0x206];
        fVar53 = pfVar3[0x100];
        fVar55 = pfVar3[0x101];
        fVar56 = pfVar3[0x103];
        *(float *)((long)local_1b0 + lVar12 + 8) =
             pfVar3[0x42] * pfVar11[0x84] + pfVar11[4] * pfVar3[2] + pfVar11[0x104] * pfVar3[0x82] +
             pfVar11[0x184] * pfVar3[0xc2] + pfVar11[0x204] * pfVar3[0x102];
        *(float *)((long)local_1b0 + lVar12 + 0xc) =
             fVar41 * fVar38 + fVar29 * fVar31 + fVar48 * fVar44 + fVar30 * fVar52 + fVar49 * fVar56
        ;
        *(float *)((long)local_1b0 + lVar12) =
             fVar34 * fVar33 + fVar22 * fVar20 + fVar39 * fVar42 + fVar23 * fVar50 + fVar40 * fVar53
        ;
        *(float *)((long)local_1b0 + lVar12 + 4) =
             fVar35 * fVar37 + fVar27 * fVar24 + fVar46 * fVar43 + fVar28 * fVar51 + fVar47 * fVar55
        ;
        lVar12 = lVar12 + 0x10;
        pfVar11 = pfVar11 + 8;
      } while (lVar12 != 0xf0);
      lVar12 = (long)sVar7 << 0x20;
      pfVar11 = (float *)(lVar10 + (lVar12 + 0x3c00000000 >> 0x1e));
      pfVar3 = (float *)(lVar10 + (lVar12 + 0x3d00000000 >> 0x1e));
      fVar20 = pfVar11[0x40];
      pfVar4 = (float *)(lVar10 + (lVar12 + 0x3e00000000 >> 0x1e));
      fVar24 = pfVar3[0x40];
      pfVar5 = (float *)(lVar10 + (lVar12 + 0x3f00000000 >> 0x1e));
      fVar31 = pfVar4[0x40];
      fVar34 = *pfVar11;
      fVar41 = pfVar5[0x40];
      fVar50 = *pfVar3;
      fVar27 = pfVar3[0x80];
      fVar35 = *pfVar4;
      fVar55 = *pfVar5;
      fVar51 = pfVar11[0x80];
      fVar56 = pfVar5[0x80];
      fVar42 = pfVar4[0x80];
      fVar52 = pfVar11[0xc0];
      fVar28 = pfVar3[0xc0];
      fVar22 = pfVar5[0xc0];
      fVar43 = pfVar4[0xc0];
      fVar53 = pfVar11[0x100];
      fVar29 = pfVar3[0x100];
      fVar23 = pfVar5[0x100];
      fVar44 = pfVar4[0x100];
      sVar6 = 0x120;
      if (-1 < (short)(sVar7 + -0x20)) {
        sVar6 = sVar7 + -0x20;
      }
      *(short *)(param_2 + 1) = sVar6;
      lVar10 = 0xfc;
      local_234 = local_1b0[1];
      local_1b0[0x3c] =
           fVar20 * -0.2736634 + fVar34 * -0.0055337213 + fVar51 * 0.45159966 + fVar52 * 0.023068016
           + fVar53 * -0.00054665655;
      local_1b0[0x3d] =
           fVar24 * -0.29507166 + fVar50 * -0.0072615817 + fVar27 * 0.42891198 + fVar28 * 0.02045318
           + fVar29 * -0.0005040714;
      local_1b0[0x3e] =
           fVar31 * -0.3168279 + fVar35 * -0.009132533 + fVar42 * 0.40623176 + fVar43 * 0.017943338
           + fVar44 * -0.0004875228;
      local_b4 = fVar41 * -0.33887228 + fVar55 * -0.011131555 + fVar56 * 0.383635 +
                 fVar22 * 0.015540555 + fVar23 * -0.00056176924;
      local_230 = local_1b0[0];
      uVar9 = 0;
      do {
        fVar20 = *(float *)((long)local_1b0 + lVar10);
        uVar13 = uVar9 + 1;
        lVar10 = lVar10 + -4;
        local_2b0[uVar13 ^ 0x1f] = local_1b0[uVar9 + 2];
        local_22c[uVar9] = -fVar20;
        uVar9 = uVar13;
      } while (uVar13 != 0x1e);
      local_1b4 = -local_1b0[0x21];
      local_2b0[0] = local_1b0[0x20];
      dct4_kernel(&local_230,local_2b0,local_330,local_3b0);
      uVar9 = 0;
      lVar10 = 0;
      pfVar11 = pfVar15;
      do {
        if (uVar9 + 1 < (param_6 & 0xff)) {
          fVar20 = local_330[lVar10];
          uVar13 = lVar10 * 4 ^ 0x7c;
          fVar31 = local_3b0[lVar10];
          fVar24 = *(float *)((long)local_330 + uVar13) * -2.0;
          pfVar11[2] = *(float *)((long)local_3b0 + uVar13) * -2.0;
          *(ulong *)pfVar11 = CONCAT44(fVar31 + fVar31,fVar20 + fVar20);
        }
        else {
          if (uVar9 < (param_6 & 0xff)) {
            fVar20 = local_3b0[lVar10] + local_3b0[lVar10];
            *pfVar11 = local_330[lVar10] + local_330[lVar10];
          }
          else {
            fVar20 = 0.0;
            *pfVar11 = 0.0;
          }
          fVar24 = 0.0;
          pfVar11[1] = fVar20;
          pfVar11[2] = 0.0;
        }
        lVar10 = lVar10 + 1;
        pfVar11[3] = fVar24;
        pfVar11 = pfVar11 + 4;
        uVar9 = uVar9 + 2;
      } while (lVar10 != 0x10);
      uVar16 = uVar16 + 1;
      pfVar15 = pfVar15 + 0x80;
    } while (uVar16 < *(byte *)(param_1 + 0xd108));
  }
  if (*(long *)(lVar8 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

