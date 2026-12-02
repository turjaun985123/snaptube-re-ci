// rea decompile_all
// name: FUN_001571cc
// address: 0x1571cc
// body: available
// range: 0x1571cc-0x1572eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1572b8 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1572e8 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001571cc(long *param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  uint uVar3;
  undefined8 uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong __n;
  
  uVar3 = FUN_00156ee8();
  if ((int)uVar3 < 0) {
    uVar4 = __cxa_allocate_exception(0x10);
                    /* try { // try from 00157298 to 001572a3 has its CatchHandler @ 00157300 */
    FUN_00137264(uVar4,"InvalidProtocolBuffer negativeSize");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&std::length_error::typeinfo,std::domain_error::~domain_error);
  }
  __n = (ulong)uVar3;
  if ((ulong)(param_1[1] - param_1[2]) < __n) {
    uVar4 = __cxa_allocate_exception(0x10);
                    /* try { // try from 001572c8 to 001572d3 has its CatchHandler @ 001572ec */
    FUN_00148804(uVar4,"InvalidProtocolBuffer truncatedMessage");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
  }
  bVar2 = *param_2;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (__n < uVar1 || __n - uVar1 == 0) {
    if (((byte)bVar2 & 1) == 0) {
      pbVar5 = param_2 + 1;
      *param_2 = SUB41(uVar3 << 1,0);
    }
    else {
      pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (param_2 + 0x10);
      *(ulong *)(param_2 + 8) = __n;
    }
    pbVar5[__n] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x0;
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_2,__n - uVar1,'\0');
  }
  pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  memcpy(pbVar5,(void *)(*param_1 + param_1[2]),__n);
  param_1[2] = param_1[2] + __n;
  return;
}

