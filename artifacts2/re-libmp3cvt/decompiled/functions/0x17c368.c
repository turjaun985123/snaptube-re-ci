// rea decompile_all
// name: transcode::Transcode::notifyAndWaitEncodeThreadExit
// address: 0x17c368
// body: available
// range: 0x17c368-0x17c4bb inclusive
// range: 0x17c4ec-0x17c4ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17c490 to 0x1a2820 log_message (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17c4ec to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::notifyAndWaitEncodeThreadExit(bool, bool) */

void __thiscall
transcode::Transcode::notifyAndWaitEncodeThreadExit(Transcode *this,bool param_1,bool param_2)

{
  long lVar1;
  uint uVar2;
  Transcode *pTVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  pTVar3 = this;
  if (*(long *)(this + 0x30) != 0) {
    log_message((__sFILE *)remove,
                "notify encode thread to exit. is_cancel = %d, is_wait_until_complete = %d\n",
                (ulong)param_1,(ulong)param_2);
    lVar5 = *(long *)(this + 0x30);
    pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 8));
    lVar6 = *(long *)(this + 0x30);
    *(int *)(lVar6 + 0x60) = *(int *)(lVar6 + 0x60) + 1;
    if (param_1) {
      *(undefined1 *)(lVar6 + 0x65) = 1;
    }
    else {
      *(undefined1 *)(lVar6 + 100) = 1;
    }
                    /* try { // try from 0017c3f8 to 0017c3ff has its CatchHandler @ 0017c4c8 */
    pthread_cond_broadcast((pthread_cond_t *)(lVar6 + 0x30));
                    /* try { // try from 0017c400 to 0017c407 has its CatchHandler @ 0017c4c4 */
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 8));
    if (param_1) {
      lVar5 = *(long *)(this + 0x30);
      pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 0x68));
      lVar6 = *(long *)(this + 0x30);
      *(int *)(lVar6 + 0xc0) = *(int *)(lVar6 + 0xc0) + 1;
                    /* try { // try from 0017c430 to 0017c437 has its CatchHandler @ 0017c4c0 */
      pthread_cond_broadcast((pthread_cond_t *)(lVar6 + 0x90));
                    /* try { // try from 0017c438 to 0017c43f has its CatchHandler @ 0017c4bc */
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x68));
    }
    pTVar3 = (Transcode *)(ulong)uVar2;
    if (param_2) {
      log_message((__sFILE *)remove,"[notifyAndWaitEncodeThreadExit] join encode_thread start...\n")
      ;
      pTVar3 = (Transcode *)tthread::thread::join((thread *)**(undefined8 **)(this + 0x30));
      if (*(long *)(lVar1 + 0x28) == lVar4) {
        log_message((__sFILE *)remove,"[notifyAndWaitEncodeThreadExit] join encode_thread over.\n");
        return;
      }
      goto LAB_0017c4ec;
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
LAB_0017c4ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pTVar3);
}

