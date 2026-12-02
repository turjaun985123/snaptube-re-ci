// rea decompile_all
// name: transcode::Transcode::onDecodeDataReady
// address: 0x17c7c4
// body: available
// range: 0x17c7c4-0x17c9df inclusive
// range: 0x17ca1c-0x17ca1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17ca1c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::onDecodeDataReady(short const*, int) */

void __thiscall transcode::Transcode::onDecodeDataReady(Transcode *this,short *param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  short *psVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  if (*(undefined8 **)(this + 0x30) == (undefined8 *)0x0) {
    pcVar5 = "[onDecodeDataReady] encodeMP3_thread_params is null\n";
  }
  else {
    uVar3 = tthread::thread::joinable((thread *)**(undefined8 **)(this + 0x30));
    if ((uVar3 & 1) == 0) {
      pcVar5 = "[onDecodeDataReady] encode_thread is not joinable\n";
    }
    else {
      if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
        this[0x21] = (Transcode)0x1;
      }
      else if (this[0x21] == (Transcode)0x0) {
        if (param_2 == 0) {
          uVar4 = 1;
        }
        else {
          uVar9 = 0;
          do {
            __mutex = (pthread_mutex_t *)(*(long *)(this + 0x30) + 0x68);
            pthread_mutex_lock(__mutex);
            while( true ) {
              lVar7 = *(long *)(this + 0x30);
              if (0 < *(int *)(lVar7 + 0xc0)) break;
                    /* try { // try from 0017c8c4 to 0017c8cf has its CatchHandler @ 0017c9f8 */
              pthread_cond_wait((pthread_cond_t *)(lVar7 + 0x90),(pthread_mutex_t *)(lVar7 + 0x68));
            }
            *(int *)(lVar7 + 0xc0) = *(int *)(lVar7 + 0xc0) + -1;
            if (this[0x21] != (Transcode)0x0) {
                    /* try { // try from 0017c9bc to 0017c9d3 has its CatchHandler @ 0017c9e4 */
              log_message((__sFILE *)remove,
                          "[onDecodeDataReady] got empty, but is_canceled = true\n");
                    /* try { // try from 0017c9d4 to 0017c9db has its CatchHandler @ 0017c9e0 */
              pthread_mutex_unlock(__mutex);
              goto LAB_0017c864;
            }
                    /* try { // try from 0017c8e4 to 0017c8eb has its CatchHandler @ 0017c9e8 */
            pthread_mutex_unlock(__mutex);
            lVar12 = *(long *)(this + 0x30);
            pthread_mutex_lock((pthread_mutex_t *)(lVar12 + 0xc4));
            lVar8 = *(long *)(this + 0x30);
            lVar7 = *(long *)(lVar8 + 0xf0);
            *(undefined4 *)(lVar8 + 0xfc) = 0;
            if (uVar9 < (uint)param_2) {
              uVar10 = uVar9 << 1;
              iVar11 = 0;
              uVar3 = (ulong)uVar9;
              do {
                if (*(int *)(lVar8 + 0xf8) <= iVar11) {
                  uVar9 = (uint)uVar3;
                  goto LAB_0017c968;
                }
                psVar1 = param_1 + uVar3;
                uVar3 = uVar3 + 1;
                *(char *)(lVar7 + (ulong)uVar10) = (char)*psVar1;
                uVar9 = uVar10 + 1;
                uVar10 = uVar10 + 2;
                *(undefined1 *)(lVar7 + (ulong)uVar9) = *(undefined1 *)((long)psVar1 + 1);
                lVar8 = *(long *)(this + 0x30);
                iVar11 = *(int *)(lVar8 + 0xfc) + 1;
                *(int *)(lVar8 + 0xfc) = iVar11;
              } while ((uint)param_2 != uVar3);
              uVar9 = param_2;
            }
LAB_0017c968:
                    /* try { // try from 0017c968 to 0017c96f has its CatchHandler @ 0017c9ec */
            pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0xc4));
            lVar7 = *(long *)(this + 0x30);
            pthread_mutex_lock((pthread_mutex_t *)(lVar7 + 8));
            lVar8 = *(long *)(this + 0x30);
            *(int *)(lVar8 + 0x60) = *(int *)(lVar8 + 0x60) + 1;
                    /* try { // try from 0017c994 to 0017c99b has its CatchHandler @ 0017c9f0 */
            pthread_cond_broadcast((pthread_cond_t *)(lVar8 + 0x30));
                    /* try { // try from 0017c99c to 0017c9a3 has its CatchHandler @ 0017c9f4 */
            pthread_mutex_unlock((pthread_mutex_t *)(lVar7 + 8));
            uVar4 = 1;
          } while (uVar9 < (uint)param_2);
        }
        goto LAB_0017c868;
      }
      pcVar5 = "[onDecodeDataReady] is_canceled = true\n";
    }
  }
  log_message((__sFILE *)remove,pcVar5);
LAB_0017c864:
  uVar4 = 0;
LAB_0017c868:
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

