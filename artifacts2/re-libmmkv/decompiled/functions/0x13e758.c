// rea decompile_all
// name: restoreOne
// address: 0x13e758
// body: available
// range: 0x13e758-0x13eb17 inclusive
// range: 0x13eb88-0x13eb8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13eacc to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13eae4 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13eafc to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13eb14 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13eb88 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


uint restoreOne(char *param_1,char *param_2,char *param_3)

{
  long lVar1;
  uint uVar2;
  size_t sVar3;
  size_t sVar4;
  ulong uVar5;
  void *pvVar6;
  ulong local_a0;
  size_t local_98;
  void *local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_3 == (char *)0x0) {
LAB_0013e964:
    sVar3 = strlen(param_1);
    if (0xfffffffffffffff7 < sVar3) {
LAB_0013eab8:
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_70);
      }
      goto LAB_0013eb88;
    }
    if (sVar3 < 0x17) {
      pvVar6 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar3 << 1));
      if (sVar3 != 0) goto LAB_0013e9c8;
    }
    else {
      uVar5 = (sVar3 & 0xfffffffffffffff8) + 8;
      if ((sVar3 | 7) != 0x17) {
        uVar5 = sVar3 | 7;
      }
      pvVar6 = operator_new(uVar5 + 1);
      local_70 = uVar5 + 1 | 1;
      local_68 = sVar3;
      local_60 = pvVar6;
LAB_0013e9c8:
      memcpy(pvVar6,param_1,sVar3);
    }
    *(undefined1 *)((long)pvVar6 + sVar3) = 0;
    sVar3 = strlen(param_2);
    if (0xfffffffffffffff7 < sVar3) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0013eae0 to 0013eae7 has its CatchHandler @ 0013eb5c */
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_88);
      }
      goto LAB_0013eb88;
    }
    if (sVar3 < 0x17) {
      pvVar6 = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar3 << 1));
      if (sVar3 != 0) goto LAB_0013ea40;
    }
    else {
      uVar5 = (sVar3 & 0xfffffffffffffff8) + 8;
      if ((sVar3 | 7) != 0x17) {
        uVar5 = sVar3 | 7;
      }
                    /* try { // try from 0013ea28 to 0013ea2f has its CatchHandler @ 0013eb5c */
      pvVar6 = operator_new(uVar5 + 1);
      local_88 = uVar5 + 1 | 1;
      local_80 = sVar3;
      local_78 = pvVar6;
LAB_0013ea40:
      memcpy(pvVar6,param_2,sVar3);
    }
    *(undefined1 *)((long)pvVar6 + sVar3) = 0;
                    /* try { // try from 0013ea54 to 0013ea63 has its CatchHandler @ 0013eb44 */
    uVar2 = FUN_001463fc(&local_70,&local_88,0);
    if ((local_88 & 1) != 0) {
      operator_delete(local_78);
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  else {
    sVar3 = strlen(param_3);
    if (0xfffffffffffffff7 < sVar3) goto LAB_0013eab8;
    if (sVar3 < 0x17) {
      pvVar6 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar3 << 1));
      if (sVar3 != 0) goto LAB_0013e7f4;
    }
    else {
      uVar5 = (sVar3 & 0xfffffffffffffff8) + 8;
      if ((sVar3 | 7) != 0x17) {
        uVar5 = sVar3 | 7;
      }
      pvVar6 = operator_new(uVar5 + 1);
      local_70 = uVar5 + 1 | 1;
      local_68 = sVar3;
      local_60 = pvVar6;
LAB_0013e7f4:
      memcpy(pvVar6,param_3,sVar3);
    }
    *(undefined1 *)((long)pvVar6 + sVar3) = 0;
    sVar3 = local_70 >> 1 & 0x7f;
    if ((local_70 & 1) != 0) {
      sVar3 = local_68;
    }
    if (sVar3 != 0) {
      sVar4 = strlen(param_1);
      if (0xfffffffffffffff7 < sVar4) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0013eaf8 to 0013eaff has its CatchHandler @ 0013eb40 */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_88);
        }
        goto LAB_0013eb88;
      }
      if (sVar4 < 0x17) {
        pvVar6 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar4 << 1));
        if (sVar4 != 0) goto LAB_0013e88c;
      }
      else {
        uVar5 = (sVar4 & 0xfffffffffffffff8) + 8;
        if ((sVar4 | 7) != 0x17) {
          uVar5 = sVar4 | 7;
        }
                    /* try { // try from 0013e874 to 0013e87b has its CatchHandler @ 0013eb40 */
        pvVar6 = operator_new(uVar5 + 1);
        local_88 = uVar5 + 1 | 1;
        local_80 = sVar4;
        local_78 = pvVar6;
LAB_0013e88c:
        memcpy(pvVar6,param_1,sVar4);
      }
      *(undefined1 *)((long)pvVar6 + sVar4) = 0;
      sVar4 = strlen(param_2);
      if (0xfffffffffffffff7 < sVar4) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0013eb10 to 0013eb17 has its CatchHandler @ 0013eb30 */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_a0);
        }
        goto LAB_0013eb88;
      }
      if (sVar4 < 0x17) {
        pvVar6 = (void *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar4 << 1));
        if (sVar4 != 0) goto LAB_0013e904;
      }
      else {
        uVar5 = (sVar4 & 0xfffffffffffffff8) + 8;
        if ((sVar4 | 7) != 0x17) {
          uVar5 = sVar4 | 7;
        }
                    /* try { // try from 0013e8ec to 0013e8f3 has its CatchHandler @ 0013eb30 */
        pvVar6 = operator_new(uVar5 + 1);
        local_a0 = uVar5 + 1 | 1;
        local_98 = sVar4;
        local_90 = pvVar6;
LAB_0013e904:
        memcpy(pvVar6,param_2,sVar4);
      }
      *(undefined1 *)((long)pvVar6 + sVar4) = 0;
                    /* try { // try from 0013e918 to 0013e927 has its CatchHandler @ 0013eb18 */
      uVar5 = FUN_001463fc(&local_88,&local_a0,&local_70);
      param_3 = (char *)(uVar5 & 0xffffffff);
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    uVar2 = (uint)param_3;
    if (sVar3 == 0) goto LAB_0013e964;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2 & 1;
  }
LAB_0013eb88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

