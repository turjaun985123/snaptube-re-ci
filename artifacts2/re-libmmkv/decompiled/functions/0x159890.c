// rea decompile_all
// name: FUN_00159890
// address: 0x159890
// body: available
// range: 0x159890-0x159a6f inclusive
// range: 0x159ab8-0x159abb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x159a6c to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x159ab8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00159890(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  void *__src;
  size_t __n;
  ulong *puVar10;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 001598d4 to 001598d7 has its CatchHandler @ 00159a70 */
  thunk_FUN_00156ee8(uVar5);
  if (*(long *)(*(long *)(param_2 + 8) + 0x10) != *(long *)(*(long *)(param_2 + 8) + 8)) {
    do {
                    /* try { // try from 0015995c to 00159963 has its CatchHandler @ 00159a90 */
      FUN_0015708c(&local_80);
      puVar7 = (ulong *)param_1[1];
      if (puVar7 < (ulong *)param_1[2]) {
        puVar10 = puVar7 + 3;
        puVar7[2] = (ulong)local_70;
        puVar7[1] = uStack_78;
        *puVar7 = local_80;
LAB_00159948:
        param_1[1] = puVar10;
      }
      else {
        __src = (void *)*param_1;
        __n = (long)puVar7 - (long)__src;
        uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
        if (0xaaaaaaaaaaaaaaa < uVar1) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 00159a50 to 00159a6f has its CatchHandler @ 00159a78 */
            FUN_0013b49c(param_1);
LAB_00159a58:
            if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_00137294();
            }
          }
          goto LAB_00159ab8;
        }
        lVar8 = (long)param_1[2] - (long)__src >> 3;
        uVar9 = lVar8 * 0x5555555555555556;
        if (uVar9 <= uVar1) {
          uVar9 = uVar1;
        }
        if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
          uVar9 = 0xaaaaaaaaaaaaaaa;
        }
        if (uVar9 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_00159a58;
                    /* try { // try from 001599c8 to 001599cb has its CatchHandler @ 00159a74 */
          pvVar6 = operator_new(uVar9 * 0x18);
        }
        pvVar4 = local_70;
        uVar3 = uStack_78;
        uVar1 = local_80;
        puVar7 = (ulong *)((long)pvVar6 + ((long)__n >> 3) * 8);
        uStack_78 = 0;
        local_70 = (void *)0x0;
        local_80 = 0;
        puVar7[1] = uVar3;
        *puVar7 = uVar1;
        puVar10 = puVar7 + 3;
        puVar7[2] = (ulong)pvVar4;
        memcpy((void *)((long)puVar7 - __n),__src,__n);
        *param_1 = (void *)((long)puVar7 - __n);
        param_1[1] = puVar10;
        param_1[2] = (void *)((long)pvVar6 + uVar9 * 0x18);
        if (__src == (void *)0x0) goto LAB_00159948;
        operator_delete(__src);
        param_1[1] = puVar10;
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      }
    } while (*(long *)(*(long *)(param_2 + 8) + 0x10) != *(long *)(*(long *)(param_2 + 8) + 8));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00159ab8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

