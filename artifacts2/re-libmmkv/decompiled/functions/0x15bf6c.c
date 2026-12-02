// rea decompile_all
// name: FUN_0015bf6c
// address: 0x15bf6c
// body: available
// range: 0x15bf6c-0x15c047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15bfe8 to 0x18b9e0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15c008 to 0x18b9e0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15c044 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015bf6c(undefined1 *param_1,void *param_2,ulong param_3,byte param_4)

{
  void *__dest;
  runtime_error *this;
  int *piVar1;
  char *pcVar2;
  
  param_1[1] = param_4;
  if ((param_4 & 1) != 0) {
    *(ulong *)(param_1 + 2) = param_3;
    *param_1 = 1;
    *(void **)(param_1 + 10) = param_2;
    return;
  }
  if (param_3 < 0x11) {
    *param_1 = 0;
    param_1[1] = (char)param_3;
    memcpy(param_1 + 2,param_2,param_3);
    return;
  }
  *(ulong *)(param_1 + 2) = param_3;
  *param_1 = 1;
  __dest = malloc(param_3);
  *(void **)(param_1 + 10) = __dest;
  if (__dest == (void *)0x0) {
    this = (runtime_error *)__cxa_allocate_exception(0x10);
    piVar1 = (int *)__errno();
                    /* try { // try from 0015c020 to 0015c02f has its CatchHandler @ 0015c048 */
    pcVar2 = strerror(*piVar1);
    std::runtime_error::runtime_error(this,pcVar2);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,&std::runtime_error::typeinfo,std::overflow_error::~overflow_error);
  }
  memcpy(__dest,param_2,param_3);
  return;
}

