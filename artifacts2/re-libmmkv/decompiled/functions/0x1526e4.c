// rea decompile_all
// name: FUN_001526e4
// address: 0x1526e4
// body: available
// range: 0x1526e4-0x15288f inclusive
// range: 0x1528c0-0x1528c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15288c to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1528c0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001526e4(undefined8 *param_1,undefined8 *param_2,char *param_3)

{
  size_t sVar1;
  ulong uVar2;
  long lVar3;
  size_t *__src;
  ulong *puVar4;
  long lVar5;
  void *pvVar6;
  ulong __n;
  size_t *psVar7;
  undefined1 *__dest;
  char local_6c [10];
  void *local_62;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  psVar7 = (size_t *)(param_3 + 2);
  sVar1 = (ulong)(byte)param_3[1];
  if (*param_3 != '\0') {
    sVar1 = *psVar7;
  }
  FUN_0015bec8(local_6c,sVar1 + 4);
  pvVar6 = (void *)((ulong)local_6c | 2);
  if (local_6c[0] != '\0') {
    pvVar6 = local_62;
  }
  sVar1 = (ulong)(byte)param_3[1];
  __src = psVar7;
  if (*param_3 != '\0') {
    sVar1 = *psVar7;
    __src = *(size_t **)(param_3 + 10);
  }
  memcpy(pvVar6,__src,sVar1);
  sVar1 = (ulong)(byte)param_3[1];
  if (*param_3 != '\0') {
    sVar1 = *psVar7;
  }
  *(undefined4 *)((long)pvVar6 + sVar1) = *(undefined4 *)*param_1;
  lVar5 = param_1[1];
  puVar4 = *(ulong **)(lVar5 + 8);
  if (puVar4 < *(ulong **)(lVar5 + 0x10)) {
    __n = param_2[1];
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 00152888 to 0015288f has its CatchHandler @ 00152898 */
                    /* WARNING: Subroutine does not return */
        FUN_00137200(puVar4);
      }
      goto LAB_001528c0;
    }
    pvVar6 = (void *)*param_2;
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)puVar4 + 1);
      *(char *)puVar4 = (char)((int)__n << 1);
      if (__n != 0) goto LAB_00152818;
    }
    else {
      uVar2 = (__n & 0xfffffffffffffff8) + 8;
      if ((__n | 7) != 0x17) {
        uVar2 = __n | 7;
      }
                    /* try { // try from 00152800 to 00152807 has its CatchHandler @ 00152898 */
      __dest = operator_new(uVar2 + 1);
      puVar4[1] = __n;
      puVar4[2] = (ulong)__dest;
      *puVar4 = uVar2 + 1 | 1;
LAB_00152818:
      memmove(__dest,pvVar6,__n);
    }
    __dest[__n] = 0;
    FUN_0015c0d0(puVar4 + 3,local_6c);
    puVar4 = puVar4 + 6;
    *(ulong **)(lVar5 + 8) = puVar4;
  }
  else {
                    /* try { // try from 001527d4 to 001527e3 has its CatchHandler @ 00152890 */
    puVar4 = (ulong *)FUN_001553ac(lVar5,param_2,local_6c);
  }
  *(ulong **)(lVar5 + 8) = puVar4;
  FUN_0015c2d8(local_6c);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_001528c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

