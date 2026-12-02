// rea decompile_all
// name: tthread::thread::thread
// address: 0x178fc8
// body: available
// range: 0x178fc8-0x179097 inclusive
// range: 0x1790d0-0x1790d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1790d0 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* tthread::thread::thread(void (*)(void*), void*) */

void __thiscall tthread::thread::thread(thread *this,_func_void_void_ptr *param_1,void *param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  int iVar2;
  undefined8 *__arg;
  long lVar3;
  
  lVar1 = tpidr_el0;
  __mutex = (pthread_mutex_t *)(this + 8);
  lVar3 = *(long *)(lVar1 + 0x28);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
                    /* try { // try from 0017900c to 00179013 has its CatchHandler @ 0017909c */
  pthread_mutex_lock(__mutex);
                    /* try { // try from 00179014 to 00179043 has its CatchHandler @ 001790a4 */
  __arg = operator_new(0x18);
  *__arg = param_1;
  __arg[1] = param_2;
  __arg[2] = this;
  this[0x30] = (thread)0x0;
  iVar2 = pthread_create((pthread_t *)this,(pthread_attr_t *)0x0,wrapper_function,__arg);
  if (iVar2 == 0) {
    if (*(long *)this != 0) goto LAB_00179068;
  }
  else {
    *(undefined8 *)this = 0;
  }
  this[0x30] = (thread)0x1;
  operator_delete(__arg);
LAB_00179068:
                    /* try { // try from 00179068 to 0017906f has its CatchHandler @ 00179098 */
  iVar2 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}

