// rea decompile_all
// name: FUN_00157ad0
// address: 0x157ad0
// body: available
// range: 0x157ad0-0x157beb inclusive
// range: 0x157cec-0x157cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x157be8 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x157cec to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00157ad0(long *param_1,undefined1 param_2)

{
  long lVar1;
  long lVar2;
  logic_error *this;
  ulong extraout_x1;
  undefined1 auVar3 [16];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  basic_string abStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar1 = param_1[2];
  if (lVar1 == param_1[1]) {
    auVar3 = __cxa_allocate_exception(0x10);
    this = auVar3._0_8_;
                    /* try { // try from 00157b4c to 00157b57 has its CatchHandler @ 00157cc4 */
    std::__ndk1::to_string((__ndk1 *)param_1[2],auVar3._8_8_);
                    /* try { // try from 00157b58 to 00157b6b has its CatchHandler @ 00157cac */
    FUN_00157758(auStack_80,"m_position: ",auStack_98);
                    /* try { // try from 00157b6c to 00157b7f has its CatchHandler @ 00157c7c */
    FUN_001576fc(auStack_68,auStack_80," m_size: ");
                    /* try { // try from 00157b84 to 00157b8b has its CatchHandler @ 00157c58 */
    std::__ndk1::to_string((__ndk1 *)param_1[1],extraout_x1);
                    /* try { // try from 00157b8c to 00157b9b has its CatchHandler @ 00157c34 */
    FUN_001576ac(abStack_50,auStack_68,auStack_b0);
                    /* try { // try from 00157ba0 to 00157beb has its CatchHandler @ 00157bec */
    std::logic_error::logic_error(this,abStack_50);
    *(undefined ***)this = &PTR__domain_error_00190838;
    if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw(this,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
    }
  }
  else {
    param_1[2] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1) = param_2;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

