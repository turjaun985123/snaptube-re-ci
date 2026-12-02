// rea decompile_all
// name: FUN_00118dc0
// address: 0x118dc0
// body: available
// range: 0x118dc0-0x118fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118fbc to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00118dc0(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  char local_284 [4];
  long local_280;
  undefined1 auStack_278 [136];
  undefined1 auStack_1f0 [136];
  undefined1 auStack_168 [136];
  undefined1 auStack_e0 [136];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_280 = 0;
  if (DAT_001516c0 == 0) {
    if (param_2 != 0) {
      FUN_0011c7a4(&DAT_0010bba1,0xb,&DAT_0010bbac,4,auStack_e0);
      FUN_0011c7a4(&DAT_0010bb64,0x10,&DAT_0010bb74,4,auStack_168);
      lVar3 = FUN_0011a0d8(param_1,local_284,param_2,auStack_e0,auStack_168);
      lVar2 = 0;
      if ((lVar3 != 0) && (local_284[0] == '\0')) {
        FUN_0011c7a4(&DAT_0010bb83,0xf,&DAT_0010bb92,4,auStack_1f0);
        FUN_0011c7a4(&DAT_0010bad5,0x14,&DAT_0010bae9,4,auStack_278);
        lVar4 = FUN_0011a0d8(param_1,local_284,lVar3,auStack_1f0,auStack_278);
        lVar2 = 0;
        if ((lVar4 != 0) && (local_284[0] == '\0')) {
          lVar2 = FUN_00117998(param_1,lVar4);
          local_280 = lVar2;
          (**(code **)(*param_1 + 0xb8))(param_1,lVar4);
        }
        (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
      }
      goto LAB_00118e10;
    }
  }
  else {
    lVar2 = FUN_001162c0(DAT_001516c0);
    local_280 = lVar2;
LAB_00118e10:
    if (lVar2 != 0) goto LAB_00118f8c;
  }
  __ptr = (void *)FUN_00118aa8(param_1,param_2);
  if (__ptr == (void *)0x0) {
    lVar2 = 0;
  }
  else {
    FUN_0011c7a4(&DAT_0010bbb0,0x13,&DAT_0010bbc3,4,auStack_e0);
    FUN_001164a0(&local_280,auStack_e0,__ptr);
    free(__ptr);
    lVar2 = local_280;
  }
LAB_00118f8c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar2;
}

