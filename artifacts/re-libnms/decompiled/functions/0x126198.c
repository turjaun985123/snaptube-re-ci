// rea decompile_all
// name: FUN_00126198
// address: 0x126198
// body: available
// range: 0x126198-0x12667b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00126198(long param_1,ulong *param_2,byte *param_3)

{
  byte *__src;
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  char *__s;
  
  lVar3 = FUN_00127dcc(*(undefined4 *)(param_1 + 8),param_3);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 0xd:
    uVar4 = *param_2;
    uVar10 = (uint)uVar4;
    param_3 = param_3 + lVar3;
    if ((int)uVar10 < 0) {
      *param_3 = (byte)uVar4 | 0x80;
      param_3[2] = (byte)(uVar10 >> 0xe) | 0x80;
      param_3[1] = (byte)(uVar10 >> 7) | 0x80;
      param_3[3] = (byte)(uVar10 >> 0x15) | 0x80;
      uVar9 = 10;
      param_3[4] = (byte)(uVar4 >> 0x18) >> 4 | 0xf0;
      param_3[5] = 0xff;
      param_3[6] = 0xff;
      param_3[7] = 0xff;
      param_3[8] = 0xff;
      param_3[9] = 1;
    }
    else {
      if (uVar10 < 0x80) {
        uVar8 = 0;
      }
      else {
        *param_3 = (byte)uVar4 | 0x80;
        if (uVar10 < 0x4000) {
          uVar8 = 1;
          uVar10 = uVar10 >> 7;
        }
        else {
          uVar7 = uVar10 >> 0xe;
          param_3[1] = (byte)(uVar10 >> 7) | 0x80;
          if (uVar10 < 0x200000) {
            uVar8 = 2;
            uVar10 = uVar7;
          }
          else {
            uVar1 = uVar10 >> 0x15;
            uVar10 = uVar10 >> 0x1c;
            param_3[2] = (byte)uVar7 | 0x80;
            if (uVar10 == 0) {
              uVar8 = 3;
              uVar10 = uVar1;
            }
            else {
              uVar8 = 4;
              param_3[3] = (byte)uVar1 | 0x80;
            }
          }
        }
      }
      uVar9 = (ulong)(uVar8 + 1);
      param_3[uVar8] = (byte)uVar10;
    }
    lVar5 = uVar9 + lVar3;
    break;
  case 1:
    uVar10 = (uint)*param_2 << 1 ^ (int)(uint)*param_2 >> 0x1f;
    goto LAB_001262d4;
  case 2:
  case 7:
  case 10:
    lVar5 = lVar3 + 4;
    *param_3 = *param_3 | 5;
    *(uint *)(param_3 + lVar3) = (uint)*param_2;
    break;
  case 3:
  case 8:
    uVar4 = *param_2;
    goto LAB_001262c0;
  case 4:
    uVar4 = *param_2 << 1 ^ (long)*param_2 >> 0x3f;
LAB_001262c0:
    lVar5 = FUN_00127e64(uVar4,param_3 + lVar3);
    lVar5 = lVar5 + lVar3;
    break;
  case 5:
  case 9:
  case 0xb:
    lVar5 = lVar3 + 8;
    *param_3 = *param_3 | 1;
    *(ulong *)(param_3 + lVar3) = *param_2;
    break;
  case 6:
    uVar10 = (uint)*param_2;
LAB_001262d4:
    param_3 = param_3 + lVar3;
    if (uVar10 < 0x80) {
      uVar8 = 0;
    }
    else {
      *param_3 = (byte)uVar10 | 0x80;
      if (uVar10 < 0x4000) {
        uVar8 = 1;
        uVar10 = uVar10 >> 7;
      }
      else {
        uVar7 = uVar10 >> 0xe;
        param_3[1] = (byte)(uVar10 >> 7) | 0x80;
        if (uVar10 < 0x200000) {
          uVar8 = 2;
          uVar10 = uVar7;
        }
        else {
          uVar1 = uVar10 >> 0x15;
          uVar10 = uVar10 >> 0x1c;
          param_3[2] = (byte)uVar7 | 0x80;
          if (uVar10 == 0) {
            uVar8 = 3;
            uVar10 = uVar1;
          }
          else {
            uVar8 = 4;
            param_3[3] = (byte)uVar1 | 0x80;
          }
        }
      }
    }
    param_3[uVar8] = (byte)uVar10;
    lVar5 = lVar3 + (ulong)(uVar8 + 1);
    break;
  case 0xc:
    lVar5 = lVar3 + 1;
    param_3[lVar3] = (uint)*param_2 != 0;
    break;
  case 0xe:
    *param_3 = *param_3 | 2;
    param_3 = param_3 + lVar3;
    __s = (char *)*param_2;
    if (__s == (char *)0x0) {
      lVar5 = 1;
      *param_3 = 0;
    }
    else {
      sVar6 = strlen(__s);
      uVar10 = (uint)sVar6;
      if (uVar10 < 0x80) {
        uVar8 = 0;
      }
      else {
        *param_3 = (byte)sVar6 | 0x80;
        if (uVar10 < 0x4000) {
          uVar8 = 1;
          uVar10 = uVar10 >> 7;
        }
        else {
          param_3[1] = (byte)(uVar10 >> 7) | 0x80;
          if (uVar10 < 0x200000) {
            uVar8 = 2;
            uVar10 = uVar10 >> 0xe;
          }
          else {
            param_3[2] = (byte)(uVar10 >> 0xe) | 0x80;
            if (uVar10 >> 0x1c == 0) {
              uVar8 = 3;
              uVar10 = uVar10 >> 0x15;
            }
            else {
              uVar8 = 4;
              param_3[3] = (byte)(uVar10 >> 0x15) | 0x80;
              uVar10 = uVar10 >> 0x1c;
            }
          }
        }
      }
      param_3[uVar8] = (byte)uVar10;
      memcpy(param_3 + (uVar8 + 1),__s,sVar6);
      lVar5 = sVar6 + (uVar8 + 1);
    }
    lVar5 = lVar5 + lVar3;
    break;
  case 0xf:
    *param_3 = *param_3 | 2;
    param_3 = param_3 + lVar3;
    sVar6 = *param_2;
    uVar10 = (uint)sVar6;
    if (uVar10 < 0x80) {
      uVar8 = 0;
    }
    else {
      *param_3 = (byte)sVar6 | 0x80;
      if (uVar10 < 0x4000) {
        uVar8 = 1;
        uVar10 = uVar10 >> 7;
      }
      else {
        param_3[1] = (byte)(uVar10 >> 7) | 0x80;
        if (uVar10 < 0x200000) {
          uVar8 = 2;
          uVar10 = uVar10 >> 0xe;
        }
        else {
          param_3[2] = (byte)(uVar10 >> 0xe) | 0x80;
          if (uVar10 >> 0x1c == 0) {
            uVar8 = 3;
            uVar10 = uVar10 >> 0x15;
          }
          else {
            uVar8 = 4;
            param_3[3] = (byte)(uVar10 >> 0x15) | 0x80;
            uVar10 = uVar10 >> 0x1c;
          }
        }
      }
    }
    param_3[uVar8] = (byte)uVar10;
    memcpy(param_3 + (uVar8 + 1),(void *)param_2[1],sVar6);
    lVar5 = sVar6 + lVar3 + (ulong)(uVar8 + 1);
    break;
  case 0x10:
    *param_3 = *param_3 | 2;
    param_3 = param_3 + lVar3;
    if (*param_2 == 0) {
      lVar5 = 1;
      *param_3 = 0;
    }
    else {
      __src = param_3 + 1;
      sVar6 = FUN_00125acc(*param_2,__src);
      uVar10 = (uint)sVar6;
      if (uVar10 < 0x80) {
        uVar7 = 0;
        uVar8 = uVar10;
      }
      else {
        if (uVar10 < 0x4000) {
          lVar5 = 2;
        }
        else if (uVar10 < 0x200000) {
          lVar5 = 3;
        }
        else {
          lVar5 = 4;
          if (uVar10 >> 0x1c != 0) {
            lVar5 = 5;
          }
        }
        memmove(param_3 + lVar5,__src,sVar6);
        uVar8 = uVar10 >> 7;
        *param_3 = (byte)sVar6 | 0x80;
        if (uVar10 < 0x4000) {
          uVar7 = 1;
        }
        else {
          bVar2 = (byte)uVar8;
          uVar8 = uVar10 >> 0xe;
          *__src = bVar2 | 0x80;
          if (uVar10 < 0x200000) {
            uVar7 = 2;
          }
          else {
            bVar2 = (byte)uVar8;
            uVar8 = uVar10 >> 0x15;
            param_3[2] = bVar2 | 0x80;
            if (uVar10 >> 0x1c == 0) {
              uVar7 = 3;
            }
            else {
              uVar7 = 4;
              param_3[3] = (byte)uVar8 | 0x80;
              uVar8 = uVar10 >> 0x1c;
            }
          }
        }
      }
      param_3[uVar7] = (byte)uVar8;
      lVar5 = sVar6 + (uVar7 + 1);
    }
    lVar5 = lVar5 + lVar3;
    break;
  default:
    lVar5 = 0;
  }
  return lVar5;
}

