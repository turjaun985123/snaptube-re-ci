// rea decompile_all
// name: FUN_0014b928
// address: 0x14b928
// body: available
// range: 0x14b928-0x14b9e7 inclusive
// range: 0x14ba10-0x14ba13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14ba10 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014b928(long param_1,int param_2,int param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  lVar5 = *(long *)(param_1 + 200);
  if (lVar5 != 0) {
    FUN_0015f8e8(lVar5);
  }
                    /* try { // try from 0014b970 to 0014b9b3 has its CatchHandler @ 0014b9ec */
  uVar3 = FUN_00140284(param_1,param_4);
  if (*(char *)(*(long *)(param_1 + 0x90) + 0x40) != '\0') {
    if (*(int *)(*(long *)(param_1 + 0x90) + 0x18) != param_2) {
      uVar2 = close(param_2);
      uVar3 = (ulong)uVar2;
    }
    if (*(int *)(*(long *)(param_1 + 0xb0) + 0x18) != param_3) {
      uVar2 = close(param_3);
      uVar3 = (ulong)uVar2;
    }
  }
  if (lVar5 != 0) {
                    /* try { // try from 0014b9b8 to 0014b9bf has its CatchHandler @ 0014b9e8 */
    uVar3 = FUN_0015f954(lVar5);
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

