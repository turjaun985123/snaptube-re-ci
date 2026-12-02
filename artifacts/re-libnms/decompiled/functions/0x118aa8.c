// rea decompile_all
// name: FUN_00118aa8
// address: 0x118aa8
// body: available
// range: 0x118aa8-0x118bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118bc0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00118aa8(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char local_15c [4];
  undefined1 auStack_158 [136];
  undefined1 auStack_d0 [136];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_001516d0 == 0) {
    if (param_2 != 0) {
      FUN_0011c7a4(&DAT_0010bac3,0xe,&DAT_0010bad1,4,auStack_d0);
      FUN_0011c7a4(&DAT_0010bad5,0x14,&DAT_0010bae9,4,auStack_158);
      lVar3 = FUN_0011a0d8(param_1,local_15c,param_2,auStack_d0,auStack_158);
      lVar2 = 0;
      if ((lVar3 != 0) && (local_15c[0] == '\0')) {
        lVar2 = FUN_00117998(param_1,lVar3);
        (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
      }
      goto LAB_00118ae4;
    }
  }
  else {
    lVar2 = FUN_001162c0(DAT_001516d0);
LAB_00118ae4:
    if (lVar2 != 0) goto LAB_00118b94;
  }
  lVar2 = FUN_00116934();
LAB_00118b94:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar2;
}

