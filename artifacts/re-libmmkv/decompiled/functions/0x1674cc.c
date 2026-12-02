// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
// address: 0x1674cc
// body: available
// range: 0x1674cc-0x16762b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::resize(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::resize(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  uint uVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  ulong uVar8;
  ulong uVar9;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar10;
  ulong uVar11;
  
  bVar3 = *this;
  uVar11 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar11 = *(ulong *)(this + 8);
  }
  uVar4 = param_1 - uVar11;
  if (param_1 < uVar11 || uVar4 == 0) {
    if (((byte)bVar3 & 1) == 0) {
      pbVar5 = this + 4;
      *this = SUB41((int)param_1 << 1,0);
    }
    else {
      pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
      *(ulong *)(this + 8) = param_1;
    }
    pbVar5 = pbVar5 + param_1 * 4;
    goto LAB_00167614;
  }
  if (uVar4 == 0) {
    return;
  }
  uVar8 = *(ulong *)this;
  uVar11 = 4;
  if (((byte)bVar3 & 1) != 0) {
    uVar11 = (uVar8 & 0xfffffffffffffffe) - 1;
  }
  uVar6 = (uint)uVar8;
  uVar2 = uVar8 >> 1 & 0x7f;
  if ((uVar8 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (uVar11 - uVar2 < uVar4) {
    __grow_by(this,uVar11,(uVar4 - uVar11) + uVar2,uVar2,uVar2,0,0);
    *(ulong *)(this + 8) = uVar2;
    uVar6 = (uint)(byte)*this;
  }
  pbVar5 = this + 4;
  if ((uVar6 & 1) != 0) {
    pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  pbVar10 = pbVar5 + uVar2 * 4;
  if (uVar4 < 8) {
    pbVar7 = pbVar10;
    uVar8 = uVar4;
LAB_001675e4:
    do {
      uVar8 = uVar8 - 1;
      *(wchar_t *)pbVar7 = param_2;
      pbVar7 = pbVar7 + 4;
    } while (uVar8 != 0);
  }
  else {
    uVar9 = uVar4 & 0xfffffffffffffff8;
    uVar8 = uVar4 & 7;
    pbVar7 = pbVar10 + uVar9 * 4;
    pbVar10 = pbVar10 + 0x10;
    uVar11 = uVar9;
    do {
      uVar11 = uVar11 - 8;
      *(ulong *)(pbVar10 + -8) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar10 + -0x10) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar10 + 8) = CONCAT44(param_2,param_2);
      *(ulong *)pbVar10 = CONCAT44(param_2,param_2);
      pbVar10 = pbVar10 + 0x20;
    } while (uVar11 != 0);
    if (uVar4 != uVar9) goto LAB_001675e4;
  }
  lVar1 = uVar2 + uVar4;
  if (((byte)*this & 1) == 0) {
    pbVar5 = pbVar5 + lVar1 * 4;
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
    pbVar5 = pbVar5 + lVar1 * 4;
  }
LAB_00167614:
  *(undefined4 *)pbVar5 = 0;
  return;
}

