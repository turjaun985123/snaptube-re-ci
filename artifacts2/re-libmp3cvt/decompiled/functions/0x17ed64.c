// rea decompile_all
// name: JNI_OnLoad
// address: 0x17ed64
// body: available
// range: 0x17ed64-0x17edcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 JNI_OnLoad(undefined8 param_1)

{
  TranscodeCallback *pTVar1;
  Transcode *this;
  
  DAT_001b28a0 = param_1;
  pTVar1 = operator_new(0x18);
  *(undefined8 *)(pTVar1 + 8) = 0;
  *(undefined8 *)(pTVar1 + 0x10) = 0;
  *(undefined ***)pTVar1 = &PTR_onTranscodeProgress_001a7e20;
  DAT_001b2890 = pTVar1;
  this = operator_new(0x40);
                    /* try { // try from 0017edac to 0017edb3 has its CatchHandler @ 0017edd0 */
  transcode::Transcode::Transcode(this,pTVar1);
  DAT_001b2898 = this;
  return 0x10002;
}

