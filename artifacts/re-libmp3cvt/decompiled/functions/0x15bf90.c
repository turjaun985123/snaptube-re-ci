// rea decompile_all
// name: faad_latm_frame
// address: 0x15bf90
// body: available
// range: 0x15bf90-0x15ca4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15ca4c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void faad_latm_frame(int *param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *__ptr;
  size_t __size;
  int param3;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  undefined1 auStack_268 [33];
  undefined1 auStack_247 [471];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  faad_get_processed_bits(param_2);
  iVar11 = -1;
  if (param_2[4] != 0) {
    do {
      faad_byte_align(param_2);
      uVar8 = param_2[2];
      if (uVar8 < 0xb) {
        if ((*param_2 << (ulong)(0xb - uVar8 & 0x1f) & 0x7ff |
            param_2[1] >> (ulong)(uVar8 + 0x15 & 0x1f)) == 0x2b7) goto LAB_0015c07c;
LAB_0015c048:
        if ((char)param_2[5] == '\0') {
          if (uVar8 < 9) {
            faad_flushbits_ex(param_2,8);
          }
          else {
            param_2[2] = uVar8 - 8;
          }
        }
      }
      else {
        if ((*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x15 != 0x2b7) goto LAB_0015c048;
LAB_0015c07c:
        uVar9 = uVar8;
        if ((char)param_2[5] == '\0') {
          if (uVar8 < 0xc) {
            faad_flushbits_ex(param_2,0xb);
            uVar9 = param_2[2];
            goto joined_r0x0015c1e4;
          }
          uVar9 = uVar8 - 0xb;
          param_2[2] = uVar9;
          uVar8 = uVar8 - 0x18;
          if (0xc < uVar9) goto LAB_0015c1e8;
LAB_0015c08c:
          uVar4 = *param_2 << (ulong)(0xd - uVar9 & 0x1f) & 0x1fff |
                  param_2[1] >> (ulong)(uVar9 + 0x13 & 0x1f);
          cVar2 = (char)param_2[5];
        }
        else {
joined_r0x0015c1e4:
          uVar8 = uVar9 - 0xd;
          if (uVar9 < 0xd) goto LAB_0015c08c;
LAB_0015c1e8:
          uVar4 = (*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x13;
          cVar2 = (char)param_2[5];
        }
        if (cVar2 == '\0') {
          if (uVar9 < 0xe) {
            faad_flushbits_ex(param_2,0xd);
          }
          else {
            param_2[2] = uVar8;
          }
        }
        if (uVar4 != 0) {
          iVar7 = faad_get_processed_bits(param_2);
          uVar8 = param_2[2];
          if (uVar8 == 0) {
            uVar9 = param_2[1] >> 0x1f;
            if ((char)param_2[5] != '\0') goto LAB_0015c128;
LAB_0015c228:
            faad_flushbits_ex(param_2,1);
            param_1[4] = uVar9;
            if (uVar9 == 0) goto LAB_0015c23c;
LAB_0015c130:
            if (*param_1 != 0) {
LAB_0015c138:
              if (param_1[3] == 1) {
                iVar13 = param_1[0xb];
              }
              else {
                iVar13 = 0;
                if (param_1[3] != 0) goto LAB_0015c000;
                do {
                  uVar8 = param_2[2];
                  if (uVar8 < 8) {
                    uVar9 = *param_2 << (ulong)(8 - uVar8 & 0x1f) & 0xfe |
                            param_2[1] >> (ulong)(uVar8 & 0x1f | 0x18);
                    cVar2 = (char)param_2[5];
                  }
                  else {
                    uVar9 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x18;
                    cVar2 = (char)param_2[5];
                  }
                  if (cVar2 == '\0') {
                    if (uVar8 < 9) {
                      faad_flushbits_ex(param_2,8);
                    }
                    else {
                      param_2[2] = uVar8 - 8;
                    }
                  }
                  iVar13 = uVar9 + iVar13;
                } while (uVar9 == 0xff);
              }
              iVar11 = faad_get_processed_bits(param_2);
              if (iVar13 == 0) goto LAB_0015c008;
              iVar11 = (iVar7 + (uVar4 & 0xffff) * 8) - iVar11;
              goto LAB_0015ca0c;
            }
          }
          else {
            uVar9 = -((int)(*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x1f);
            if ((char)param_2[5] == '\0') {
              if (uVar8 - 1 == 0) goto LAB_0015c228;
              param_2[2] = uVar8 - 1;
              param_1[4] = uVar9;
            }
            else {
LAB_0015c128:
              param_1[4] = uVar9;
            }
            if (uVar9 != 0) goto LAB_0015c130;
LAB_0015c23c:
            uVar8 = param_2[2];
            if (uVar8 == 0) {
              uVar9 = param_2[1] >> 0x1f;
              if ((char)param_2[5] != '\0') goto LAB_0015c284;
LAB_0015c2d0:
              faad_flushbits_ex(param_2,1);
              param_1[1] = uVar9;
              if (uVar9 == 0) goto LAB_0015c2e4;
LAB_0015c28c:
              uVar8 = param_2[2];
              if (uVar8 == 0) {
                uVar9 = param_2[1] >> 0x1f;
                if ((char)param_2[5] == '\0') {
LAB_0015c33c:
                  faad_flushbits_ex(param_2,1);
                }
              }
              else {
                uVar9 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x1f;
                if ((char)param_2[5] == '\0') {
                  if (uVar8 - 1 == 0) goto LAB_0015c33c;
                  param_2[2] = uVar8 - 1;
                }
              }
              param_1[2] = uVar9;
              if (uVar9 == 0) goto LAB_0015c2ec;
LAB_0015c350:
              __ptr = "versionA not supported\n";
              __size = 0x17;
LAB_0015c364:
              fwrite(__ptr,__size,1,(FILE *)remove);
              goto LAB_0015c000;
            }
            uVar9 = -((int)(*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x1f);
            if ((char)param_2[5] == '\0') {
              if (uVar8 - 1 == 0) goto LAB_0015c2d0;
              param_2[2] = uVar8 - 1;
              param_1[1] = uVar9;
            }
            else {
LAB_0015c284:
              param_1[1] = uVar9;
            }
            if (uVar9 != 0) goto LAB_0015c28c;
LAB_0015c2e4:
            if (param_1[2] != 0) goto LAB_0015c350;
LAB_0015c2ec:
            if (param_1[1] != 0) {
              FUN_0015e4dc(param_2);
            }
            uVar8 = param_2[2];
            if (uVar8 == 0) {
              uVar9 = param_2[1];
              uVar10 = uVar9 >> 0x1f;
              if ((char)param_2[5] == '\0') {
LAB_0015c394:
                faad_flushbits_ex(param_2,1);
                uVar8 = param_2[2];
                uVar12 = *param_2;
                goto LAB_0015c3a8;
              }
              uVar12 = *param_2;
              uVar8 = 0;
              param_1[5] = uVar10;
LAB_0015c3b8:
              uVar9 = uVar12 << (ulong)(6 - uVar8 & 0x1f) & 0x3f |
                      uVar9 >> (ulong)(uVar8 + 0x1a & 0x1f);
              cVar2 = (char)param_2[5];
            }
            else {
              uVar12 = *param_2;
              uVar10 = (uVar12 << (ulong)(-uVar8 & 0x1f)) >> 0x1f;
              if ((char)param_2[5] == '\0') {
                uVar8 = uVar8 - 1;
                if (uVar8 == 0) goto LAB_0015c394;
                param_2[2] = uVar8;
              }
LAB_0015c3a8:
              param_1[5] = uVar10;
              if (uVar8 < 6) {
                uVar9 = param_2[1];
                goto LAB_0015c3b8;
              }
              uVar9 = (uVar12 << (ulong)(-uVar8 & 0x1f)) >> 0x1a;
              cVar2 = (char)param_2[5];
            }
            if (cVar2 == '\0') {
              if (uVar8 < 7) {
                faad_flushbits_ex(param_2,6);
                uVar8 = param_2[2];
              }
              else {
                uVar8 = uVar8 - 6;
                param_2[2] = uVar8;
              }
            }
            param_1[6] = uVar9 + 1;
            if (uVar8 < 4) {
              uVar9 = *param_2 << (ulong)(4 - uVar8 & 0x1f) & 0xe |
                      param_2[1] >> (ulong)(uVar8 & 0x1f | 0x1c);
              cVar2 = (char)param_2[5];
            }
            else {
              uVar9 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x1c;
              cVar2 = (char)param_2[5];
            }
            if (cVar2 == '\0') {
              if (uVar8 < 5) {
                faad_flushbits_ex(param_2,4);
                uVar8 = param_2[2];
              }
              else {
                param_2[2] = uVar8 - 4;
                uVar8 = uVar8 - 4;
              }
            }
            iVar11 = uVar9 + 1;
            param_1[7] = iVar11;
            if (uVar8 < 3) {
              uVar9 = (*param_2 & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU)) <<
                      (ulong)((uVar8 ^ 3) & 0x1f) |
                      (param_2[1] >> 1) >> (ulong)((uVar8 ^ 0x1c) & 0x1f);
              cVar2 = (char)param_2[5];
            }
            else {
              uVar9 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x1d;
              cVar2 = (char)param_2[5];
            }
            if (cVar2 == '\0') {
              if (uVar8 < 4) {
                faad_flushbits_ex(param_2,3);
                iVar11 = param_1[7];
              }
              else {
                param_2[2] = uVar8 - 3;
              }
            }
            param_1[8] = uVar9 + 1;
            if (iVar11 < 2) {
              iVar13 = param_1[5];
              param3 = param_1[6];
              if (((iVar13 == 0) || (1 < param3)) || (uVar9 != 0)) goto LAB_0015bfe8;
              if (param_1[1] == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = FUN_0015e4dc(param_2);
              }
              uVar9 = faad_get_processed_bits(param_2);
              uVar10 = AudioSpecificConfigFromBitfile(param_2,auStack_268,auStack_247,0,1);
              if ((uVar10 >> 7 & 1) != 0) goto LAB_0015c000;
              iVar11 = faad_get_processed_bits(param_2);
              uVar10 = iVar11 - uVar9;
              if (uVar10 < 0x201) {
                faad_rewindbits(param_2);
                for (; uVar9 != 0; uVar9 = uVar9 - uVar12) {
                  uVar12 = uVar9;
                  if (0x1f < uVar9) {
                    uVar12 = 0x20;
                  }
                  if ((char)param_2[5] == '\0') {
                    uVar1 = param_2[2] - uVar12;
                    if (param_2[2] < uVar12 || uVar1 == 0) {
                      faad_flushbits_ex(param_2,uVar12);
                    }
                    else {
                      param_2[2] = uVar1;
                    }
                  }
                }
                param_1[0x1c] = uVar10;
                if (uVar10 != 0) {
                  uVar14 = 0;
                  uVar9 = uVar10;
                  do {
                    uVar1 = param_2[2];
                    uVar12 = uVar9;
                    if (7 < uVar9) {
                      uVar12 = 8;
                    }
                    if (uVar1 < uVar12) {
                      bVar3 = (byte)((*param_2 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                                    (ulong)(uVar12 - uVar1 & 0x1f)) |
                              (byte)((param_2[1] >> 1) >> (ulong)(~(uVar12 - uVar1) & 0x1f));
                      cVar2 = (char)param_2[5];
                    }
                    else {
                      bVar3 = (byte)((*param_2 << (ulong)(-uVar1 & 0x1f)) >> (ulong)(-uVar12 & 0x1f)
                                    );
                      cVar2 = (char)param_2[5];
                    }
                    if (cVar2 == '\0') {
                      if (uVar1 < uVar12 || uVar1 - uVar12 == 0) {
                        faad_flushbits_ex(param_2,uVar12);
                      }
                      else {
                        param_2[2] = uVar1 - uVar12;
                      }
                    }
                    uVar9 = uVar9 - uVar12;
                    *(byte *)((long)param_1 + uVar14 + 0x30) = bVar3;
                    uVar14 = (ulong)((int)uVar14 + 1);
                  } while (uVar9 != 0);
                }
              }
              uVar9 = param_2[2];
              uVar12 = uVar8 - uVar10;
              if ((uVar10 <= uVar8 && uVar12 != 0) && ((char)param_2[5] == '\0')) {
                bVar6 = uVar9 < uVar12;
                uVar9 = uVar9 - uVar12;
                if (bVar6 || uVar9 == 0) {
                  faad_flushbits_ex(param_2);
                  uVar9 = param_2[2];
                }
                else {
                  param_2[2] = uVar9;
                }
              }
              if (uVar9 < 3) {
                uVar8 = (*param_2 & (-1 << (ulong)(uVar9 & 0x1f) ^ 0xffffffffU)) <<
                        (ulong)((uVar9 ^ 3) & 0x1f) |
                        (param_2[1] >> 1) >> (ulong)((uVar9 ^ 0x1c) & 0x1f);
                cVar2 = (char)param_2[5];
              }
              else {
                uVar8 = (*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x1d;
                cVar2 = (char)param_2[5];
              }
              if (cVar2 == '\0') {
                if (uVar9 < 4) {
                  faad_flushbits_ex(param_2,3);
                }
                else {
                  param_2[2] = uVar9 - 3;
                }
              }
              param_1[3] = uVar8;
              if ((uVar8 & 0xff) != 1) {
                if ((uVar8 & 0xff) == 0) {
                  uVar9 = param_2[5];
                  uVar8 = param_2[2];
                  param_1[0xb] = 0;
                  if ((char)uVar9 != '\0') goto LAB_0015c820;
                  if (uVar8 < 9) {
                    faad_flushbits_ex(param_2,8);
                    goto LAB_0015c81c;
                  }
                  uVar8 = uVar8 - 8;
                  param_1[10] = 0;
                  param_2[2] = uVar8;
                  goto LAB_0015c828;
                }
                fprintf((FILE *)remove,"Unsupported CELP/HCVX framelentype: %d\n",uVar8);
                goto LAB_0015c000;
              }
              uVar8 = param_2[2];
              if (uVar8 < 9) {
                uVar9 = *param_2 << (ulong)(9 - uVar8 & 0x1f) & 0x1ff |
                        param_2[1] >> (ulong)(uVar8 + 0x17 & 0x1f);
              }
              else {
                uVar9 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x17;
              }
              if ((char)param_2[5] == '\0') {
                if (uVar8 < 10) {
                  faad_flushbits_ex(param_2,9);
                }
                else {
                  param_2[2] = uVar8 - 9;
                }
              }
              param_1[0xb] = uVar9;
              if (uVar9 == 0) {
                __ptr = "Invalid frameLength: 0\r\n";
                __size = 0x18;
                goto LAB_0015c364;
              }
              param_1[0xb] = uVar9 * 8 + 0xa0;
LAB_0015c81c:
              uVar8 = param_2[2];
LAB_0015c820:
              param_1[10] = 0;
              if (uVar8 == 0) {
                uVar9 = param_2[1];
                if ((char)param_2[5] == '\0') {
LAB_0015c85c:
                  faad_flushbits_ex(param_2,1);
                }
              }
              else {
LAB_0015c828:
                uVar9 = *param_2 << (ulong)(-uVar8 & 0x1f);
                if ((char)param_2[5] == '\0') {
                  if (uVar8 < 2) goto LAB_0015c85c;
                  param_2[2] = uVar8 - 1;
                }
              }
              if ((int)uVar9 < 0) {
                if (param_1[1] == 0) {
                  do {
                    uVar8 = param_2[2];
                    if (uVar8 == 0) {
                      uVar9 = param_2[1];
                      uVar10 = uVar9 >> 0x1f;
                      if ((char)param_2[5] == '\0') {
LAB_0015c944:
                        faad_flushbits_ex(param_2,1);
                        uVar8 = param_2[2];
                        uVar12 = *param_2;
                        goto joined_r0x0015c990;
                      }
                      uVar12 = *param_2;
                      uVar8 = 0;
LAB_0015c918:
                      uVar9 = uVar12 << (ulong)(8 - uVar8 & 0x1f) & 0xfe |
                              uVar9 >> (ulong)(uVar8 & 0x1f | 0x18);
                      cVar2 = (char)param_2[5];
                    }
                    else {
                      uVar12 = *param_2;
                      uVar10 = (uVar12 << (ulong)(-uVar8 & 0x1f)) >> 0x1f;
                      if ((char)param_2[5] == '\0') {
                        uVar8 = uVar8 - 1;
                        if (uVar8 == 0) goto LAB_0015c944;
                        param_2[2] = uVar8;
                      }
joined_r0x0015c990:
                      if (uVar8 < 8) {
                        uVar9 = param_2[1];
                        goto LAB_0015c918;
                      }
                      uVar9 = (uVar12 << (ulong)(-uVar8 & 0x1f)) >> 0x18;
                      cVar2 = (char)param_2[5];
                    }
                    if (cVar2 == '\0') {
                      if (uVar8 < 9) {
                        faad_flushbits_ex(param_2,8);
                      }
                      else {
                        param_2[2] = uVar8 - 8;
                      }
                    }
                    param_1[10] = uVar9 | param_1[10] << 8;
                  } while (uVar10 != 0);
                }
                else {
                  iVar11 = FUN_0015e4dc(param_2);
                  param_1[10] = iVar11;
                }
              }
              uVar8 = param_2[2];
              if (uVar8 == 0) {
                uVar9 = param_2[1] >> 0x1f;
                if ((char)param_2[5] == '\0') {
LAB_0015c9a8:
                  faad_flushbits_ex(param_2,1);
                }
              }
              else {
                uVar9 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> 0x1f;
                if ((char)param_2[5] == '\0') {
                  if (uVar8 - 1 == 0) goto LAB_0015c9a8;
                  param_2[2] = uVar8 - 1;
                }
              }
              if ((uVar9 != 0) && ((char)param_2[5] == '\0')) {
                if (param_2[2] < 9) {
                  faad_flushbits_ex(param_2,8);
                }
                else {
                  param_2[2] = param_2[2] - 8;
                }
              }
              *param_1 = 1;
              goto LAB_0015c138;
            }
            iVar13 = param_1[5];
            param3 = param_1[6];
LAB_0015bfe8:
            fprintf((FILE *)remove,
                    "\r\nUnsupported LATM configuration: %d programs/ %d subframes, %d layers, allstreams: %d\n"
                    ,iVar11,param3,uVar9 + 1,iVar13);
          }
LAB_0015c000:
          faad_get_processed_bits(param_2);
        }
      }
LAB_0015c008:
    } while (param_2[4] != 0);
    iVar11 = -1;
  }
LAB_0015ca0c:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}

