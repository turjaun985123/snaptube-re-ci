// rea decompile_all
// name: FUN_0013fd1c
// address: 0x13fd1c
// body: available
// range: 0x13fd1c-0x13fe2f inclusive
// range: 0x13fe68-0x13fe6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fe68 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013fd1c(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  FUN_0015670c(1,"MMKV.cpp",&DAT_0011ecb1,0x492,"MMKV::sync, SyncFlag = %d",param_2 & 1);
  lVar4 = *(long *)(param_1 + 200);
  if (lVar4 != 0) {
    FUN_0015f8e8(lVar4);
  }
  if (((((*(byte *)(param_1 + 0xa8) & 1) == 0) &&
       (lVar2 = *(long *)(param_1 + 0x90), -1 < *(int *)(lVar2 + 0x18))) &&
      (*(long *)(lVar2 + 0x38) != 0)) && (*(long *)(lVar2 + 0x30) != 0)) {
    puVar5 = *(undefined8 **)(param_1 + 0xe0);
    if ((puVar5 != (undefined8 *)0x0) && (*(char *)((long)puVar5 + 0xc) != '\0')) {
                    /* try { // try from 0013fdf8 to 0013fdfb has its CatchHandler @ 0013fe34 */
      FUN_0015c2f8(*puVar5,*(undefined4 *)(puVar5 + 1));
      lVar2 = *(long *)(param_1 + 0x90);
    }
                    /* try { // try from 0013fe00 to 0013fe13 has its CatchHandler @ 0013fe3c */
    FUN_0015d4b0(lVar2,param_2 & 1);
    FUN_0015d4b0(*(undefined8 *)(param_1 + 0xb0),param_2 & 1);
    if ((puVar5 != (undefined8 *)0x0) && (*(char *)((long)puVar5 + 0xc) != '\0')) {
                    /* try { // try from 0013fe28 to 0013fe2b has its CatchHandler @ 0013fe30 */
      FUN_0015c6ec(*puVar5,*(undefined4 *)(puVar5 + 1));
    }
  }
  if (lVar4 != 0) {
                    /* try { // try from 0013fd90 to 0013fd97 has its CatchHandler @ 0013fe6c */
    FUN_0015f954(lVar4);
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

