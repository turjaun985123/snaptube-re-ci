// rea decompile_all
// name: transcode::Transcode::transcodeMP4file
// address: 0x17be4c
// body: available
// range: 0x17be4c-0x17c007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::transcodeMP4file(long, char*, char*, int, int, int, float*, int) */

byte __thiscall
transcode::Transcode::transcodeMP4file
          (Transcode *this,long param_1,char *param_2,char *param_3,int param_4,int param_5,
          int param_6,float *param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  clock_t cVar3;
  void *pvVar4;
  thread *this_00;
  long lVar5;
  
  if (this[0x20] != (Transcode)0x0) {
    cancel(this,*(long *)(this + 8),true);
  }
  *(long *)(this + 8) = param_1;
  this[0x20] = (Transcode)0x1;
  cVar3 = clock();
  *(clock_t *)(this + 0x38) = cVar3;
  pvVar4 = operator_new(0x440);
  *(void **)(this + 0x28) = pvVar4;
  __strcpy_chk(pvVar4,param_2,0x208);
  __strcpy_chk(*(long *)(this + 0x28) + 0x208,param_3,0x208);
  pvVar4 = *(void **)(this + 0x28);
  *(int *)((long)pvVar4 + 0x410) = param_4;
  *(int *)((long)pvVar4 + 0x414) = param_5;
  *(int *)((long)pvVar4 + 0x418) = param_8;
  *(int *)((long)pvVar4 + 0x41c) = param_6;
  *(undefined4 *)((long)pvVar4 + 0x420) = 0xbf800000;
  *(Transcode **)((long)pvVar4 + 0x430) = this;
  *(undefined8 *)((long)pvVar4 + 0x438) = 0xffffffffffffffff;
  this_00 = operator_new(0x38);
                    /* try { // try from 0017bf10 to 0017bf1f has its CatchHandler @ 0017c008 */
  tthread::thread::thread(this_00,decoder::transMP4_thread,pvVar4);
  *(thread **)(*(long *)(this + 0x28) + 0x428) = this_00;
  log_message((__sFILE *)remove,"[transcodeMP4file] join decode_thread start...\n");
  tthread::thread::join(*(thread **)(*(long *)(this + 0x28) + 0x428));
  log_message((__sFILE *)remove,"[transcodeMP4file] join decode_thread over.\n");
  log_message((__sFILE *)remove,"[transcodeMP4file] join encode_error_code start...\n");
  if (this[0x21] == (Transcode)0x0) {
    bVar1 = *(int *)(*(long *)(this + 0x28) + 0x438) != 0;
  }
  else {
    bVar1 = true;
  }
  notifyAndWaitEncodeThreadExit(this,bVar1,true);
  log_message((__sFILE *)remove,"[transcodeMP4file] join encode_error_code over.\n");
  if (*(long *)(this + 0x28) == 0) {
    bVar1 = false;
    lVar5 = *(long *)(this + 0x30);
  }
  else {
    bVar1 = *(int *)(*(long *)(this + 0x28) + 0x438) == 0;
    lVar5 = *(long *)(this + 0x30);
  }
  if (lVar5 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(lVar5 + 0x314) == 0;
  }
  onStop(this);
  return bVar1 & bVar2;
}

