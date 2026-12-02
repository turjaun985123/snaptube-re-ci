// rea decompile_all
// name: sbr_qmf_synthesis_64
// address: 0x169a68
// body: available
// range: 0x169a68-0x169e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x169e74 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sbr_qmf_synthesis_64(long param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  float *pfVar2;
  undefined8 *puVar3;
  short sVar4;
  byte bVar5;
  short sVar6;
  undefined8 *puVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  float fVar41;
  float afStack_480 [32];
  float local_400 [32];
  float local_380 [31];
  float local_304;
  float local_300 [31];
  float local_284;
  float afStack_280 [32];
  float local_200 [32];
  float local_180 [31];
  float local_104;
  float local_100 [31];
  float local_84;
  long local_80;
  
  lVar8 = tpidr_el0;
  local_80 = *(long *)(lVar8 + 0x28);
  if (*(char *)(param_1 + 0xd108) != '\0') {
    uVar18 = 0;
    uVar16 = 0;
    pfVar9 = (float *)(param_3 + 0x18);
    do {
      uVar11 = 2;
      pfVar2 = (float *)(param_3 + uVar18 * 0x200);
      local_104 = pfVar2[2] * 0.015625;
      local_100[0] = *pfVar2 * 0.015625;
      local_304 = pfVar2[0x7d] * 0.015625;
      local_300[0] = pfVar2[0x7f] * 0.015625;
      pfVar10 = pfVar9;
      lVar12 = 1;
      do {
        fVar20 = pfVar10[-2];
        lVar1 = lVar12 + 1;
        fVar31 = pfVar2[(uVar11 ^ 0x3e) * 2 + 1];
        fVar41 = pfVar2[(uVar11 ^ 0x3f) * 2 + 1];
        uVar13 = lVar12 * 4 ^ 0x7c;
        uVar11 = uVar11 + 2;
        *(float *)((long)local_180 + uVar13) = *pfVar10 * 0.015625;
        pfVar10 = pfVar10 + 4;
        local_100[lVar12] = fVar20 * 0.015625;
        *(float *)((long)local_380 + uVar13) = fVar31 * 0.015625;
        local_300[lVar12] = fVar41 * 0.015625;
        lVar12 = lVar1;
      } while (lVar1 != 0x1f);
      local_180[0] = pfVar2[0x7e] * 0.015625;
      local_84 = pfVar2[0x7c] * 0.015625;
      local_380[0] = pfVar2[1] * 0.015625;
      local_284 = pfVar2[3] * 0.015625;
      dct4_kernel(local_100,local_180,local_200,afStack_280);
      dct4_kernel(local_300,local_380,local_400,afStack_480);
      lVar12 = 0;
      lVar1 = param_2[1];
      pfVar2 = (float *)(*param_2 + (long)(short)lVar1 * 4);
      lVar15 = 0;
      pfVar10 = pfVar2;
      do {
        uVar13 = lVar12 << 2;
        lVar14 = lVar15 + 1;
        lVar12 = lVar12 + 2;
        fVar20 = local_400[lVar15];
        fVar31 = local_200[lVar15];
        uVar17 = uVar13 ^ 0x1fc;
        pfVar10[0x500] = fVar20 - fVar31;
        *pfVar10 = fVar20 - fVar31;
        fVar20 = local_400[lVar15];
        fVar31 = local_200[lVar15];
        uVar11 = lVar15 * 4 ^ 0x7c;
        *(float *)((long)pfVar2 + uVar17 + 0x1400) = fVar20 + fVar31;
        *(float *)((long)pfVar2 + uVar17) = fVar20 + fVar31;
        fVar20 = *(float *)((long)afStack_480 + uVar11) + *(float *)((long)afStack_280 + uVar11);
        pfVar10[0x501] = fVar20;
        pfVar10[1] = fVar20;
        pfVar10 = pfVar10 + 2;
        uVar13 = uVar13 ^ 0x1f8;
        fVar20 = *(float *)((long)afStack_480 + uVar11) - *(float *)((long)afStack_280 + uVar11);
        *(float *)((long)pfVar2 + uVar13 + 0x1400) = fVar20;
        *(float *)((long)pfVar2 + uVar13) = fVar20;
        lVar15 = lVar14;
      } while (lVar14 != 0x20);
      uVar11 = -(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffffff) << 2;
      lVar15 = (long)(int)uVar16;
      lVar12 = param_4 + lVar15 * 4;
      if (((float *)(param_4 + uVar11) < pfVar2 + 0x500) &&
         (pfVar2 < (float *)(param_4 + 0x100 + uVar11))) {
        lVar14 = 0;
        lVar15 = -lVar15;
        do {
          pfVar10 = (float *)((long)pfVar2 + lVar14);
          lVar15 = lVar15 + -1;
          *(float *)(lVar12 + lVar14) =
               pfVar10[0xc0] * *(float *)((long)&DAT_00136664 + lVar14) +
               *(float *)((long)&DAT_00136564 + lVar14) * *pfVar10 +
               *(float *)((long)&DAT_00136764 + lVar14) * pfVar10[0x100] +
               *(float *)((long)&DAT_00136864 + lVar14) * pfVar10[0x1c0] +
               *(float *)((long)&DAT_00136964 + lVar14) * pfVar10[0x200] +
               *(float *)((long)&DAT_00136a64 + lVar14) * pfVar10[0x2c0] +
               *(float *)((long)&DAT_00136b64 + lVar14) * pfVar10[0x300] +
               *(float *)((long)&DAT_00136c64 + lVar14) * pfVar10[0x3c0] +
               *(float *)((long)&DAT_00136d64 + lVar14) * pfVar10[0x400] +
               *(float *)((long)&DAT_00136e64 + lVar14) * pfVar10[0x4c0];
          lVar14 = lVar14 + 4;
        } while (lVar14 != 0x100);
        uVar16 = -lVar15;
      }
      else {
        lVar14 = 0;
        uVar16 = lVar15 + 0x40;
        do {
          puVar3 = (undefined8 *)((long)pfVar2 + lVar14);
          uVar19 = puVar3[0x60];
          uVar21 = *(undefined8 *)((long)&DAT_00136664 + lVar14);
          uVar32 = *(undefined8 *)((long)&DAT_00136564 + lVar14);
          uVar22 = *puVar3;
          uVar23 = puVar3[0x80];
          uVar33 = *(undefined8 *)((long)&DAT_00136764 + lVar14);
          uVar24 = puVar3[0xe0];
          uVar34 = *(undefined8 *)((long)&DAT_00136864 + lVar14);
          uVar25 = puVar3[0x100];
          uVar35 = *(undefined8 *)((long)&DAT_00136964 + lVar14);
          uVar26 = puVar3[0x160];
          uVar36 = *(undefined8 *)((long)&DAT_00136a64 + lVar14);
          uVar27 = puVar3[0x180];
          uVar37 = *(undefined8 *)((long)&DAT_00136b64 + lVar14);
          uVar28 = puVar3[0x1e0];
          uVar38 = *(undefined8 *)((long)&DAT_00136c64 + lVar14);
          uVar29 = puVar3[0x200];
          uVar39 = *(undefined8 *)((long)&DAT_00136d64 + lVar14);
          uVar30 = puVar3[0x260];
          uVar40 = *(undefined8 *)((long)&DAT_00136e64 + lVar14);
          puVar7 = (undefined8 *)(lVar12 + lVar14);
          puVar7[1] = CONCAT44((float)((ulong)puVar3[0x61] >> 0x20) *
                               (float)((ulong)*(undefined8 *)((long)&DAT_0013666c + lVar14) >> 0x20)
                               + (float)((ulong)*(undefined8 *)((long)&DAT_0013656c + lVar14) >>
                                        0x20) * (float)((ulong)puVar3[1] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_0013676c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0x81] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_0013686c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0xe1] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_0013696c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0x101] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_00136a6c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0x161] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_00136b6c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0x181] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_00136c6c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0x1e1] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_00136d6c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0x201] >> 0x20) +
                               (float)((ulong)*(undefined8 *)((long)&DAT_00136e6c + lVar14) >> 0x20)
                               * (float)((ulong)puVar3[0x261] >> 0x20),
                               (float)puVar3[0x61] *
                               (float)*(undefined8 *)((long)&DAT_0013666c + lVar14) +
                               (float)*(undefined8 *)((long)&DAT_0013656c + lVar14) *
                               (float)puVar3[1] +
                               (float)*(undefined8 *)((long)&DAT_0013676c + lVar14) *
                               (float)puVar3[0x81] +
                               (float)*(undefined8 *)((long)&DAT_0013686c + lVar14) *
                               (float)puVar3[0xe1] +
                               (float)*(undefined8 *)((long)&DAT_0013696c + lVar14) *
                               (float)puVar3[0x101] +
                               (float)*(undefined8 *)((long)&DAT_00136a6c + lVar14) *
                               (float)puVar3[0x161] +
                               (float)*(undefined8 *)((long)&DAT_00136b6c + lVar14) *
                               (float)puVar3[0x181] +
                               (float)*(undefined8 *)((long)&DAT_00136c6c + lVar14) *
                               (float)puVar3[0x1e1] +
                               (float)*(undefined8 *)((long)&DAT_00136d6c + lVar14) *
                               (float)puVar3[0x201] +
                               (float)*(undefined8 *)((long)&DAT_00136e6c + lVar14) *
                               (float)puVar3[0x261]);
          *puVar7 = CONCAT44((float)((ulong)uVar19 >> 0x20) * (float)((ulong)uVar21 >> 0x20) +
                             (float)((ulong)uVar32 >> 0x20) * (float)((ulong)uVar22 >> 0x20) +
                             (float)((ulong)uVar33 >> 0x20) * (float)((ulong)uVar23 >> 0x20) +
                             (float)((ulong)uVar34 >> 0x20) * (float)((ulong)uVar24 >> 0x20) +
                             (float)((ulong)uVar35 >> 0x20) * (float)((ulong)uVar25 >> 0x20) +
                             (float)((ulong)uVar36 >> 0x20) * (float)((ulong)uVar26 >> 0x20) +
                             (float)((ulong)uVar37 >> 0x20) * (float)((ulong)uVar27 >> 0x20) +
                             (float)((ulong)uVar38 >> 0x20) * (float)((ulong)uVar28 >> 0x20) +
                             (float)((ulong)uVar39 >> 0x20) * (float)((ulong)uVar29 >> 0x20) +
                             (float)((ulong)uVar40 >> 0x20) * (float)((ulong)uVar30 >> 0x20),
                             (float)uVar19 * (float)uVar21 + (float)uVar32 * (float)uVar22 +
                             (float)uVar33 * (float)uVar23 + (float)uVar34 * (float)uVar24 +
                             (float)uVar35 * (float)uVar25 + (float)uVar36 * (float)uVar26 +
                             (float)uVar37 * (float)uVar27 + (float)uVar38 * (float)uVar28 +
                             (float)uVar39 * (float)uVar29 + (float)uVar40 * (float)uVar30);
          lVar14 = lVar14 + 0x10;
        } while (lVar14 != 0x100);
      }
      sVar6 = (short)lVar1 + -0x80;
      uVar18 = uVar18 + 1;
      bVar5 = *(byte *)(param_1 + 0xd108);
      sVar4 = 0x480;
      if (-1 < sVar6) {
        sVar4 = sVar6;
      }
      *(short *)(param_2 + 1) = sVar4;
      pfVar9 = pfVar9 + 0x80;
    } while (uVar18 < bVar5);
  }
  if (*(long *)(lVar8 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

