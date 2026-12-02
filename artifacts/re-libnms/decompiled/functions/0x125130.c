// rea decompile_all
// name: thunk_FUN_00125acc
// address: 0x125130
// body: available
// range: 0x125130-0x125133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_00125acc(long *param_1,long param_2)

{
  long *plVar1;
  byte *__dest;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  void *__src;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  ulong uVar21;
  ulong uVar22;
  
  lVar9 = *param_1;
  if (*(int *)(lVar9 + 0x30) == 0) {
    lVar16 = 0;
  }
  else {
    uVar21 = 0;
    lVar16 = 0;
    do {
      lVar9 = *(long *)(lVar9 + 0x38);
      lVar18 = lVar9 + uVar21 * 0x48;
      iVar7 = *(int *)(lVar18 + 0xc);
      plVar1 = (long *)((long)param_1 + (ulong)*(uint *)(lVar18 + 0x18));
      if (iVar7 == 0) goto LAB_00125c4c;
      lVar14 = lVar9 + uVar21 * 0x48;
      uVar11 = (ulong)*(uint *)(lVar18 + 0x14);
      if (iVar7 == 1 || iVar7 == 3) {
        uVar12 = *(uint *)(lVar14 + 0x30);
        if ((uVar12 >> 2 & 1) == 0) {
          if (iVar7 == 3) {
            iVar7 = FUN_00127d5c(lVar18,plVar1);
            if (iVar7 == 0) goto LAB_00125c4c;
          }
          else {
            if (iVar7 != 1) goto LAB_00125b7c;
            iVar7 = *(int *)(lVar9 + uVar21 * 0x48 + 0x10);
            if ((iVar7 == 0x10) || (iVar7 == 0xe)) goto LAB_00125be0;
            if (*(int *)((long)param_1 + uVar11) != 0) goto LAB_00125c4c;
          }
        }
        else if (*(int *)(lVar9 + uVar21 * 0x48 + 8) == *(int *)((long)param_1 + uVar11)) {
          iVar7 = *(int *)(lVar9 + uVar21 * 0x48 + 0x10);
          if ((iVar7 == 0x10) || (iVar7 == 0xe)) {
LAB_00125be0:
            if ((*plVar1 == 0) || (*plVar1 == *(long *)(lVar9 + uVar21 * 0x48 + 0x28)))
            goto LAB_00125ca4;
          }
LAB_00125c4c:
          uVar11 = FUN_00126198(lVar18,plVar1,param_2 + lVar16);
          goto LAB_001260e4;
        }
LAB_00125ca4:
        uVar11 = 0;
        goto LAB_001260e4;
      }
      uVar12 = *(uint *)(lVar14 + 0x30);
LAB_00125b7c:
      uVar22 = *(ulong *)((long)param_1 + uVar11);
      __src = (void *)*plVar1;
      pbVar2 = (byte *)(param_2 + lVar16);
      if ((uVar12 & 1) == 0) {
        uVar12 = *(uint *)(lVar9 + uVar21 * 0x48 + 0x10);
        if (uVar12 < 0x11) {
          lVar9 = *(long *)(&DAT_0010e380 + (long)(int)uVar12 * 8);
        }
        else {
          lVar9 = 0;
        }
        if (uVar22 == 0) goto LAB_00125ca4;
        uVar11 = 0;
        uVar12 = 1;
        do {
          lVar14 = FUN_00126198(lVar18,__src,pbVar2 + uVar11);
          uVar15 = (ulong)uVar12;
          uVar11 = lVar14 + uVar11;
          __src = (void *)((long)__src + lVar9);
          uVar12 = uVar12 + 1;
        } while (uVar15 < uVar22);
        goto LAB_001260e4;
      }
      if (uVar22 == 0) goto LAB_00125ca4;
      lVar9 = lVar9 + uVar21 * 0x48;
      uVar6 = FUN_00127dcc(*(undefined4 *)(lVar9 + 8),pbVar2);
      *pbVar2 = *pbVar2 | 2;
      iVar7 = *(int *)(lVar9 + 0x10);
      uVar12 = iVar7 - 2;
      if (uVar12 < 10) {
        iVar10 = *(int *)(&DAT_0010e354 + (long)(int)uVar12 * 4);
      }
      else {
        iVar10 = 1;
      }
      uVar12 = iVar10 * (int)uVar22;
      if (uVar12 < 0x80) {
        iVar10 = 1;
      }
      else if (uVar12 < 0x4000) {
        iVar10 = 2;
      }
      else if (uVar12 < 0x200000) {
        iVar10 = 3;
      }
      else {
        iVar10 = 4;
        if (uVar12 >> 0x1c != 0) {
          iVar10 = 5;
        }
      }
      uVar12 = iVar10 + uVar6;
      __dest = pbVar2 + uVar12;
      pbVar20 = __dest;
      switch(iVar7) {
      case 0:
      case 0xd:
        uVar11 = 0;
        do {
          uVar17 = *(uint *)((long)__src + uVar11 * 4);
          if ((int)uVar17 < 0) {
            *pbVar20 = (byte)uVar17 | 0x80;
            pbVar20[1] = (byte)(uVar17 >> 7) | 0x80;
            pbVar20[2] = (byte)(uVar17 >> 0xe) | 0x80;
            uVar15 = 10;
            pbVar20[5] = 0xff;
            pbVar20[6] = 0xff;
            pbVar20[7] = 0xff;
            pbVar20[8] = 0xff;
            pbVar20[3] = (byte)(uVar17 >> 0x15) | 0x80;
            pbVar20[4] = (byte)(uVar17 >> 0x1c) | 0xf0;
            pbVar20[9] = 1;
          }
          else {
            if (uVar17 < 0x80) {
              uVar13 = 0;
            }
            else {
              *pbVar20 = (byte)uVar17 | 0x80;
              if (uVar17 < 0x4000) {
                uVar13 = 1;
                uVar17 = uVar17 >> 7;
              }
              else {
                uVar4 = uVar17 >> 0xe;
                pbVar20[1] = (byte)(uVar17 >> 7) | 0x80;
                if (uVar17 < 0x200000) {
                  uVar13 = 2;
                  uVar17 = uVar4;
                }
                else {
                  uVar5 = uVar17 >> 0x15;
                  uVar17 = uVar17 >> 0x1c;
                  pbVar20[2] = (byte)uVar4 | 0x80;
                  if (uVar17 == 0) {
                    uVar13 = 3;
                    uVar17 = uVar5;
                  }
                  else {
                    uVar13 = 4;
                    pbVar20[3] = (byte)uVar5 | 0x80;
                  }
                }
              }
            }
            uVar15 = (ulong)(uVar13 + 1);
            pbVar20[uVar13] = (byte)uVar17;
          }
          pbVar20 = pbVar20 + uVar15;
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < uVar22);
        break;
      case 1:
        uVar11 = 0;
        do {
          iVar7 = *(int *)((long)__src + uVar11 * 4);
          uVar17 = iVar7 << 1 ^ iVar7 >> 0x1f;
          if (uVar17 < 0x80) {
            uVar13 = 0;
          }
          else {
            *pbVar20 = (byte)uVar17 | 0x80;
            if (uVar17 < 0x4000) {
              uVar13 = 1;
              uVar17 = uVar17 >> 7;
            }
            else {
              uVar4 = uVar17 >> 0xe;
              pbVar20[1] = (byte)(uVar17 >> 7) | 0x80;
              if (uVar17 < 0x200000) {
                uVar13 = 2;
                uVar17 = uVar4;
              }
              else {
                uVar5 = uVar17 >> 0x15;
                uVar17 = uVar17 >> 0x1c;
                pbVar20[2] = (byte)uVar4 | 0x80;
                if (uVar17 == 0) {
                  uVar13 = 3;
                  uVar17 = uVar5;
                }
                else {
                  uVar13 = 4;
                  pbVar20[3] = (byte)uVar5 | 0x80;
                }
              }
            }
          }
          pbVar20[uVar13] = (byte)uVar17;
          pbVar20 = pbVar20 + (uVar13 + 1);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < uVar22);
        break;
      case 2:
      case 7:
      case 10:
        uVar22 = uVar22 << 2;
        __n = uVar22 & 0xfffffffc;
        goto LAB_00125d3c;
      case 3:
      case 8:
        uVar11 = 0;
        do {
          lVar9 = FUN_00127e64(*(undefined8 *)((long)__src + uVar11 * 8),pbVar20);
          uVar11 = (ulong)((int)uVar11 + 1);
          pbVar20 = pbVar20 + lVar9;
        } while (uVar11 < uVar22);
        break;
      case 4:
        uVar11 = 0;
        do {
          lVar9 = *(long *)((long)__src + uVar11 * 8);
          lVar9 = FUN_00127e64(lVar9 << 1 ^ lVar9 >> 0x3f,pbVar20);
          uVar11 = (ulong)((int)uVar11 + 1);
          pbVar20 = pbVar20 + lVar9;
        } while (uVar11 < uVar22);
        break;
      case 5:
      case 9:
      case 0xb:
        uVar22 = uVar22 << 3;
        __n = uVar22 & 0xfffffff8;
LAB_00125d3c:
        memcpy(__dest,__src,__n);
        pbVar20 = __dest + uVar22;
        break;
      case 6:
        uVar11 = 0;
        do {
          uVar17 = *(uint *)((long)__src + uVar11 * 4);
          if (uVar17 < 0x80) {
            uVar13 = 0;
          }
          else {
            *pbVar20 = (byte)uVar17 | 0x80;
            if (uVar17 < 0x4000) {
              uVar13 = 1;
              uVar17 = uVar17 >> 7;
            }
            else {
              uVar4 = uVar17 >> 0xe;
              pbVar20[1] = (byte)(uVar17 >> 7) | 0x80;
              if (uVar17 < 0x200000) {
                uVar13 = 2;
                uVar17 = uVar4;
              }
              else {
                uVar5 = uVar17 >> 0x15;
                uVar17 = uVar17 >> 0x1c;
                pbVar20[2] = (byte)uVar4 | 0x80;
                if (uVar17 == 0) {
                  uVar13 = 3;
                  uVar17 = uVar5;
                }
                else {
                  uVar13 = 4;
                  pbVar20[3] = (byte)uVar5 | 0x80;
                }
              }
            }
          }
          pbVar20[uVar13] = (byte)uVar17;
          pbVar20 = pbVar20 + (uVar13 + 1);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < uVar22);
        break;
      case 0xc:
        uVar11 = 0;
        pbVar19 = __dest;
        do {
          lVar9 = uVar11 * 4;
          uVar11 = (ulong)((int)uVar11 + 1);
          pbVar20 = pbVar19 + 1;
          *pbVar19 = *(int *)((long)__src + lVar9) != 0;
          pbVar19 = pbVar20;
        } while (uVar11 < uVar22);
      }
      uVar11 = (long)pbVar20 - (long)__dest;
      uVar17 = (uint)uVar11;
      if (uVar17 < 0x80) {
        iVar8 = 1;
      }
      else if (uVar17 < 0x4000) {
        iVar8 = 2;
      }
      else {
        iVar7 = 4;
        if (uVar17 >> 0x1c != 0) {
          iVar7 = 5;
        }
        iVar8 = 3;
        if (0x1fffff < uVar17) {
          iVar8 = iVar7;
        }
      }
      if (iVar10 != iVar8) {
        memmove(__dest + 1,__dest,uVar11 & 0xffffffff);
        uVar12 = uVar12 + 1;
      }
      pbVar2 = pbVar2 + uVar6;
      if (uVar17 < 0x80) {
        lVar9 = 0;
        uVar6 = uVar17;
      }
      else {
        *pbVar2 = (byte)uVar11 | 0x80;
        if (uVar17 < 0x4000) {
          lVar9 = 1;
          uVar6 = uVar17 >> 7;
        }
        else {
          pbVar2[1] = (byte)(uVar17 >> 7) | 0x80;
          if (uVar17 < 0x200000) {
            lVar9 = 2;
            uVar6 = uVar17 >> 0xe;
          }
          else {
            pbVar2[2] = (byte)(uVar17 >> 0xe) | 0x80;
            if (uVar17 >> 0x1c == 0) {
              lVar9 = 3;
              uVar6 = uVar17 >> 0x15;
            }
            else {
              lVar9 = 4;
              pbVar2[3] = (byte)(uVar17 >> 0x15) | 0x80;
              uVar6 = uVar17 >> 0x1c;
            }
          }
        }
      }
      uVar11 = (ulong)(uVar12 + uVar17);
      pbVar2[lVar9] = (byte)uVar6;
LAB_001260e4:
      lVar9 = *param_1;
      lVar16 = uVar11 + lVar16;
      uVar21 = uVar21 + 1;
    } while (uVar21 < *(uint *)(lVar9 + 0x30));
  }
  if ((int)param_1[1] != 0) {
    lVar9 = 0;
    uVar21 = 0;
    do {
      pbVar2 = (byte *)(param_2 + lVar16);
      puVar3 = (undefined4 *)(param_1[2] + lVar9);
      lVar18 = FUN_00127dcc(*puVar3,pbVar2);
      *pbVar2 = *pbVar2 | *(byte *)(puVar3 + 1);
      memcpy(pbVar2 + lVar18,*(void **)(puVar3 + 4),*(size_t *)(puVar3 + 2));
      uVar21 = uVar21 + 1;
      lVar9 = lVar9 + 0x18;
      lVar16 = lVar18 + lVar16 + *(long *)(puVar3 + 2);
    } while (uVar21 < *(uint *)(param_1 + 1));
  }
  return lVar16;
}

