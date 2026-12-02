// rea decompile_all
// name: FUN_001575d0
// address: 0x1575d0
// body: available
// range: 0x1575d0-0x157683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x157650 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x157680 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001575d0(long param_1,short *param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_00156ee8();
  if ((int)uVar2 < 0) {
    uVar3 = __cxa_allocate_exception(0x10);
                    /* try { // try from 00157630 to 0015763b has its CatchHandler @ 00157698 */
    FUN_00137264(uVar3,"InvalidProtocolBuffer negativeSize");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&std::length_error::typeinfo,std::domain_error::~domain_error);
  }
  lVar1 = *(long *)(param_1 + 0x10);
  if ((ulong)(*(long *)(param_1 + 8) - lVar1) < (ulong)uVar2) {
    uVar3 = __cxa_allocate_exception(0x10);
                    /* try { // try from 00157660 to 0015766b has its CatchHandler @ 00157684 */
    FUN_00148804(uVar3,"InvalidProtocolBuffer truncatedMessage");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
  }
  *(uint *)(param_2 + 2) = uVar2;
  *param_2 = (short)lVar1 - (short)*(undefined4 *)(param_2 + 4);
  *(ulong *)(param_1 + 0x10) = lVar1 + (ulong)uVar2;
  return;
}

