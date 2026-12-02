// rea decompile_all
// name: FUN_0015ed6c
// address: 0x15ed6c
// body: available
// range: 0x15ed6c-0x15ee47 inclusive
// range: 0x15ee88-0x15ee8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15ee88 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015ed6c(long param_1,ulong *param_2,undefined8 param_3,uint param_4,undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_58 = param_2[1];
  local_60 = *param_2;
  local_50 = (void *)param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
                    /* try { // try from 0015edb8 to 0015edc7 has its CatchHandler @ 0015ee5c */
  FUN_0015e53c(param_1,&local_60,7,param_3,param_4);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(byte *)(param_1 + 0x40) = (byte)param_4 & 1;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 0015ee14 to 0015ee1f has its CatchHandler @ 0015ee4c */
    FUN_0015d54c(param_1,param_5);
  }
  else if (-1 < *(int *)(param_1 + 0x18)) {
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 0015edf8 to 0015ee0f has its CatchHandler @ 0015ee48 */
    uVar2 = FUN_0015d31c(param_1);
    if ((uVar2 & 1) == 0) {
      FUN_0015d408(param_1,1);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

