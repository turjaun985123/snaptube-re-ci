// rea decompile_all
// name: thunk_FUN_001251e8
// address: 0x12512c
// body: available
// range: 0x12512c-0x12512f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_001251e8(long *param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  lVar7 = *param_1;
  if (*(int *)(lVar7 + 0x30) == 0) {
    lVar11 = 0;
  }
  else {
    uVar15 = 0;
    lVar11 = 0;
    do {
      lVar7 = *(long *)(lVar7 + 0x38);
      lVar13 = lVar7 + uVar15 * 0x48;
      iVar3 = *(int *)(lVar13 + 0xc);
      uVar16 = (ulong)*(uint *)(lVar13 + 0x14);
      plVar10 = (long *)((long)param_1 + (ulong)*(uint *)(lVar13 + 0x18));
      if (iVar3 == 3 || iVar3 == 1) {
        if ((*(byte *)(lVar7 + uVar15 * 0x48 + 0x30) >> 2 & 1) == 0) {
          if (iVar3 == 3) {
            iVar3 = FUN_00127d5c(lVar13,plVar10);
            if (iVar3 == 0) goto LAB_0012528c;
          }
          else {
            if (iVar3 != 1) goto LAB_0012529c;
            iVar3 = *(int *)(lVar7 + uVar15 * 0x48 + 0x10);
            if ((iVar3 == 0x10) || (iVar3 == 0xe)) goto LAB_00125350;
            if (*(int *)((long)param_1 + uVar16) != 0) goto LAB_0012528c;
          }
        }
        else if (*(int *)(lVar7 + uVar15 * 0x48 + 8) == *(int *)((long)param_1 + uVar16)) {
          iVar3 = *(int *)(lVar7 + uVar15 * 0x48 + 0x10);
          if ((iVar3 == 0x10) || (iVar3 == 0xe)) {
LAB_00125350:
            if ((*plVar10 == 0) || (*plVar10 == *(long *)(lVar7 + uVar15 * 0x48 + 0x28)))
            goto LAB_0012537c;
          }
LAB_0012528c:
          lVar13 = FUN_00125880(lVar13,plVar10);
          goto LAB_001257d4;
        }
LAB_0012537c:
        lVar13 = 0;
      }
      else {
        if (iVar3 == 0) goto LAB_0012528c;
LAB_0012529c:
        uVar16 = *(ulong *)((long)param_1 + uVar16);
        if (uVar16 == 0) goto LAB_0012537c;
        lVar13 = lVar7 + uVar15 * 0x48;
        uVar4 = *(uint *)(lVar7 + uVar15 * 0x48 + 8);
        pbVar14 = (byte *)(lVar13 + 0x30);
        lVar7 = 4;
        if (uVar4 >> 0x19 != 0) {
          lVar7 = 5;
        }
        lVar6 = 3;
        if (0x3ffff < uVar4) {
          lVar6 = lVar7;
        }
        lVar7 = 2;
        if (0x7ff < uVar4) {
          lVar7 = lVar6;
        }
        uVar2 = *(uint *)(lVar13 + 0x10);
        lVar13 = 1;
        if (0xf < uVar4) {
          lVar13 = lVar7;
        }
        uVar1 = uVar16;
        if ((*pbVar14 & 1) != 0) {
          uVar1 = 1;
        }
        if (uVar2 < 0x11) {
          lVar7 = *plVar10;
          switch(uVar2) {
          case 0:
          case 0xd:
            uVar17 = 0;
            uVar12 = 0;
            do {
              uVar4 = *(uint *)(lVar7 + uVar17 * 4);
              if ((int)uVar4 < 0) {
                lVar6 = 10;
              }
              else if (uVar4 < 0x80) {
                lVar6 = 1;
              }
              else if (uVar4 < 0x4000) {
                lVar6 = 2;
              }
              else if (uVar4 < 0x200000) {
                lVar6 = 3;
              }
              else {
                lVar6 = 4;
                if (uVar4 >> 0x1c != 0) {
                  lVar6 = 5;
                }
              }
              uVar12 = lVar6 + uVar12;
              uVar17 = (ulong)((int)uVar17 + 1);
            } while (uVar17 < uVar16);
            break;
          case 1:
            uVar17 = 0;
            uVar12 = 0;
            do {
              iVar3 = *(int *)(lVar7 + uVar17 * 4);
              uVar4 = iVar3 << 1 ^ iVar3 >> 0x1f;
              if (uVar4 < 0x80) {
                lVar6 = 1;
              }
              else if (uVar4 < 0x4000) {
                lVar6 = 2;
              }
              else if (uVar4 < 0x200000) {
                lVar6 = 3;
              }
              else {
                lVar6 = 4;
                if (uVar4 >> 0x1c != 0) {
                  lVar6 = 5;
                }
              }
              uVar12 = lVar6 + uVar12;
              uVar17 = (ulong)((int)uVar17 + 1);
            } while (uVar17 < uVar16);
            break;
          default:
            uVar12 = uVar16 << 2;
            break;
          case 3:
          case 8:
            uVar17 = 0;
            uVar12 = 0;
            do {
              uVar9 = *(ulong *)(lVar7 + uVar17 * 8);
              if (uVar9 >> 0x20 == 0) {
                uVar4 = (uint)uVar9;
                if (uVar4 < 0x80) {
                  lVar6 = 1;
                }
                else if (uVar4 < 0x4000) {
                  lVar6 = 2;
                }
                else if (uVar4 < 0x200000) {
                  lVar6 = 3;
                }
                else {
                  lVar6 = 4;
                  if (uVar4 >> 0x1c != 0) {
                    lVar6 = 5;
                  }
                }
              }
              else if (uVar9 >> 0x23 == 0) {
                lVar6 = 5;
              }
              else if (uVar9 >> 0x2a == 0) {
                lVar6 = 6;
              }
              else if (uVar9 >> 0x31 == 0) {
                lVar6 = 7;
              }
              else if (uVar9 >> 0x38 == 0) {
                lVar6 = 8;
              }
              else {
                lVar6 = 9;
                if ((long)uVar9 < 0) {
                  lVar6 = 10;
                }
              }
              uVar12 = lVar6 + uVar12;
              uVar17 = (ulong)((int)uVar17 + 1);
            } while (uVar17 < uVar16);
            break;
          case 4:
            uVar17 = 0;
            uVar12 = 0;
            do {
              lVar6 = *(long *)(lVar7 + uVar17 * 8);
              uVar9 = lVar6 << 1 ^ lVar6 >> 0x3f;
              if (uVar9 >> 0x20 == 0) {
                uVar4 = (uint)uVar9;
                if (uVar4 < 0x80) {
                  lVar6 = 1;
                }
                else if (uVar4 < 0x4000) {
                  lVar6 = 2;
                }
                else if (uVar4 < 0x200000) {
                  lVar6 = 3;
                }
                else {
                  lVar6 = 4;
                  if (uVar4 >> 0x1c != 0) {
                    lVar6 = 5;
                  }
                }
              }
              else if (uVar9 >> 0x23 == 0) {
                lVar6 = 5;
              }
              else if (uVar9 >> 0x2a == 0) {
                lVar6 = 6;
              }
              else if (uVar9 >> 0x31 == 0) {
                lVar6 = 7;
              }
              else if (uVar9 >> 0x38 == 0) {
                lVar6 = 8;
              }
              else {
                lVar6 = 9;
                if ((long)uVar9 < 0) {
                  lVar6 = 10;
                }
              }
              uVar12 = lVar6 + uVar12;
              uVar17 = (ulong)((int)uVar17 + 1);
            } while (uVar17 < uVar16);
            break;
          case 5:
          case 9:
          case 0xb:
            uVar12 = uVar16 << 3;
            break;
          case 6:
            uVar17 = 0;
            uVar12 = 0;
            do {
              uVar4 = *(uint *)(lVar7 + uVar17 * 4);
              if (uVar4 < 0x80) {
                lVar6 = 1;
              }
              else if (uVar4 < 0x4000) {
                lVar6 = 2;
              }
              else if (uVar4 < 0x200000) {
                lVar6 = 3;
              }
              else {
                lVar6 = 4;
                if (uVar4 >> 0x1c != 0) {
                  lVar6 = 5;
                }
              }
              uVar12 = lVar6 + uVar12;
              uVar17 = (ulong)((int)uVar17 + 1);
            } while (uVar17 < uVar16);
            break;
          case 0xc:
            uVar12 = uVar16;
            break;
          case 0xe:
            uVar17 = 0;
            uVar12 = 0;
            do {
              sVar5 = strlen(*(char **)(lVar7 + uVar17 * 8));
              uVar4 = (uint)sVar5;
              if (uVar4 < 0x80) {
                lVar6 = 1;
              }
              else if (uVar4 < 0x4000) {
                lVar6 = 2;
              }
              else if (uVar4 < 0x200000) {
                lVar6 = 3;
              }
              else {
                lVar6 = 4;
                if (uVar4 >> 0x1c != 0) {
                  lVar6 = 5;
                }
              }
              uVar17 = (ulong)((int)uVar17 + 1);
              uVar12 = sVar5 + uVar12 + lVar6;
            } while (uVar17 < uVar16);
            break;
          case 0xf:
            uVar17 = 0;
            uVar12 = 0;
            do {
              lVar6 = *(long *)(lVar7 + uVar17 * 0x10);
              uVar4 = (uint)lVar6;
              if (uVar4 < 0x80) {
                lVar8 = 1;
              }
              else if (uVar4 < 0x4000) {
                lVar8 = 2;
              }
              else if (uVar4 < 0x200000) {
                lVar8 = 3;
              }
              else {
                lVar8 = 4;
                if (uVar4 >> 0x1c != 0) {
                  lVar8 = 5;
                }
              }
              uVar17 = (ulong)((int)uVar17 + 1);
              uVar12 = lVar6 + uVar12 + lVar8;
            } while (uVar17 < uVar16);
            break;
          case 0x10:
            uVar17 = 0;
            uVar12 = 0;
            do {
              lVar6 = FUN_001251e8(*(undefined8 *)(lVar7 + uVar17 * 8));
              uVar4 = (uint)lVar6;
              if (uVar4 < 0x80) {
                lVar8 = 1;
              }
              else if (uVar4 < 0x4000) {
                lVar8 = 2;
              }
              else if (uVar4 < 0x200000) {
                lVar8 = 3;
              }
              else {
                lVar8 = 4;
                if (uVar4 >> 0x1c != 0) {
                  lVar8 = 5;
                }
              }
              uVar17 = (ulong)((int)uVar17 + 1);
              uVar12 = lVar6 + uVar12 + lVar8;
            } while (uVar17 < uVar16);
          }
        }
        else {
          uVar12 = 0;
        }
        lVar13 = uVar1 * lVar13;
        if ((*pbVar14 & 1) != 0) {
          uVar4 = (uint)uVar12;
          if (uVar4 < 0x80) {
            lVar7 = 1;
          }
          else if (uVar4 < 0x4000) {
            lVar7 = 2;
          }
          else if (uVar4 < 0x200000) {
            lVar7 = 3;
          }
          else {
            lVar7 = 4;
            if (uVar4 >> 0x1c != 0) {
              lVar7 = 5;
            }
          }
          lVar13 = lVar7 + lVar13;
        }
        lVar13 = lVar13 + uVar12;
      }
LAB_001257d4:
      lVar7 = *param_1;
      lVar11 = lVar13 + lVar11;
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)(lVar7 + 0x30));
  }
  uVar15 = (ulong)*(uint *)(param_1 + 1);
  if (*(uint *)(param_1 + 1) != 0) {
    plVar10 = (long *)(param_1[2] + 8);
    do {
      uVar4 = *(uint *)(plVar10 + -1);
      if (uVar4 < 0x10) {
        lVar7 = 1;
      }
      else if (uVar4 < 0x800) {
        lVar7 = 2;
      }
      else if (uVar4 < 0x40000) {
        lVar7 = 3;
      }
      else {
        lVar7 = 4;
        if (uVar4 >> 0x19 != 0) {
          lVar7 = 5;
        }
      }
      uVar15 = uVar15 - 1;
      lVar11 = lVar7 + lVar11 + *plVar10;
      plVar10 = plVar10 + 3;
    } while (uVar15 != 0);
  }
  return lVar11;
}

