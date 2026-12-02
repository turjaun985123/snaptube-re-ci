// rea decompile_all
// name: FUN_00115c18
// address: 0x115c18
// body: available
// range: 0x115c18-0x115c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00115c18(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar6 = (uint)*param_2;
  if (*param_2 == 0) {
    return param_1;
  }
  pbVar4 = param_1;
  pbVar5 = param_2;
  do {
    bVar3 = *pbVar4;
    if (bVar3 == uVar6) {
LAB_00115c68:
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    }
    else {
      uVar2 = uVar6 + 0x20;
      if (0x19 < (uVar6 - 0x41 & 0xff)) {
        uVar2 = uVar6;
      }
      bVar1 = bVar3 + 0x20;
      if (0x19 < bVar3 - 0x41) {
        bVar1 = bVar3;
      }
      if ((uVar2 & 0xff) == (uint)bVar1) goto LAB_00115c68;
      if (bVar3 == 0) {
        return (byte *)0x0;
      }
      param_1 = param_1 + 1;
      pbVar4 = param_1;
      pbVar5 = param_2;
    }
    uVar6 = (uint)*pbVar5;
    if (uVar6 == 0) {
      return param_1;
    }
  } while( true );
}

