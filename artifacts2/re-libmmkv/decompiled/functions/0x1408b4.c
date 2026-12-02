// rea decompile_all
// name: FUN_001408b4
// address: 0x1408b4
// body: available
// range: 0x1408b4-0x1409e7 inclusive
// range: 0x140a10-0x140a13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140a10 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001408b4(long param_1,int param_2,undefined8 param_3,long param_4,int param_5)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_88 [28];
  char local_6c [10];
  ulong local_62;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = 0;
  if (param_4 != 0) {
    if (*(char *)(param_1 + 0xe8) == '\0') {
      if (param_2 < 0) {
        iVar3 = 10;
      }
      else {
        iVar3 = FUN_001589f0(param_2);
      }
    }
    else if (param_2 < 0) {
      iVar3 = 0xe;
    }
    else {
      iVar3 = FUN_001589f0(param_2);
      iVar3 = iVar3 + 4;
    }
    FUN_0015bec8(local_6c,iVar3);
    uVar1 = (ulong)local_6c | 2;
    if (local_6c[0] != '\0') {
      uVar1 = local_62;
    }
                    /* try { // try from 00140938 to 0014096f has its CatchHandler @ 001409ec */
    FUN_001577b4(auStack_88,uVar1,iVar3);
    FUN_0015798c(auStack_88,param_2);
    if (*(char *)(param_1 + 0xe8) != '\0') {
      if (param_5 == 0) {
        iVar3 = 0;
      }
      else {
                    /* try { // try from 001409c4 to 001409e3 has its CatchHandler @ 001409e8 */
        iVar3 = FUN_00151fd0();
        iVar3 = iVar3 + param_5;
      }
      FUN_00157890(auStack_88,iVar3);
    }
    uVar4 = FUN_0014f5d8(param_1,local_6c,param_3,param_4,0);
    FUN_0015c2d8(local_6c);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}

