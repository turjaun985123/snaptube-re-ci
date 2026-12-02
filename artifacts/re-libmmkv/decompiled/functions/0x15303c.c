// rea decompile_all
// name: FUN_0015303c
// address: 0x15303c
// body: available
// range: 0x15303c-0x153137 inclusive
// range: 0x153160-0x153163 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x153160 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0015303c(long param_1)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  lVar5 = param_1 + 0x31;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    lVar5 = *(long *)(param_1 + 0x40);
  }
  FUN_0015670c(1,"MMKV_IO.cpp","disableCompareBeforeSet",0x774,"disableCompareBeforeSet for [%s]",
               lVar5);
  lVar5 = *(long *)(param_1 + 200);
  if (lVar5 != 0) {
    FUN_0015f8e8(lVar5);
  }
  puVar6 = *(undefined8 **)(param_1 + 0xe0);
  if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 001530c8 to 001530cb has its CatchHandler @ 0015313c */
    FUN_0015c2f8(*puVar6,*(undefined4 *)(puVar6 + 1));
  }
  bVar2 = *(char *)(param_1 + 0xe8) == '\0';
  bVar3 = *(long *)(param_1 + 0x80) == 0;
  if (bVar2 && bVar3) {
    *(undefined1 *)(param_1 + 0xf0) = 0;
  }
  if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 001530fc to 001530ff has its CatchHandler @ 00153138 */
    FUN_0015c6ec(*puVar6,*(undefined4 *)(puVar6 + 1));
  }
  if (lVar5 != 0) {
                    /* try { // try from 00153104 to 0015310b has its CatchHandler @ 00153164 */
    FUN_0015f954(lVar5);
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2 && bVar3;
}

