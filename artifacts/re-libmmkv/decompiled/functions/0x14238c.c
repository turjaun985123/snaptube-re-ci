// rea decompile_all
// name: FUN_0014238c
// address: 0x14238c
// body: available
// range: 0x14238c-0x14246b inclusive
// range: 0x142514-0x14257f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14257c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0014238c(undefined4 param_1,long param_2,undefined8 param_3,long param_4,undefined1 *param_5)

{
  ulong uVar1;
  long lVar2;
  undefined1 auStack_88 [28];
  char local_6c;
  byte local_6b;
  ulong local_6a;
  ulong local_62;
  undefined8 *local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_4 == 0) {
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    local_50 = *(long *)(param_2 + 200);
    if (local_50 != 0) {
      FUN_0015f8e8();
    }
    local_58 = *(undefined8 **)(param_2 + 0xd8);
    if ((local_58 != (undefined8 *)0x0) && (*(char *)((long)local_58 + 0xc) != '\0')) {
                    /* try { // try from 001423f8 to 001423fb has its CatchHandler @ 0014246c */
      FUN_0015c2f8(*local_58,*(undefined4 *)(local_58 + 1));
    }
                    /* try { // try from 001423fc to 00142413 has its CatchHandler @ 00142474 */
    FUN_0014f388(&local_6c,param_2,param_3,param_4);
    uVar1 = (ulong)local_6b;
    if (local_6c != '\0') {
      uVar1 = local_6a;
    }
    if (uVar1 == 0) {
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      uVar1 = (ulong)&local_6c | 2;
      if (local_6c != '\0') {
        uVar1 = local_62;
      }
                    /* try { // try from 0014243c to 00142457 has its CatchHandler @ 001424a0 */
      FUN_001569cc(auStack_88,uVar1);
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = 1;
      }
      param_1 = FUN_00156b04(auStack_88);
    }
    FUN_0015c2d8(&local_6c);
    if ((local_58 != (undefined8 *)0x0) && (*(char *)((long)local_58 + 0xc) != '\0')) {
                    /* try { // try from 0014253c to 0014253f has its CatchHandler @ 001425b0 */
      FUN_0015c6ec(*local_58,*(undefined4 *)(local_58 + 1));
    }
    if (local_50 != 0) {
                    /* try { // try from 00142548 to 0014254b has its CatchHandler @ 001425b4 */
      FUN_0015f954();
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

