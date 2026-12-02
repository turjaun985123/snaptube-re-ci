// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::basic_string
// address: 0x1662f4
// body: available
// range: 0x1662f4-0x1663e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1663d8 to 0x16532c FUN_0016532c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1663e4 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::basic_string(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long, std::__ndk1::allocator<wchar_t> const&) */

void std::__ndk1::
     basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
     basic_string(basic_string *param_1,ulong param_2,ulong param_3,allocator *param_4)

{
  long lVar1;
  allocator *paVar2;
  ulong uVar3;
  byte bVar4;
  basic_string *__dest;
  
  bVar4 = *(byte *)param_2;
  uVar3 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar3 = *(ulong *)(param_2 + 8);
  }
  if (uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0016532c(param_1);
  }
  lVar1 = param_2 + 4;
  if ((bVar4 & 1) != 0) {
    lVar1 = *(long *)(param_2 + 0x10);
  }
  paVar2 = (allocator *)(uVar3 - param_3);
  if (param_4 <= (allocator *)(uVar3 - param_3)) {
    paVar2 = param_4;
  }
  if ((allocator *)0x3ffffffffffffff7 < paVar2) {
    FUN_00165640(param_1);
LAB_001663e4:
                    /* WARNING: Subroutine does not return */
    FUN_00137294();
  }
  if (paVar2 < (allocator *)0x5) {
    __dest = param_1 + 4;
    *param_1 = SUB41((int)paVar2 << 1,0);
    if (paVar2 == (allocator *)0x0) goto LAB_001663b8;
  }
  else {
    uVar3 = ((ulong)paVar2 & 0x3ffffffffffffffe) + 2;
    if (((ulong)paVar2 | 1) != 5) {
      uVar3 = (ulong)paVar2 | 1;
    }
    if (0x3ffffffffffffffe < uVar3) goto LAB_001663e4;
    __dest = operator_new((uVar3 + 1) * 4);
    *(allocator **)(param_1 + 8) = paVar2;
    *(basic_string **)(param_1 + 0x10) = __dest;
    *(ulong *)param_1 = uVar3 + 1 | 1;
  }
  memmove(__dest,(void *)(lVar1 + param_3 * 4),(long)paVar2 << 2);
LAB_001663b8:
  *(undefined4 *)(__dest + (long)paVar2 * 4) = 0;
  return;
}

