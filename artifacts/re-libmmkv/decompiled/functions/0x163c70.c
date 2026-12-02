// rea decompile_all
// name: std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
// address: 0x163c70
// body: available
// range: 0x163c70-0x163dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x163dd0 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  uint uVar7;
  
  if (0xfffffffffffffff7 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00137200(this);
  }
  uVar5 = *(ulong *)this;
  uVar4 = (uVar5 & 0xfffffffffffffffe) - 1;
  uVar1 = 0x16;
  if (((byte)*this & 1) != 0) {
    uVar1 = uVar4;
  }
  if (param_1 <= uVar1) {
    return;
  }
  uVar1 = uVar5 >> 1 & 0x7f;
  if ((uVar5 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  uVar2 = uVar1;
  if (uVar1 <= param_1) {
    uVar2 = param_1;
  }
  if (uVar2 < 0x17) {
    if ((uVar5 & 1) == 0) {
      return;
    }
    uVar6 = 0x16;
  }
  else {
    uVar6 = (uVar2 & 0xfffffffffffffff8) + 8;
    if ((uVar2 | 7) != 0x17) {
      uVar6 = uVar2 | 7;
    }
    uVar2 = 0x16;
    if ((uVar5 & 1) != 0) {
      uVar2 = uVar4;
    }
    if (uVar6 == uVar2) {
      return;
    }
    if (0x16 < uVar6) {
      uVar4 = uVar6 + 1;
      if (uVar2 < uVar6) {
        __dest = operator_new(uVar4);
      }
      else {
                    /* try { // try from 00163da4 to 00163dab has its CatchHandler @ 00163dd4 */
        __dest = operator_new(uVar4);
      }
      __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (this + 0x10);
      uVar7 = (uint)uVar5 & 1;
      bVar3 = true;
      if ((uVar5 & 1) == 0) {
        __src = this + 1;
      }
      goto joined_r0x00163dc4;
    }
  }
  __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (this + 0x10);
  bVar3 = false;
  __dest = this + 1;
  uVar4 = uVar6 + 1;
  uVar7 = 1;
joined_r0x00163dc4:
  if (uVar1 != 0xffffffffffffffff) {
    memmove(__dest,__src,uVar1 + 1);
  }
  if (uVar7 != 0) {
    operator_delete(__src);
  }
  if (bVar3) {
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
    *(ulong *)this = uVar4 | 1;
    *(ulong *)(this + 8) = uVar1;
  }
  else {
    *this = SUB41((int)uVar1 << 1,0);
  }
  return;
}

