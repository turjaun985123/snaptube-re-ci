// rea decompile_all
// name: FUN_00158c98
// address: 0x158c98
// body: available
// range: 0x158c98-0x158e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00158c98(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28);
  if (lVar3 != 0) {
    lVar4 = 0;
    uVar2 = (lVar3 >> 3) * -0x5555555555555555;
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    do {
      lVar3 = **(long **)(param_1 + 0x28);
      iVar1 = *(int *)(lVar3 + lVar4);
      if (iVar1 < 4) {
        if (iVar1 < 2) {
          if (iVar1 == 0) {
            FUN_0015670c(3,"MiniPBCoder.cpp","writeRootObject",0x81,&DAT_0011e640,0);
          }
          else if (iVar1 == 1) {
            FUN_00157cf0(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar3 + lVar4 + 0x10));
          }
        }
        else if (iVar1 == 2) {
          FUN_00157a6c(*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(lVar3 + lVar4 + 8));
        }
        else if (iVar1 == 3) {
          FUN_001580b8(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar3 + lVar4 + 0x10));
        }
      }
      else if (iVar1 < 6) {
        if (iVar1 == 4) {
          FUN_0015798c(*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(lVar3 + lVar4 + 0x10));
        }
        else if (iVar1 == 5) {
          FUN_00157a6c(*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(lVar3 + lVar4 + 0x10));
        }
      }
      else if (iVar1 == 6) {
        FUN_001578d4(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar3 + lVar4 + 0x10));
      }
      else if (iVar1 == 7) {
        FUN_00157930(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(lVar3 + lVar4 + 0x10));
      }
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
    } while (uVar2 != 0);
  }
  return;
}

