// rea decompile_all
// name: std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
// address: 0x164f08
// body: available
// range: 0x164f08-0x1650b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1650b4 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(std::__ndk1::__wrap_iter<char const*>, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  long lVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  bool bVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  ulong uVar8;
  size_t __n;
  ulong uVar9;
  
  uVar9 = *(ulong *)this;
  uVar3 = *(ulong *)(this + 8);
  bVar4 = *this;
  pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  pbVar1 = this + 1;
  bVar6 = ((byte)bVar4 & 1) == 0;
  if (bVar6) {
    uVar3 = (ulong)((byte)bVar4 >> 1);
    pbVar5 = this + 1;
  }
  else {
    pbVar5 = pbVar7;
  }
  uVar8 = 0x16;
  if (!bVar6) {
    uVar8 = (uVar9 & 0xfffffffffffffffe) - 1;
  }
  __n = (long)param_2 - (long)pbVar5;
  if (uVar8 == uVar3) {
    if (uVar3 == 0xfffffffffffffff7) {
                    /* WARNING: Subroutine does not return */
      FUN_00137200(this);
    }
    __src = pbVar1;
    if ((uVar9 & 1) != 0) {
      __src = pbVar7;
    }
    if (uVar3 < 0x7ffffffffffffff3) {
      uVar8 = uVar3 * 2;
      if (uVar8 < uVar3 + 1) {
        uVar8 = uVar3 + 1;
      }
      if (uVar8 < 0x17) {
        uVar9 = 0x17;
      }
      else {
        uVar9 = (uVar8 & 0xfffffffffffffff8) + 8;
        if ((uVar8 | 7) != 0x17) {
          uVar9 = uVar8 | 7;
        }
        uVar9 = uVar9 + 1;
      }
    }
    else {
      uVar9 = 0xfffffffffffffff7;
    }
    __dest = operator_new(uVar9);
    if (pbVar5 != param_2) {
      memmove(__dest,__src,__n);
    }
    if (uVar3 - __n != 0) {
      memmove(__dest + __n + 1,__src + __n,uVar3 - __n);
    }
    if (((byte)bVar4 & 1) != 0) {
      operator_delete(__src);
    }
    *(ulong *)this = uVar9 | 1;
    *(ulong *)(this + 8) = uVar3 + 1;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
  }
  else {
    __dest = pbVar1;
    if ((uVar9 & 1) != 0) {
      __dest = pbVar7;
    }
    if (uVar3 - __n != 0) {
      memmove(__dest + __n + 1,__dest + __n,uVar3 - __n);
    }
  }
  lVar2 = uVar3 + 1;
  __dest[__n] = param_3;
  __dest[lVar2] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  bVar4 = *this;
  if (((byte)bVar4 & 1) == 0) {
    *this = SUB41((int)lVar2 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar2;
  }
  if (((byte)bVar4 & 1) != 0) {
    pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  return pbVar1 + __n;
}

