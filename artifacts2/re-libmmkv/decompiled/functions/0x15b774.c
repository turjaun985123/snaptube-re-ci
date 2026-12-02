// rea decompile_all
// name: FUN_0015b774
// address: 0x15b774
// body: available
// range: 0x15b774-0x15b8db inclusive
// range: 0x15b9a8-0x15b9ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15b8a4 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15b9a8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0015b774(long param_1,ulong param_2)

{
  __ndk1 *this;
  long lVar1;
  ulong uVar2;
  logic_error *this_00;
  ulong extraout_x1;
  long lVar3;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  basic_string abStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this = *(__ndk1 **)(param_1 + 0x10);
  if (this == *(__ndk1 **)(param_1 + 8)) {
    std::__ndk1::to_string(this,param_2);
                    /* try { // try from 0015b7f0 to 0015b803 has its CatchHandler @ 0015b97c */
    FUN_00157758(local_80,"reach end, m_position: ",local_98);
                    /* try { // try from 0015b804 to 0015b817 has its CatchHandler @ 0015b95c */
    FUN_001576fc(local_68,local_80,", m_size: ");
                    /* try { // try from 0015b81c to 0015b823 has its CatchHandler @ 0015b93c */
    std::__ndk1::to_string(*(__ndk1 **)(param_1 + 8),extraout_x1);
                    /* try { // try from 0015b824 to 0015b833 has its CatchHandler @ 0015b900 */
    FUN_001576ac(abStack_50,local_68,local_b0);
    if ((local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    this_00 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0015b868 to 0015b86f has its CatchHandler @ 0015b8e4 */
    uVar2 = std::logic_error::logic_error(this_00,abStack_50);
    *(undefined ***)this_00 = &PTR__domain_error_00190838;
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0015b890 to 0015b8a7 has its CatchHandler @ 0015b8dc */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(this_00,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
    }
  }
  else {
    lVar3 = *(long *)(param_1 + 0x38);
    *(__ndk1 **)(param_1 + 0x10) = this + 1;
    *(long *)(param_1 + 0x38) = lVar3 + 1;
    uVar2 = (ulong)*(byte *)(*(long *)(param_1 + 0x28) + lVar3);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}

