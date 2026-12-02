// rea decompile_all
// name: sbr_qmf_synthesis_32
// address: 0x1694f8
// body: available
// range: 0x1694f8-0x169a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x169a64 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sbr_qmf_synthesis_32(long param_1,long *param_2,long param_3,long param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  short sVar12;
  byte bVar13;
  short sVar14;
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  
  lVar17 = tpidr_el0;
  local_80 = *(long *)(lVar17 + 0x28);
  if (*(char *)(param_1 + 0xd108) != '\0') {
    uVar23 = 0;
    uVar24 = 0;
    do {
      pfVar19 = (float *)(param_3 + uVar23 * 0x200);
      local_100 = CONCAT44((pfVar19[3] * 0.036807224 + pfVar19[2] * 0.99932235) * 0.015625,
                           (pfVar19[1] * 0.012271538 + *pfVar19 * 0.9999247) * 0.015625);
      uStack_f8 = CONCAT44((pfVar19[7] * 0.08579731 + pfVar19[6] * 0.9963126) * 0.015625,
                           (pfVar19[5] * 0.061320737 + pfVar19[4] * 0.9981181) * 0.015625);
      uStack_f0 = CONCAT44((pfVar19[0xb] * 0.1345807 + pfVar19[10] * 0.99090266) * 0.015625,
                           (pfVar19[9] * 0.110222206 + pfVar19[8] * 0.993907) * 0.015625);
      uStack_e8 = CONCAT44((pfVar19[0xf] * 0.18303989 + pfVar19[0xe] * 0.9831055) * 0.015625,
                           (pfVar19[0xd] * 0.15885815 + pfVar19[0xc] * 0.9873014) * 0.015625);
      local_160 = CONCAT44((pfVar19[0x12] * -0.2310581 + pfVar19[0x13] * 0.97293997) * 0.015625,
                           (pfVar19[0x10] * -0.20711137 + pfVar19[0x11] * 0.9783174) * 0.015625);
      uStack_158 = CONCAT44((pfVar19[0x16] * -0.2785197 + pfVar19[0x17] * 0.9604305) * 0.015625,
                            (pfVar19[0x14] * -0.25486565 + pfVar19[0x15] * 0.96697646) * 0.015625);
      local_180 = CONCAT44((pfVar19[2] * -0.036807224 + pfVar19[3] * 0.99932235) * 0.015625,
                           (*pfVar19 * -0.012271538 + pfVar19[1] * 0.9999247) * 0.015625);
      uStack_178 = CONCAT44((pfVar19[6] * -0.08579731 + pfVar19[7] * 0.9963126) * 0.015625,
                            (pfVar19[4] * -0.061320737 + pfVar19[5] * 0.9981181) * 0.015625);
      uStack_170 = CONCAT44((pfVar19[10] * -0.1345807 + pfVar19[0xb] * 0.99090266) * 0.015625,
                            (pfVar19[8] * -0.110222206 + pfVar19[9] * 0.993907) * 0.015625);
      uStack_168 = CONCAT44((pfVar19[0xe] * -0.18303989 + pfVar19[0xf] * 0.9831055) * 0.015625,
                            (pfVar19[0xc] * -0.15885815 + pfVar19[0xd] * 0.9873014) * 0.015625);
      local_e0 = CONCAT44((pfVar19[0x13] * 0.2310581 + pfVar19[0x12] * 0.97293997) * 0.015625,
                          (pfVar19[0x11] * 0.20711137 + pfVar19[0x10] * 0.9783174) * 0.015625);
      uStack_d8 = CONCAT44((pfVar19[0x17] * 0.2785197 + pfVar19[0x16] * 0.9604305) * 0.015625,
                           (pfVar19[0x15] * 0.25486565 + pfVar19[0x14] * 0.96697646) * 0.015625);
      uStack_d0 = CONCAT44((pfVar19[0x1b] * 0.3253103 + pfVar19[0x1a] * 0.9456073) * 0.015625,
                           (pfVar19[0x19] * 0.30200595 + pfVar19[0x18] * 0.953306) * 0.015625);
      uStack_c8 = CONCAT44((pfVar19[0x1f] * 0.3713172 + pfVar19[0x1e] * 0.9285061) * 0.015625,
                           (pfVar19[0x1d] * 0.34841868 + pfVar19[0x1c] * 0.937339) * 0.015625);
      local_c0 = CONCAT44((pfVar19[0x23] * 0.41642955 + pfVar19[0x22] * 0.909168) * 0.015625,
                          (pfVar19[0x21] * 0.39399204 + pfVar19[0x20] * 0.9191139) * 0.015625);
      uStack_b8 = CONCAT44((pfVar19[0x27] * 0.46053872 + pfVar19[0x26] * 0.88763964) * 0.015625,
                           (pfVar19[0x25] * 0.43861625 + pfVar19[0x24] * 0.8986745) * 0.015625);
      local_140 = CONCAT44((pfVar19[0x22] * -0.41642955 + pfVar19[0x23] * 0.909168) * 0.015625,
                           (pfVar19[0x20] * -0.39399204 + pfVar19[0x21] * 0.9191139) * 0.015625);
      uStack_138 = CONCAT44((pfVar19[0x26] * -0.46053872 + pfVar19[0x27] * 0.88763964) * 0.015625,
                            (pfVar19[0x24] * -0.43861625 + pfVar19[0x25] * 0.8986745) * 0.015625);
      uStack_150 = CONCAT44((pfVar19[0x1a] * -0.3253103 + pfVar19[0x1b] * 0.9456073) * 0.015625,
                            (pfVar19[0x18] * -0.30200595 + pfVar19[0x19] * 0.953306) * 0.015625);
      uStack_148 = CONCAT44((pfVar19[0x1e] * -0.3713172 + pfVar19[0x1f] * 0.9285061) * 0.015625,
                            (pfVar19[0x1c] * -0.34841868 + pfVar19[0x1d] * 0.937339) * 0.015625);
      uStack_b0 = CONCAT44((pfVar19[0x2b] * 0.50353837 + pfVar19[0x2a] * 0.86397284) * 0.015625,
                           (pfVar19[0x29] * 0.48218378 + pfVar19[0x28] * 0.8760701) * 0.015625);
      uStack_a8 = CONCAT44((pfVar19[0x2f] * 0.545325 + pfVar19[0x2e] * 0.8382247) * 0.015625,
                           (pfVar19[0x2d] * 0.52458966 + pfVar19[0x2c] * 0.8513552) * 0.015625);
      uStack_130 = CONCAT44((pfVar19[0x2a] * -0.50353837 + pfVar19[0x2b] * 0.86397284) * 0.015625,
                            (pfVar19[0x28] * -0.48218378 + pfVar19[0x29] * 0.8760701) * 0.015625);
      uStack_128 = CONCAT44((pfVar19[0x2e] * -0.545325 + pfVar19[0x2f] * 0.8382247) * 0.015625,
                            (pfVar19[0x2c] * -0.52458966 + pfVar19[0x2d] * 0.8513552) * 0.015625);
      local_a0 = CONCAT44((pfVar19[0x33] * 0.58579785 + pfVar19[0x32] * 0.81045717) * 0.015625,
                          (pfVar19[0x31] * 0.5657318 + pfVar19[0x30] * 0.8245893) * 0.015625);
      uStack_98 = CONCAT44((pfVar19[0x37] * 0.6248595 + pfVar19[0x36] * 0.7807372) * 0.015625,
                           (pfVar19[0x35] * 0.60551107 + pfVar19[0x34] * 0.7958369) * 0.015625);
      uStack_90 = CONCAT44((pfVar19[0x3b] * 0.6624158 + pfVar19[0x3a] * 0.7491364) * 0.015625,
                           (pfVar19[0x39] * 0.64383155 + pfVar19[0x38] * 0.76516724) * 0.015625);
      uStack_88 = CONCAT44((pfVar19[0x3f] * 0.69837624 + pfVar19[0x3e] * 0.71573085) * 0.015625,
                           (pfVar19[0x3d] * 0.680601 + pfVar19[0x3c] * 0.7326543) * 0.015625);
      local_120 = CONCAT44((pfVar19[0x32] * -0.58579785 + pfVar19[0x33] * 0.81045717) * 0.015625,
                           (pfVar19[0x30] * -0.5657318 + pfVar19[0x31] * 0.8245893) * 0.015625);
      uStack_118 = CONCAT44((pfVar19[0x36] * -0.6248595 + pfVar19[0x37] * 0.7807372) * 0.015625,
                            (pfVar19[0x34] * -0.60551107 + pfVar19[0x35] * 0.7958369) * 0.015625);
      uStack_110 = CONCAT44((pfVar19[0x3a] * -0.6624158 + pfVar19[0x3b] * 0.7491364) * 0.015625,
                            (pfVar19[0x38] * -0.64383155 + pfVar19[0x39] * 0.76516724) * 0.015625);
      uStack_108 = CONCAT44((pfVar19[0x3e] * -0.69837624 + pfVar19[0x3f] * 0.71573085) * 0.015625,
                            (pfVar19[0x3c] * -0.680601 + pfVar19[0x3d] * 0.7326543) * 0.015625);
      DCT4_32(&local_100,&local_100);
      DST4_32(&local_180,&local_180);
      lVar18 = *param_2;
      sVar14 = (short)param_2[1];
      lVar20 = 0;
      lVar22 = 0;
      uVar9 = lVar18 + (long)sVar14 * 4;
      do {
        fVar25 = *(float *)((long)&local_180 + lVar22) - *(float *)((long)&local_100 + lVar22);
        ((float *)(uVar9 + lVar22))[0x280] = fVar25;
        *(float *)(uVar9 + lVar22) = fVar25;
        lVar10 = uVar9 + lVar20;
        lVar20 = lVar20 + -4;
        pfVar19 = (float *)((long)&local_100 + lVar22);
        pfVar15 = (float *)((long)&local_180 + lVar22);
        lVar22 = lVar22 + 4;
        fVar25 = *pfVar19 + *pfVar15;
        *(float *)(lVar10 + 0xafc) = fVar25;
        *(float *)(lVar10 + 0xfc) = fVar25;
      } while (lVar22 != 0x80);
      uVar21 = -(uVar24 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar24 & 0xffffffff) << 2;
      uVar24 = (ulong)(int)uVar24;
      if ((param_4 + uVar21 < uVar9 + 0xa00) && (uVar9 < param_4 + 0x80 + uVar21)) {
        lVar22 = 0;
      }
      else {
        lVar22 = uVar24 * 4;
        lVar20 = 0;
        uVar24 = uVar24 + 0x1c;
        pfVar19 = (float *)&DAT_00136564;
        do {
          puVar11 = (undefined8 *)(uVar9 + lVar20);
          uVar27 = *puVar11;
          fVar25 = *pfVar19;
          fVar40 = pfVar19[2];
          fVar45 = pfVar19[0x40];
          fVar50 = pfVar19[0x42];
          uVar26 = puVar11[0x30];
          fVar46 = pfVar19[0x80];
          fVar51 = pfVar19[0x82];
          uVar28 = puVar11[0x40];
          fVar36 = pfVar19[0xc0];
          fVar41 = pfVar19[0xc2];
          uVar29 = puVar11[0x70];
          fVar47 = pfVar19[0x100];
          fVar52 = pfVar19[0x102];
          uVar30 = puVar11[0x80];
          fVar37 = pfVar19[0x140];
          fVar42 = pfVar19[0x142];
          uVar31 = puVar11[0xb0];
          fVar48 = pfVar19[0x180];
          fVar53 = pfVar19[0x182];
          uVar32 = puVar11[0xc0];
          fVar38 = pfVar19[0x1c0];
          fVar43 = pfVar19[0x1c2];
          uVar33 = puVar11[0xf0];
          fVar49 = pfVar19[0x200];
          fVar54 = pfVar19[0x202];
          uVar34 = puVar11[0x100];
          fVar39 = pfVar19[0x240];
          fVar44 = pfVar19[0x242];
          uVar35 = puVar11[0x130];
          puVar16 = (undefined8 *)(param_4 + lVar22 + lVar20);
          puVar16[1] = CONCAT44((float)((ulong)puVar11[0x31] >> 0x20) * pfVar19[0x46] +
                                pfVar19[6] * (float)((ulong)puVar11[1] >> 0x20) +
                                pfVar19[0x86] * (float)((ulong)puVar11[0x41] >> 0x20) +
                                pfVar19[0xc6] * (float)((ulong)puVar11[0x71] >> 0x20) +
                                pfVar19[0x106] * (float)((ulong)puVar11[0x81] >> 0x20) +
                                pfVar19[0x146] * (float)((ulong)puVar11[0xb1] >> 0x20) +
                                pfVar19[0x186] * (float)((ulong)puVar11[0xc1] >> 0x20) +
                                pfVar19[0x1c6] * (float)((ulong)puVar11[0xf1] >> 0x20) +
                                pfVar19[0x206] * (float)((ulong)puVar11[0x101] >> 0x20) +
                                pfVar19[0x246] * (float)((ulong)puVar11[0x131] >> 0x20),
                                (float)puVar11[0x31] * pfVar19[0x44] +
                                pfVar19[4] * (float)puVar11[1] +
                                pfVar19[0x84] * (float)puVar11[0x41] +
                                pfVar19[0xc4] * (float)puVar11[0x71] +
                                pfVar19[0x104] * (float)puVar11[0x81] +
                                pfVar19[0x144] * (float)puVar11[0xb1] +
                                pfVar19[0x184] * (float)puVar11[0xc1] +
                                pfVar19[0x1c4] * (float)puVar11[0xf1] +
                                pfVar19[0x204] * (float)puVar11[0x101] +
                                pfVar19[0x244] * (float)puVar11[0x131]);
          *puVar16 = CONCAT44((float)((ulong)uVar26 >> 0x20) * fVar50 +
                              fVar40 * (float)((ulong)uVar27 >> 0x20) +
                              fVar51 * (float)((ulong)uVar28 >> 0x20) +
                              fVar41 * (float)((ulong)uVar29 >> 0x20) +
                              fVar52 * (float)((ulong)uVar30 >> 0x20) +
                              fVar42 * (float)((ulong)uVar31 >> 0x20) +
                              fVar53 * (float)((ulong)uVar32 >> 0x20) +
                              fVar43 * (float)((ulong)uVar33 >> 0x20) +
                              fVar54 * (float)((ulong)uVar34 >> 0x20) +
                              fVar44 * (float)((ulong)uVar35 >> 0x20),
                              (float)uVar26 * fVar45 + fVar25 * (float)uVar27 +
                              fVar46 * (float)uVar28 + fVar36 * (float)uVar29 +
                              fVar47 * (float)uVar30 + fVar37 * (float)uVar31 +
                              fVar48 * (float)uVar32 + fVar38 * (float)uVar33 +
                              fVar49 * (float)uVar34 + fVar39 * (float)uVar35);
          lVar20 = lVar20 + 0x10;
          pfVar19 = pfVar19 + 8;
        } while (lVar20 != 0x70);
        lVar22 = 0x1c;
      }
      pfVar19 = (float *)(lVar18 + lVar22 * 4 + (long)sVar14 * 4);
      lVar22 = lVar22 << 3;
      do {
        pfVar15 = pfVar19 + 0x60;
        lVar18 = lVar22 + 8;
        fVar25 = *pfVar19;
        pfVar1 = pfVar19 + 0x80;
        pfVar2 = pfVar19 + 0xe0;
        pfVar3 = pfVar19 + 0x100;
        pfVar4 = pfVar19 + 0x160;
        pfVar5 = pfVar19 + 0x180;
        pfVar6 = pfVar19 + 0x1e0;
        pfVar7 = pfVar19 + 0x200;
        pfVar8 = pfVar19 + 0x260;
        pfVar19 = pfVar19 + 1;
        *(float *)(param_4 + uVar24 * 4) =
             *pfVar15 * *(float *)((long)&DAT_00136664 + lVar22) +
             *(float *)((long)&DAT_00136564 + lVar22) * fVar25 +
             *(float *)((long)&DAT_00136764 + lVar22) * *pfVar1 +
             *(float *)((long)&DAT_00136864 + lVar22) * *pfVar2 +
             *(float *)((long)&DAT_00136964 + lVar22) * *pfVar3 +
             *(float *)((long)&DAT_00136a64 + lVar22) * *pfVar4 +
             *(float *)((long)&DAT_00136b64 + lVar22) * *pfVar5 +
             *(float *)((long)&DAT_00136c64 + lVar22) * *pfVar6 +
             *(float *)((long)&DAT_00136d64 + lVar22) * *pfVar7 +
             *(float *)((long)&DAT_00136e64 + lVar22) * *pfVar8;
        uVar24 = uVar24 + 1;
        lVar22 = lVar18;
      } while (lVar18 != 0x100);
      uVar23 = uVar23 + 1;
      bVar13 = *(byte *)(param_1 + 0xd108);
      sVar12 = 0x240;
      if (-1 < (short)(sVar14 + -0x40)) {
        sVar12 = sVar14 + -0x40;
      }
      *(short *)(param_2 + 1) = sVar12;
    } while (uVar23 < bVar13);
  }
  if (*(long *)(lVar17 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

