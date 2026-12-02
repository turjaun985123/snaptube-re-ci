// rea decompile_all
// name: mp4ff_find_sample_use_offsets
// address: 0x16fc34
// body: available
// range: 0x16fc34-0x16fceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mp4ff_find_sample_use_offsets(long param_1,int param_2,long param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0xb0) + (long)param_2 * 8);
  if (0 < (int)*(uint *)(lVar4 + 0x70)) {
    lVar3 = 0;
    iVar7 = 0;
    do {
      iVar7 = *(int *)(*(long *)(lVar4 + 0x78) + lVar3) + iVar7;
      if (0 < iVar7) {
        lVar3 = (long)*(int *)(*(long *)(lVar4 + 0x80) + lVar3);
        goto LAB_0016fc84;
      }
      lVar3 = lVar3 + 4;
    } while ((ulong)*(uint *)(lVar4 + 0x70) * 4 != lVar3);
  }
  lVar3 = 0;
LAB_0016fc84:
  uVar5 = (ulong)*(uint *)(lVar4 + 0x28);
  if (0 < (int)*(uint *)(lVar4 + 0x28)) {
    iVar7 = 0;
    piVar6 = *(int **)(lVar4 + 0x30);
    piVar8 = *(int **)(lVar4 + 0x38);
    lVar4 = 0;
    do {
      iVar1 = *piVar8;
      lVar9 = lVar4 + (long)iVar1 * (long)*piVar6;
      if (lVar3 + param_3 < lVar9) {
        lVar4 = (lVar3 + param_3) - lVar4;
        iVar2 = 0;
        if ((long)iVar1 != 0) {
          iVar2 = (int)(lVar4 / (long)iVar1);
        }
        if (param_4 != (int *)0x0) {
          *param_4 = (int)lVar4 - iVar2 * iVar1;
        }
        return iVar7 + iVar2;
      }
      uVar5 = uVar5 - 1;
      iVar7 = *piVar6 + iVar7;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
      lVar4 = lVar9;
    } while (uVar5 != 0);
  }
  return -1;
}

