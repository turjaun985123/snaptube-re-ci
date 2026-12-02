// rea decompile_all
// name: FUN_00135c40
// address: 0x135c40
// body: available
// range: 0x135c40-0x135d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00135c40(void)

{
  uint uVar1;
  
  uVar1 = (uint)(DAT_00151b70 != 0x100);
  if (DAT_00151b79 != 0x2f0) {
    uVar1 = DAT_00151b70 != 0x100 | 2;
  }
  if (DAT_00151b89 != 0x3e0) {
    uVar1 = uVar1 | 4;
  }
  if (DAT_00151b95 != 0x4d0) {
    uVar1 = uVar1 | 8;
  }
  if (DAT_00151ba5 != 0x5c0) {
    uVar1 = uVar1 | 0x10;
  }
  if (DAT_00151bb5 != 0x6b0) {
    uVar1 = uVar1 | 0x20;
  }
  if (DAT_00151bbf != 0x7a0) {
    uVar1 = uVar1 | 0x40;
  }
  if (DAT_00151bcf != 0x890) {
    uVar1 = uVar1 | 0x80;
  }
  if (DAT_00151bd7 != 0x980) {
    uVar1 = uVar1 | 0x100;
  }
  if (DAT_00151be7 != 0xa70) {
    uVar1 = uVar1 | 0x200;
  }
  if (DAT_00151bef != 0xb60) {
    uVar1 = uVar1 | 0x400;
  }
  if (DAT_00151c00 != 0xc50) {
    uVar1 = uVar1 | 0x800;
  }
  if (DAT_00151c10 != 0xd40) {
    uVar1 = uVar1 | 0x1000;
  }
  if (DAT_00151c18 != 0xe30) {
    uVar1 = uVar1 | 0x2000;
  }
  if (DAT_00151c28 != 0xf20) {
    uVar1 = uVar1 | 0x4000;
  }
  if (DAT_00151c30 != 0x10) {
    uVar1 = uVar1 | 0x8000;
  }
  return uVar1;
}

