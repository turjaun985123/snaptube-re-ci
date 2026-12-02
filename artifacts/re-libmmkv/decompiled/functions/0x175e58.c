// rea decompile_all
// name: FUN_00175e58
// address: 0x175e58
// body: available
// range: 0x175e58-0x176213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176210 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00175e58(long *param_1)

{
  short *psVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  void *pvVar10;
  byte *local_40;
  long lStack_38;
  
  psVar1 = (short *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((ulong)((long)pbVar2 - (long)psVar1) < 3) {
    if ((long)pbVar2 - (long)psVar1 != 2) {
      return (undefined8 *)0x0;
    }
  }
  else if (*psVar1 == 0x7066 && (char)psVar1[1] == 'T') {
    pvVar10 = (void *)param_1[0x266];
    *param_1 = (long)psVar1 + 3;
    lVar9 = *(long *)((long)pvVar10 + 8);
    puVar3 = pvVar10;
    if (0xfffffffffffff00e < lVar9 - 0xfd0U && lVar9 != -0x21) {
LAB_0017606c:
      *(long *)((long)puVar3 + 8) = lVar9 + 0x20;
      puVar5 = (undefined8 *)((long)puVar3 + lVar9 + 0x10);
      *puVar5 = &PTR_LAB_00191678;
      *(undefined1 *)((long)puVar3 + lVar9 + 0x18) = 8;
      *(ushort *)((long)puVar3 + lVar9 + 0x19) =
           *(ushort *)((long)puVar3 + lVar9 + 0x19) & 0xf000 | 0x540;
      *(undefined **)((long)puVar3 + lVar9 + 0x20) = &DAT_0011f7e0;
      *(undefined8 *)((long)puVar3 + lVar9 + 0x28) = 4;
      return puVar5;
    }
    puVar3 = malloc(0x1000);
    if (puVar3 != (void *)0x0) {
      lVar9 = 0;
      *puVar3 = pvVar10;
      puVar3[1] = 0;
      param_1[0x266] = (long)puVar3;
      goto LAB_0017606c;
    }
    goto LAB_00176210;
  }
  if (*psVar1 == 0x7066) {
    pbVar6 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar6;
    if (pbVar6 != pbVar2) {
      if (*pbVar6 == 0x72) {
        pbVar6 = (byte *)((long)psVar1 + 3);
        *param_1 = (long)pbVar6;
      }
      if (pbVar6 != pbVar2) {
        if (*pbVar6 == 0x56) {
          pbVar6 = pbVar6 + 1;
          *param_1 = (long)pbVar6;
        }
        if (pbVar6 != pbVar2) {
          if (*pbVar6 == 0x4b) {
            pbVar6 = pbVar6 + 1;
            *param_1 = (long)pbVar6;
          }
          if (pbVar2 != pbVar6) {
            pbVar4 = pbVar6;
            if (*pbVar6 - 0x3a < 0xfffffff6) {
              lVar9 = 0;
              pbVar6 = (byte *)0x0;
            }
            else {
              pbVar8 = pbVar6;
              do {
                if (*pbVar4 - 0x3a < 0xfffffff6) goto LAB_001760e8;
                pbVar4 = pbVar4 + 1;
                pbVar8 = pbVar8 + 1;
                *param_1 = (long)pbVar4;
              } while (pbVar4 != pbVar2);
              pbVar8 = pbVar2;
              pbVar4 = pbVar2;
LAB_001760e8:
              lVar9 = (long)pbVar8 - (long)pbVar6;
            }
            if ((pbVar4 != pbVar2) && (*pbVar4 == 0x5f)) {
              pvVar10 = (void *)param_1[0x266];
              *param_1 = (long)(pbVar4 + 1);
              lVar7 = *(long *)((long)pvVar10 + 8);
              puVar3 = pvVar10;
              if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
                puVar3 = malloc(0x1000);
                if (puVar3 == (void *)0x0) {
LAB_00176210:
                    /* WARNING: Subroutine does not return */
                  std::terminate();
                }
                lVar7 = 0;
                *puVar3 = pvVar10;
                puVar3[1] = 0;
                param_1[0x266] = (long)puVar3;
              }
              *(long *)((long)puVar3 + 8) = lVar7 + 0x20;
              puVar5 = (undefined8 *)((long)puVar3 + lVar7 + 0x10);
              *puVar5 = &PTR_LAB_001927e8;
              *(byte **)((long)puVar3 + lVar7 + 0x20) = pbVar6;
              *(long *)((long)puVar3 + lVar7 + 0x28) = lVar9;
              *(undefined1 *)((long)puVar3 + lVar7 + 0x18) = 0x43;
              *(ushort *)((long)puVar3 + lVar7 + 0x19) =
                   *(ushort *)((long)puVar3 + lVar7 + 0x19) & 0xf000 | 0x540;
              return puVar5;
            }
          }
        }
      }
    }
  }
  else if (*psVar1 == 0x4c66) {
    pbVar6 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar6;
    if ((pbVar2 != pbVar6) && (0xfffffff5 < *pbVar6 - 0x3a)) {
      pbVar4 = pbVar6;
      do {
        if (*pbVar4 - 0x3a < 0xfffffff6) goto LAB_00175f10;
        pbVar4 = pbVar4 + 1;
        *param_1 = (long)pbVar4;
      } while (pbVar4 != pbVar2);
      pbVar4 = pbVar2;
LAB_00175f10:
      if (pbVar4 == pbVar6) {
        return (undefined8 *)0x0;
      }
      if (pbVar4 == pbVar2) {
        return (undefined8 *)0x0;
      }
      if (*pbVar4 == 0x70) {
        local_40 = pbVar4 + 1;
        *param_1 = (long)local_40;
        if (local_40 != pbVar2) {
          if (*local_40 == 0x72) {
            local_40 = pbVar4 + 2;
            *param_1 = (long)local_40;
          }
          if (local_40 != pbVar2) {
            if (*local_40 == 0x56) {
              local_40 = local_40 + 1;
              *param_1 = (long)local_40;
            }
            if (local_40 != pbVar2) {
              if (*local_40 == 0x4b) {
                local_40 = local_40 + 1;
                *param_1 = (long)local_40;
              }
              if (pbVar2 != local_40) {
                pbVar6 = local_40;
                if (*local_40 - 0x3a < 0xfffffff6) {
                  lStack_38 = 0;
                  local_40 = (byte *)0x0;
                }
                else {
                  pbVar4 = local_40;
                  do {
                    if (*pbVar6 - 0x3a < 0xfffffff6) goto LAB_001761b4;
                    pbVar6 = pbVar6 + 1;
                    pbVar4 = pbVar4 + 1;
                    *param_1 = (long)pbVar6;
                  } while (pbVar6 != pbVar2);
                  pbVar4 = pbVar2;
                  pbVar6 = pbVar2;
LAB_001761b4:
                  lStack_38 = (long)pbVar4 - (long)local_40;
                }
                if ((pbVar6 != pbVar2) && (*pbVar6 == 0x5f)) {
                  *param_1 = (long)(pbVar6 + 1);
                  puVar3 = (undefined8 *)FUN_0017d2e4(param_1,&local_40);
                  return puVar3;
                }
              }
            }
          }
        }
      }
    }
  }
  return (undefined8 *)0x0;
}

