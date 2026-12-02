// rea decompile_all
// name: FUN_00140a1c
// address: 0x140a1c
// body: available
// range: 0x140a1c-0x140b2b inclusive
// range: 0x140b54-0x140b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140b54 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00140a1c(long param_1,undefined8 param_2,undefined8 param_3,long param_4,int param_5)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_88 [28];
  char local_6c [10];
  ulong local_62;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar5 = 0;
  if (param_4 != 0) {
    cVar2 = *(char *)(param_1 + 0xe8);
    iVar4 = FUN_00158a34(param_2);
    if (cVar2 != '\0') {
      iVar4 = iVar4 + 4;
    }
    FUN_0015bec8(local_6c,iVar4);
    uVar1 = (ulong)local_6c | 2;
    if (local_6c[0] != '\0') {
      uVar1 = local_62;
    }
                    /* try { // try from 00140a98 to 00140acf has its CatchHandler @ 00140b30 */
    FUN_001577b4(auStack_88,uVar1,iVar4);
    FUN_001578d4(auStack_88,param_2);
    if (*(char *)(param_1 + 0xe8) != '\0') {
      if (param_5 == 0) {
        iVar4 = 0;
      }
      else {
                    /* try { // try from 00140b10 to 00140b27 has its CatchHandler @ 00140b2c */
        iVar4 = FUN_00151fd0();
        iVar4 = iVar4 + param_5;
      }
      FUN_00157890(auStack_88,iVar4);
    }
    uVar5 = FUN_0014f5d8(param_1,local_6c,param_3,param_4,0);
    FUN_0015c2d8(local_6c);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}

