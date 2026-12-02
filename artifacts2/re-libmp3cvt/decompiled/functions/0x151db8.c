// rea decompile_all
// name: ms_decode
// address: 0x151db8
// body: available
// range: 0x151db8-0x151fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ms_decode(byte *param_1,long param_2,long param_3,long param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  bVar5 = param_1[0x21b4];
  if ((bVar5 != 0) && (bVar4 = param_1[2], (ulong)bVar4 != 0)) {
    uVar9 = 0;
    uVar10 = 0;
    do {
      bVar3 = param_1[uVar9 + 5];
      uVar11 = (uint)bVar3;
      if (bVar3 != 0) {
        bVar3 = *param_1;
        uVar8 = 0;
        do {
          if (bVar3 != 0) {
            uVar12 = 0;
            iVar7 = (param_5 >> 3 & 0x1fff) * (uVar10 & 0xff);
            do {
              if ((((bVar5 == 2) || (param_1[uVar12 + uVar9 * 0x33 + 0x21b5] != 0)) &&
                  (*(byte *)(param_2 + uVar9 * 0x78 + uVar12 + 0x1aba) - 0x10 < 0xfffffffe)) &&
                 (param_1[uVar12 + uVar9 * 0x78 + 0x1aba] != 0xd)) {
                uVar6 = *(ushort *)(param_1 + uVar12 * 2 + 0x790);
                uVar14 = (ulong)uVar6;
                uVar11 = (uint)*(ushort *)(param_1 + uVar12 * 2 + 0x792);
                if ((uint)*(ushort *)(param_1 + 0x7f8) <=
                    (uint)*(ushort *)(param_1 + uVar12 * 2 + 0x792)) {
                  uVar11 = (uint)*(ushort *)(param_1 + 0x7f8);
                }
                uVar13 = (ulong)uVar11;
                if (uVar6 < uVar11) {
                  uVar16 = uVar13 - uVar14;
                  if (((0xf < uVar16) &&
                      ((iVar7 + (uint)uVar6 & 0xffff) + ((uint)(~uVar14 + uVar13) & 0xffff) >> 0x10
                       == 0)) && (~uVar14 + uVar13 >> 0x10 == 0)) {
                    uVar18 = (ulong)(iVar7 + (uint)uVar6) & 0xffff;
                    lVar15 = uVar18 * 4;
                    lVar19 = ((uVar13 + uVar18) - uVar14) * 4;
                    if (((ulong)(param_4 + lVar19) <= (ulong)(param_3 + lVar15)) ||
                       ((ulong)(param_3 + lVar19) <= (ulong)(param_4 + lVar15))) {
                      uVar20 = uVar16 & 0xfffffffffffffff8;
                      uVar18 = 0;
                      uVar14 = uVar20 + uVar14;
                      do {
                        iVar17 = (int)uVar18;
                        uVar18 = uVar18 + 8;
                        lVar15 = ((ulong)(iVar7 + (uint)uVar6 + iVar17) & 0xffff) * 4;
                        puVar1 = (undefined8 *)(param_3 + lVar15);
                        puVar2 = (undefined8 *)(param_4 + lVar15);
                        fVar21 = (float)*puVar2;
                        fVar25 = (float)*puVar1;
                        fVar24 = (float)((ulong)*puVar2 >> 0x20);
                        fVar26 = (float)((ulong)*puVar1 >> 0x20);
                        fVar22 = (float)puVar2[1];
                        fVar27 = (float)puVar1[1];
                        fVar23 = (float)((ulong)puVar2[1] >> 0x20);
                        fVar28 = (float)((ulong)puVar1[1] >> 0x20);
                        fVar29 = (float)puVar1[2];
                        fVar33 = (float)puVar2[2];
                        fVar30 = (float)((ulong)puVar1[2] >> 0x20);
                        fVar34 = (float)((ulong)puVar2[2] >> 0x20);
                        fVar31 = (float)puVar1[3];
                        fVar35 = (float)puVar2[3];
                        fVar32 = (float)((ulong)puVar1[3] >> 0x20);
                        fVar36 = (float)((ulong)puVar2[3] >> 0x20);
                        puVar1[1] = CONCAT44(fVar28 + fVar23,fVar27 + fVar22);
                        *puVar1 = CONCAT44(fVar26 + fVar24,fVar25 + fVar21);
                        puVar1[3] = CONCAT44(fVar32 + fVar36,fVar31 + fVar35);
                        puVar1[2] = CONCAT44(fVar30 + fVar34,fVar29 + fVar33);
                        puVar2[1] = CONCAT44(fVar28 - fVar23,fVar27 - fVar22);
                        *puVar2 = CONCAT44(fVar26 - fVar24,fVar25 - fVar21);
                        puVar2[3] = CONCAT44(fVar32 - fVar36,fVar31 - fVar35);
                        puVar2[2] = CONCAT44(fVar30 - fVar34,fVar29 - fVar33);
                      } while (uVar20 != uVar18);
                      if (uVar16 == uVar20) goto LAB_00151e54;
                    }
                  }
                  do {
                    iVar17 = (int)uVar14;
                    uVar14 = uVar14 + 1;
                    lVar15 = ((ulong)(uint)(iVar7 + iVar17) & 0xffff) * 4;
                    fVar21 = *(float *)(param_3 + lVar15);
                    fVar24 = *(float *)(param_4 + lVar15);
                    *(float *)(param_3 + lVar15) = fVar21 + fVar24;
                    *(float *)(param_4 + lVar15) = fVar21 - fVar24;
                  } while (uVar13 != uVar14);
                }
              }
LAB_00151e54:
              uVar12 = uVar12 + 1;
            } while (uVar12 != bVar3);
            uVar11 = (uint)param_1[uVar9 + 5];
          }
          uVar8 = uVar8 + 1;
          uVar10 = uVar10 + 1;
        } while (uVar8 < uVar11);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != bVar4);
  }
  return;
}

