// rea decompile_all
// name: transcode::Transcode::cancel
// address: 0x17c270
// body: available
// range: 0x17c270-0x17c367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17c338 to 0x1a2940 transcode::Transcode::onStop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17c364 to 0x1a2930 transcode::Transcode::notifyAndWaitEncodeThreadExit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::cancel(long, bool) */

void __thiscall transcode::Transcode::cancel(Transcode *this,long param_1,bool param_2)

{
  *(long *)(this + 0x10) = param_1;
  if ((*(long *)(this + 8) != param_1) || (this[0x20] == (Transcode)0x0)) {
    return;
  }
  this[0x21] = (Transcode)0x1;
  if (*(long *)(this + 0x28) == 0) {
    notifyAndWaitEncodeThreadExit(this,true,param_2);
    if (!param_2) {
      return;
    }
  }
  else {
    log_message((__sFILE *)remove,"notify decode thread to exit, is_wait_until_complete = %d\n",
                (ulong)param_2);
    if (!param_2) {
      notifyAndWaitEncodeThreadExit(this,(bool)this[0x21],false);
      return;
    }
    log_message((__sFILE *)remove,"[notifyAndWaitDecodeThreadExit] join decode_thread start...\n");
    tthread::thread::join(*(thread **)(*(long *)(this + 0x28) + 0x428));
    log_message((__sFILE *)remove,"[notifyAndWaitDecodeThreadExit] join decode_thread over.\n");
    notifyAndWaitEncodeThreadExit(this,(bool)this[0x21],true);
  }
  onStop(this);
  return;
}

