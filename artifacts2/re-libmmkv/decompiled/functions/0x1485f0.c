// rea decompile_all
// name: FUN_001485f0
// address: 0x1485f0
// body: available
// range: 0x1485f0-0x148777 inclusive
// range: 0x14879c-0x14879f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x148774 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14879c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001485f0(long *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  size_t __n;
  undefined8 uVar10;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  pvVar5 = (void *)*param_1;
  __n = param_1[1] - (long)pvVar5;
  uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar8 = param_1[2] - (long)pvVar5 >> 3;
    uVar9 = lVar8 * 0x5555555555555556;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00148764;
      pvVar3 = operator_new(uVar9 * 0x18);
    }
    puVar4 = (undefined8 *)((long)pvVar3 + ((long)__n >> 3) * 8);
    if ((*param_2 & 1) == 0) {
      uVar10 = *(undefined8 *)param_2;
      uVar7 = *(undefined8 *)(param_2 + 0x10);
      puVar4[1] = *(undefined8 *)(param_2 + 8);
      *puVar4 = uVar10;
      puVar4[2] = uVar7;
    }
    else {
                    /* try { // try from 001486dc to 001486df has its CatchHandler @ 00148778 */
      FUN_00148834(puVar4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      pvVar5 = (void *)*param_1;
      __n = param_1[1] - (long)pvVar5;
    }
    memcpy((void *)((long)puVar4 - __n),pvVar5,__n);
    pvVar5 = (void *)*param_1;
    *param_1 = (long)((long)puVar4 - __n);
    param_1[1] = (long)(puVar4 + 3);
    param_1[2] = (long)((long)pvVar3 + uVar9 * 0x18);
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    if (*(long *)(lVar2 + 0x28) == lVar6) {
      return puVar4 + 3;
    }
  }
  else {
    if (*(long *)(lVar2 + 0x28) != lVar6) goto LAB_0014879c;
    FUN_0013b49c(param_1);
LAB_00148764:
    if (*(long *)(lVar2 + 0x28) == lVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00137294();
    }
  }
LAB_0014879c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

