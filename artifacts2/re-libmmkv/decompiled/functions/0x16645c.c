// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__init
// address: 0x16645c
// body: available
// range: 0x16645c-0x16654b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x166548 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  
  if (0x3ffffffffffffff7 < param_1) {
    FUN_00165640(this);
LAB_00166548:
                    /* WARNING: Subroutine does not return */
    FUN_00137294();
  }
  if (param_1 < 5) {
    pbVar5 = this + 4;
    *this = SUB41((int)param_1 << 1,0);
    if (param_1 == 0) goto LAB_00166528;
  }
  else {
    uVar2 = (param_1 & 0x3ffffffffffffffe) + 2;
    if ((param_1 | 1) != 5) {
      uVar2 = param_1 | 1;
    }
    if (0x3ffffffffffffffe < uVar2) goto LAB_00166548;
    pbVar5 = operator_new((uVar2 + 1) * 4);
    *(ulong *)(this + 8) = param_1;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = pbVar5;
    *(ulong *)this = uVar2 + 1 | 1;
  }
  pbVar1 = pbVar5;
  uVar2 = param_1;
  if (7 < param_1) {
    uVar3 = param_1 & 0x3ffffffffffffff8;
    uVar2 = param_1 & 7;
    pbVar1 = pbVar5 + 0x10;
    uVar4 = uVar3;
    do {
      uVar4 = uVar4 - 8;
      *(ulong *)(pbVar1 + -8) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar1 + -0x10) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar1 + 8) = CONCAT44(param_2,param_2);
      *(ulong *)pbVar1 = CONCAT44(param_2,param_2);
      pbVar1 = pbVar1 + 0x20;
    } while (uVar4 != 0);
    pbVar1 = pbVar5 + uVar3 * 4;
    if (uVar3 == param_1) goto LAB_00166528;
  }
  do {
    uVar2 = uVar2 - 1;
    *(wchar_t *)pbVar1 = param_2;
    pbVar1 = pbVar1 + 4;
  } while (uVar2 != 0);
LAB_00166528:
  *(undefined4 *)(pbVar5 + param_1 * 4) = 0;
  return;
}

