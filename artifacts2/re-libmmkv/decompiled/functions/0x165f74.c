// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::reserve
// address: 0x165f74
// body: available
// range: 0x165f74-0x166133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16612c to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x166130 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::reserve(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__src;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__dest;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  byte bVar6;
  undefined8 unaff_x25;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar7 [16];
  undefined1 auStack_90 [128];
  
  if (param_1 < 0x3ffffffffffffff8) {
    uVar4 = *(ulong *)this;
    uVar5 = (uVar4 & 0xfffffffffffffffe) - 1;
    uVar1 = 4;
    if (((byte)*this & 1) != 0) {
      uVar1 = uVar5;
    }
    if (uVar1 < param_1) {
      uVar1 = uVar4 >> 1 & 0x7f;
      if ((uVar4 & 1) != 0) {
        uVar1 = *(ulong *)(this + 8);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      if (uVar1 < 5) {
        uVar3 = 4;
      }
      else {
        uVar3 = (uVar1 & 0xfffffffffffffffe) + 2;
        if ((uVar1 | 1) != 5) {
          uVar3 = uVar1 | 1;
        }
      }
      uVar1 = 4;
      if ((uVar4 & 1) != 0) {
        uVar1 = uVar5;
      }
      if (uVar3 != uVar1) goto code_r0x00166014;
    }
    return;
  }
  unaff_x29 = auStack_90 + 0x80;
  unaff_x30 = 0x166010;
  auVar7 = FUN_00165640();
  uVar3 = auVar7._8_8_;
  this = auVar7._0_8_;
  register0x00000008 = (BADSPACEBASE *)(auStack_90 + 0x80);
code_r0x00166014:
  *(undefined1 **)((long)register0x00000008 + -0x50) = unaff_x29;
  *(undefined8 *)((long)register0x00000008 + -0x48) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x40) = unaff_x25;
  *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x24;
  *(undefined8 *)((long)register0x00000008 + -0x28) = unaff_x23;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar3 < 5) {
    __dest = this + 4;
    bVar6 = 1;
    __src = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              **)(this + 0x10);
  }
  else {
    uVar4 = uVar3 + 1;
    uVar5 = 4;
    if (((byte)bVar2 & 1) != 0) {
      uVar5 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
    if (uVar5 < uVar3) {
      if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00137294();
      }
      __dest = operator_new(uVar4 * 4);
    }
    else {
      if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00166130 to 00166133 has its CatchHandler @ 00166134 */
        FUN_00137294();
      }
                    /* try { // try from 00166108 to 0016610b has its CatchHandler @ 00166134 */
      __dest = operator_new(uVar4 * 4);
    }
    bVar6 = (byte)bVar2 & 1;
    __src = this + 4;
    if (((byte)bVar2 & 1) != 0) {
      __src = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                **)(this + 0x10);
    }
  }
  if (uVar1 != 0xffffffffffffffff) {
    memmove(__dest,__src,(uVar1 + 1) * 4);
  }
  if (bVar6 != 0) {
    operator_delete(__src);
  }
  if (uVar3 < 5) {
    *this = SUB41((int)uVar1 << 1,0);
  }
  else {
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __dest;
    *(ulong *)this = uVar3 + 1 | 1;
    *(ulong *)(this + 8) = uVar1;
  }
  return;
}

