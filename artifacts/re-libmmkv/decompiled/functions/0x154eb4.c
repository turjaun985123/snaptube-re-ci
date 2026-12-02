// rea decompile_all
// name: FUN_00154eb4
// address: 0x154eb4
// body: available
// range: 0x154eb4-0x15504f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00154eb4(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *param_2;
  lVar4 = *param_1;
  lVar5 = *param_3;
  uVar1 = *(uint *)(lVar3 + 8);
  uVar2 = *(uint *)(lVar4 + 8);
  if (uVar1 < uVar2) {
    if (*(uint *)(lVar5 + 8) < uVar1) {
      *param_1 = lVar5;
LAB_00154f4c:
      *param_3 = lVar4;
      lVar5 = lVar4;
    }
    else {
      *param_1 = lVar3;
      *param_2 = lVar4;
      lVar5 = *param_3;
      if (*(uint *)(lVar5 + 8) < uVar2) {
        *param_2 = lVar5;
        goto LAB_00154f4c;
      }
    }
LAB_00154f54:
    lVar3 = *param_4;
    if (*(uint *)(lVar5 + 8) <= *(uint *)(lVar3 + 8)) goto LAB_00154fcc;
  }
  else if (*(uint *)(lVar5 + 8) < uVar1) {
    *param_2 = lVar5;
    *param_3 = lVar3;
    lVar4 = *param_1;
    lVar5 = lVar3;
    if (*(uint *)(lVar4 + 8) <= *(uint *)(*param_2 + 8)) goto LAB_00154f54;
    *param_1 = *param_2;
    *param_2 = lVar4;
    lVar5 = *param_3;
    lVar3 = *param_4;
    if (*(uint *)(lVar5 + 8) <= *(uint *)(lVar3 + 8)) goto LAB_00154fcc;
  }
  else {
    lVar3 = *param_4;
    if (*(uint *)(lVar5 + 8) <= *(uint *)(lVar3 + 8)) goto LAB_00154fcc;
  }
  *param_3 = lVar3;
  *param_4 = lVar5;
  lVar5 = *param_2;
  if (*(uint *)(*param_3 + 8) < *(uint *)(lVar5 + 8)) {
    *param_2 = *param_3;
    *param_3 = lVar5;
    lVar5 = *param_1;
    if (*(uint *)(*param_2 + 8) < *(uint *)(lVar5 + 8)) {
      *param_1 = *param_2;
      *param_2 = lVar5;
    }
  }
LAB_00154fcc:
  lVar5 = *param_4;
  if (*(uint *)(*param_5 + 8) < *(uint *)(lVar5 + 8)) {
    *param_4 = *param_5;
    *param_5 = lVar5;
    lVar5 = *param_3;
    if (*(uint *)(*param_4 + 8) < *(uint *)(lVar5 + 8)) {
      *param_3 = *param_4;
      *param_4 = lVar5;
      lVar5 = *param_2;
      if (*(uint *)(*param_3 + 8) < *(uint *)(lVar5 + 8)) {
        *param_2 = *param_3;
        *param_3 = lVar5;
        lVar5 = *param_1;
        if (*(uint *)(*param_2 + 8) < *(uint *)(lVar5 + 8)) {
          *param_1 = *param_2;
          *param_2 = lVar5;
        }
      }
    }
  }
  return;
}

