// rea decompile_all
// name: mp4ff_num_samples
// address: 0x16f9a4
// body: available
// range: 0x16f9a4-0x16fa33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mp4ff_num_samples(long param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0xb0) + (long)param_2 * 8);
  uVar2 = *(uint *)(lVar7 + 0x28);
  uVar5 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    return 0;
  }
  lVar7 = *(long *)(lVar7 + 0x30);
  if (uVar2 < 8) {
    uVar9 = 0;
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    uVar9 = uVar5 & 0x7ffffff8;
    puVar10 = (undefined8 *)(lVar7 + 0x10);
    uVar11 = uVar9;
    do {
      puVar1 = puVar10 + -2;
      puVar3 = puVar10 + -1;
      puVar4 = puVar10 + 1;
      uVar20 = *puVar10;
      uVar11 = uVar11 - 8;
      puVar10 = puVar10 + 4;
      iVar12 = (int)*puVar1 + iVar12;
      iVar13 = (int)((ulong)*puVar1 >> 0x20) + iVar13;
      iVar14 = (int)*puVar3 + iVar14;
      iVar15 = (int)((ulong)*puVar3 >> 0x20) + iVar15;
      iVar16 = (int)uVar20 + iVar16;
      iVar17 = (int)((ulong)uVar20 >> 0x20) + iVar17;
      iVar18 = (int)*puVar4 + iVar18;
      iVar19 = (int)((ulong)*puVar4 >> 0x20) + iVar19;
    } while (uVar11 != 0);
    iVar12 = iVar16 + iVar12 + iVar17 + iVar13 + iVar18 + iVar14 + iVar19 + iVar15;
    if (uVar9 == uVar5) {
      return iVar12;
    }
  }
  lVar6 = uVar5 - uVar9;
  piVar8 = (int *)(lVar7 + uVar9 * 4);
  do {
    lVar6 = lVar6 + -1;
    iVar12 = *piVar8 + iVar12;
    piVar8 = piVar8 + 1;
  } while (lVar6 != 0);
  return iVar12;
}

