// rea decompile_all
// name: FUN_0010e5d8
// address: 0x10e5d8
// body: available
// range: 0x10e5d8-0x10e71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e718 to 0x10f950 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010e5d8(long *param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  void *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined4 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x558))();
    lVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_2,0);
    if (lVar3 != 0) {
      local_5c = 0;
      __ptr = (void *)FUN_001035a8(lVar3,uVar2,&local_5c,4);
      if (__ptr == (void *)0x0) {
        lVar6 = 0;
      }
      else {
        lVar4 = (**(code **)(*param_1 + 0x580))(param_1,local_5c);
        uVar5 = FUN_0010edec(param_1);
        lVar6 = 0;
        if (((uVar5 & 1) == 0) && (lVar4 != 0)) {
          (**(code **)(*param_1 + 0x680))(param_1,lVar4,0,local_5c,__ptr);
          lVar6 = lVar4;
        }
      }
      (**(code **)(*param_1 + 0x600))(param_1,param_2,lVar3,0);
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return lVar6;
      }
      goto LAB_0010e718;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 0;
  }
LAB_0010e718:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

