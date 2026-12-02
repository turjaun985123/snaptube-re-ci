// rea decompile_all
// name: decodeDouble
// address: 0x13ce1c
// body: available
// range: 0x13ce1c-0x13cf5b inclusive
// range: 0x13cf88-0x13cf8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13cf58 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13cf88 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 decodeDouble(undefined8 param_1,long param_2,char *param_3)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  void *pvVar4;
  undefined8 local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((param_2 != 0) && (param_3 != (char *)0x0)) {
    sVar3 = strlen(param_3);
    if (0xfffffffffffffff7 < sVar3) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_70);
      }
      goto LAB_0013cf88;
    }
    if (sVar3 < 0x17) {
      pvVar4 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar3 << 1));
      if (sVar3 != 0) goto LAB_0013cec4;
    }
    else {
      uVar1 = (sVar3 & 0xfffffffffffffff8) + 8;
      if ((sVar3 | 7) != 0x17) {
        uVar1 = sVar3 | 7;
      }
      pvVar4 = operator_new(uVar1 + 1);
      local_70 = uVar1 + 1 | 1;
      local_68 = sVar3;
      local_60 = pvVar4;
LAB_0013cec4:
      memcpy(pvVar4,param_3,sVar3);
    }
    *(undefined1 *)((long)pvVar4 + sVar3) = 0;
    if ((local_70 & 1) == 0) {
      sVar3 = local_70 >> 1 & 0x7f;
      pvVar4 = (void *)((long)&local_70 + 1);
    }
    else {
      sVar3 = local_68;
      pvVar4 = local_60;
    }
                    /* try { // try from 0013cef0 to 0013ceff has its CatchHandler @ 0013cf5c */
    param_1 = FUN_001425b8(param_1,param_2,pvVar4,sVar3,0);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return param_1;
  }
LAB_0013cf88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

