// rea decompile_all
// name: FUN_0010ecac
// address: 0x10ecac
// body: available
// range: 0x10ecac-0x10edeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010ed74) */

void FUN_0010ecac(long param_1,ulong param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  
  if ((int)param_2 < (int)param_3) {
    do {
      uVar3 = (uint)param_2;
      lVar5 = (long)(int)uVar3;
      bVar2 = *(byte *)(param_1 + lVar5);
      if ((int)uVar3 < (int)param_3) {
        uVar6 = (ulong)param_3;
        do {
          iVar4 = (int)uVar6;
          if ((int)uVar3 < iVar4) {
            uVar6 = (ulong)iVar4;
            lVar7 = (long)(int)uVar3;
            do {
              if (*(byte *)(param_1 + uVar6) < bVar2) {
                iVar4 = (int)uVar6;
                lVar5 = (long)iVar4;
                bVar8 = *(byte *)(param_1 + lVar5);
                *(byte *)(param_1 + lVar7) = bVar8;
                goto joined_r0x0010ed8c;
              }
              uVar6 = uVar6 - 1;
            } while (lVar7 < (long)uVar6);
            uVar6 = (ulong)uVar3;
            lVar5 = (long)(int)uVar3;
            bVar8 = *(byte *)(param_1 + lVar5);
            *(byte *)(param_1 + lVar7) = bVar8;
          }
          else {
            lVar5 = (long)iVar4;
            bVar8 = *(byte *)(param_1 + lVar5);
            *(byte *)(param_1 + (int)uVar3) = bVar8;
joined_r0x0010ed8c:
            if ((int)uVar3 < iVar4) {
              lVar7 = (long)(int)uVar3;
              if (bVar8 <= bVar2) {
                do {
                  if (lVar5 + -1 == lVar7) {
                    uVar3 = (uint)uVar6;
                    lVar7 = lVar5;
                    goto LAB_0010ed1c;
                  }
                  pbVar1 = (byte *)(param_1 + 1 + lVar7);
                  lVar7 = lVar7 + 1;
                } while (*pbVar1 <= bVar2);
              }
              uVar3 = (uint)lVar7;
              lVar7 = (long)(int)uVar3;
LAB_0010ed1c:
              bVar8 = *(byte *)(param_1 + lVar7);
            }
          }
          *(byte *)(param_1 + lVar5) = bVar8;
        } while ((int)uVar3 < (int)uVar6);
        lVar5 = (long)(int)uVar3;
      }
      *(byte *)(param_1 + lVar5) = bVar2;
      FUN_0010ecac(param_1,param_2,uVar3 - 1);
      param_2 = (ulong)(uVar3 + 1);
    } while ((int)(uVar3 + 1) < (int)param_3);
  }
  return;
}

