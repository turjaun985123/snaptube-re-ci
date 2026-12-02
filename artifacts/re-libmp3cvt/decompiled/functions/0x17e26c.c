// rea decompile_all
// name: createBox
// address: 0x17e26c
// body: available
// range: 0x17e26c-0x17e387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* createBox(unsigned int, unsigned int, unsigned int, unsigned char, char*, Box*) */

StscBox * createBox(uint param_1,uint param_2,uint param_3,uchar param_4,char *param_5,Box *param_6)

{
  StscBox *this;
  
  if (param_4 < 0x8c) {
    if (param_4 == 0x81) {
      this = operator_new(0x368);
                    /* try { // try from 0017e338 to 0017e33f has its CatchHandler @ 0017e390 */
      FtypBox::FtypBox((FtypBox *)this,param_6);
      goto LAB_0017e360;
    }
    if (param_4 == 0x8b) {
      this = operator_new(0x368);
                    /* try { // try from 0017e2f0 to 0017e2f7 has its CatchHandler @ 0017e38c */
      SttsBox::SttsBox((SttsBox *)this,param_6);
      goto LAB_0017e360;
    }
  }
  else {
    if (param_4 == 0x8c) {
      this = operator_new(0x368);
                    /* try { // try from 0017e308 to 0017e30f has its CatchHandler @ 0017e39c */
      StszBox::StszBox((StszBox *)this,param_6);
      goto LAB_0017e360;
    }
    if (param_4 == 0x8e) {
      this = operator_new(0x360);
                    /* try { // try from 0017e320 to 0017e327 has its CatchHandler @ 0017e398 */
      StcoBox::StcoBox((StcoBox *)this,param_6);
      goto LAB_0017e360;
    }
    if (param_4 == 0x8f) {
      this = operator_new(0x370);
                    /* try { // try from 0017e2c8 to 0017e2cf has its CatchHandler @ 0017e394 */
      StscBox::StscBox(this,param_6);
      goto LAB_0017e360;
    }
  }
  this = operator_new(0x350);
                    /* try { // try from 0017e354 to 0017e35f has its CatchHandler @ 0017e388 */
  Box::Box((Box *)this,param_5,param_6);
LAB_0017e360:
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  *(uint *)(this + 0x10) = param_3;
  this[0x14] = (StscBox)param_4;
  return this;
}

