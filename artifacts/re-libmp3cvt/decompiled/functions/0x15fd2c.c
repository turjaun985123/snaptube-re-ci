// rea decompile_all
// name: huffman_spectral_data
// address: 0x15fd2c
// body: available
// range: 0x15fd2c-0x1608f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15fdd0 to 0x1608f8 FUN_001608f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15fe14 to 0x160cb4 FUN_00160cb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x16005c to 0x160ad4 FUN_00160ad4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong huffman_spectral_data(uint param_1,uint *param_2,ushort *param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ushort uVar6;
  char *pcVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ushort uVar12;
  
  uVar10 = param_1 & 0xff;
  uVar11 = (ulong)param_1;
  if (uVar10 < 0xb) {
    if (5 < uVar10) {
      if (uVar10 < 8) {
        if (uVar10 == 6) {
          uVar11 = FUN_00160ad4(6,param_2,param_3);
          return uVar11;
        }
        if (uVar10 != 7) {
          return 0xb;
        }
      }
      else {
        if (uVar10 == 8) {
LAB_0015fdf4:
          uVar11 = FUN_00160cb4(uVar11,param_2,param_3);
          return uVar11;
        }
        if (uVar10 != 9) {
          if (uVar10 != 10) {
            return 0xb;
          }
          goto LAB_0015fdf4;
        }
      }
      uVar11 = uVar11 & 0xff;
      pcVar7 = *(char **)(&hcb_bin_table + uVar11 * 8);
      if (*pcVar7 == '\0') {
        uVar5 = 0;
        uVar6 = 0;
        do {
          if (param_2[2] == 0) {
            uVar10 = param_2[1] >> 0x1f;
            if ((char)param_2[5] == '\0') {
              faad_flushbits_ex(param_2,1);
              pcVar7 = *(char **)(&hcb_bin_table + uVar11 * 8);
            }
          }
          else {
            uVar10 = param_2[2] - 1;
            param_2[2] = uVar10;
            uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
          }
          uVar6 = uVar6 + (short)pcVar7[(ulong)uVar10 + uVar5 * 3 + 1];
          uVar5 = (ulong)uVar6;
        } while (pcVar7[uVar5 + (ulong)uVar6 * 2] == '\0');
        uVar10 = (uint)uVar6;
      }
      else {
        uVar10 = 0;
        uVar5 = 0;
      }
      if (*(int *)(hcb_bin_table_size + uVar11 * 4) < (int)uVar10) {
        uVar6 = *param_3;
        uVar11 = 10;
      }
      else {
        uVar11 = 0;
        uVar6 = (ushort)pcVar7[uVar5 * 3 + 1];
        *param_3 = uVar6;
        param_3[1] = (short)pcVar7[uVar5 * 3 + 2];
      }
      if (uVar6 != 0) {
        if (param_2[2] == 0) {
          uVar10 = param_2[1];
          if ((char)param_2[5] == '\0') {
            faad_flushbits_ex(param_2,1);
          }
          if (-1 < (int)uVar10) goto LAB_00160164;
        }
        else {
          uVar10 = param_2[2] - 1;
          param_2[2] = uVar10;
          if ((*param_2 >> (ulong)(uVar10 & 0x1f) & 1) == 0) goto LAB_00160164;
        }
        *param_3 = -*param_3;
      }
LAB_00160164:
      if (param_3[1] == 0) {
        return uVar11;
      }
      if (param_2[2] == 0) {
        uVar10 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        if (-1 < (int)uVar10) {
          return uVar11;
        }
      }
      else {
        uVar10 = param_2[2] - 1;
        param_2[2] = uVar10;
        if ((*param_2 >> (ulong)(uVar10 & 0x1f) & 1) == 0) {
          return uVar11;
        }
      }
      param_3[1] = -param_3[1];
      return uVar11;
    }
    if (uVar10 < 4) {
      if (uVar10 - 1 < 2) {
        uVar11 = FUN_001608f8(uVar11,param_2,param_3);
        return uVar11;
      }
      if (uVar10 != 3) {
        return 0xb;
      }
      uVar11 = 0;
      uVar6 = 0;
      do {
        if (param_2[2] == 0) {
          uVar10 = param_2[1] >> 0x1f;
          if ((char)param_2[5] == '\0') {
            faad_flushbits_ex(param_2,1);
          }
        }
        else {
          uVar10 = param_2[2] - 1;
          param_2[2] = uVar10;
          uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
        }
        uVar6 = uVar6 + (short)(char)(&DAT_0013293b)[uVar11 * 5 + (ulong)uVar10];
        uVar11 = (ulong)uVar6;
      } while ((&DAT_0013293a)[uVar11 + (ulong)uVar6 * 4] == '\0');
      if ((int)hcb_bin_table_size._12_4_ < (int)(uint)uVar6) {
        uVar6 = *param_3;
        uVar11 = 10;
      }
      else {
        lVar3 = uVar11 * 5;
        uVar11 = 0;
        uVar6 = (ushort)(char)(&DAT_0013293b)[lVar3];
        *param_3 = uVar6;
        param_3[1] = (short)(char)(&DAT_0013293c)[lVar3];
        param_3[2] = (short)(char)(&DAT_0013293d)[lVar3];
        param_3[3] = (short)(char)(&DAT_0013293e)[lVar3];
      }
      if (uVar6 != 0) {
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
        if (uVar10 != 0) {
          *param_3 = -*param_3;
        }
      }
      if (param_3[1] != 0) {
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
        if (uVar10 != 0) {
          param_3[1] = -param_3[1];
        }
      }
      if (param_3[2] != 0) {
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
        if (uVar10 != 0) {
          param_3[2] = -param_3[2];
        }
      }
      if (param_3[3] == 0) {
        return uVar11;
      }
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
    }
    else {
      if (uVar10 != 4) {
        if (uVar10 != 5) {
          return 0xb;
        }
        puVar8 = PTR_DAT_001b22e0;
        if (*PTR_DAT_001b22e0 == '\0') {
          uVar11 = 0;
          uVar6 = 0;
          do {
            if (param_2[2] == 0) {
              uVar10 = param_2[1] >> 0x1f;
              if ((char)param_2[5] == '\0') {
                faad_flushbits_ex(param_2,1);
                puVar8 = PTR_DAT_001b22e0;
              }
            }
            else {
              uVar10 = param_2[2] - 1;
              param_2[2] = uVar10;
              uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
            }
            uVar6 = uVar6 + (short)(char)puVar8[(ulong)uVar10 + uVar11 * 3 + 1];
            uVar11 = (ulong)uVar6;
          } while (puVar8[uVar11 + (ulong)uVar6 * 2] == '\0');
          uVar10 = (uint)uVar6;
        }
        else {
          uVar10 = 0;
          uVar11 = 0;
        }
        if ((int)hcb_bin_table_size._20_4_ < (int)uVar10) {
          return 10;
        }
        *param_3 = (short)(char)puVar8[uVar11 * 3 + 1];
        param_3[1] = (short)(char)puVar8[uVar11 * 3 + 2];
        return 0;
      }
      uVar11 = FUN_001608f8(4,param_2,param_3);
      uVar11 = uVar11 & 0xffffffff;
      if (*param_3 != 0) {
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
        if (uVar10 != 0) {
          *param_3 = -*param_3;
        }
      }
      if (param_3[1] != 0) {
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
        if (uVar10 != 0) {
          param_3[1] = -param_3[1];
        }
      }
      if (param_3[2] != 0) {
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
        if (uVar10 != 0) {
          param_3[2] = -param_3[2];
        }
      }
      if (param_3[3] == 0) {
        return uVar11;
      }
      if (param_2[2] == 0) {
        uVar10 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        if (-1 < (int)uVar10) {
          return uVar11;
        }
        goto LAB_0016076c;
      }
      uVar10 = param_2[2] - 1;
      param_2[2] = uVar10;
      uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
    }
    if (uVar10 == 0) {
      return uVar11;
    }
LAB_0016076c:
    param_3[3] = -param_3[3];
    return uVar11;
  }
  if (0xf < uVar10 - 0x10) {
    if (uVar10 != 0xb) {
      if (uVar10 == 0xc) {
        uVar11 = FUN_00160ad4(0xb,param_2,param_3);
        param_3[0] = 0xfa;
        param_3[1] = 0xad20;
        return uVar11;
      }
      return 0xb;
    }
    uVar11 = FUN_00160cb4(0xb,param_2,param_3);
    uVar6 = *param_3;
    if ((short)uVar6 < 0) {
      if (uVar6 == 0xfff0) goto LAB_00160498;
    }
    else if (uVar6 == 0x10) {
LAB_00160498:
      uVar10 = 4;
      do {
        while( true ) {
          uVar9 = uVar10;
          if (param_2[2] != 0) break;
          uVar1 = param_2[1];
          if ((char)param_2[5] == '\0') {
            faad_flushbits_ex(param_2,1);
          }
          uVar10 = uVar9 + 1;
          if (-1 < (int)uVar1) goto LAB_001604ec;
        }
        uVar1 = param_2[2] - 1;
        param_2[2] = uVar1;
        uVar10 = uVar9 + 1;
      } while ((*param_2 >> (ulong)(uVar1 & 0x1f) & 1) != 0);
LAB_001604ec:
      uVar10 = uVar9 & 0xff;
      if (uVar10 == 0) {
        uVar12 = 0;
      }
      else {
        uVar1 = param_2[2];
        if (uVar1 < uVar10) {
          uVar12 = (ushort)((*param_2 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                           (ulong)(uVar10 - uVar1 & 0x1f)) |
                   (ushort)((param_2[1] >> 1) >> (ulong)(~(uVar10 - uVar1) & 0x1f));
        }
        else {
          uVar12 = (ushort)((*param_2 << (ulong)(-uVar1 & 0x1f)) >> (ulong)(-uVar10 & 0x1f));
        }
        if ((char)param_2[5] == '\0') {
          if (uVar1 < uVar10 || uVar1 - uVar10 == 0) {
            faad_flushbits_ex(param_2,uVar10);
          }
          else {
            param_2[2] = uVar1 - uVar10;
          }
        }
      }
      bVar4 = -1 < (short)uVar6;
      uVar12 = uVar12 | (ushort)(1 << (ulong)(uVar9 & 0x1f));
      uVar6 = -uVar12;
      if (bVar4) {
        uVar6 = uVar12;
      }
    }
    uVar12 = param_3[1];
    *param_3 = uVar6;
    if ((short)uVar12 < 0) {
      if (uVar12 != 0xfff0) goto LAB_001608d8;
    }
    else if (uVar12 != 0x10) goto LAB_001608d8;
    uVar10 = 4;
    do {
      while( true ) {
        uVar9 = uVar10;
        if (param_2[2] != 0) break;
        uVar1 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        uVar10 = uVar9 + 1;
        if (-1 < (int)uVar1) goto LAB_00160844;
      }
      uVar1 = param_2[2] - 1;
      param_2[2] = uVar1;
      uVar10 = uVar9 + 1;
    } while ((*param_2 >> (ulong)(uVar1 & 0x1f) & 1) != 0);
LAB_00160844:
    uVar10 = uVar9 & 0xff;
    if (uVar10 == 0) {
      uVar6 = 0;
    }
    else {
      uVar1 = param_2[2];
      if (uVar1 < uVar10) {
        uVar6 = (ushort)((*param_2 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                        (ulong)(uVar10 - uVar1 & 0x1f)) |
                (ushort)((param_2[1] >> 1) >> (ulong)(~(uVar10 - uVar1) & 0x1f));
      }
      else {
        uVar6 = (ushort)((*param_2 << (ulong)(-uVar1 & 0x1f)) >> (ulong)(-uVar10 & 0x1f));
      }
      if ((char)param_2[5] == '\0') {
        if (uVar1 < uVar10 || uVar1 - uVar10 == 0) {
          faad_flushbits_ex(param_2,uVar10);
        }
        else {
          param_2[2] = uVar1 - uVar10;
        }
      }
    }
    bVar4 = -1 < (short)uVar12;
    uVar6 = uVar6 | (ushort)(1 << (ulong)(uVar9 & 0x1f));
    uVar12 = -uVar6;
    if (bVar4) {
      uVar12 = uVar6;
    }
LAB_001608d8:
    param_3[1] = uVar12;
    return uVar11 & 0xffffffff;
  }
  uVar5 = FUN_00160cb4(0xb,param_2,param_3);
  uVar6 = *param_3;
  if ((short)uVar6 < 0) {
    if (uVar6 == 0xfff0) goto LAB_0015fe20;
  }
  else if (uVar6 == 0x10) {
LAB_0015fe20:
    uVar10 = 4;
    do {
      while( true ) {
        uVar9 = uVar10;
        if (param_2[2] != 0) break;
        uVar1 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        uVar10 = uVar9 + 1;
        if (-1 < (int)uVar1) goto LAB_0015fe74;
      }
      uVar1 = param_2[2] - 1;
      param_2[2] = uVar1;
      uVar10 = uVar9 + 1;
    } while ((*param_2 >> (ulong)(uVar1 & 0x1f) & 1) != 0);
LAB_0015fe74:
    uVar10 = uVar9 & 0xff;
    if (uVar10 == 0) {
      uVar12 = 0;
    }
    else {
      uVar1 = param_2[2];
      if (uVar1 < uVar10) {
        uVar12 = (ushort)((*param_2 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                         (ulong)(uVar10 - uVar1 & 0x1f)) |
                 (ushort)((param_2[1] >> 1) >> (ulong)(~(uVar10 - uVar1) & 0x1f));
        cVar2 = (char)param_2[5];
      }
      else {
        uVar12 = (ushort)((*param_2 << (ulong)(-uVar1 & 0x1f)) >> (ulong)(-uVar10 & 0x1f));
        cVar2 = (char)param_2[5];
      }
      if (cVar2 == '\0') {
        if (uVar1 < uVar10 || uVar1 - uVar10 == 0) {
          faad_flushbits_ex(param_2,uVar10);
        }
        else {
          param_2[2] = uVar1 - uVar10;
        }
      }
    }
    bVar4 = -1 < (short)uVar6;
    uVar12 = uVar12 | (ushort)(1 << (ulong)(uVar9 & 0x1f));
    uVar6 = -uVar12;
    if (bVar4) {
      uVar6 = uVar12;
    }
  }
  uVar12 = param_3[1];
  *param_3 = uVar6;
  if ((short)uVar12 < 0) {
    if (uVar12 != 0xfff0) goto LAB_001602e8;
  }
  else if (uVar12 != 0x10) goto LAB_001602e8;
  uVar10 = 4;
  do {
    while( true ) {
      uVar9 = uVar10;
      if (param_2[2] != 0) break;
      uVar1 = param_2[1];
      if ((char)param_2[5] == '\0') {
        faad_flushbits_ex(param_2,1);
      }
      uVar10 = uVar9 + 1;
      if (-1 < (int)uVar1) goto LAB_0016024c;
    }
    uVar1 = param_2[2] - 1;
    param_2[2] = uVar1;
    uVar10 = uVar9 + 1;
  } while ((*param_2 >> (ulong)(uVar1 & 0x1f) & 1) != 0);
LAB_0016024c:
  uVar10 = uVar9 & 0xff;
  if (uVar10 == 0) {
    uVar6 = 0;
  }
  else {
    uVar1 = param_2[2];
    if (uVar1 < uVar10) {
      uVar6 = (ushort)((*param_2 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                      (ulong)(uVar10 - uVar1 & 0x1f)) |
              (ushort)((param_2[1] >> 1) >> (ulong)(~(uVar10 - uVar1) & 0x1f));
      cVar2 = (char)param_2[5];
    }
    else {
      uVar6 = (ushort)((*param_2 << (ulong)(-uVar1 & 0x1f)) >> (ulong)(-uVar10 & 0x1f));
      cVar2 = (char)param_2[5];
    }
    if (cVar2 == '\0') {
      if (uVar1 < uVar10 || uVar1 - uVar10 == 0) {
        faad_flushbits_ex(param_2,uVar10);
      }
      else {
        param_2[2] = uVar1 - uVar10;
      }
    }
  }
  bVar4 = -1 < (short)uVar12;
  uVar6 = uVar6 | (ushort)(1 << (ulong)(uVar9 & 0x1f));
  uVar12 = -uVar6;
  if (bVar4) {
    uVar12 = uVar6;
  }
LAB_001602e8:
  param_3[1] = uVar12;
  if ((param_1 & 0xf0) == 0x10) {
    uVar6 = *param_3;
    uVar9 = (uint)(short)uVar12;
    uVar10 = -(int)(short)uVar6;
    if (-1 < (short)uVar6) {
      uVar10 = (uint)(short)uVar6;
    }
    uVar1 = -uVar9;
    if (-1 < (int)uVar9) {
      uVar1 = uVar9;
    }
    if (((uint)*(ushort *)(&DAT_00124a10 + (uVar11 & 0xf) * 2) < (uVar10 & 0xffff)) ||
       ((uint)*(ushort *)(&DAT_00124a10 + (uVar11 & 0xf) * 2) < (uVar1 & 0xffff))) {
      param_3[0] = 0;
      param_3[1] = 0;
    }
  }
  return uVar5 & 0xffffffff;
}

