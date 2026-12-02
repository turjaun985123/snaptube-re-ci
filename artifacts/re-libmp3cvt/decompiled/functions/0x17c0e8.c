// rea decompile_all
// name: transcode::Transcode::onPrepareEncoder
// address: 0x17c0e8
// body: available
// range: 0x17c0e8-0x17c1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::onPrepareEncoder(char const*, int, int, int) */

void __thiscall
transcode::Transcode::onPrepareEncoder
          (Transcode *this,char *param_1,int param_2,int param_3,int param_4)

{
  _tagEncodeThreadParam *this_00;
  void *pvVar1;
  thread *this_01;
  
  this_00 = operator_new(0x318);
                    /* try { // try from 0017c11c to 0017c11f has its CatchHandler @ 0017c1b0 */
  encoder::_tagEncodeThreadParam::_tagEncodeThreadParam(this_00);
  *(_tagEncodeThreadParam **)(this + 0x30) = this_00;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 0xc0) = 1;
  *(undefined2 *)(this_00 + 100) = 0;
  pvVar1 = operator_new__(0xb400);
  *(void **)(this_00 + 0xf0) = pvVar1;
  *(undefined8 *)(this_00 + 0xf8) = 0x5a00;
  __strcpy_chk(this_00 + 0x100,param_1,0x208);
  pvVar1 = *(void **)(this + 0x30);
  *(int *)((long)pvVar1 + 0x308) = param_2;
  *(int *)((long)pvVar1 + 0x30c) = param_3;
  *(int *)((long)pvVar1 + 0x310) = param_4;
  *(undefined4 *)((long)pvVar1 + 0x314) = 0xffffffff;
  this_01 = operator_new(0x38);
                    /* try { // try from 0017c180 to 0017c18f has its CatchHandler @ 0017c1ac */
  tthread::thread::thread(this_01,encoder::encode_thread,pvVar1);
  **(undefined8 **)(this + 0x30) = this_01;
  return;
}

