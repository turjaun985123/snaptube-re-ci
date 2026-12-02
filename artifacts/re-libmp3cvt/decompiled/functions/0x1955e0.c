// rea decompile_all
// name: FUN_001955e0
// address: 0x1955e0
// body: available
// range: 0x1955e0-0x1957bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1957b4 to 0x181134 FUN_00181134 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1957b8 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1957bc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001955e0(long param_1,undefined8 *param_2)

{
  size_t __size;
  int iVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  char *pcVar8;
  
  lVar4 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 5U) {
    sVar6 = param_2[2] * 2;
    if (sVar6 <= lVar4 + 0x3e5U) {
      sVar6 = lVar4 + 0x3e5U;
    }
    param_2[2] = sVar6;
    pvVar2 = realloc(pvVar2,sVar6);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)pvVar2 + lVar4) + 1) = 0x3a;
  *(undefined4 *)((long)pvVar2 + lVar4) = 0x3a647473;
  lVar3 = param_2[1];
  iVar1 = *(int *)(param_1 + 0xc);
  lVar4 = lVar3 + 5;
  param_2[1] = lVar4;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      pcVar8 = "allocator";
      sVar6 = 9;
      uVar7 = param_2[2];
      uVar5 = lVar3 + 0xe;
      pvVar2 = (void *)*param_2;
      if (uVar5 <= uVar7) goto LAB_00195768;
    }
    else {
      if (iVar1 != 1) {
        pcVar8 = "basic_string";
        sVar6 = 6;
        goto LAB_0019570c;
      }
      pcVar8 = "basic_string";
      sVar6 = 0xc;
      uVar7 = param_2[2];
      uVar5 = lVar3 + 0x11;
      pvVar2 = (void *)*param_2;
      if (uVar5 <= uVar7) goto LAB_00195768;
    }
  }
  else {
    if (iVar1 == 3) {
      pcVar8 = "basic_istream";
      sVar6 = 7;
    }
    else if (iVar1 == 4) {
      pcVar8 = "basic_ostream";
      sVar6 = 7;
    }
    else {
      pcVar8 = "basic_iostream";
      sVar6 = 8;
    }
LAB_0019570c:
    if (*(int *)pcVar8 != 0x69736162 || (short)*(int *)((long)pcVar8 + 4) != 0x5f63) {
                    /* WARNING: Subroutine does not return */
      FUN_00181134("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x6aa,
                   &DAT_0011b501);
    }
    pcVar8 = (char *)((long)pcVar8 + 6);
    uVar7 = param_2[2];
    uVar5 = lVar4 + sVar6;
    pvVar2 = (void *)*param_2;
    if (uVar5 <= uVar7) goto LAB_00195768;
  }
  __size = uVar7 * 2;
  if (uVar7 * 2 <= uVar5 + 0x3e0) {
    __size = uVar5 + 0x3e0;
  }
  param_2[2] = __size;
  pvVar2 = realloc(pvVar2,__size);
  *param_2 = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar4 = param_2[1];
LAB_00195768:
  memcpy((void *)((long)pvVar2 + lVar4),pcVar8,sVar6);
  param_2[1] = param_2[1] + sVar6;
  return;
}

