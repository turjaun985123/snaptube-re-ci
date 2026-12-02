// rea decompile_all
// name: FUN_0011dbec
// address: 0x11dbec
// body: available
// range: 0x11dbec-0x11dd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11dd48 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011dbec(void)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00151968 == 0) {
    FUN_00115304(&DAT_0010c4c8,&DAT_00151960,&DAT_0010c548);
    DAT_00151968 = 1;
  }
  if (DAT_00151970 == 0) {
    FUN_00115304(&DAT_0010c4d0,&DAT_0015196c,&DAT_0010c544);
    DAT_00151970 = 1;
  }
  if (DAT_00151984 == 0) {
    FUN_00115304(&DAT_0010c4d4,&DAT_00151974,&DAT_0010c534);
    DAT_00151984 = 1;
  }
  __ptr = (void *)FUN_001171b8(&DAT_00151960);
  if (__ptr == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    lVar2 = FUN_00115d28(__ptr,&DAT_0015196c,auStack_50);
    uVar4 = 0;
    if (lVar2 != 0) {
      lVar3 = FUN_00115b98(lVar2,&DAT_00151974);
      if (lVar3 == 0) {
        uVar4 = 0;
      }
      else {
        lVar3 = FUN_00115b24(&DAT_00151974);
        uVar4 = FUN_001162c0(lVar2 + lVar3);
      }
    }
    free(__ptr);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

