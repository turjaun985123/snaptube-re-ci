// rea decompile_all
// name: FUN_00152cf4
// address: 0x152cf4
// body: available
// range: 0x152cf4-0x152ed7 inclusive
// range: 0x152f08-0x152f0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x152d8c to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x152ed4 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x152f08 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00152cf4(long *param_1,undefined8 *param_2,char *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 *__dest;
  char local_6c [10];
  void *local_62;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar6 = (ulong)(byte)param_3[1];
  if (*param_3 != '\0') {
    uVar6 = *(ulong *)(param_3 + 2);
  }
  if (uVar6 < 4) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      FUN_0015670c(2,"MMKV_IO.cpp","operator()",0x6b3,"key [%s] has invalid value size %u",*param_2)
      ;
      return;
    }
    goto LAB_00152f08;
  }
  FUN_0015bec8(local_6c,uVar6 - 4);
  pvVar5 = (void *)((ulong)local_6c | 2);
  if (local_6c[0] != '\0') {
    pvVar5 = local_62;
  }
  puVar3 = (ulong *)(param_3 + 2);
  uVar6 = (ulong)(byte)param_3[1];
  if (*param_3 != '\0') {
    puVar3 = *(ulong **)(param_3 + 10);
    uVar6 = *(ulong *)(param_3 + 2);
  }
  memcpy(pvVar5,puVar3,uVar6 - 4);
  lVar4 = *param_1;
  puVar3 = *(ulong **)(lVar4 + 8);
  if (puVar3 < *(ulong **)(lVar4 + 0x10)) {
    uVar6 = param_2[1];
    if (0xfffffffffffffff7 < uVar6) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 00152ed0 to 00152ed7 has its CatchHandler @ 00152ee0 */
                    /* WARNING: Subroutine does not return */
        FUN_00137200(puVar3);
      }
      goto LAB_00152f08;
    }
    pvVar5 = (void *)*param_2;
    if (uVar6 < 0x17) {
      __dest = (undefined1 *)((long)puVar3 + 1);
      *(char *)puVar3 = (char)((int)uVar6 << 1);
      if (uVar6 != 0) goto LAB_00152e60;
    }
    else {
      uVar1 = (uVar6 & 0xfffffffffffffff8) + 8;
      if ((uVar6 | 7) != 0x17) {
        uVar1 = uVar6 | 7;
      }
                    /* try { // try from 00152e48 to 00152e4f has its CatchHandler @ 00152ee0 */
      __dest = operator_new(uVar1 + 1);
      puVar3[1] = uVar6;
      puVar3[2] = (ulong)__dest;
      *puVar3 = uVar1 + 1 | 1;
LAB_00152e60:
      memmove(__dest,pvVar5,uVar6);
    }
    __dest[uVar6] = 0;
    FUN_0015c0d0(puVar3 + 3,local_6c);
    puVar3 = puVar3 + 6;
    *(ulong **)(lVar4 + 8) = puVar3;
  }
  else {
                    /* try { // try from 00152e1c to 00152e2b has its CatchHandler @ 00152ed8 */
    puVar3 = (ulong *)FUN_001553ac(lVar4,param_2,local_6c);
  }
  *(ulong **)(lVar4 + 8) = puVar3;
  FUN_0015c2d8(local_6c);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00152f08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

