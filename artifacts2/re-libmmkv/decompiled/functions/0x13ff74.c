// rea decompile_all
// name: FUN_0013ff74
// address: 0x13ff74
// body: available
// range: 0x13ff74-0x140087 inclusive
// range: 0x1400b4-0x1400b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1400b4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013ff74(void *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  void *local_50 [2];
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar1 = (long)param_1 + 0x31;
  if ((*(byte *)((long)param_1 + 0x30) & 1) != 0) {
    lVar1 = *(long *)((long)param_1 + 0x40);
  }
  FUN_0015670c(1,"MMKV.cpp","close",0x150,"close [%s]",lVar1);
  lVar1 = DAT_00199260;
  if (DAT_00199260 != 0) {
    FUN_0015f8e8(DAT_00199260);
  }
                    /* try { // try from 0013ffec to 0013ffef has its CatchHandler @ 00140090 */
  FUN_0015f8e8(*(undefined8 *)((long)param_1 + 200));
                    /* try { // try from 0013fff8 to 00140003 has its CatchHandler @ 0014008c */
  lVar4 = FUN_00148abc(DAT_00199258,(long)param_1 + 0x18);
  if (lVar4 != 0) {
    FUN_0014915c(local_50,DAT_00199258);
    pvVar3 = local_50[0];
    local_50[0] = (void *)0x0;
    if (pvVar3 != (void *)0x0) {
      if ((local_40 != '\0') && ((*(byte *)((long)pvVar3 + 0x10) & 1) != 0)) {
        operator_delete(*(void **)((long)pvVar3 + 0x20));
      }
      operator_delete(pvVar3);
    }
  }
  FUN_0013f330(param_1);
  operator_delete(param_1);
  if (lVar1 != 0) {
                    /* try { // try from 0014005c to 00140063 has its CatchHandler @ 00140088 */
    FUN_0015f954(lVar1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

