// rea decompile_all
// name: FUN_0015dc48
// address: 0x15dc48
// body: available
// range: 0x15dc48-0x15e10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15e030 to 0x15e10c FUN_0015e10c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015dc48(long param_1,byte *param_2,uint *param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  if (param_3[2] == 0) {
    uVar6 = param_3[1];
    if ((char)param_3[5] == '\0') {
      faad_flushbits_ex(param_3,1);
    }
    if ((int)uVar6 < 0) {
      return 0x20;
    }
  }
  else {
    uVar6 = param_3[2] - 1;
    param_3[2] = uVar6;
    if ((*param_3 >> (ulong)(uVar6 & 0x1f) & 1) != 0) {
      return 0x20;
    }
  }
  uVar6 = param_3[2];
  uVar5 = uVar6 - 2;
  if (uVar6 < 2) {
    uVar7 = *param_3;
    bVar3 = (byte)(uVar7 << (ulong)(2 - uVar6 & 0x1f)) & 2 |
            (byte)(param_3[1] >> (ulong)(uVar6 & 0x1f | 0x1e));
    bVar2 = bVar3;
    if ((char)param_3[5] != '\0') goto LAB_0015dd34;
LAB_0015dd0c:
    bVar3 = bVar2;
    if (uVar6 < 3) {
      faad_flushbits_ex(param_3,2);
      uVar6 = param_3[2];
      goto LAB_0015dd34;
    }
    param_2[4] = bVar3;
LAB_0015dd44:
    param_3[2] = uVar5 - 1;
    bVar3 = (byte)(uVar7 >> (ulong)(uVar5 - 1 & 0x1f)) & 1;
  }
  else {
    uVar7 = *param_3;
    bVar2 = (byte)((uVar7 << (ulong)(-uVar6 & 0x1f)) >> 0x18);
    bVar3 = bVar2 >> 6;
    bVar2 = bVar2 >> 6;
    if ((char)param_3[5] == '\0') goto LAB_0015dd0c;
LAB_0015dd34:
    uVar5 = uVar6;
    param_2[4] = bVar3;
    if (uVar5 != 0) {
      uVar7 = *param_3;
      goto LAB_0015dd44;
    }
    uVar6 = param_3[1];
    if ((char)param_3[5] == '\0') {
      faad_flushbits_ex(param_3,1);
    }
    bVar3 = (byte)(uVar6 >> 0x1f);
  }
  cVar1 = *(char *)(param_1 + 4);
  bVar2 = param_2[4];
  param_2[0xd] = bVar3;
  if (cVar1 == '\x17') {
    if (bVar2 != 0) {
      return 0x20;
    }
    uVar6 = param_3[2];
  }
  else {
    uVar6 = param_3[2];
    if (bVar2 == 2) {
      if (uVar6 < 4) {
        bVar3 = (byte)(*param_3 << (ulong)(4 - uVar6 & 0x1f)) & 0xe |
                (byte)(param_3[1] >> (ulong)(uVar6 & 0x1f | 0x1c));
        cVar1 = (char)param_3[5];
      }
      else {
        bVar3 = (byte)((*param_3 << (ulong)(-uVar6 & 0x1f)) >> 0x1c);
        cVar1 = (char)param_3[5];
      }
      if (cVar1 == '\0') {
        if (uVar6 < 5) {
          faad_flushbits_ex(param_3,4);
          uVar6 = param_3[2];
        }
        else {
          param_3[2] = uVar6 - 4;
          uVar6 = uVar6 - 4;
        }
      }
      *param_2 = bVar3;
      if (uVar6 < 7) {
        bVar3 = (byte)((*param_3 & (-1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU)) <<
                      (ulong)((uVar6 ^ 7) & 0x1f)) |
                (byte)((param_3[1] >> 1) >> (ulong)((uVar6 ^ 0x18) & 0x1f));
        cVar1 = (char)param_3[5];
      }
      else {
        bVar3 = (byte)((*param_3 << (ulong)(-uVar6 & 0x1f)) >> 0x19);
        cVar1 = (char)param_3[5];
      }
      if (cVar1 == '\0') {
        if (uVar6 < 8) {
          faad_flushbits_ex(param_3,7);
        }
        else {
          param_3[2] = uVar6 - 7;
        }
      }
      param_2[0xe] = bVar3;
      goto LAB_0015df0c;
    }
  }
  if (uVar6 < 6) {
    bVar3 = (byte)(*param_3 << (ulong)(6 - uVar6 & 0x1f)) & 0x3f |
            (byte)(param_3[1] >> (ulong)(uVar6 + 0x1a & 0x1f));
    cVar1 = (char)param_3[5];
  }
  else {
    bVar3 = (byte)((*param_3 << (ulong)(-uVar6 & 0x1f)) >> 0x1a);
    cVar1 = (char)param_3[5];
  }
  if (cVar1 == '\0') {
    if (uVar6 < 7) {
      faad_flushbits_ex(param_3,6);
    }
    else {
      param_3[2] = uVar6 - 6;
    }
  }
  *param_2 = bVar3;
LAB_0015df0c:
  uVar4 = window_grouping_info(param_1,param_2);
  if ((uVar4 & 0xff) != 0) {
    return uVar4;
  }
  if (param_2[1] < *param_2) {
    return 0x10;
  }
  if (param_2[4] != 2) {
    if (param_3[2] == 0) {
      uVar6 = param_3[1];
      if ((char)param_3[5] == '\0') {
        faad_flushbits_ex(param_3,1);
      }
      uVar6 = uVar6 >> 0x1f;
    }
    else {
      uVar6 = param_3[2] - 1;
      param_3[2] = uVar6;
      uVar6 = *param_3 >> (ulong)(uVar6 & 0x1f) & 1;
    }
    param_2[0x2352] = (byte)uVar6;
    if (uVar6 != 0) {
      if (*(byte *)(param_1 + 4) == 1) {
        bVar3 = *param_2;
        bVar2 = max_pred_sfb(*(undefined1 *)(param_1 + 3));
        if (bVar3 < bVar2) {
          bVar3 = *param_2;
        }
        else {
          bVar3 = max_pred_sfb(*(undefined1 *)(param_1 + 3));
        }
        param_2[0x27ed] = bVar3;
        bVar2 = FUN_00158d50(param_3);
        param_2[0x27ee] = bVar2;
        if ((bVar2 & 1) != 0) {
          bVar2 = FUN_00158da0(param_3,5);
          param_2[0x27ef] = bVar2;
        }
        if (bVar3 != 0) {
          uVar4 = (ulong)bVar3;
          pbVar8 = param_2 + 0x27f0;
          do {
            if (param_3[2] == 0) {
              uVar6 = param_3[1];
              if ((char)param_3[5] == '\0') {
                faad_flushbits_ex(param_3,1);
              }
              bVar3 = (byte)(uVar6 >> 0x1f);
            }
            else {
              uVar6 = param_3[2] - 1;
              param_3[2] = uVar6;
              bVar3 = (byte)(*param_3 >> (ulong)(uVar6 & 0x1f)) & 1;
            }
            uVar4 = uVar4 - 1;
            *pbVar8 = bVar3;
            pbVar8 = pbVar8 + 1;
          } while (uVar4 != 0);
          return 0;
        }
      }
      else {
        if (*(byte *)(param_1 + 4) < 0x11) {
          bVar3 = FUN_00158d50(param_3);
          param_2[0x2825] = bVar3;
          if (((bVar3 & 1) != 0) &&
             (uVar4 = FUN_0015e10c(param_1,param_2,param_2 + 0x2824,param_3), (uVar4 & 0xff) != 0))
          {
            return uVar4;
          }
          if (param_4 != '\0') {
            bVar3 = FUN_00158d50(param_3);
            param_2[0x2877] = bVar3;
            if ((bVar3 & 1) == 0) {
              return 0;
            }
            uVar4 = FUN_0015e10c(param_1,param_2,param_2 + 0x2876,param_3);
            return uVar4;
          }
          if (*(byte *)(param_1 + 4) < 0x11) {
            return 0;
          }
        }
        else if (param_4 != '\0') {
          return 0;
        }
        bVar3 = FUN_00158d50(param_3);
        param_2[0x2825] = bVar3;
        if ((bVar3 & 1) != 0) {
          FUN_0015e10c(param_1,param_2,param_2 + 0x2824,param_3);
        }
      }
    }
  }
  return 0;
}

