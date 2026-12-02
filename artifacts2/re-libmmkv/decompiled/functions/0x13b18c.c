// rea decompile_all
// name: FUN_0013b18c
// address: 0x13b18c
// body: available
// range: 0x13b18c-0x13b44f inclusive
// range: 0x13b470-0x13b49b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13b42c to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13b494 to 0x187acc FUN_00187acc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13b498 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013b18c(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  void *pvVar13;
  size_t __n;
  ulong *puVar14;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar8 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0013b1d8 to 0013b223 has its CatchHandler @ 0013b44c */
  iVar5 = (**(code **)(lVar8 + 0x558))(param_2,param_3);
  pvVar13 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)pvVar13 >> 3) * -0x5555555555555555) < (ulong)(long)iVar5) {
    if (iVar5 < 0) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0013b444 to 0013b44b has its CatchHandler @ 0013b44c */
        uVar7 = FUN_0013b49c(param_1);
                    /* catch() { ... } // from try @ 0013b1d8 with catch @ 0013b44c
                       catch() { ... } // from try @ 0013b444 with catch @ 0013b44c */
                    /* catch() { ... } // from try @ 0013b288 with catch @ 0013b470 */
        FUN_0013b110(param_1);
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_00187acc(uVar7);
        }
      }
      goto LAB_0013b498;
    }
    lVar8 = param_1[1];
    pvVar6 = operator_new((long)iVar5 * 0x18);
    memcpy(pvVar6,pvVar13,lVar8 - (long)pvVar13);
    *param_1 = pvVar6;
    param_1[1] = (long)pvVar6 + (lVar8 - (long)pvVar13);
    param_1[2] = (void *)((long)pvVar6 + (long)iVar5 * 0x18);
    if (pvVar13 != (void *)0x0) {
      operator_delete(pvVar13);
    }
  }
  if (0 < iVar5) {
    iVar12 = 0;
    do {
      lVar8 = (**(code **)(*param_2 + 0x568))(param_2,param_3,iVar12);
      if (lVar8 != 0) {
                    /* try { // try from 0013b2c0 to 0013b2cf has its CatchHandler @ 0013b46c */
        FUN_0013afe8(&local_80,param_2,lVar8);
        puVar9 = (ulong *)param_1[1];
        if (puVar9 < (ulong *)param_1[2]) {
          puVar14 = puVar9 + 3;
          puVar9[2] = (ulong)local_70;
          puVar9[1] = uStack_78;
          *puVar9 = local_80;
LAB_0013b27c:
          param_1[1] = puVar14;
        }
        else {
          pvVar13 = (void *)*param_1;
          __n = (long)puVar9 - (long)pvVar13;
          uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar1) {
            if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0013b410 to 0013b42f has its CatchHandler @ 0013b454 */
              FUN_0013b49c(param_1);
LAB_0013b418:
              if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_00137294();
              }
            }
            goto LAB_0013b498;
          }
          lVar10 = (long)param_1[2] - (long)pvVar13 >> 3;
          uVar11 = lVar10 * 0x5555555555555556;
          if (uVar11 <= uVar1) {
            uVar11 = uVar1;
          }
          if (0x555555555555554 < (ulong)(lVar10 * -0x5555555555555555)) {
            uVar11 = 0xaaaaaaaaaaaaaaa;
          }
          if (uVar11 == 0) {
            pvVar6 = (void *)0x0;
          }
          else {
            if (0xaaaaaaaaaaaaaaa < uVar11) goto LAB_0013b418;
                    /* try { // try from 0013b344 to 0013b347 has its CatchHandler @ 0013b450 */
            pvVar6 = operator_new(uVar11 * 0x18);
          }
          pvVar4 = local_70;
          uVar3 = uStack_78;
          uVar1 = local_80;
          puVar9 = (ulong *)((long)pvVar6 + ((long)__n >> 3) * 8);
          local_80 = 0;
          uStack_78 = 0;
          local_70 = (void *)0x0;
          puVar9[1] = uVar3;
          *puVar9 = uVar1;
          puVar14 = puVar9 + 3;
          puVar9[2] = (ulong)pvVar4;
          memcpy((void *)((long)puVar9 - __n),pvVar13,__n);
          *param_1 = (void *)((long)puVar9 - __n);
          param_1[1] = puVar14;
          param_1[2] = (void *)((long)pvVar6 + uVar11 * 0x18);
          if (pvVar13 == (void *)0x0) goto LAB_0013b27c;
          operator_delete(pvVar13);
          param_1[1] = puVar14;
          if ((local_80 & 1) != 0) {
            operator_delete(local_70);
          }
        }
                    /* try { // try from 0013b288 to 0013b2b7 has its CatchHandler @ 0013b470 */
        (**(code **)(*param_2 + 0xb8))(param_2,lVar8);
      }
      iVar12 = iVar12 + 1;
    } while (iVar5 != iVar12);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_0013b498:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

