// rea decompile_all
// name: reordered_spectral_data
// address: 0x15f158
// body: available
// range: 0x15f158-0x15fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15fab0 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 reordered_spectral_data(long param_1,byte *param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  long lVar12;
  bool bVar13;
  long lVar14;
  bool bVar15;
  short sVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint *puVar21;
  uint uVar22;
  ulong uVar23;
  uint *puVar24;
  byte bVar25;
  int iVar26;
  byte *pbVar27;
  uint uVar28;
  uint uVar29;
  short *psVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  ulong uVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
  byte bVar43;
  ushort uVar44;
  ushort local_3880 [2];
  uint auStack_387c [2];
  byte abStack_3874 [4];
  uint local_3870 [2];
  byte local_3868 [6136];
  byte local_2070 [2];
  ushort local_206e;
  uint auStack_206c [2];
  byte local_2064 [8180];
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  uVar7 = *(ushort *)(param_2 + 0x28c8);
  if (uVar7 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = 10;
    if ((param_2[0x28ca] != 0) && (param_2[0x28ca] <= uVar7)) {
      uVar23 = (ulong)param_2[2];
      uVar44 = *(ushort *)(param_1 + 10);
      local_3880[0] = 0;
      uVar22 = (uint)param_2[2];
      if (1 < uVar22) {
        sVar16 = 0;
        lVar34 = uVar23 - 1;
        pbVar27 = param_2 + 5;
        psVar30 = (short *)((ulong)local_3880 | 2);
        do {
          lVar34 = lVar34 + -1;
          sVar16 = sVar16 + (uVar44 >> 3) * (ushort)*pbVar27;
          *psVar30 = sVar16;
          pbVar27 = pbVar27 + 1;
          psVar30 = psVar30 + 1;
        } while (lVar34 != 0);
      }
      bVar15 = *(char *)(param_1 + 6) != '\0';
      lVar34 = 0;
      bVar13 = false;
      puVar3 = &DAT_00132752;
      if (bVar15) {
        puVar3 = &DAT_0013273c;
      }
      uVar31 = (uint)*param_2;
      uVar38 = 0;
      lVar4 = 6;
      if (bVar15) {
        lVar4 = 0x16;
      }
      uVar44 = 0;
      uVar19 = 0;
      uVar32 = uVar31;
      uVar40 = uVar31;
      do {
        if (uVar31 != 0) {
          bVar43 = puVar3[lVar34];
          uVar28 = (uint)*(ushort *)(param_2 + 0x7f8);
          uVar35 = (uint)*(ushort *)(param_2 + 0x790);
          uVar20 = 0;
          uVar31 = uVar40;
          do {
            uVar1 = uVar20 + 1;
            uVar8 = *(ushort *)(param_2 + uVar1 * 2 + 0x790);
            uVar36 = (uint)uVar8;
            uVar40 = (uint)uVar8;
            if (uVar28 <= uVar8) {
              uVar40 = uVar28;
            }
            if (uVar35 < uVar40) {
              uVar31 = 0;
              uVar32 = (uint)uVar20 & 0xffff;
              do {
                if (uVar22 != 0) {
                  uVar42 = 0;
                  do {
                    bVar25 = param_2[uVar42 + 0x1e7a];
                    if (bVar25 != 0) {
                      lVar14 = uVar42 * 0xf0 + 0x10;
                      uVar23 = 0;
                      do {
                        if ((*(ushort *)(param_2 + uVar23 * 2 + uVar42 * 0xf0 + 0xbba) <= uVar32) &&
                           (uVar32 < *(ushort *)(param_2 + uVar23 * 2 + uVar42 * 0xf0 + 0x133a))) {
                          bVar6 = param_2[uVar23 + uVar42 * 0x78 + 0x7fa];
                          if ((byte)(bVar6 - 1) < 0xb || (bVar6 & 0xf0) == 0x10) {
                            bVar5 = bVar43;
                            if (bVar43 < 0xb) {
                              if (bVar6 != bVar43) {
                                bVar5 = bVar43 + 1;
                                goto joined_r0x0015f43c;
                              }
                            }
                            else {
joined_r0x0015f43c:
                              if (bVar6 != bVar5) goto LAB_0015f3c4;
                            }
                            lVar2 = 1;
                            if (bVar6 < 5) {
                              lVar2 = 2;
                            }
                            uVar40 = ((uint)param_2[uVar42 + 5] << 2) >> lVar2;
                            uVar22 = (uint)(byte)(&DAT_00124a30)[bVar6];
                            if ((uint)param_2[0x28ca] <= (uint)(byte)(&DAT_00124a30)[bVar6]) {
                              uVar22 = (uint)param_2[0x28ca];
                            }
                            if (uVar40 != 0) {
                              uVar8 = *(ushort *)(param_2 + uVar20 * 2 + lVar14);
                              uVar9 = *(ushort *)(param_2 + uVar1 * 2 + lVar14);
                              uVar28 = (uVar31 & 0xff) * uVar40;
                              uVar35 = 1;
                              if (bVar6 < 5) {
                                uVar35 = 2;
                              }
                              do {
                                uVar36 = (uint)uVar7;
                                if (((uint)uVar9 - (uint)uVar8 & 0xffff) <= uVar28) break;
                                uVar41 = ((ulong)uVar28 << (ulong)uVar35) +
                                         (ulong)local_3880[uVar42] +
                                         (ulong)*(ushort *)(param_2 + uVar20 * 2 + lVar14);
                                uVar10 = (undefined2)uVar41;
                                if (bVar13) {
                                  lVar2 = (ulong)(ushort)(uVar44 - (short)uVar38) * 0x10;
                                  *(undefined2 *)(local_2070 + lVar2 + 2) = uVar10;
                                  local_2070[lVar2] = bVar6;
                                  local_2070[lVar2 + 1] = 0;
                                  local_2064[lVar2] = 0;
                                  bVar13 = true;
                                }
                                else {
                                  uVar18 = uVar22 + (uVar19 & 0xffff);
                                  if (uVar36 < uVar18) {
                                    if ((uVar19 & 0xffff) < uVar36) {
                                      uVar41 = uVar38 & 0xffff;
                                      lVar2 = uVar41 * 0xc;
                                      puVar21 = local_3870 + uVar41 * 3;
                                      FUN_0015fab4(puVar21,uVar36 - uVar19,param_3);
                                      bVar5 = abStack_3874[lVar2];
                                      bVar25 = local_3868[lVar2] + bVar5;
                                      local_3868[lVar2] = bVar25;
                                      if (bVar25 != 0) {
                                        uVar18 = (uint)bVar25;
                                        uVar29 = uVar18 - 0x20;
                                        if (uVar18 < 0x20 || uVar29 == 0) {
                                          uVar29 = *puVar21;
                                          local_3870[uVar41 * 3 + 1] = 0;
                                          uVar29 = (uVar29 & 0xaaaaaaaa) >> 1 |
                                                   (uVar29 & 0x55555555) << 1;
                                          uVar29 = (uVar29 & 0xcccccccc) >> 2 |
                                                   (uVar29 & 0x33333333) << 2;
                                          uVar29 = (uVar29 & 0xf0f0f0f0) >> 4 |
                                                   (uVar29 & 0xf0f0f0f) << 4;
                                          uVar29 = (uVar29 & 0xff00ff00) >> 8 |
                                                   (uVar29 & 0xff00ff) << 8;
                                          *puVar21 = (uVar29 >> 0x10 | uVar29 << 0x10) >>
                                                     (ulong)(-uVar18 & 0x1f);
                                        }
                                        else {
                                          uVar37 = (local_3870[uVar41 * 3 + 1] & 0xaaaaaaaa) >> 1 |
                                                   (local_3870[uVar41 * 3 + 1] & 0x55555555) << 1;
                                          uVar37 = (uVar37 & 0xcccccccc) >> 2 |
                                                   (uVar37 & 0x33333333) << 2;
                                          uVar37 = (uVar37 & 0xf0f0f0f0) >> 4 |
                                                   (uVar37 & 0xf0f0f0f) << 4;
                                          uVar37 = (uVar37 & 0xff00ff00) >> 8 |
                                                   (uVar37 & 0xff00ff) << 8;
                                          uVar33 = (*puVar21 & 0xaaaaaaaa) >> 1 |
                                                   (*puVar21 & 0x55555555) << 1;
                                          uVar33 = (uVar33 & 0xcccccccc) >> 2 |
                                                   (uVar33 & 0x33333333) << 2;
                                          uVar33 = (uVar33 & 0xf0f0f0f0) >> 4 |
                                                   (uVar33 & 0xf0f0f0f) << 4;
                                          uVar33 = (uVar33 & 0xff00ff00) >> 8 |
                                                   (uVar33 & 0xff00ff) << 8;
                                          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                                          local_3870[uVar41 * 3 + 1] =
                                               uVar33 >> (ulong)(-uVar18 & 0x1f);
                                          *puVar21 = uVar33 << (ulong)(uVar29 & 0x1f) |
                                                     ((uVar37 >> 0x10 | uVar37 << 0x10) >> 1) >>
                                                     (ulong)(~uVar29 & 0x1f);
                                        }
                                      }
                                      iVar11 = (int)(char)bVar5;
                                      iVar26 = (int)uVar41 + -1;
                                      puVar24 = auStack_387c + uVar41 * 3;
                                      uVar18 = (uint)bVar5;
                                      if (iVar11 < 0x21) {
                                        if (uVar18 == 0) {
                                          uVar29 = 0;
                                        }
                                        else {
                                          if (iVar11 < (int)uVar18) {
                                            uVar29 = *puVar24 << (ulong)(uVar18 - iVar11 & 0x1f);
                                          }
                                          else {
                                            uVar29 = *puVar24 >> (ulong)(iVar11 - uVar18 & 0x1f);
                                          }
                                          uVar29 = uVar29 & 0xffffffffU >> (ulong)(-uVar18 & 0x1f);
                                        }
                                        uVar18 = local_3870[uVar41 * 3 + 1];
                                        *puVar24 = uVar29 + *puVar21;
                                        local_3870[(long)iVar26 * 3 + 1] = uVar18;
                                      }
                                      else {
                                        uVar37 = uVar18 - 0x20;
                                        uVar29 = uVar37 & 0xff;
                                        uVar33 = uVar18 - uVar29;
                                        if ((int)uVar33 < 0x20) {
                                          uVar18 = *puVar24 >> (ulong)(uVar33 & 0x1f) |
                                                   (local_3870[(long)iVar26 * 3 + 1] &
                                                   0xffffffffU >> (ulong)(-uVar18 & 0x1f)) <<
                                                   (ulong)(uVar29 - uVar18 & 0x1f);
                                        }
                                        else {
                                          uVar18 = local_3870[(long)iVar26 * 3 + 1] >>
                                                   (ulong)(uVar33 & 0x1f) &
                                                   0xffffffffU >> (ulong)(-uVar29 & 0x1f);
                                        }
                                        uVar18 = uVar18 + local_3870[uVar41 * 3 + 1];
                                        local_3870[(long)iVar26 * 3 + 1] = uVar18;
                                        if (bVar5 < 0x40) {
                                          uVar18 = uVar18 * 2 << (ulong)(~uVar37 & 0x1f) |
                                                   *puVar24 >> (ulong)(uVar37 & 0x1f);
                                        }
                                        else {
                                          uVar18 = uVar18 >> (ulong)(bVar5 & 0x1f);
                                        }
                                        *puVar24 = uVar18 + *puVar21;
                                      }
                                      abStack_3874[lVar2] = bVar5 + (char)(uVar36 - uVar19);
                                    }
                                    local_206e = uVar10;
                                    bVar13 = true;
                                    local_2070[0] = bVar6;
                                    local_2070[1] = 0;
                                    local_2064[0] = 0;
                                    uVar19 = (uint)uVar7;
                                  }
                                  else {
                                    uVar39 = uVar38 & 0xffff;
                                    puVar21 = local_3870 + uVar39 * 3;
                                    FUN_0015fab4(puVar21,uVar22,param_3);
                                    huffman_spectral_data_2
                                              (bVar6,puVar21,param_4 + (uVar41 & 0xffff) * 2);
                                    bVar25 = local_3868[uVar39 * 0xc];
                                    if (bVar25 != 0) {
                                      uVar36 = (uint)bVar25;
                                      uVar19 = uVar36 - 0x20;
                                      if (bVar25 < 0x20 || uVar19 == 0) {
                                        uVar19 = *puVar21;
                                        local_3870[uVar39 * 3 + 1] = 0;
                                        uVar19 = (uVar19 & 0xaaaaaaaa) >> 1 |
                                                 (uVar19 & 0x55555555) << 1;
                                        uVar19 = (uVar19 & 0xcccccccc) >> 2 |
                                                 (uVar19 & 0x33333333) << 2;
                                        uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 |
                                                 (uVar19 & 0xf0f0f0f) << 4;
                                        uVar19 = (uVar19 & 0xff00ff00) >> 8 |
                                                 (uVar19 & 0xff00ff) << 8;
                                        *puVar21 = (uVar19 >> 0x10 | uVar19 << 0x10) >>
                                                   (ulong)(-uVar36 & 0x1f);
                                      }
                                      else {
                                        uVar29 = (local_3870[uVar39 * 3 + 1] & 0xaaaaaaaa) >> 1 |
                                                 (local_3870[uVar39 * 3 + 1] & 0x55555555) << 1;
                                        uVar29 = (uVar29 & 0xcccccccc) >> 2 |
                                                 (uVar29 & 0x33333333) << 2;
                                        uVar29 = (uVar29 & 0xf0f0f0f0) >> 4 |
                                                 (uVar29 & 0xf0f0f0f) << 4;
                                        uVar29 = (uVar29 & 0xff00ff00) >> 8 |
                                                 (uVar29 & 0xff00ff) << 8;
                                        uVar37 = (*puVar21 & 0xaaaaaaaa) >> 1 |
                                                 (*puVar21 & 0x55555555) << 1;
                                        uVar37 = (uVar37 & 0xcccccccc) >> 2 |
                                                 (uVar37 & 0x33333333) << 2;
                                        uVar37 = (uVar37 & 0xf0f0f0f0) >> 4 |
                                                 (uVar37 & 0xf0f0f0f) << 4;
                                        uVar37 = (uVar37 & 0xff00ff00) >> 8 |
                                                 (uVar37 & 0xff00ff) << 8;
                                        uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
                                        local_3870[uVar39 * 3 + 1] =
                                             uVar37 >> (ulong)(-uVar36 & 0x1f);
                                        *puVar21 = uVar37 << (ulong)(uVar19 & 0x1f) |
                                                   ((uVar29 >> 0x10 | uVar29 << 0x10) >> 1) >>
                                                   (ulong)(~uVar19 & 0x1f);
                                      }
                                    }
                                    bVar13 = false;
                                    uVar38 = (ulong)((int)uVar38 + 1);
                                    uVar19 = uVar18;
                                  }
                                }
                                uVar40 = uVar40 - 1;
                                uVar44 = uVar44 + 1;
                                uVar28 = uVar28 + 1;
                              } while (uVar40 != 0);
                              bVar25 = param_2[uVar42 + 0x1e7a];
                            }
                          }
                        }
LAB_0015f3c4:
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < bVar25);
                      uVar23 = (ulong)param_2[2];
                    }
                    uVar42 = uVar42 + 1;
                    uVar22 = (uint)uVar23;
                  } while (uVar42 < uVar23);
                  uVar28 = (uint)*(ushort *)(param_2 + 0x7f8);
                  uVar36 = (uint)*(ushort *)(param_2 + uVar1 * 2 + 0x790);
                  uVar35 = (uint)*(ushort *)(param_2 + uVar20 * 2 + 0x790);
                }
                uVar40 = uVar36;
                if (uVar28 <= uVar36) {
                  uVar40 = uVar28;
                }
                uVar31 = (uVar31 & 0xff) + 1;
              } while ((int)((uVar31 & 0xff) * 4) < (int)(uVar40 - uVar35));
              uVar32 = (uint)*param_2;
              uVar31 = uVar32;
            }
            uVar35 = uVar36;
            uVar20 = uVar1;
            uVar40 = uVar31;
          } while (uVar1 < uVar32);
        }
        lVar34 = lVar34 + 1;
      } while (lVar34 != lVar4);
      uVar31 = (uint)uVar38;
      uVar22 = uVar31 & 0xffff;
      if ((uVar38 & 0xffff) == 0) {
        uVar17 = 10;
      }
      else {
        uVar32 = (uint)uVar44;
        if ((uVar31 & 0xffff) <= uVar32) {
          uVar40 = 0;
          if ((uVar38 & 0xffff) != 0) {
            uVar40 = uVar32 / (uVar31 & 0xffff);
          }
          uVar19 = 1;
          do {
            uVar28 = 0;
            do {
              uVar23 = 0;
              do {
                uVar35 = (uVar19 - 1) * uVar31 + (int)uVar23;
                if ((int)(uVar32 - uVar22) <= (int)(uVar35 & 0xffff)) break;
                lVar34 = (ulong)(ushort)uVar35 * 0x10;
                if (local_2070[lVar34 + 1] == 0) {
                  uVar36 = uVar28 + (int)uVar23;
                  uVar18 = 0;
                  if ((uVar38 & 0xffff) != 0) {
                    uVar18 = uVar36 / uVar22;
                  }
                  uVar36 = uVar36 - uVar18 * uVar22;
                  lVar4 = (ulong)uVar36 * 0xc;
                  puVar21 = local_3870 + (ulong)uVar36 * 3;
                  bVar43 = local_3868[lVar4];
                  if ('\0' < (char)bVar43) {
                    uVar20 = (ulong)uVar35 & 0xffff;
                    uVar35 = (uint)bVar43;
                    pbVar27 = local_2064 + uVar20 * 0x10;
                    if (*pbVar27 != 0) {
                      uVar18 = auStack_206c[uVar20 * 4];
                      if (uVar35 < 0x21) {
                        uVar29 = 0;
                        uVar33 = uVar18 << (ulong)(uVar35 & 0x1f);
                        uVar37 = *puVar21 & (-1 << (ulong)(uVar35 & 0x1f) ^ 0xffffffffU);
                        uVar18 = auStack_206c[uVar20 * 4 + 1] << (ulong)(uVar35 & 0x1f) |
                                 (uVar18 >> 1) >> (ulong)(~uVar35 & 0x1f);
                      }
                      else {
                        uVar33 = 0;
                        uVar37 = *puVar21;
                        uVar18 = uVar18 << (ulong)(uVar35 & 0x1f);
                        uVar29 = local_3870[(ulong)uVar36 * 3 + 1] &
                                 (-1 << (ulong)(uVar35 & 0x1f) ^ 0xffffffffU);
                      }
                      bVar43 = bVar43 + *pbVar27;
                      *puVar21 = uVar33 | uVar37;
                      local_3868[lVar4] = bVar43;
                      local_3870[(ulong)uVar36 * 3 + 1] = uVar18 | uVar29;
                    }
                    uVar35 = huffman_spectral_data_2
                                       (local_2070[lVar34],puVar21,
                                        param_4 + (ulong)*(ushort *)(local_2070 + uVar20 * 0x10 + 2)
                                                  * 2);
                    if ((uVar35 >> 7 & 1) == 0) {
                      *(undefined1 *)((ulong)(local_2070 + lVar34) | 1) = 1;
                    }
                    else {
                      uVar17 = *(undefined8 *)puVar21;
                      *(undefined4 *)pbVar27 = *(undefined4 *)(local_3868 + lVar4);
                      *(undefined8 *)(auStack_206c + uVar20 * 4) = uVar17;
                      *pbVar27 = bVar43;
                    }
                  }
                }
                uVar23 = uVar23 + 1;
              } while ((uVar38 & 0xffff) != uVar23);
              uVar28 = uVar28 + 1;
            } while (uVar28 != uVar22);
            uVar23 = uVar38 & 0xffff;
            puVar21 = local_3870 + 1;
            do {
              uVar28 = (uint)(byte)puVar21[1];
              if (uVar28 != 0) {
                uVar35 = uVar28 - 0x20;
                if (uVar28 < 0x20 || uVar35 == 0) {
                  uVar28 = (puVar21[-1] & 0xaaaaaaaa) >> 1 | (puVar21[-1] & 0x55555555) << 1;
                  uVar28 = (uVar28 & 0xcccccccc) >> 2 | (uVar28 & 0x33333333) << 2;
                  uVar28 = (uVar28 & 0xf0f0f0f0) >> 4 | (uVar28 & 0xf0f0f0f) << 4;
                  uVar28 = (uVar28 & 0xff00ff00) >> 8 | (uVar28 & 0xff00ff) << 8;
                  puVar21[-1] = (uVar28 >> 0x10 | uVar28 << 0x10) >>
                                (ulong)(-(uint)(byte)puVar21[1] & 0x1f);
                  *puVar21 = 0;
                }
                else {
                  uVar36 = (*puVar21 & 0xaaaaaaaa) >> 1 | (*puVar21 & 0x55555555) << 1;
                  uVar36 = (uVar36 & 0xcccccccc) >> 2 | (uVar36 & 0x33333333) << 2;
                  uVar36 = (uVar36 & 0xf0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f) << 4;
                  uVar36 = (uVar36 & 0xff00ff00) >> 8 | (uVar36 & 0xff00ff) << 8;
                  uVar18 = (puVar21[-1] & 0xaaaaaaaa) >> 1 | (puVar21[-1] & 0x55555555) << 1;
                  uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
                  uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
                  uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
                  uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
                  puVar21[-1] = uVar18 << (ulong)(uVar35 & 0x1f) |
                                ((uVar36 >> 0x10 | uVar36 << 0x10) >> 1) >> (ulong)(~uVar35 & 0x1f);
                  *puVar21 = uVar18 >> (ulong)(-uVar28 & 0x1f);
                }
              }
              uVar23 = uVar23 - 1;
              puVar21 = puVar21 + 3;
            } while (uVar23 != 0);
            uVar19 = uVar19 + 1;
          } while ((uVar19 & 0xffff) <= uVar40);
        }
        uVar17 = 0;
      }
    }
  }
  if (*(long *)(lVar12 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar17;
}

