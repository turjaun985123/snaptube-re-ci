// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__grow_by_and_replace
// address: 0x165344
// body: available
// range: 0x165344-0x1654c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1654c0 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by_and_replace(unsigned long, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by_and_replace
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6
          ,wchar_t *param_7)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__src;
  ulong uVar1;
  long lVar2;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  if (0x3ffffffffffffff6 - param_1 < param_2) {
    FUN_00165640(this);
LAB_001654c0:
                    /* WARNING: Subroutine does not return */
    FUN_00137294();
  }
  __src = this + 4;
  if (((byte)*this & 1) != 0) {
    __src = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              **)(this + 0x10);
  }
  if (param_1 < 0x1ffffffffffffff3) {
    uVar1 = param_2 + param_1;
    if (param_2 + param_1 <= param_1 * 2) {
      uVar1 = param_1 * 2;
    }
    if (uVar1 < 5) {
      uVar3 = 5;
    }
    else {
      uVar3 = (uVar1 & 0xfffffffffffffffe) + 2;
      if ((uVar1 | 1) != 5) {
        uVar3 = uVar1 | 1;
      }
      uVar3 = uVar3 + 1;
      if (uVar3 >> 0x3e != 0) goto LAB_001654c0;
    }
  }
  else {
    uVar3 = 0x3ffffffffffffff7;
  }
  __dest = operator_new(uVar3 << 2);
  __n = param_4 * 4;
  if (param_4 != 0) {
    memmove(__dest,__src,__n);
  }
  if (param_6 != 0) {
    memcpy((void *)((long)__dest + param_4 * 4),param_7,param_6 << 2);
  }
  lVar2 = param_3 - (param_5 + param_4);
  if (lVar2 != 0) {
    memmove((void *)((long)__dest + param_6 * 4 + __n),__src + param_5 * 4 + __n,lVar2 * 4);
  }
  if (param_1 != 4) {
    operator_delete(__src);
  }
  lVar2 = param_6 + param_4 + lVar2;
  *(ulong *)this = uVar3 | 1;
  *(long *)(this + 8) = lVar2;
  *(void **)(this + 0x10) = __dest;
  *(undefined4 *)((long)__dest + lVar2 * 4) = 0;
  return;
}

