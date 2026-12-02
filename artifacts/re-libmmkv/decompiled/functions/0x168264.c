// rea decompile_all
// name: std::__ndk1::stoi
// address: 0x168264
// body: available
// range: 0x168264-0x16839f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16835c to 0x1487b4 FUN_001487b4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16839c to 0x1487b4 FUN_001487b4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::stoi(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*, int) */

ulong std::__ndk1::stoi(basic_string *param_1,ulong *param_2,int param_3)

{
  basic_string *__nptr;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70;
  undefined4 local_6f;
  undefined1 local_6b;
  byte local_58;
  undefined4 local_57;
  undefined6 local_53;
  undefined2 uStack_4d;
  undefined3 uStack_4b;
  undefined3 local_48;
  undefined5 uStack_45;
  wchar_t *local_28;
  
  local_70 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x8;
  local_6f = 0x696f7473;
  local_6b = 0;
  local_28 = (wchar_t *)0x0;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  piVar4 = (int *)__errno();
  iVar2 = *piVar4;
  *piVar4 = 0;
                    /* try { // try from 001682c8 to 001682d7 has its CatchHandler @ 001683b4 */
  uVar5 = wcstol((wchar_t *)__nptr,&local_28,param_3);
  iVar3 = *piVar4;
  *piVar4 = iVar2;
  if (iVar3 == 0x22) {
                    /* try { // try from 00168334 to 0016834b has its CatchHandler @ 001683b4 */
    FUN_0016ae34(&local_58,&local_70,": out of range");
    puVar1 = (undefined4 *)CONCAT53(uStack_45,local_48);
    if ((local_58 & 1) == 0) {
      puVar1 = &local_57;
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0016835c to 0016835f has its CatchHandler @ 001683a0 */
    FUN_001487b4(puVar1);
  }
  if ((long)local_28 - (long)__nptr == 0) {
                    /* try { // try from 00168360 to 00168367 has its CatchHandler @ 001683b4 */
    FUN_0016ad90(&local_70);
  }
  else {
    if (param_2 != (ulong *)0x0) {
      *param_2 = (long)local_28 - (long)__nptr >> 2;
    }
    if (uVar5 == (long)(int)uVar5) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string
                (&local_70);
      return uVar5 & 0xffffffff;
    }
  }
  local_58 = 0x24;
  uStack_45 = 0;
  local_57 = local_6f;
  local_53 = 0x2074756f203a;
  uStack_4d = 0x666f;
  uStack_4b = 0x617220;
  local_48 = 0x65676e;
                    /* try { // try from 00168398 to 0016839f has its CatchHandler @ 001683a4 */
                    /* WARNING: Subroutine does not return */
  FUN_001487b4((ulong)&local_58 | 1);
}

