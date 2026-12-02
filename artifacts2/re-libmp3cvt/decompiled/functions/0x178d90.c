// rea decompile_all
// name: shine_max_reservoir_bits
// address: 0x178d90
// body: available
// range: 0x178d90-0x178e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int shine_max_reservoir_bits(double *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*param_2 != 0) {
    iVar3 = param_2[0x85] / *param_2;
  }
  iVar1 = iVar3;
  if (0xffe < iVar3) {
    iVar1 = 0xfff;
  }
  if (param_2[0x21af] != 0) {
    iVar3 = (int)(*param_1 * 3.1 - (double)iVar3);
    if (iVar3 < 0x65) {
      iVar2 = 0;
    }
    else {
      iVar2 = (param_2[0x21ae] * 6) / 10;
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
    }
    iVar3 = (int)((ulong)((long)(param_2[0x21af] << 3) * -0x66666667) >> 0x20);
    iVar3 = param_2[0x21ae] + ((iVar3 >> 2) - (iVar3 >> 0x1f));
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    iVar1 = iVar3 + iVar1;
    if (0xffe < iVar1) {
      iVar1 = 0xfff;
    }
  }
  return iVar1;
}

