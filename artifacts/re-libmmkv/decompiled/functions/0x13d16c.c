// rea decompile_all
// name: encodeBytes_v2
// address: 0x13d16c
// body: available
// range: 0x13d16c-0x13d317 inclusive
// range: 0x13d358-0x13d35b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13d314 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13d358 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint encodeBytes_v2(long param_1,char *param_2,long param_3,undefined8 param_4,undefined4 param_5)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  size_t sVar4;
  undefined1 *puVar5;
  undefined1 auStack_92 [18];
  undefined8 local_80;
  size_t local_78;
  undefined1 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  uVar3 = 0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    sVar4 = strlen(param_2);
    if (0xfffffffffffffff7 < sVar4) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_80);
      }
      goto LAB_0013d358;
    }
    if (sVar4 < 0x17) {
      puVar5 = (undefined1 *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar4 << 1));
      if (sVar4 != 0) goto LAB_0013d2b8;
      *puVar5 = 0;
      if (param_3 == 0) goto LAB_0013d2cc;
LAB_0013d1f4:
                    /* try { // try from 0013d1f4 to 0013d207 has its CatchHandler @ 0013d32c */
      FUN_0015bf6c(auStack_92,param_3,param_4,1);
      if ((local_80 & 1) == 0) {
        sVar4 = local_80 >> 1 & 0x7f;
        puVar5 = (undefined1 *)((long)&local_80 + 1);
      }
      else {
        sVar4 = local_78;
        puVar5 = local_70;
      }
                    /* try { // try from 0013d224 to 0013d233 has its CatchHandler @ 0013d31c */
      uVar3 = FUN_00141310(param_1,auStack_92,puVar5,sVar4,param_5);
      FUN_0015c2d8(auStack_92);
    }
    else {
      uVar1 = (sVar4 & 0xfffffffffffffff8) + 8;
      if ((sVar4 | 7) != 0x17) {
        uVar1 = sVar4 | 7;
      }
      puVar5 = operator_new(uVar1 + 1);
      local_80 = uVar1 + 1 | 1;
      local_78 = sVar4;
      local_70 = puVar5;
LAB_0013d2b8:
      memcpy(puVar5,param_2,sVar4);
      puVar5[sVar4] = 0;
      if (param_3 != 0) goto LAB_0013d1f4;
LAB_0013d2cc:
      if ((local_80 & 1) == 0) {
        sVar4 = local_80 >> 1 & 0x7f;
        puVar5 = (undefined1 *)((long)&local_80 + 1);
      }
      else {
        sVar4 = local_78;
        puVar5 = local_70;
      }
                    /* try { // try from 0013d2e8 to 0013d2ef has its CatchHandler @ 0013d318 */
      FUN_00140f68(param_1,puVar5,sVar4);
      uVar3 = 1;
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar3 & 1;
  }
LAB_0013d358:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

