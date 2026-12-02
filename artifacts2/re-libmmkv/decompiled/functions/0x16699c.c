// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign
// address: 0x16699c
// body: available
// range: 0x16699c-0x166ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  uint uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar1 = *(ulong *)this;
  uVar5 = 4;
  if (((byte)*this & 1) != 0) {
    uVar5 = (uVar1 & 0xfffffffffffffffe) - 1;
  }
  uVar3 = (uint)uVar1 & 0xff;
  if (param_1 < uVar5 || param_1 - uVar5 == 0) {
    pbVar2 = this + 4;
    if ((uVar1 & 1) != 0) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    if (param_1 == 0) goto LAB_00166a88;
  }
  else {
    uVar6 = uVar1 >> 1 & 0x7f;
    if ((uVar1 & 1) != 0) {
      uVar6 = *(ulong *)(this + 8);
    }
    __grow_by(this,uVar5,param_1 - uVar5,uVar6,0,uVar6,0);
    *(undefined8 *)(this + 8) = 0;
    pbVar2 = this + 4;
    if (((byte)*this & 1) != 0) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
  }
  pbVar4 = pbVar2;
  uVar5 = param_1;
  if (param_1 < 8) {
LAB_00166a78:
    do {
      uVar5 = uVar5 - 1;
      *(wchar_t *)pbVar4 = param_2;
      pbVar4 = pbVar4 + 4;
    } while (uVar5 != 0);
  }
  else {
    uVar6 = param_1 & 0xfffffffffffffff8;
    uVar5 = param_1 & 7;
    pbVar4 = pbVar2 + 0x10;
    uVar1 = uVar6;
    do {
      uVar1 = uVar1 - 8;
      *(ulong *)(pbVar4 + -8) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar4 + -0x10) = CONCAT44(param_2,param_2);
      *(ulong *)(pbVar4 + 8) = CONCAT44(param_2,param_2);
      *(ulong *)pbVar4 = CONCAT44(param_2,param_2);
      pbVar4 = pbVar4 + 0x20;
    } while (uVar1 != 0);
    pbVar4 = pbVar2 + uVar6 * 4;
    if (uVar6 != param_1) goto LAB_00166a78;
  }
  uVar3 = (uint)(byte)*this;
LAB_00166a88:
  if ((uVar3 & 1) == 0) {
    *this = SUB41((int)param_1 << 1,0);
  }
  else {
    *(ulong *)(this + 8) = param_1;
  }
  *(undefined4 *)(pbVar2 + param_1 * 4) = 0;
  return;
}

