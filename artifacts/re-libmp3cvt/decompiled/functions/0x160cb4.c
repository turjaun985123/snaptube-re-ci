// rea decompile_all
// name: FUN_00160cb4
// address: 0x160cb4
// body: available
// range: 0x160cb4-0x160d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00160cb4(undefined8 param_1,uint *param_2,short *param_3)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_00160ad4();
  if (*param_3 != 0) {
    if (param_2[2] == 0) {
      uVar1 = param_2[1];
      if ((char)param_2[5] == '\0') {
        uVar2 = uVar2 & 0xffffffff;
        faad_flushbits_ex(param_2,1);
      }
      if (-1 < (int)uVar1) goto LAB_00160d04;
    }
    else {
      uVar1 = param_2[2] - 1;
      param_2[2] = uVar1;
      if ((*param_2 >> (ulong)(uVar1 & 0x1f) & 1) == 0) goto LAB_00160d04;
    }
    *param_3 = -*param_3;
  }
LAB_00160d04:
  if (param_3[1] != 0) {
    if (param_2[2] == 0) {
      uVar1 = param_2[1];
      if ((char)param_2[5] == '\0') {
        uVar2 = uVar2 & 0xffffffff;
        faad_flushbits_ex(param_2,1);
      }
      if (-1 < (int)uVar1) {
        return uVar2;
      }
    }
    else {
      uVar1 = param_2[2] - 1;
      param_2[2] = uVar1;
      if ((*param_2 >> (ulong)(uVar1 & 0x1f) & 1) == 0) {
        return uVar2;
      }
    }
    param_3[1] = -param_3[1];
  }
  return uVar2;
}

