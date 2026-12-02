// rea decompile_all
// name: FUN_0013f150
// address: 0x13f150
// body: available
// range: 0x13f150-0x13f307 inclusive
// range: 0x13f32c-0x13f32f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13f304 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13f32c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0013f150(long *param_1,undefined8 *param_2,uint *param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  size_t __n;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined1 *__dest;
  void *__dest_00;
  void *pvVar11;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar9 = lVar6 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar9) {
    if (*(long *)(lVar3 + 0x28) != lVar5) goto LAB_0013f32c;
    FUN_0013b49c(param_1);
LAB_0013f2f4:
    if (*(long *)(lVar3 + 0x28) == lVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00137294();
    }
    goto LAB_0013f32c;
  }
  lVar7 = param_1[2] - *param_1 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar8 <= uVar9) {
    uVar8 = uVar9;
  }
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar8 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar8 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar8) goto LAB_0013f2f4;
    pvVar4 = operator_new(uVar8 * 0x18);
  }
  uVar2 = *param_3;
  uVar9 = (ulong)uVar2;
  pvVar11 = (void *)*param_2;
  puVar10 = (ulong *)((long)pvVar4 + lVar6 * 8);
  if (uVar2 < 0x17) {
    __dest = (undefined1 *)((long)puVar10 + 1);
    *(char *)puVar10 = (char)(uVar2 << 1);
    if (uVar2 != 0) goto LAB_0013f268;
  }
  else {
    uVar1 = (uVar9 & 0xfffffff8) + 8;
    if ((uVar9 | 7) != 0x17) {
      uVar1 = uVar9 | 7;
    }
                    /* try { // try from 0013f250 to 0013f257 has its CatchHandler @ 0013f308 */
    __dest = operator_new(uVar1 + 1);
    puVar10[1] = uVar9;
    puVar10[2] = (ulong)__dest;
    *puVar10 = uVar1 + 1 | 1;
LAB_0013f268:
    memmove(__dest,pvVar11,uVar9);
  }
  __dest[uVar9] = 0;
  __n = param_1[1] - *param_1;
  __dest_00 = (void *)((long)puVar10 - __n);
  memcpy(__dest_00,(void *)*param_1,__n);
  pvVar11 = (void *)*param_1;
  *param_1 = (long)__dest_00;
  param_1[1] = (long)(puVar10 + 3);
  param_1[2] = (long)((long)pvVar4 + uVar8 * 0x18);
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return puVar10 + 3;
  }
LAB_0013f32c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

