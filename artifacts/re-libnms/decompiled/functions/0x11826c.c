// rea decompile_all
// name: FUN_0011826c
// address: 0x11826c
// body: available
// range: 0x11826c-0x11839b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011826c(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (DAT_00151634 == 0) {
    FUN_00115304(&DAT_0010b9e0,&DAT_00151620,&DAT_0010be80);
    DAT_00151634 = 1;
  }
  if (DAT_00151644 == 0) {
    FUN_00115304(&DAT_0010b9f4,&DAT_00151638,&DAT_0010be70);
    DAT_00151644 = 1;
  }
  if (DAT_0015164c == 0) {
    FUN_00115304(&DAT_0010ba00,&DAT_00151648,&DAT_0010be6c);
    DAT_0015164c = 1;
  }
  uVar3 = (**(code **)(*param_1 + 0x30))(param_1,&DAT_00151620);
  uVar3 = (**(code **)(*param_1 + 0x108))(param_1,uVar3,&DAT_00151638,&DAT_00151648);
  uVar1 = FUN_0011839c(param_1,param_2,uVar3);
  uVar2 = FUN_00115aa4(param_1);
  if ((uVar2 & 1) == 0) {
    *param_3 = uVar1;
  }
  return ~uVar2 & 1;
}

