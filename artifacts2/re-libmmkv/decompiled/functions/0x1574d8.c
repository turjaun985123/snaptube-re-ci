// rea decompile_all
// name: FUN_001574d8
// address: 0x1574d8
// body: available
// range: 0x1574d8-0x1575a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x157544 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x157574 to 0x15bf6c FUN_0015bf6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1575a4 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001574d8(undefined8 param_1,long *param_2,uint param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar2 = FUN_00156ee8();
  if ((int)uVar2 < 0) {
    uVar3 = __cxa_allocate_exception(0x10);
                    /* try { // try from 00157584 to 0015758f has its CatchHandler @ 001575bc */
    FUN_00137264(uVar3,"InvalidProtocolBuffer negativeSize");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&std::length_error::typeinfo,std::domain_error::~domain_error);
  }
  lVar1 = param_2[2];
  uVar4 = (ulong)uVar2;
  if ((param_4 & 1) == 0) {
    if (uVar4 <= (ulong)(param_2[1] - lVar1)) goto LAB_0015754c;
  }
  else if (param_2[1] - lVar1 == uVar4) {
LAB_0015754c:
    param_2[2] = lVar1 + uVar4;
    FUN_0015bf6c(param_1,*param_2 + lVar1,uVar4,(param_3 ^ 0xffffffff) & 1);
    return;
  }
  uVar3 = __cxa_allocate_exception(0x10);
                    /* try { // try from 00157524 to 0015752f has its CatchHandler @ 001575a8 */
  FUN_00148804(uVar3,"InvalidProtocolBuffer truncatedMessage");
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar3,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
}

