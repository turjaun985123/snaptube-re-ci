// rea decompile_all
// name: FUN_001556ec
// address: 0x1556ec
// body: available
// range: 0x1556ec-0x15582f inclusive
// range: 0x155858-0x15585b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15582c to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x155858 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001556ec(long *param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__dest;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  void *__src;
  undefined1 uStack_59;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar4 = operator_new(0x48);
  uVar7 = param_3[1];
  *param_1 = (long)puVar4;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  if (0xfffffffffffffff7 < uVar7) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 00155828 to 0015582f has its CatchHandler @ 00155834 */
                    /* WARNING: Subroutine does not return */
      FUN_00137200(puVar4 + 2);
    }
    goto LAB_00155858;
  }
  __src = (void *)*param_3;
  if (uVar7 < 0x17) {
    __dest = (void *)((long)puVar4 + 0x11);
    *(char *)(puVar4 + 2) = (char)((int)uVar7 << 1);
    if (uVar7 != 0) goto LAB_00155798;
  }
  else {
    uVar1 = (uVar7 & 0xfffffffffffffff8) + 8;
    if ((uVar7 | 7) != 0x17) {
      uVar1 = uVar7 | 7;
    }
                    /* try { // try from 00155780 to 00155787 has its CatchHandler @ 00155834 */
    __dest = operator_new(uVar1 + 1);
    puVar4[3] = uVar7;
    puVar4[4] = __dest;
    puVar4[2] = uVar1 + 1 | 1;
LAB_00155798:
    memmove(__dest,__src,uVar7);
  }
  *(undefined1 *)((long)__dest + uVar7) = 0;
  FUN_001586b8(puVar4 + 5,param_4);
  lVar6 = *param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar7 = (ulong)(*(byte *)(lVar6 + 0x10) >> 1);
  lVar3 = lVar6 + 0x11;
  if ((*(byte *)(lVar6 + 0x10) & 1) != 0) {
    uVar7 = *(ulong *)(lVar6 + 0x18);
    lVar3 = *(long *)(lVar6 + 0x20);
  }
                    /* try { // try from 001557e0 to 001557e7 has its CatchHandler @ 00155830 */
  uVar5 = FUN_00148d10(&uStack_59,lVar3,uVar7);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00155858:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

