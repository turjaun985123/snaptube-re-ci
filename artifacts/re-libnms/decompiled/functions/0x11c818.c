// rea decompile_all
// name: FUN_0011c818
// address: 0x11c818
// body: available
// range: 0x11c818-0x11c86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011c818(int *param_1,int param_2)

{
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    thunk_FUN_00117670(param_1,0,param_1 + 2);
  }
  *(undefined8 *)(param_1 + 4) = unaff_x30;
  *(BADSPACEBASE **)(param_1 + 6) = register0x00000008;
  *(undefined8 *)(param_1 + 8) = unaff_x28;
  *(undefined8 *)(param_1 + 10) = unaff_x29;
  *(undefined8 *)(param_1 + 0xc) = unaff_x26;
  *(undefined8 *)(param_1 + 0xe) = unaff_x27;
  *(undefined8 *)(param_1 + 0x10) = unaff_x24;
  *(undefined8 *)(param_1 + 0x12) = unaff_x25;
  *(undefined8 *)(param_1 + 0x14) = unaff_x22;
  *(undefined8 *)(param_1 + 0x16) = unaff_x23;
  *(undefined8 *)(param_1 + 0x18) = unaff_x20;
  *(undefined8 *)(param_1 + 0x1a) = unaff_x21;
  *(undefined8 *)(param_1 + 0x1c) = unaff_x19;
  *(undefined8 *)(param_1 + 0x1e) = unaff_d14;
  *(undefined8 *)(param_1 + 0x20) = unaff_d15;
  *(undefined8 *)(param_1 + 0x22) = unaff_d12;
  *(undefined8 *)(param_1 + 0x24) = unaff_d13;
  *(undefined8 *)(param_1 + 0x26) = unaff_d10;
  *(undefined8 *)(param_1 + 0x28) = unaff_d11;
  *(undefined8 *)(param_1 + 0x2a) = unaff_d8;
  *(undefined8 *)(param_1 + 0x2c) = unaff_d9;
  return 0;
}

