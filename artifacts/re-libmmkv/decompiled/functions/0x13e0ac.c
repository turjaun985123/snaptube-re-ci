// rea decompile_all
// name: removeValuesForKeys
// address: 0x13e0ac
// body: available
// range: 0x13e0ac-0x13e2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13e2b4 to 0x187acc FUN_00187acc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13e2b8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void removeValuesForKeys(long param_1,undefined8 *param_2,uint *param_3,ulong param_4)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong *puVar4;
  byte *__dest;
  ulong *puVar5;
  undefined8 uVar6;
  ulong *puVar7;
  ulong __n;
  void *__src;
  ulong *local_80;
  ulong *local_78;
  ulong *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((((param_1 != 0) && (param_2 != (undefined8 *)0x0)) && (param_3 != (uint *)0x0)) &&
     (param_4 != 0)) {
    local_80 = (ulong *)0x0;
    local_78 = (ulong *)0x0;
    local_70 = (ulong *)0x0;
    if (0xaaaaaaaaaaaaaaa < param_4) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
        uVar6 = FUN_0013b49c(&local_80);
                    /* catch() { ... } // from try @ 0013e11c with catch @ 0013e290
                       catch() { ... } // from try @ 0013e1f0 with catch @ 0013e290 */
                    /* catch() { ... } // from try @ 0013e1b0 with catch @ 0013e294 */
        FUN_0013b110(&local_80);
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_00187acc(uVar6);
        }
      }
      goto LAB_0013e2b8;
    }
                    /* try { // try from 0013e11c to 0013e11f has its CatchHandler @ 0013e290 */
    puVar4 = operator_new(param_4 * 0x18);
    local_70 = puVar4 + param_4 * 3;
    local_80 = puVar4;
    local_78 = puVar4;
    do {
      uVar2 = *param_3;
      __n = (ulong)uVar2;
      if ((uVar2 != 0) && (__src = (void *)*param_2, __src != (void *)0x0)) {
        if (puVar4 < local_70) {
          if (uVar2 < 0x17) {
            __dest = (byte *)((long)puVar4 + 1);
            *(byte *)puVar4 = (byte)(uVar2 << 1);
          }
          else {
            uVar1 = (__n & 0xfffffff8) + 8;
            if ((__n | 7) != 0x17) {
              uVar1 = __n | 7;
            }
                    /* try { // try from 0013e1b0 to 0013e1db has its CatchHandler @ 0013e294 */
            __dest = operator_new(uVar1 + 1);
            puVar4[1] = __n;
            puVar4[2] = (ulong)__dest;
            *puVar4 = uVar1 + 1 | 1;
          }
          memmove(__dest,__src,__n);
          __dest[__n] = 0;
          puVar4 = puVar4 + 3;
        }
        else {
          puVar4 = (ulong *)FUN_0013f150(&local_80,param_2,param_3);
        }
        local_78 = puVar4;
      }
      param_4 = param_4 - 1;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
    if (local_80 != puVar4) {
                    /* try { // try from 0013e1f0 to 0013e28f has its CatchHandler @ 0013e290 */
      FUN_001432b4(param_1,&local_80);
      puVar4 = local_80;
    }
    if (puVar4 != (ulong *)0x0) {
      puVar5 = puVar4;
      if (local_78 != puVar4) {
        puVar5 = local_78;
        do {
          puVar7 = puVar5 + -3;
          if ((*puVar7 & 1) != 0) {
            operator_delete((void *)puVar5[-1]);
          }
          puVar5 = puVar7;
        } while (puVar7 != puVar4);
        puVar5 = local_80;
      }
      local_78 = puVar4;
      operator_delete(puVar5);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0013e2b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

