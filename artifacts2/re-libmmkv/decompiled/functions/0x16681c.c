// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append
// address: 0x16681c
// body: available
// range: 0x16681c-0x166943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  uint uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  ulong uVar6;
  ulong uVar7;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar8;
  ulong uVar9;
  
  if (param_1 == 0) {
    return;
  }
  uVar9 = *(ulong *)this;
  uVar6 = 4;
  if (((byte)*this & 1) != 0) {
    uVar6 = (uVar9 & 0xfffffffffffffffe) - 1;
  }
  uVar4 = (uint)uVar9;
  uVar2 = uVar9 >> 1 & 0x7f;
  if ((uVar9 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (uVar6 - uVar2 < param_1) {
    __grow_by(this,uVar6,(param_1 - uVar6) + uVar2,uVar2,uVar2,0,0);
    *(ulong *)(this + 8) = uVar2;
    uVar4 = (uint)(byte)*this;
  }
  pbVar3 = this + 4;
  if ((uVar4 & 1) != 0) {
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  pbVar5 = pbVar3 + uVar2 * 4;
  uVar6 = param_1;
  if (7 < param_1) {
    uVar7 = param_1 & 0xfffffffffffffff8;
    uVar6 = param_1 & 7;
    pbVar8 = pbVar5 + 0x10;
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 - 8;
      *(ulong *)(pbVar8 + -8) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar8 + -0x10) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar8 + 8) = CONCAT44(param_2,param_2);
      *(ulong *)pbVar8 = CONCAT44(param_2,param_2);
      pbVar8 = pbVar8 + 0x20;
    } while (uVar9 != 0);
    pbVar5 = pbVar5 + uVar7 * 4;
    if (uVar7 == param_1) goto LAB_00166910;
  }
  do {
    uVar6 = uVar6 - 1;
    *(wchar_t *)pbVar5 = param_2;
    pbVar5 = pbVar5 + 4;
  } while (uVar6 != 0);
LAB_00166910:
  lVar1 = uVar2 + param_1;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
  return;
}

