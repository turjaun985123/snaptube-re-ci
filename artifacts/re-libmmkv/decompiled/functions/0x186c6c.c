// rea decompile_all
// name: __cxa_call_unexpected
// address: 0x186c6c
// body: available
// range: 0x186c6c-0x186e2b inclusive
// range: 0x186e30-0x186e6b inclusive
// range: 0x186e78-0x186e83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x186c98 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186e28 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x186e80 to 0x187acc FUN_00187acc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __cxa_call_unexpected(long param_1)

{
  byte bVar1;
  ulong uVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  byte *extraout_x9;
  undefined8 uVar8;
  long unaff_x22;
  undefined *unaff_x24;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  byte *pbVar13;
  byte *pbVar12;
  long lVar14;
  undefined **local_70;
  byte *local_68;
  
  if (param_1 == 0) {
    __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  __cxa_begin_catch();
  uVar4 = FUN_00185bdc(param_1);
  if ((uVar4 & 1) == 0) {
    uVar5 = std::get_terminate();
    uVar10 = std::get_unexpected();
    uVar8 = 0;
    lVar9 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(param_1 + -0x40);
    uVar5 = *(undefined8 *)(param_1 + -0x38);
    lVar9 = param_1 + -0x60;
    unaff_x24 = *(undefined **)(param_1 + -0x18);
    uVar8 = *(undefined8 *)(param_1 + -0x10);
    unaff_x22 = (long)*(int *)(param_1 + -0x24);
  }
                    /* try { // try from 00186cdc to 00186cdf has its CatchHandler @ 00186ce0 */
  FUN_0016b61c(uVar10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00186cdc with catch @ 00186ce0
                        */
  __cxa_begin_catch();
  if ((uVar4 & 1) != 0) {
    local_68 = unaff_x24 + 1;
    FUN_00186e88(&local_68,*unaff_x24,uVar8);
    bVar1 = *local_68;
    if (bVar1 != 0xff) goto LAB_00186d14;
    do {
      FUN_0016b668(uVar5);
      local_68 = extraout_x9;
LAB_00186d14:
      uVar4 = 0;
      uVar11 = 0;
      pbVar13 = local_68 + 1;
      do {
        pbVar12 = pbVar13 + 1;
        bVar3 = *pbVar13;
        uVar2 = uVar4 & 0x3f;
        uVar4 = uVar4 + 7;
        uVar11 = ((ulong)bVar3 & 0x7f) << uVar2 | uVar11;
        pbVar13 = pbVar12;
      } while ((char)bVar3 < '\0');
      local_68 = pbVar12;
                    /* try { // try from 00186d3c to 00186d3f has its CatchHandler @ 00186e74 */
      plVar6 = (long *)__cxa_get_globals_fast();
      lVar14 = *plVar6;
    } while (lVar14 == 0);
                    /* try { // try from 00186d4c to 00186d53 has its CatchHandler @ 00186e70 */
    bVar3 = FUN_00185bdc(lVar14 + 0x60);
    if ((bVar3 & lVar14 != lVar9) == 1) {
      uVar10 = *(undefined8 *)(lVar14 + 0x10);
                    /* try { // try from 00186d6c to 00186db3 has its CatchHandler @ 00186e6c */
      lVar9 = FUN_00185bd0(lVar14 + 0x60);
      if (lVar9 == 0x434c4e47432b2b01) {
        lVar9 = *(long *)(lVar14 + 8);
      }
      else {
        lVar9 = lVar14 + 0x80;
      }
      uVar4 = FUN_00187030(unaff_x22,pbVar12 + uVar11,bVar1,uVar10,lVar9,param_1,uVar8);
      if ((uVar4 & 1) == 0) {
        lVar9 = plVar6[1];
        *(int *)(lVar14 + 0x38) = -*(int *)(lVar14 + 0x38);
        *(int *)(plVar6 + 1) = (int)lVar9 + 1;
                    /* try { // try from 00186e48 to 00186e5b has its CatchHandler @ 00186e6c */
        __cxa_end_catch();
        __cxa_end_catch();
        __cxa_begin_catch(lVar14 + 0x60);
        uVar10 = __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00186dc8 with catch @ 00186e5c
                       catch(type#1 @ 00000000) { ... } // from try @ 00186e04 with catch @ 00186e5c
                       catch(type#1 @ 00000000) { ... } // from try @ 00186e18 with catch @ 00186e5c
                        */
        std::bad_alloc::~bad_alloc((bad_alloc *)&local_70);
                    /* try { // try from 00186e78 to 00186e7b has its CatchHandler @ 00186e84 */
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        FUN_00187acc(uVar10);
      }
    }
    unaff_x24 = &std::bad_exception::vtable;
    local_70 = &PTR__bad_alloc_001906a0;
                    /* try { // try from 00186dc8 to 00186deb has its CatchHandler @ 00186e5c */
    uVar4 = FUN_00187030(unaff_x22,pbVar12 + uVar11,bVar1,&std::bad_exception::typeinfo,&local_70,
                         param_1,uVar8);
    if ((uVar4 & 1) == 0) goto LAB_00186e04;
    std::bad_alloc::~bad_alloc((bad_alloc *)&local_70);
  }
  __cxa_end_catch();
  FUN_0016b668(uVar5);
LAB_00186e04:
                    /* try { // try from 00186e04 to 00186e07 has its CatchHandler @ 00186e5c */
  __cxa_end_catch();
  puVar7 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar7 = unaff_x24 + 0x10;
                    /* try { // try from 00186e18 to 00186e2b has its CatchHandler @ 00186e5c */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar7,&std::bad_exception::typeinfo,std::bad_alloc::~bad_alloc);
}

