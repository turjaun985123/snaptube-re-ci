// rea decompile_all
// name: FUN_0015951c
// address: 0x15951c
// body: available
// range: 0x15951c-0x1595c3 inclusive
// range: 0x159678-0x15967b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x159678 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015951c(char *param_1,char *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  int iVar5;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar1 = (uint)(byte)param_2[1];
  if (*param_2 != '\0') {
    uVar1 = *(uint *)(param_2 + 2);
  }
                    /* try { // try from 00159558 to 0015956b has its CatchHandler @ 001595d8 */
  iVar5 = FUN_001589f0(uVar1);
  FUN_0015bec8(param_1,iVar5 + uVar1);
  uVar2 = (ulong)(byte)param_1[1];
  puVar4 = (ulong *)(param_1 + 2);
  if (*param_1 != '\0') {
    uVar2 = *(ulong *)(param_1 + 2);
    puVar4 = *(ulong **)(param_1 + 10);
  }
                    /* try { // try from 0015958c to 0015959f has its CatchHandler @ 001595c4 */
  FUN_001577b4(auStack_50,puVar4,uVar2);
  FUN_00157cf0(auStack_50,param_2);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

