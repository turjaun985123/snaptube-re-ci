// rea decompile_all
// name: FUN_001591dc
// address: 0x1591dc
// body: available
// range: 0x1591dc-0x15935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x159358 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001591dc(long param_1,byte *param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *__src;
  size_t __n;
  undefined8 *puVar11;
  
  puVar10 = *(undefined8 **)(param_1 + 0x28);
  puVar8 = (undefined8 *)puVar10[1];
  if (puVar8 < (undefined8 *)puVar10[2]) {
    *puVar8 = 0;
    puVar11 = puVar8 + 3;
    *(undefined4 *)(puVar8 + 1) = 0;
    puVar8[2] = 0;
  }
  else {
    __src = (void *)*puVar10;
    __n = (long)puVar8 - (long)__src;
    uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
      FUN_0015a808(puVar10);
LAB_00159358:
                    /* WARNING: Subroutine does not return */
      FUN_00137294();
    }
    lVar7 = (long)puVar10[2] - (long)__src >> 3;
    uVar9 = lVar7 * 0x5555555555555556;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00159358;
      pvVar5 = operator_new(uVar9 * 0x18);
    }
    puVar8 = (undefined8 *)((long)pvVar5 + ((long)__n >> 3) * 8);
    *puVar8 = 0;
    puVar11 = puVar8 + 3;
    *(undefined4 *)(puVar8 + 1) = 0;
    puVar8[2] = 0;
    memcpy((void *)((long)puVar8 - __n),__src,__n);
    *puVar10 = (void *)((long)puVar8 - __n);
    puVar10[1] = puVar11;
    puVar10[2] = (void *)((long)pvVar5 + uVar9 * 0x18);
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
  }
  plVar6 = *(long **)(param_1 + 0x28);
  puVar10[1] = puVar11;
  lVar7 = *plVar6;
  lVar3 = plVar6[1];
  *(undefined4 *)(lVar3 + -0x18) = 3;
  *(byte **)(lVar3 + -8) = param_2;
  uVar2 = (uint)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar2 = *(uint *)(param_2 + 8);
  }
  *(uint *)(lVar3 + -0x10) = uVar2;
  iVar4 = FUN_001589f0();
  *(int *)(lVar3 + -0x14) = *(int *)(lVar3 + -0x10) + iVar4;
  return (lVar3 - lVar7 >> 3) * -0x5555555555555555 + -1;
}

