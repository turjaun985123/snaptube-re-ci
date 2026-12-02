// rea decompile_all
// name: decodeBytes
// address: 0x13d35c
// body: available
// range: 0x13d35c-0x13d563 inclusive
// range: 0x13d5a4-0x13d5a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13d560 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13d5a4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void decodeBytes(long param_1,char *param_2,ulong *param_3)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong __size;
  void *pvVar5;
  void *unaff_x23;
  char local_84;
  byte local_83;
  ulong local_82;
  void *local_7a;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    pvVar3 = (void *)strlen(param_2);
    if ((void *)0xfffffffffffffff7 < pvVar3) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_70);
      }
      goto LAB_0013d5a4;
    }
    if (pvVar3 < (void *)0x17) {
      pvVar5 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)pvVar3 << 1));
      if (pvVar3 != (void *)0x0) goto LAB_0013d404;
    }
    else {
      uVar4 = ((ulong)pvVar3 & 0xfffffffffffffff8) + 8;
      if (((ulong)pvVar3 | 7) != 0x17) {
        uVar4 = (ulong)pvVar3 | 7;
      }
      unaff_x23 = (void *)(uVar4 + 1);
      pvVar5 = operator_new((ulong)unaff_x23);
      local_70 = (ulong)unaff_x23 | 1;
      local_68 = pvVar3;
      local_60 = pvVar5;
LAB_0013d404:
      memcpy(pvVar5,param_2,(size_t)pvVar3);
    }
    *(undefined1 *)((long)pvVar5 + (long)pvVar3) = 0;
                    /* try { // try from 0013d414 to 0013d41f has its CatchHandler @ 0013d578 */
    FUN_0015bec8(&local_84,0);
    if ((local_70 & 1) == 0) {
      pvVar3 = (void *)(local_70 >> 1 & 0x7f);
      pvVar5 = (void *)((long)&local_70 + 1);
    }
    else {
      pvVar3 = local_68;
      pvVar5 = local_60;
    }
                    /* try { // try from 0013d43c to 0013d447 has its CatchHandler @ 0013d568 */
    uVar4 = FUN_00141878(param_1,pvVar5,pvVar3,&local_84);
    pvVar3 = unaff_x23;
    if ((uVar4 & 1) == 0) {
LAB_0013d4cc:
      FUN_0015c2d8(&local_84);
    }
    else {
      __size = (ulong)local_83;
      uVar1 = __size;
      if (local_84 != '\0') {
        uVar1 = local_82;
      }
      if (uVar1 != 0) {
        if (local_84 == '\0') {
          pvVar3 = malloc(__size);
          if (pvVar3 == (void *)0x0) {
            pvVar3 = (void *)0x0;
            FUN_0015c2d8(&local_84);
            goto joined_r0x0013d4d8;
          }
          memcpy(pvVar3,(void *)((ulong)&local_84 | 2),__size);
          *param_3 = __size;
        }
        else {
          *param_3 = local_82;
                    /* try { // try from 0013d47c to 0013d483 has its CatchHandler @ 0013d564 */
          FUN_0015c114(&local_84);
          pvVar3 = local_7a;
        }
        goto LAB_0013d4cc;
      }
      *param_3 = 0;
      pvVar3 = (void *)((ulong)&local_84 | 2);
      if (local_84 != '\0') {
        pvVar3 = local_7a;
      }
      FUN_0015c2d8(&local_84);
    }
joined_r0x0013d4d8:
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if ((uVar4 & 1) != 0) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_0013d5a4;
    }
  }
  pvVar3 = (void *)0x0;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0013d5a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar3);
}

