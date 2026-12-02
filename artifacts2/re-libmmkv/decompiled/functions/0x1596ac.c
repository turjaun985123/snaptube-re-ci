// rea decompile_all
// name: FUN_001596ac
// address: 0x1596ac
// body: available
// range: 0x1596ac-0x15988f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15988c to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001596ac(long param_1,long *param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  void *__src;
  size_t __n;
  undefined8 *puVar13;
  
  puVar11 = *(undefined8 **)(param_1 + 0x28);
  puVar6 = (undefined8 *)puVar11[1];
  if (puVar6 < (undefined8 *)puVar11[2]) {
    *puVar6 = 0;
    puVar13 = puVar6 + 3;
    *(undefined4 *)(puVar6 + 1) = 0;
    puVar6[2] = 0;
  }
  else {
    __src = (void *)*puVar11;
    __n = (long)puVar6 - (long)__src;
    uVar3 = ((long)__n >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar3) {
      FUN_0015a808(puVar11);
LAB_0015988c:
                    /* WARNING: Subroutine does not return */
      FUN_00137294();
    }
    lVar5 = (long)puVar11[2] - (long)__src >> 3;
    uVar8 = lVar5 * 0x5555555555555556;
    if (uVar8 <= uVar3) {
      uVar8 = uVar3;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar8 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar8 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar8) goto LAB_0015988c;
      pvVar2 = operator_new(uVar8 * 0x18);
    }
    puVar6 = (undefined8 *)((long)pvVar2 + ((long)__n >> 3) * 8);
    *puVar6 = 0;
    puVar13 = puVar6 + 3;
    *(undefined4 *)(puVar6 + 1) = 0;
    puVar6[2] = 0;
    memcpy((void *)((long)puVar6 - __n),__src,__n);
    *puVar11 = (void *)((long)puVar6 - __n);
    puVar11[1] = puVar13;
    puVar11[2] = (void *)((long)pvVar2 + uVar8 * 0x18);
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
  }
  plVar4 = *(long **)(param_1 + 0x28);
  puVar11[1] = puVar13;
  lVar5 = *plVar4;
  lVar9 = plVar4[1];
  *(undefined8 *)(lVar9 + -8) = 0;
  lVar12 = (lVar9 - lVar5 >> 3) * -0x5555555555555555 + -1;
  lVar5 = param_2[1];
  *(undefined4 *)(lVar9 + -0x18) = 2;
  if (lVar5 == 0) {
    lVar9 = **(long **)(param_1 + 0x28);
  }
  else {
    lVar10 = *param_2;
    lVar5 = lVar5 * 0x18;
    do {
      uVar3 = FUN_001591dc(param_1,lVar10);
      lVar9 = **(long **)(param_1 + 0x28);
      if (uVar3 < (ulong)(((*(long **)(param_1 + 0x28))[1] - lVar9 >> 3) * -0x5555555555555555)) {
        lVar7 = lVar9 + lVar12 * 0x18;
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + *(int *)(lVar9 + uVar3 * 0x18 + 4);
      }
      lVar5 = lVar5 + -0x18;
      lVar10 = lVar10 + 0x18;
    } while (lVar5 != 0);
  }
  lVar9 = lVar9 + lVar12 * 0x18;
  iVar1 = FUN_001589f0(*(undefined4 *)(lVar9 + 8));
  *(int *)(lVar9 + 4) = *(int *)(lVar9 + 8) + iVar1;
  return lVar12;
}

