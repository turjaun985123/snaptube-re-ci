// rea decompile_all
// name: MyTranscodeCallback::onTranscodeComplete
// address: 0x17ef10
// body: available
// range: 0x17ef10-0x17f00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* MyTranscodeCallback::onTranscodeComplete(int, int, long, bool, int, int) */

void __thiscall
MyTranscodeCallback::onTranscodeComplete
          (MyTranscodeCallback *this,int param_1,int param_2,long param_3,bool param_4,int param_5,
          int param_6)

{
  long lVar1;
  _jobject *p_Var2;
  
  log_message((__sFILE *)remove,
              "decode_error_code = %d, encode_error_code = %d, time_cost_sec = %d, is_canceled = %d, audio_duration = %d, fopen_errno = %d\n"
              ,(ulong)(uint)param_1,(ulong)(uint)param_2,param_3,(ulong)param_4,(ulong)(uint)param_5
              ,(ulong)(uint)param_6);
  p_Var2 = *(_jobject **)(this + 0x10);
  if (((p_Var2 != (_jobject *)0x0) &&
      (lVar1 = (**(code **)(*(long *)p_Var2 + 0xf8))(p_Var2,**(undefined8 **)(this + 8)), lVar1 != 0
      )) && (lVar1 = (**(code **)(*(long *)p_Var2 + 0x108))
                               (p_Var2,lVar1,"onConvertComplete","(IIIIII)V"), lVar1 != 0)) {
    _JNIEnv::CallVoidMethod
              (p_Var2,(_jmethodID *)**(undefined8 **)(this + 8),lVar1,(ulong)(uint)param_1,
               (ulong)(uint)param_2,param_3 & 0xffffffff,(ulong)param_4,(ulong)(uint)param_5,param_6
              );
  }
  return;
}

