// rea decompile_all
// name: FUN_0015a984
// address: 0x15a984
// body: available
// range: 0x15a984-0x15b43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0015a984(long param_1,uint *param_2,undefined2 *param_3,byte param_4)

{
  long *plVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  long lVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  ulong uVar17;
  
  uVar10 = param_2[2];
  if (uVar10 < 4) {
    uVar13 = *param_2 << (ulong)(4 - uVar10 & 0x1f) & 0xe |
             param_2[1] >> (ulong)(uVar10 & 0x1f | 0x1c);
    cVar2 = (char)param_2[5];
  }
  else {
    uVar13 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1c;
    cVar2 = (char)param_2[5];
  }
  if (cVar2 == '\0') {
    if (uVar10 < 5) {
      faad_flushbits_ex(param_2,4);
    }
    else {
      param_2[2] = uVar10 - 4;
    }
  }
  if (uVar13 == 0xf) {
    uVar10 = param_2[2];
    if (uVar10 < 8) {
      uVar13 = *param_2 << (ulong)(8 - uVar10 & 0x1f) & 0xfe |
               param_2[1] >> (ulong)(uVar10 & 0x1f | 0x18);
      cVar2 = (char)param_2[5];
    }
    else {
      uVar13 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x18;
      cVar2 = (char)param_2[5];
    }
    if (cVar2 == '\0') {
      if (uVar10 < 9) {
        faad_flushbits_ex(param_2,8);
      }
      else {
        param_2[2] = uVar10 - 8;
      }
    }
    uVar13 = uVar13 + 0xe;
  }
  else if (uVar13 == 0) {
    return 0;
  }
  uVar10 = param_2[2];
  if (uVar10 < 4) {
    uVar10 = *param_2 << (ulong)(4 - uVar10 & 0x1f) & 0xe |
             param_2[1] >> (ulong)(uVar10 & 0x1f | 0x1c);
  }
  else {
    uVar10 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1c;
  }
  if (uVar10 - 0xd < 2) {
    if (param_4 == 0xff) {
      return 0x18;
    }
    lVar11 = param_1 + (ulong)param_4 * 8;
    lVar8 = *(long *)(lVar11 + 0x590);
    plVar1 = (long *)(lVar11 + 0x590);
    if (lVar8 == 0) {
      uVar3 = *(undefined2 *)(param_1 + 10);
      uVar6 = *(undefined1 *)(param_1 + (ulong)param_4 + 0xd28);
      iVar7 = get_sample_rate(*(undefined1 *)(param_1 + 3));
      lVar8 = sbrDecodeInit(uVar3,uVar6,iVar7 << 1,*(undefined1 *)(param_1 + 0x55a));
      *plVar1 = lVar8;
    }
    *(undefined1 *)(param_1 + 0x558) = 1;
    uVar6 = sbr_extension_data(param_2,lVar8,uVar13,*(undefined1 *)(param_1 + 0xc));
    lVar11 = *plVar1;
    *(undefined1 *)(lVar11 + 10) = uVar6;
    if (*(char *)(lVar11 + 0xd118) != '\0') {
      *(undefined1 *)(param_1 + (ulong)param_4 + 0x710) = 1;
      *(undefined1 *)(param_1 + 0x740) = 1;
      return 0;
    }
  }
  else {
    do {
      uVar10 = param_2[2];
      if (uVar10 < 4) {
        uVar16 = *param_2 << (ulong)(4 - uVar10 & 0x1f) & 0xe |
                 param_2[1] >> (ulong)(uVar10 & 0x1f | 0x1c);
        if ((char)param_2[5] != '\0') goto joined_r0x0015ad6c;
LAB_0015ac6c:
        if (uVar10 < 5) {
          faad_flushbits_ex(param_2,4);
          goto joined_r0x0015ad6c;
        }
        param_2[2] = uVar10 - 4;
        if (uVar16 != 1) goto LAB_0015abe0;
LAB_0015ad70:
        if ((char)param_2[5] == '\0') {
          if (param_2[2] < 5) {
            faad_flushbits_ex(param_2,4);
          }
          else {
            param_2[2] = param_2[2] - 4;
          }
        }
        uVar10 = uVar13 & 0xffff;
        iVar7 = uVar10 - 1;
        if (iVar7 != 0) {
          do {
            if ((char)param_2[5] == '\0') {
              if (param_2[2] < 9) {
                faad_flushbits_ex(param_2,8);
              }
              else {
                param_2[2] = param_2[2] - 8;
              }
            }
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
LAB_0015ab98:
          uVar10 = uVar13;
        }
      }
      else {
        uVar16 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1c;
        if ((char)param_2[5] == '\0') goto LAB_0015ac6c;
joined_r0x0015ad6c:
        if (uVar16 == 1) goto LAB_0015ad70;
LAB_0015abe0:
        if (uVar16 == 2) {
          uVar10 = param_2[2];
          if (uVar10 < 4) {
            uVar16 = *param_2 << (ulong)(4 - uVar10 & 0x1f) & 0xe |
                     param_2[1] >> (ulong)(uVar10 & 0x1f | 0x1c);
            cVar2 = (char)param_2[5];
          }
          else {
            uVar16 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1c;
            cVar2 = (char)param_2[5];
          }
          if (cVar2 == '\0') {
            if (uVar10 < 5) {
              faad_flushbits_ex(param_2,4);
            }
            else {
              param_2[2] = uVar10 - 4;
            }
          }
          if (uVar16 == 0) {
            uVar10 = 0;
            uVar16 = 0;
            do {
              uVar5 = param_2[2];
              if (uVar5 < 8) {
                uVar4 = *param_2 << (ulong)(8 - uVar5 & 0x1f) & 0xfe |
                        param_2[1] >> (ulong)(uVar5 & 0x1f | 0x18);
                cVar2 = (char)param_2[5];
              }
              else {
                uVar4 = (*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x18;
                cVar2 = (char)param_2[5];
              }
              if (cVar2 == '\0') {
                if (uVar5 < 9) {
                  faad_flushbits_ex(param_2,8);
                }
                else {
                  param_2[2] = uVar5 - 8;
                }
              }
              uVar10 = uVar4 + (uVar10 & 0xffff);
              uVar16 = uVar16 + 1;
            } while (uVar4 == 0xff);
            if ((uVar10 & 0xffff) != 0) {
              if ((char)param_2[5] == '\0') {
                if (param_2[2] < 9) {
                  faad_flushbits_ex(param_2,8);
                }
                else {
                  param_2[2] = param_2[2] - 8;
                }
              }
              uVar10 = uVar10 + (uVar16 & 0xff) + 1;
              goto LAB_0015ab9c;
            }
          }
LAB_0015aea4:
          uVar10 = uVar13 & 0xffff;
          iVar7 = uVar10 - 1;
          if (iVar7 == 0) goto LAB_0015ab9c;
          do {
            if ((char)param_2[5] == '\0') {
              if (param_2[2] < 9) {
                faad_flushbits_ex(param_2,8);
              }
              else {
                param_2[2] = param_2[2] - 8;
              }
            }
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          goto LAB_0015ab98;
        }
        if (uVar16 != 0xb) {
          if ((char)param_2[5] == '\0') {
            if (param_2[2] < 5) {
              faad_flushbits_ex(param_2,4);
            }
            else {
              param_2[2] = param_2[2] - 4;
            }
          }
          goto LAB_0015aea4;
        }
        *param_3 = 0x101;
        if (param_2[2] == 0) {
          uVar10 = param_2[1];
          if ((char)param_2[5] == '\0') {
            faad_flushbits_ex(param_2,1);
            uVar16 = param_2[2];
            if (-1 < (int)uVar10) goto LAB_0015af00;
            goto LAB_0015ac18;
          }
          uVar16 = 0;
          if ((int)uVar10 < 0) goto LAB_0015ac18;
LAB_0015af00:
          bVar14 = 1;
          if (uVar16 == 0) goto LAB_0015af08;
LAB_0015af7c:
          param_2[2] = uVar16 - 1;
          uVar10 = *param_2 >> (ulong)(uVar16 - 1 & 0x1f) & 1;
          *(char *)((long)param_3 + 3) = (char)uVar10;
          if (uVar10 != 0) goto LAB_0015af98;
LAB_0015af2c:
          uVar10 = param_2[2];
          if (uVar10 != 0) goto LAB_0015af34;
LAB_0015b0b0:
          uVar10 = param_2[1];
          if ((char)param_2[5] == '\0') {
            faad_flushbits_ex(param_2,1);
          }
          if ((int)uVar10 < 0) {
LAB_0015b0d0:
            uVar10 = param_2[2];
            uVar16 = uVar10 - 4;
            if (uVar10 < 4) {
              uVar5 = *param_2 << (ulong)(4 - uVar10 & 0x1f) & 0xe |
                      param_2[1] >> (ulong)(uVar10 & 0x1f | 0x1c);
              cVar2 = (char)param_2[5];
            }
            else {
              uVar5 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1c;
              cVar2 = (char)param_2[5];
            }
            if (cVar2 == '\0') {
              if (uVar10 < 5) {
                faad_flushbits_ex(param_2,4);
                if ((char)param_2[5] != '\0') goto LAB_0015b16c;
                uVar16 = param_2[2];
              }
              else {
                param_2[2] = uVar16;
              }
              if (uVar16 < 5) {
                faad_flushbits_ex(param_2,4);
              }
              else {
                param_2[2] = uVar16 - 4;
              }
            }
LAB_0015b16c:
            bVar14 = bVar14 + 1;
            uVar5 = *(byte *)((long)param_3 + 1) + uVar5;
            uVar12 = (ulong)uVar5;
            *(char *)((long)param_3 + 1) = (char)uVar5;
            if ((uVar5 & 0xff) != 0) {
              uVar17 = 0;
              do {
                uVar10 = param_2[2];
                if (uVar10 < 8) {
                  bVar15 = (byte)(*param_2 << (ulong)(8 - uVar10 & 0x1f)) & 0xfe |
                           (byte)(param_2[1] >> (ulong)(uVar10 & 0x1f | 0x18));
                  cVar2 = (char)param_2[5];
                }
                else {
                  bVar15 = (byte)((*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x18);
                  cVar2 = (char)param_2[5];
                }
                if (cVar2 == '\0') {
                  if (uVar10 < 9) {
                    faad_flushbits_ex(param_2,8);
                    uVar12 = (ulong)*(byte *)((long)param_3 + 1);
                  }
                  else {
                    param_2[2] = uVar10 - 8;
                  }
                }
                *(byte *)((long)param_3 + uVar17 + 4) = bVar15;
                uVar17 = uVar17 + 1;
                bVar14 = bVar14 + 1;
              } while (uVar17 < (uVar12 & 0xff));
            }
          }
        }
        else {
          uVar16 = param_2[2] - 1;
          param_2[2] = uVar16;
          if ((*param_2 >> (ulong)(uVar16 & 0x1f) & 1) == 0) goto LAB_0015af00;
LAB_0015ac18:
          if (uVar16 < 4) {
            bVar14 = (byte)(*param_2 << (ulong)(4 - uVar16 & 0x1f)) & 0xe |
                     (byte)(param_2[1] >> (ulong)(uVar16 & 0x1f | 0x1c));
            bVar15 = bVar14;
            if ((char)param_2[5] != '\0') goto LAB_0015ac44;
LAB_0015ae1c:
            if (uVar16 < 5) {
              faad_flushbits_ex(param_2,4);
              uVar10 = param_2[5];
              uVar16 = param_2[2];
              *(byte *)(param_3 + 1) = bVar15;
              if ((char)uVar10 == '\0') goto LAB_0015af6c;
            }
            else {
              param_2[2] = uVar16 - 4;
              *(byte *)(param_3 + 1) = bVar15;
              uVar16 = uVar16 - 4;
LAB_0015af6c:
              if (4 < uVar16) {
                uVar16 = uVar16 - 4;
                bVar14 = 2;
                goto LAB_0015af7c;
              }
              faad_flushbits_ex(param_2,4);
              uVar16 = param_2[2];
            }
          }
          else {
            bVar14 = (byte)((*param_2 << (ulong)(-uVar16 & 0x1f)) >> 0x18);
            bVar15 = bVar14 >> 4;
            bVar14 = bVar14 >> 4;
            if ((char)param_2[5] == '\0') goto LAB_0015ae1c;
LAB_0015ac44:
            *(byte *)(param_3 + 1) = bVar14;
          }
          bVar14 = 2;
          if (uVar16 != 0) goto LAB_0015af7c;
LAB_0015af08:
          uVar10 = param_2[1];
          if ((char)param_2[5] == '\0') {
            faad_flushbits_ex(param_2,1);
          }
          *(char *)((long)param_3 + 3) = (char)-((int)uVar10 >> 0x1f);
          if (-((int)uVar10 >> 0x1f) == 0) goto LAB_0015af2c;
LAB_0015af98:
          lVar11 = 0;
          do {
            if (param_2[2] == 0) {
              uVar10 = param_2[1];
              if ((char)param_2[5] == '\0') {
                faad_flushbits_ex(param_2,1);
              }
              bVar15 = (byte)(uVar10 >> 0x1f);
            }
            else {
              uVar10 = param_2[2] - 1;
              param_2[2] = uVar10;
              bVar15 = (byte)(*param_2 >> (ulong)(uVar10 & 0x1f)) & 1;
            }
            *(byte *)((long)param_3 + lVar11 + 0x38) = bVar15;
            lVar11 = lVar11 + 1;
          } while (lVar11 != 7);
          bVar15 = 1;
          uVar12 = 7;
          while( true ) {
            if (param_2[2] == 0) {
              uVar10 = param_2[1];
              if ((char)param_2[5] == '\0') {
                faad_flushbits_ex(param_2,1);
              }
              uVar10 = uVar10 >> 0x1f;
            }
            else {
              uVar10 = param_2[2] - 1;
              param_2[2] = uVar10;
              uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
            }
            *(char *)((long)param_3 + (ulong)bVar15 + 0x77) = (char)uVar10;
            if (uVar10 == 0) break;
            uVar10 = ((uint)uVar12 & 0xff) + 7;
            do {
              if (param_2[2] == 0) {
                uVar16 = param_2[1];
                if ((char)param_2[5] == '\0') {
                  faad_flushbits_ex(param_2,1);
                }
                bVar9 = (byte)(uVar16 >> 0x1f);
              }
              else {
                uVar16 = param_2[2] - 1;
                param_2[2] = uVar16;
                bVar9 = (byte)(*param_2 >> (ulong)(uVar16 & 0x1f)) & 1;
              }
              uVar17 = uVar12 & 0xff;
              uVar16 = (int)uVar12 + 1;
              uVar12 = (ulong)uVar16;
              *(byte *)((long)param_3 + uVar17 + 0x38) = bVar9;
            } while ((uVar16 & 0xff) < uVar10);
            bVar15 = bVar15 + 1;
            uVar12 = (ulong)uVar10;
          }
          bVar14 = bVar15 + bVar14;
          uVar10 = param_2[2];
          if (uVar10 == 0) goto LAB_0015b0b0;
LAB_0015af34:
          param_2[2] = uVar10 - 1;
          if ((*param_2 >> (ulong)(uVar10 - 1 & 0x1f) & 1) != 0) goto LAB_0015b0d0;
        }
        if (param_2[2] == 0) {
          uVar10 = param_2[1];
          if ((char)param_2[5] == '\0') {
            faad_flushbits_ex(param_2,1);
          }
          if ((int)uVar10 < 0) goto LAB_0015b254;
        }
        else {
          uVar10 = param_2[2] - 1;
          param_2[2] = uVar10;
          if ((*param_2 >> (ulong)(uVar10 & 0x1f) & 1) != 0) {
LAB_0015b254:
            uVar10 = param_2[2];
            uVar16 = uVar10 - 7;
            if (uVar10 < 7) {
              bVar15 = (byte)((*param_2 & (-1 << (ulong)(uVar10 & 0x1f) ^ 0xffffffffU)) <<
                             (ulong)((uVar10 ^ 7) & 0x1f)) |
                       (byte)((param_2[1] >> 1) >> (ulong)((uVar10 ^ 0x18) & 0x1f));
              bVar9 = bVar15;
              if ((char)param_2[5] != '\0') goto LAB_0015b28c;
LAB_0015b2c4:
              if (uVar10 < 8) {
                faad_flushbits_ex(param_2,7);
                uVar16 = param_2[2];
                *(byte *)((long)param_3 + 0x15) = bVar9;
                goto joined_r0x0015b290;
              }
              *(byte *)((long)param_3 + 0x15) = bVar9;
LAB_0015b2f0:
              param_2[2] = uVar16 - 1;
            }
            else {
              bVar15 = (byte)((*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x18);
              bVar9 = bVar15 >> 1;
              bVar15 = bVar15 >> 1;
              if ((char)param_2[5] == '\0') goto LAB_0015b2c4;
LAB_0015b28c:
              *(byte *)((long)param_3 + 0x15) = bVar15;
              uVar16 = uVar10;
joined_r0x0015b290:
              if (uVar16 != 0) goto LAB_0015b2f0;
              if ((char)param_2[5] == '\0') {
                faad_flushbits_ex(param_2,1);
              }
            }
            bVar14 = bVar14 + 1;
          }
        }
        if (*(char *)((long)param_3 + 1) != '\0') {
          uVar12 = 0;
          do {
            if (param_2[2] == 0) {
              uVar10 = param_2[1];
              if ((char)param_2[5] == '\0') {
                faad_flushbits_ex(param_2,1);
              }
              bVar15 = (byte)(uVar10 >> 0x1f);
            }
            else {
              uVar10 = param_2[2] - 1;
              param_2[2] = uVar10;
              bVar15 = (byte)(*param_2 >> (ulong)(uVar10 & 0x1f)) & 1;
            }
            *(byte *)((long)param_3 + uVar12 + 0x16) = bVar15;
            uVar10 = param_2[2];
            if (uVar10 < 7) {
              bVar15 = (byte)((*param_2 & (-1 << (ulong)(uVar10 & 0x1f) ^ 0xffffffffU)) <<
                             (ulong)((uVar10 ^ 7) & 0x1f)) |
                       (byte)((param_2[1] >> 1) >> (ulong)((uVar10 ^ 0x18) & 0x1f));
              cVar2 = (char)param_2[5];
            }
            else {
              bVar15 = (byte)((*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x19);
              cVar2 = (char)param_2[5];
            }
            if (cVar2 == '\0') {
              if (uVar10 < 8) {
                faad_flushbits_ex(param_2,7);
              }
              else {
                param_2[2] = uVar10 - 7;
              }
            }
            bVar9 = *(byte *)((long)param_3 + 1);
            uVar17 = uVar12 + 1;
            bVar14 = bVar14 + 1;
            *(byte *)((long)param_3 + uVar12 + 0x27) = bVar15;
            uVar12 = uVar17;
          } while (uVar17 < bVar9);
        }
        uVar10 = (uint)bVar14;
      }
LAB_0015ab9c:
      uVar13 = uVar13 - uVar10;
    } while ((uVar13 & 0xffff) != 0);
  }
  return 0;
}

