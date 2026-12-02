// rea decompile_all
// name: FUN_0015a4d0
// address: 0x15a4d0
// body: available
// range: 0x15a4d0-0x15a597 inclusive
// range: 0x15a5d0-0x15a5d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15a5d0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015a4d0(undefined8 param_1,char *param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  void *pvVar4;
  char *local_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uStack_68 = 0;
  local_70 = (void *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_50 = operator_new(0x18);
  local_50[1] = 0;
  local_50[2] = 0;
  *local_50 = 0;
  local_78 = param_2;
                    /* try { // try from 0015a520 to 0015a527 has its CatchHandler @ 0015a5ac */
  pvVar4 = operator_new(0x18);
  uVar1 = (ulong)(byte)param_2[1];
  puVar3 = (ulong *)(param_2 + 2);
  if (*param_2 != '\0') {
    uVar1 = *(ulong *)(param_2 + 2);
    puVar3 = *(ulong **)(param_2 + 10);
  }
                    /* try { // try from 0015a54c to 0015a54f has its CatchHandler @ 0015a59c */
  FUN_001569cc(pvVar4,puVar3,uVar1);
                    /* try { // try from 0015a554 to 0015a567 has its CatchHandler @ 0015a598 */
  local_70 = pvVar4;
  FUN_00159abc(&local_78,param_1,param_3,0);
  FUN_00158c0c(&local_78);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

