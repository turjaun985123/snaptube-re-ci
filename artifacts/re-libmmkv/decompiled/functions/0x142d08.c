// rea decompile_all
// name: FUN_00142d08
// address: 0x142d08
// body: available
// range: 0x142d08-0x142dfb inclusive
// range: 0x142e30-0x142e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142e30 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142d08(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  char local_74;
  byte local_73;
  ulong local_72;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_1 + 200);
  local_60 = lVar3;
  local_58 = param_2;
  uStack_50 = param_3;
  if (lVar3 != 0) {
    FUN_0015f8e8(lVar3);
  }
                    /* try { // try from 00142d50 to 00142d57 has its CatchHandler @ 00142e0c */
  FUN_0014d708(param_1);
  if ((*(byte *)(param_1 + 0xe8) & 1) == 0) {
    if (*(long *)(param_1 + 0xc0) == 0) {
                    /* try { // try from 00142d7c to 00142d83 has its CatchHandler @ 00142e00 */
      uVar2 = FUN_00149448(*(undefined8 *)(param_1 + 0x78),&local_58);
    }
    else {
                    /* try { // try from 00142d6c to 00142d73 has its CatchHandler @ 00142e04 */
      uVar2 = FUN_00149290(*(undefined8 *)(param_1 + 0x80),&local_58);
    }
  }
  else {
                    /* try { // try from 00142dc4 to 00142dd7 has its CatchHandler @ 00142dfc */
    FUN_0014f398(&local_74,param_1,param_2,param_3);
    uVar2 = (ulong)local_73;
    if (local_74 != '\0') {
      uVar2 = local_72;
    }
    FUN_0015c2d8(&local_74);
  }
  if (lVar3 != 0) {
                    /* try { // try from 00142d8c to 00142d93 has its CatchHandler @ 00142e08 */
    FUN_0015f954(lVar3);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2 != 0);
  }
  return;
}

