// rea decompile_all
// name: mp4ff_find_sample
// address: 0x16fbc8
// body: available
// range: 0x16fbc8-0x16fc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mp4ff_find_sample(long param_1,int param_2,long param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  
  lVar6 = *(long *)(*(long *)(param_1 + 0xb0) + (long)param_2 * 8);
  uVar4 = (ulong)*(uint *)(lVar6 + 0x28);
  if (0 < (int)*(uint *)(lVar6 + 0x28)) {
    iVar3 = 0;
    piVar5 = *(int **)(lVar6 + 0x30);
    piVar7 = *(int **)(lVar6 + 0x38);
    lVar6 = 0;
    do {
      iVar1 = *piVar7;
      lVar8 = lVar6 + (long)iVar1 * (long)*piVar5;
      if (param_3 < lVar8) {
        iVar2 = 0;
        if ((long)iVar1 != 0) {
          iVar2 = (int)((param_3 - lVar6) / (long)iVar1);
        }
        if (param_4 != (int *)0x0) {
          *param_4 = (int)(param_3 - lVar6) - iVar2 * iVar1;
        }
        return iVar3 + iVar2;
      }
      uVar4 = uVar4 - 1;
      iVar3 = *piVar5 + iVar3;
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
      lVar6 = lVar8;
    } while (uVar4 != 0);
  }
  return -1;
}

