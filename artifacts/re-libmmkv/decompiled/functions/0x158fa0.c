// rea decompile_all
// name: FUN_00158fa0
// address: 0x158fa0
// body: available
// range: 0x158fa0-0x1591db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1591d8 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00158fa0(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  void *__src;
  size_t __n;
  undefined8 *puVar13;
  
  puVar11 = *(undefined8 **)(param_1 + 0x28);
  puVar8 = (undefined8 *)puVar11[1];
  if (puVar8 < (undefined8 *)puVar11[2]) {
    *puVar8 = 0;
    puVar13 = puVar8 + 3;
    *(undefined4 *)(puVar8 + 1) = 0;
    puVar8[2] = 0;
  }
  else {
    __src = (void *)*puVar11;
    __n = (long)puVar8 - (long)__src;
    uVar5 = ((long)__n >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar5) {
      FUN_0015a808(puVar11);
LAB_001591d8:
                    /* WARNING: Subroutine does not return */
      FUN_00137294();
    }
    lVar12 = (long)puVar11[2] - (long)__src >> 3;
    uVar6 = lVar12 * 0x5555555555555556;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar12 * -0x5555555555555555)) {
      uVar6 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar6 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar6) goto LAB_001591d8;
      pvVar4 = operator_new(uVar6 * 0x18);
    }
    puVar8 = (undefined8 *)((long)pvVar4 + ((long)__n >> 3) * 8);
    *puVar8 = 0;
    puVar13 = puVar8 + 3;
    *(undefined4 *)(puVar8 + 1) = 0;
    puVar8[2] = 0;
    memcpy((void *)((long)puVar8 - __n),__src,__n);
    *puVar11 = (void *)((long)puVar8 - __n);
    puVar11[1] = puVar13;
    puVar11[2] = (void *)((long)pvVar4 + uVar6 * 0x18);
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
  }
  plVar7 = *(long **)(param_1 + 0x28);
  puVar11[1] = puVar13;
  lVar12 = *plVar7;
  lVar10 = plVar7[1];
  *(undefined8 *)(lVar10 + -8) = 0;
  pbVar1 = (byte *)*param_2;
  pbVar2 = (byte *)param_2[1];
  lVar12 = (lVar10 - lVar12 >> 3) * -0x5555555555555555 + -1;
  *(undefined4 *)(lVar10 + -0x18) = 2;
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 0x30) {
    uVar5 = (ulong)(*pbVar1 >> 1);
    if ((*pbVar1 & 1) != 0) {
      uVar5 = *(ulong *)(pbVar1 + 8);
    }
    if ((uVar5 != 0) &&
       (uVar5 = FUN_001591dc(param_1,pbVar1),
       uVar5 < (ulong)(((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28) >> 3) *
                      -0x5555555555555555))) {
      uVar6 = FUN_00158e20(param_1,pbVar1 + 0x18);
      plVar7 = *(long **)(param_1 + 0x28);
      lVar10 = *plVar7;
      if (uVar6 < (ulong)((plVar7[1] - lVar10 >> 3) * -0x5555555555555555)) {
        lVar9 = lVar10 + lVar12 * 0x18;
        *(int *)(lVar9 + 8) =
             *(int *)(lVar10 + uVar6 * 0x18 + 4) +
             *(int *)(lVar9 + 8) + *(int *)(lVar10 + uVar5 * 0x18 + 4);
      }
      else {
        plVar7[1] = plVar7[1] + -0x18;
      }
    }
  }
  lVar10 = **(long **)(param_1 + 0x28) + lVar12 * 0x18;
  iVar3 = FUN_001589f0(*(undefined4 *)(lVar10 + 8));
  *(int *)(lVar10 + 4) = *(int *)(lVar10 + 8) + iVar3;
  return lVar12;
}

