// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::operator=
// address: 0x1670d4
// body: available
// range: 0x1670d4-0x16728f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1671fc to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::operator=(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,basic_string *param_1)

{
  ulong uVar1;
  basic_string bVar2;
  basic_string *__src;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__dest;
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (this != (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)param_1) {
    bVar2 = *param_1;
    if (((byte)*this & 1) != 0) {
      uVar1 = (ulong)((byte)bVar2 >> 1);
      __src = param_1 + 4;
      if (((byte)bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
        __src = *(basic_string **)(param_1 + 0x10);
      }
      uVar4 = *(ulong *)this & 0xfffffffffffffffe;
      if (uVar1 < uVar4) {
        pvVar3 = *(void **)(this + 0x10);
        *(ulong *)(this + 8) = uVar1;
        if (uVar1 != 0) {
          memmove(pvVar3,__src,uVar1 << 2);
        }
        *(undefined4 *)((long)pvVar3 + uVar1 * 4) = 0;
      }
      else {
        __grow_by_and_replace
                  (this,uVar4 - 1,(uVar1 - uVar4) + 1,*(ulong *)(this + 8),0,*(ulong *)(this + 8),
                   uVar1,(wchar_t *)__src);
      }
      return this;
    }
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
      pvVar3 = *(void **)(param_1 + 0x10);
      if (uVar1 < 5) {
        __dest = this + 4;
        *this = SUB41((int)uVar1 << 1,0);
        if (uVar1 != 0) {
          memmove(__dest,pvVar3,uVar1 << 2);
        }
LAB_001671d4:
        *(undefined4 *)(__dest + uVar1 * 4) = 0;
        return this;
      }
      if (uVar1 + 0xc000000000000009 < 0xc00000000000000d) {
        FUN_00165640(this);
      }
      else {
        uVar4 = uVar1;
        if (uVar1 < 9) {
          uVar4 = 8;
        }
        uVar4 = uVar4 | 1;
        if (uVar4 < 0x3fffffffffffffff) {
          __dest = operator_new(uVar4 * 4 + 4);
          memcpy(__dest,pvVar3,uVar1 << 2);
          *(ulong *)(this + 8) = uVar1;
          *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            **)(this + 0x10) = __dest;
          *(ulong *)this = uVar4 + 2;
          goto LAB_001671d4;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00137294();
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    uVar5 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 8) = uVar6;
    *(undefined8 *)this = uVar5;
  }
  return this;
}

