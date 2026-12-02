// rea decompile_all
// name: FUN_00117084
// address: 0x117084
// body: available
// range: 0x117084-0x1170fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00117084(undefined8 param_1,ulong param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,ulong param_6)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if ((param_6 & 0x8000000000000fff) == 0) {
    if ((param_2 <= (param_2 + 0xfff & 0xfffffffffffff000)) && (-1 < (long)(param_2 + 0xfff))) {
      uVar2 = FUN_0013de58(0x1c7,param_1);
      return uVar2;
    }
    puVar1 = (undefined4 *)__errno(param_5,param_1,param_2,param_2,param_3,param_4);
    uVar3 = 0xc;
  }
  else {
    puVar1 = (undefined4 *)__errno();
    uVar3 = 0x16;
  }
  *puVar1 = uVar3;
  return 0xffffffffffffffff;
}

