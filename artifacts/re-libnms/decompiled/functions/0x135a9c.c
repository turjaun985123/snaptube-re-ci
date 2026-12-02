// rea decompile_all
// name: FUN_00135a9c
// address: 0x135a9c
// body: available
// range: 0x135a9c-0x135b47 inclusive
// range: 0x135b8c-0x135c33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135c30 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00135b48) */

void FUN_00135a9c(long *param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_158 [136];
  undefined1 auStack_d0 [136];
  long local_48;
  
  lVar2 = DAT_00151458;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = 0;
  if (param_1 != (long *)0x0) {
    if ((DAT_00151458 == 0) || (cVar3 = (**(code **)(*param_1 + 0x720))(), cVar3 != '\0')) {
      uVar4 = 0;
    }
    else {
      FUN_0011c7a4(&DAT_0010fe78,4,&DAT_0010fe7c,4,auStack_d0);
      FUN_0011c7a4(&DAT_0010fe80,0x27,&DAT_0010fea7,4,auStack_158);
      lVar5 = (**(code **)(*param_1 + 0x388))(param_1,lVar2,auStack_d0,auStack_158);
      uVar4 = 0;
      if (lVar5 != 0) {
        uVar4 = FUN_0011e900(param_1,lVar2,lVar5,param_2,param_3);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

