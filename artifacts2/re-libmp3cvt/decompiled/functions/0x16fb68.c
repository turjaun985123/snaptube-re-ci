// rea decompile_all
// name: mp4ff_get_sample_position
// address: 0x16fb68
// body: available
// range: 0x16fb68-0x16fbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long mp4ff_get_sample_position(long param_1,int param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0xb0) + (long)param_2 * 8);
  uVar2 = (ulong)*(uint *)(lVar5 + 0x28);
  if (0 < (int)*(uint *)(lVar5 + 0x28)) {
    lVar3 = 0;
    piVar4 = *(int **)(lVar5 + 0x30);
    piVar6 = *(int **)(lVar5 + 0x38);
    iVar7 = 0;
    do {
      iVar1 = *piVar4 + iVar7;
      if (param_3 < iVar1) {
        return lVar3 + *piVar6 * (param_3 - iVar7);
      }
      uVar2 = uVar2 - 1;
      lVar3 = lVar3 + *piVar6 * *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
      iVar7 = iVar1;
    } while (uVar2 != 0);
  }
  return -1;
}

