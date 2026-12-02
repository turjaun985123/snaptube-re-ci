// rea decompile_all
// name: FUN_00127d5c
// address: 0x127d5c
// body: available
// range: 0x127d5c-0x127dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00127d5c(long param_1,double *param_2)

{
  bool bVar1;
  float fVar2;
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 0xc:
  case 0xd:
    fVar2 = *(float *)param_2;
    goto LAB_00127d84;
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 0xf:
  case 0x10:
    bVar1 = *param_2 == 0.0;
    break;
  case 10:
    bVar1 = *(float *)param_2 == 0.0;
    break;
  case 0xb:
    bVar1 = *param_2 == 0.0;
    break;
  case 0xe:
    if ((byte *)*param_2 == (byte *)0x0) {
      return true;
    }
    fVar2 = (float)(uint)*(byte *)*param_2;
LAB_00127d84:
    bVar1 = fVar2 == 0.0;
    break;
  default:
    return true;
  }
  return bVar1;
}

