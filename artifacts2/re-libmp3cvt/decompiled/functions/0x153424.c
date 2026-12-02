// rea decompile_all
// name: pns_decode
// address: 0x153424
// body: available
// range: 0x153424-0x15393b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pns_decode(byte *param_1,long param_2,long param_3,long param_4,uint param_5,char param_6,
               undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulong uVar14;
  float *pfVar15;
  uint uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined4 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  float fVar27;
  double dVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  
  uVar8 = (ulong)param_1[2];
  if (param_1[2] != 0) {
    uVar22 = (ulong)(param_5 >> 3 & 0x1fff);
    uVar23 = 0;
    uVar18 = 0;
    lVar5 = uVar22 * 4;
    do {
      bVar1 = param_1[uVar23 + 5];
      uVar13 = (uint)bVar1;
      if (bVar1 != 0) {
        uVar16 = 0;
        uVar8 = (ulong)*param_1;
        do {
          if ((int)uVar8 != 0) {
            uVar9 = uVar18 & 0xff;
            uVar24 = 0;
            lVar10 = uVar22 * uVar9;
            do {
              if (param_1[uVar24 + uVar23 * 0x78 + 0x1aba] == 0xd) {
                param_1[uVar24 + 0x287c] = 0;
                param_1[uVar24 + 0x282a] = 0;
                param_1[uVar24 + 0x27f0] = 0;
                fVar32 = 0.0;
                uVar2 = *(ushort *)(param_1 + uVar24 * 2 + 0x790);
                uVar8 = (ulong)uVar2;
                uVar13 = (uint)*(ushort *)(param_1 + uVar24 * 2 + 0x792);
                if ((uint)*(ushort *)(param_1 + 0x7f8) <=
                    (uint)*(ushort *)(param_1 + uVar24 * 2 + 0x792)) {
                  uVar13 = (uint)*(ushort *)(param_1 + 0x7f8);
                }
                sVar3 = *(short *)(param_1 + uVar23 * 0x66 + uVar24 * 2 + 0x1e84);
                uVar4 = uVar13 - uVar2;
                uVar26 = (ulong)uVar4;
                if (uVar4 != 0) {
                  uVar25 = uVar26 & 0xffff;
                  pfVar15 = (float *)(param_3 + lVar5 * uVar9 + uVar8 * 4);
                  do {
                    iVar7 = ne_rng(param_8,param_9);
                    uVar25 = uVar25 - 1;
                    fVar27 = (1.0 / (float)(uVar4 & 0xffff)) * (float)iVar7;
                    fVar32 = fVar32 + fVar27 * fVar27;
                    *pfVar15 = fVar27;
                    pfVar15 = pfVar15 + 1;
                  } while (uVar25 != 0);
                }
                dVar28 = exp2((double)(int)sVar3 / 4.0);
                if (uVar13 != uVar2) {
                  fVar32 = (1.0 / SQRT(fVar32)) * (float)dVar28;
                  if ((uVar4 & 0xffff) < 8) {
                    uVar14 = 0;
                  }
                  else {
                    uVar14 = uVar26 & 0xfff8;
                    puVar17 = (undefined8 *)(param_3 + 0x10 + lVar5 * uVar9 + uVar8 * 4);
                    uVar25 = uVar14;
                    do {
                      uVar25 = uVar25 - 8;
                      puVar17[-1] = CONCAT44((float)((ulong)puVar17[-1] >> 0x20) * fVar32,
                                             (float)puVar17[-1] * fVar32);
                      puVar17[-2] = CONCAT44((float)((ulong)puVar17[-2] >> 0x20) * fVar32,
                                             (float)puVar17[-2] * fVar32);
                      puVar17[1] = CONCAT44((float)((ulong)puVar17[1] >> 0x20) * fVar32,
                                            (float)puVar17[1] * fVar32);
                      *puVar17 = CONCAT44((float)((ulong)*puVar17 >> 0x20) * fVar32,
                                          (float)*puVar17 * fVar32);
                      puVar17 = puVar17 + 4;
                    } while (uVar25 != 0);
                    if (uVar14 == (uVar26 & 0xffff)) goto LAB_001536d4;
                  }
                  lVar11 = (uVar26 & 0xffff) - uVar14;
                  pfVar15 = (float *)(param_3 + lVar5 * uVar9 + uVar14 * 4 + uVar8 * 4);
                  do {
                    lVar11 = lVar11 + -1;
                    *pfVar15 = fVar32 * *pfVar15;
                    pfVar15 = pfVar15 + 1;
                  } while (lVar11 != 0);
                }
              }
LAB_001536d4:
              if ((param_6 != '\0') &&
                 (*(char *)(param_2 + uVar23 * 0x78 + uVar24 + 0x1aba) == '\r')) {
                if ((param_1[0x21b4] == 2) ||
                   ((param_1[0x21b4] == 1 && (param_1[uVar24 + uVar23 * 0x33 + 0x21b5] != 0)))) {
                  lVar11 = param_2 + uVar24 * 2;
                  uVar2 = *(ushort *)(lVar11 + 0x790);
                  uVar13 = (uint)*(ushort *)(lVar11 + 0x792);
                  if (*(ushort *)(param_2 + 0x7f8) <= uVar13) {
                    uVar13 = (uint)*(ushort *)(param_2 + 0x7f8);
                  }
                  if (uVar13 != uVar2) {
                    uVar13 = uVar13 - uVar2;
                    uVar8 = 0;
                    uVar26 = (ulong)uVar13 & 0xffff;
                    if ((7 < (uVar13 & 0xffff)) && (0x1f < (ulong)(param_4 - param_3))) {
                      lVar11 = (lVar10 + (ulong)uVar2) * 4;
                      uVar8 = (ulong)uVar13 & 0xfff8;
                      puVar19 = (undefined8 *)(param_4 + 0x10 + lVar11);
                      puVar17 = (undefined8 *)(param_3 + 0x10 + lVar11);
                      uVar25 = uVar8;
                      do {
                        puVar6 = puVar17 + -1;
                        uVar29 = puVar17[-2];
                        uVar31 = puVar17[1];
                        uVar30 = *puVar17;
                        uVar25 = uVar25 - 8;
                        puVar17 = puVar17 + 4;
                        puVar19[-1] = *puVar6;
                        puVar19[-2] = uVar29;
                        puVar19[1] = uVar31;
                        *puVar19 = uVar30;
                        puVar19 = puVar19 + 4;
                      } while (uVar25 != 0);
                      if (uVar8 == uVar26) goto LAB_00153588;
                    }
                    lVar11 = uVar26 - uVar8;
                    lVar20 = (lVar10 + uVar8 + (ulong)uVar2) * 4;
                    puVar12 = (undefined4 *)(param_4 + lVar20);
                    puVar21 = (undefined4 *)(param_3 + lVar20);
                    do {
                      lVar11 = lVar11 + -1;
                      *puVar12 = *puVar21;
                      puVar12 = puVar12 + 1;
                      puVar21 = puVar21 + 1;
                    } while (lVar11 != 0);
                  }
                }
                else {
                  fVar32 = 0.0;
                  lVar11 = param_2 + uVar24;
                  *(undefined1 *)(lVar11 + 0x287c) = 0;
                  *(undefined1 *)(lVar11 + 0x282a) = 0;
                  lVar20 = param_2 + uVar24 * 2;
                  *(undefined1 *)(lVar11 + 0x27f0) = 0;
                  uVar2 = *(ushort *)(lVar20 + 0x790);
                  uVar8 = (ulong)uVar2;
                  uVar13 = (uint)*(ushort *)(lVar20 + 0x792);
                  if ((uint)*(ushort *)(param_2 + 0x7f8) <= (uint)*(ushort *)(lVar20 + 0x792)) {
                    uVar13 = (uint)*(ushort *)(param_2 + 0x7f8);
                  }
                  sVar3 = *(short *)(lVar20 + uVar23 * 0x66 + 0x1e84);
                  uVar4 = uVar13 - uVar2;
                  uVar26 = (ulong)uVar4;
                  if (uVar4 != 0) {
                    uVar25 = uVar26 & 0xffff;
                    pfVar15 = (float *)(param_4 + lVar5 * uVar9 + uVar8 * 4);
                    do {
                      iVar7 = ne_rng(param_8,param_9);
                      uVar25 = uVar25 - 1;
                      fVar27 = (1.0 / (float)(uVar4 & 0xffff)) * (float)iVar7;
                      fVar32 = fVar32 + fVar27 * fVar27;
                      *pfVar15 = fVar27;
                      pfVar15 = pfVar15 + 1;
                    } while (uVar25 != 0);
                  }
                  dVar28 = exp2((double)(int)sVar3 / 4.0);
                  if (uVar13 != uVar2) {
                    fVar32 = (1.0 / SQRT(fVar32)) * (float)dVar28;
                    if ((uVar4 & 0xffff) < 8) {
                      uVar14 = 0;
                    }
                    else {
                      uVar14 = uVar26 & 0xfff8;
                      puVar17 = (undefined8 *)(param_4 + 0x10 + lVar5 * uVar9 + uVar8 * 4);
                      uVar25 = uVar14;
                      do {
                        uVar25 = uVar25 - 8;
                        puVar17[-1] = CONCAT44((float)((ulong)puVar17[-1] >> 0x20) * fVar32,
                                               (float)puVar17[-1] * fVar32);
                        puVar17[-2] = CONCAT44((float)((ulong)puVar17[-2] >> 0x20) * fVar32,
                                               (float)puVar17[-2] * fVar32);
                        puVar17[1] = CONCAT44((float)((ulong)puVar17[1] >> 0x20) * fVar32,
                                              (float)puVar17[1] * fVar32);
                        *puVar17 = CONCAT44((float)((ulong)*puVar17 >> 0x20) * fVar32,
                                            (float)*puVar17 * fVar32);
                        puVar17 = puVar17 + 4;
                      } while (uVar25 != 0);
                      if (uVar14 == (uVar26 & 0xffff)) goto LAB_00153588;
                    }
                    lVar11 = (uVar26 & 0xffff) - uVar14;
                    pfVar15 = (float *)(param_4 + lVar5 * uVar9 + uVar14 * 4 + uVar8 * 4);
                    do {
                      lVar11 = lVar11 + -1;
                      *pfVar15 = fVar32 * *pfVar15;
                      pfVar15 = pfVar15 + 1;
                    } while (lVar11 != 0);
                  }
                }
              }
LAB_00153588:
              uVar8 = (ulong)*param_1;
              uVar24 = uVar24 + 1;
            } while (uVar24 < uVar8);
            uVar13 = (uint)param_1[uVar23 + 5];
          }
          uVar16 = uVar16 + 1;
          uVar18 = (ulong)((int)uVar18 + 1);
        } while (uVar16 < uVar13);
        uVar8 = (ulong)param_1[2];
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < uVar8);
  }
  return;
}

