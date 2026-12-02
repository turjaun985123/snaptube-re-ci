// rea decompile_all
// name: raw_data_block
// address: 0x159c08
// body: available
// range: 0x159c08-0x15a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15a13c to 0x1a1aa0 faad_byte_align (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void raw_data_block(long param_1,long param_2,uint *param_3,undefined8 param_4,undefined8 param_5)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  
  *(undefined4 *)(param_1 + 0x16) = 0x19;
  if (*(byte *)(param_1 + 4) < 0x11) {
    cVar8 = '\0';
LAB_00159c7c:
    do {
      while( true ) {
        uVar6 = param_3[2];
        if (uVar6 < 3) {
          uVar9 = (*param_3 & (-1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU)) <<
                  (ulong)((uVar6 ^ 3) & 0x1f) | (param_3[1] >> 1) >> (ulong)((uVar6 ^ 0x1c) & 0x1f);
          cVar3 = (char)param_3[5];
        }
        else {
          uVar9 = (*param_3 << (ulong)(-uVar6 & 0x1f)) >> 0x1d;
          cVar3 = (char)param_3[5];
        }
        if (cVar3 == '\0') {
          if (uVar6 < 4) {
            faad_flushbits_ex(param_3,3);
          }
          else {
            param_3[2] = uVar6 - 3;
          }
        }
        if (uVar9 == 7) goto LAB_0015a120;
        uVar9 = uVar9 & 0xff;
        if (uVar9 < 4) break;
        if (uVar9 == 4) {
          uVar6 = param_3[2];
          if ((char)param_3[5] == '\0') {
            if (uVar6 < 5) {
              faad_flushbits_ex(param_3,4);
              uVar6 = param_3[2];
              if (uVar6 == 0) goto LAB_00159ddc;
            }
            else {
              uVar6 = uVar6 - 4;
            }
LAB_00159e3c:
            uVar7 = uVar6 - 1;
            param_3[2] = uVar7;
            uVar9 = *param_3 >> (ulong)(uVar7 & 0x1f) & 1;
            uVar6 = uVar6 - 9;
            if (7 < uVar7) goto LAB_00159e9c;
LAB_00159e58:
            uVar2 = *param_3 << (ulong)(8 - uVar7 & 0x1f) & 0xfe |
                    param_3[1] >> (ulong)(uVar7 & 0x1f | 0x18);
            cVar3 = (char)param_3[5];
          }
          else {
            if (uVar6 != 0) goto LAB_00159e3c;
LAB_00159ddc:
            uVar9 = param_3[1];
            if ((char)param_3[5] == '\0') {
              faad_flushbits_ex(param_3,1);
              uVar7 = param_3[2];
            }
            else {
              uVar7 = 0;
            }
            uVar9 = uVar9 >> 0x1f;
            uVar6 = uVar7 - 8;
            if (uVar7 < 8) goto LAB_00159e58;
LAB_00159e9c:
            uVar2 = (*param_3 << (ulong)(-uVar7 & 0x1f)) >> 0x18;
            cVar3 = (char)param_3[5];
          }
          if (cVar3 == '\0') {
            if (uVar7 < 9) {
              faad_flushbits_ex(param_3,8);
            }
            else {
              param_3[2] = uVar6;
            }
          }
          if (uVar2 == 0xff) {
            uVar6 = param_3[2];
            if (uVar6 < 8) {
              uVar2 = *param_3 << (ulong)(8 - uVar6 & 0x1f) & 0xfe |
                      param_3[1] >> (ulong)(uVar6 & 0x1f | 0x18);
              cVar3 = (char)param_3[5];
            }
            else {
              uVar2 = (*param_3 << (ulong)(-uVar6 & 0x1f)) >> 0x18;
              cVar3 = (char)param_3[5];
            }
            if (cVar3 == '\0') {
              if (uVar6 < 9) {
                faad_flushbits_ex(param_3,8);
              }
              else {
                param_3[2] = uVar6 - 8;
              }
            }
            uVar2 = uVar2 + 0xff;
          }
          if (uVar9 != 0) {
            faad_byte_align(param_3);
          }
          cVar8 = cVar8 + '\x01';
          if (uVar2 != 0) {
            uVar6 = 0;
            do {
              if ((char)param_3[5] == '\0') {
                if (param_3[2] < 9) {
                  faad_flushbits_ex(param_3,8);
                }
                else {
                  param_3[2] = param_3[2] - 8;
                }
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar2);
          }
        }
        else if (uVar9 == 5) {
          if (cVar8 != '\0') {
            uVar5 = 0x1f;
            goto LAB_0015a144;
          }
          FUN_00158e38(param_4,param_3);
          cVar8 = '\x01';
        }
        else if (uVar9 == 6) {
          cVar3 = FUN_0015a984(param_1,param_3,param_5,0xff);
          *(char *)(param_2 + 0x11) = cVar3;
joined_r0x00159d6c:
          cVar8 = cVar8 + '\x01';
          if (cVar3 != '\0') {
            return;
          }
        }
      }
      if (uVar9 < 2) {
        if (uVar9 == 0) {
          if (*(char *)(param_1 + 0x16) == '\x19') {
            *(undefined1 *)(param_1 + 0x16) = 0;
          }
          uVar4 = 0;
          goto LAB_00159c70;
        }
        if (uVar9 == 1) {
          if (*(char *)(param_1 + 0x16) == '\x19') {
            *(undefined1 *)(param_1 + 0x16) = 1;
          }
          FUN_0015a3f8(param_1,param_2,param_3,1);
LAB_00159c74:
          cVar3 = *(char *)(param_2 + 0x11);
          goto joined_r0x00159d6c;
        }
        goto LAB_00159c7c;
      }
      if (uVar9 == 3) {
        uVar4 = 3;
        *(char *)(param_1 + 0x17) = *(char *)(param_1 + 0x17) + '\x01';
LAB_00159c70:
        FUN_0015a164(param_1,param_2,param_3,uVar4);
        goto LAB_00159c74;
      }
    } while (uVar9 != 2);
    uVar5 = 6;
    goto LAB_0015a144;
  }
  bVar1 = *(byte *)(param_1 + 5);
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 2) {
        if (bVar1 != 3) goto LAB_0015a084;
        FUN_0015a164(param_1,param_2,param_3,0);
      }
LAB_0015a020:
      FUN_0015a3f8(param_1,param_2,param_3,1);
      cVar8 = *(char *)(param_2 + 0x11);
      goto joined_r0x0015a11c;
    }
LAB_0015a0b4:
    uVar4 = 0;
  }
  else {
    if (bVar1 < 6) {
      if (bVar1 != 4) {
        if (bVar1 == 5) {
          FUN_0015a164(param_1,param_2,param_3,0);
          FUN_0015a3f8(param_1,param_2,param_3,1);
          goto LAB_0015a020;
        }
LAB_0015a084:
        uVar5 = 7;
LAB_0015a144:
        *(undefined1 *)(param_2 + 0x11) = uVar5;
        return;
      }
      FUN_0015a164(param_1,param_2,param_3,0);
      FUN_0015a3f8(param_1,param_2,param_3,1);
      goto LAB_0015a0b4;
    }
    if (bVar1 == 6) {
      FUN_0015a164(param_1,param_2,param_3,0);
    }
    else {
      if (bVar1 != 7) goto LAB_0015a084;
      FUN_0015a164(param_1,param_2,param_3,0);
      FUN_0015a3f8(param_1,param_2,param_3,1);
    }
    FUN_0015a3f8(param_1,param_2,param_3,1);
    FUN_0015a3f8(param_1,param_2,param_3,1);
    uVar4 = 3;
  }
  FUN_0015a164(param_1,param_2,param_3,uVar4);
  cVar8 = *(char *)(param_2 + 0x11);
joined_r0x0015a11c:
  if (cVar8 != '\0') {
    return;
  }
LAB_0015a120:
  faad_byte_align(param_3);
  return;
}

