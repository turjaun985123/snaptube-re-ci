// rea decompile_all
// name: getMMKVWithID
// address: 0x13b80c
// body: available
// range: 0x13b80c-0x13bc07 inclusive
// range: 0x13bc80-0x13bc83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13bbbc to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13bbd4 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13bbec to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13bc04 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13bc80 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8
getMMKVWithID(char *param_1,undefined4 param_2,char *param_3,char *param_4,undefined8 param_5)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  size_t __n;
  undefined8 uVar4;
  void *pvVar5;
  undefined1 *__dest;
  ulong local_b0;
  size_t local_a8;
  void *local_a0;
  ulong local_98;
  size_t local_90;
  void *local_88;
  ulong local_80;
  size_t local_78;
  undefined1 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == (char *)0x0) {
    uVar4 = 0;
  }
  else {
    sVar3 = strlen(param_1);
    if (0xfffffffffffffff7 < sVar3) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_80);
      }
      goto LAB_0013bc80;
    }
    if (sVar3 < 0x17) {
      __dest = (undefined1 *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar3 << 1));
      if (sVar3 != 0) goto LAB_0013b8c0;
      *__dest = 0;
      if (param_3 != (char *)0x0) goto LAB_0013b8d8;
LAB_0013ba84:
      if (param_4 == (char *)0x0) {
                    /* try { // try from 0013bac8 to 0013badf has its CatchHandler @ 0013bc0c */
        uVar4 = FUN_0014b368(&local_80,DAT_00199280,param_2,0,0,param_5);
      }
      else {
        sVar3 = strlen(param_4);
        if (0xfffffffffffffff7 < sVar3) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0013bbe8 to 0013bbef has its CatchHandler @ 0013bc50 */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_98);
          }
          goto LAB_0013bc80;
        }
        if (sVar3 < 0x17) {
          pvVar5 = (void *)((ulong)&local_98 | 1);
          local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar3 << 1));
          if (sVar3 != 0) goto LAB_0013bb18;
        }
        else {
          uVar1 = (sVar3 & 0xfffffffffffffff8) + 8;
          if ((sVar3 | 7) != 0x17) {
            uVar1 = sVar3 | 7;
          }
                    /* try { // try from 0013bb00 to 0013bb07 has its CatchHandler @ 0013bc50 */
          pvVar5 = operator_new(uVar1 + 1);
          local_98 = uVar1 + 1 | 1;
          local_90 = sVar3;
          local_88 = pvVar5;
LAB_0013bb18:
          memcpy(pvVar5,param_4,sVar3);
        }
        *(undefined1 *)((long)pvVar5 + sVar3) = 0;
                    /* try { // try from 0013bb38 to 0013bb4f has its CatchHandler @ 0013bc38 */
        uVar4 = FUN_0014b368(&local_80,DAT_00199280,param_2,0,&local_98,param_5);
        if ((local_98 & 1) != 0) {
          operator_delete(local_88);
        }
      }
    }
    else {
      uVar1 = (sVar3 & 0xfffffffffffffff8) + 8;
      if ((sVar3 | 7) != 0x17) {
        uVar1 = sVar3 | 7;
      }
      __dest = operator_new(uVar1 + 1);
      local_80 = uVar1 + 1 | 1;
      local_78 = sVar3;
      local_70 = __dest;
LAB_0013b8c0:
      memcpy(__dest,param_1,sVar3);
      __dest[sVar3] = 0;
      if (param_3 == (char *)0x0) goto LAB_0013ba84;
LAB_0013b8d8:
      sVar3 = strlen(param_3);
      if (0xfffffffffffffff7 < sVar3) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0013bbd0 to 0013bbd7 has its CatchHandler @ 0013bc54 */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_98);
        }
        goto LAB_0013bc80;
      }
      if (sVar3 < 0x17) {
        pvVar5 = (void *)((ulong)&local_98 | 1);
        local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar3 << 1));
        if (sVar3 != 0) goto LAB_0013b93c;
      }
      else {
        uVar1 = (sVar3 & 0xfffffffffffffff8) + 8;
        if ((sVar3 | 7) != 0x17) {
          uVar1 = sVar3 | 7;
        }
                    /* try { // try from 0013b924 to 0013b92b has its CatchHandler @ 0013bc54 */
        pvVar5 = operator_new(uVar1 + 1);
        local_98 = uVar1 + 1 | 1;
        local_90 = sVar3;
        local_88 = pvVar5;
LAB_0013b93c:
        memcpy(pvVar5,param_3,sVar3);
      }
      *(undefined1 *)((long)pvVar5 + sVar3) = 0;
      sVar3 = local_98 >> 1 & 0x7f;
      if ((local_98 & 1) != 0) {
        sVar3 = local_90;
      }
      if (sVar3 == 0) {
        uVar4 = 0;
      }
      else if (param_4 == (char *)0x0) {
                    /* try { // try from 0013b9bc to 0013b9d3 has its CatchHandler @ 0013bc08 */
        uVar4 = FUN_0014b368(&local_80,DAT_00199280,param_2,&local_98,0,param_5);
      }
      else {
        __n = strlen(param_4);
        if (0xfffffffffffffff7 < __n) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0013bc00 to 0013bc07 has its CatchHandler @ 0013bc28 */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_b0);
          }
          goto LAB_0013bc80;
        }
        if (__n < 0x17) {
          pvVar5 = (void *)((ulong)&local_b0 | 1);
          local_b0 = CONCAT71(local_b0._1_7_,(char)((int)__n << 1));
          if (__n != 0) goto LAB_0013ba14;
        }
        else {
          uVar1 = (__n & 0xfffffffffffffff8) + 8;
          if ((__n | 7) != 0x17) {
            uVar1 = __n | 7;
          }
                    /* try { // try from 0013b9fc to 0013ba03 has its CatchHandler @ 0013bc28 */
          pvVar5 = operator_new(uVar1 + 1);
          local_b0 = uVar1 + 1 | 1;
          local_a8 = __n;
          local_a0 = pvVar5;
LAB_0013ba14:
          memcpy(pvVar5,param_4,__n);
        }
        *(undefined1 *)((long)pvVar5 + __n) = 0;
                    /* try { // try from 0013ba34 to 0013ba4b has its CatchHandler @ 0013bc10 */
        uVar4 = FUN_0014b368(&local_80,DAT_00199280,param_2,&local_98,&local_b0,param_5);
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
      }
      if ((local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      if (sVar3 == 0) goto LAB_0013ba84;
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar4;
  }
LAB_0013bc80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

