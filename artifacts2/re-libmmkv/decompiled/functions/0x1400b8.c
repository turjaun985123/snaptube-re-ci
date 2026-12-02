// rea decompile_all
// name: FUN_001400b8
// address: 0x1400b8
// body: available
// range: 0x1400b8-0x140253 inclusive
// range: 0x140280-0x140283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x140238 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x140250 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x140280 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001400b8(ulong *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  undefined1 *__s;
  char acStack_48 [16];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = *(long *)(param_2 + 200);
  if (lVar3 != 0) {
    FUN_0015f8e8();
  }
  if (*(long *)(param_2 + 0xc0) == 0) {
    sVar4 = strlen("");
    if (0xfffffffffffffff7 < sVar4) {
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 0014024c to 00140253 has its CatchHandler @ 00140254 */
                    /* WARNING: Subroutine does not return */
        FUN_00137200(param_1);
      }
      goto LAB_00140280;
    }
    if (sVar4 < 0x17) {
      __s = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar4 << 1);
      if (sVar4 == 0) {
        sVar4 = 0;
        goto LAB_001401a0;
      }
    }
    else {
      uVar1 = (sVar4 & 0xfffffffffffffff8) + 8;
      if ((sVar4 | 7) != 0x17) {
        uVar1 = sVar4 | 7;
      }
                    /* try { // try from 001401c8 to 001401cf has its CatchHandler @ 00140254 */
      __s = operator_new(uVar1 + 1);
      param_1[1] = sVar4;
      param_1[2] = (ulong)__s;
      *param_1 = uVar1 + 1 | 1;
    }
    memset(__s,0,sVar4);
    __s[sVar4] = 0;
  }
  else {
                    /* try { // try from 001400f8 to 0014017f has its CatchHandler @ 0014025c */
    FUN_0015fb74(*(long *)(param_2 + 0xc0),acStack_48);
    sVar4 = strnlen(acStack_48,0x10);
    if (0xfffffffffffffff7 < sVar4) {
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 00140234 to 0014023b has its CatchHandler @ 0014025c */
                    /* WARNING: Subroutine does not return */
        FUN_00137200(param_1);
      }
      goto LAB_00140280;
    }
    if (sVar4 < 0x17) {
      __s = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar4 << 1);
      if (sVar4 != 0) goto LAB_00140190;
    }
    else {
      uVar1 = (sVar4 & 0xfffffffffffffff8) + 8;
      if ((sVar4 | 7) != 0x17) {
        uVar1 = sVar4 | 7;
      }
      __s = operator_new(uVar1 + 1);
      param_1[1] = sVar4;
      param_1[2] = (ulong)__s;
      *param_1 = uVar1 + 1 | 1;
LAB_00140190:
      memcpy(__s,acStack_48,sVar4);
    }
LAB_001401a0:
    __s[sVar4] = 0;
  }
  if (lVar3 != 0) {
                    /* try { // try from 001401fc to 001401ff has its CatchHandler @ 00140258 */
    FUN_0015f954();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00140280:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

