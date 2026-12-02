// rea decompile_all
// name: FUN_001245c4
// address: 0x1245c4
// body: available
// range: 0x1245c4-0x124757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124754 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001245c4(long *param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined1 auStack_170 [144];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_00152158 == 0) {
    FUN_00115304(&DAT_0010da20,&DAT_00152154,&DAT_0010dab4);
    DAT_00152158 = 1;
  }
  uVar5 = 0xa2c2a;
  if (param_1 != (long *)0x0) {
    FUN_0011c7a4(&DAT_0010d9ef,0x1b,&DAT_0010da0a,4,auStack_e0);
    lVar3 = (**(code **)(*param_1 + 0x30))(param_1,auStack_e0);
    if ((lVar3 != 0) && (cVar2 = (**(code **)(*param_1 + 0x720))(param_1), cVar2 == '\0')) {
      FUN_0011c7a4(&DAT_0010da0e,0xd,&DAT_0010da1b,4,auStack_170);
      lVar4 = (**(code **)(*param_1 + 0x388))(param_1,lVar3,auStack_170,&DAT_00152154);
      if (lVar4 != 0) {
        cVar2 = FUN_00124758(param_1,lVar3,lVar4);
        uVar5 = (uint)(cVar2 != '\0');
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
    }
    cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

