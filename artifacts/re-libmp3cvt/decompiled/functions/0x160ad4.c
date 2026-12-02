// rea decompile_all
// name: FUN_00160ad4
// address: 0x160ad4
// body: available
// range: 0x160ad4-0x160cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00160ad4(ulong param_1,uint *param_2,short *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  
  param_1 = param_1 & 0xff;
  uVar9 = param_2[2];
  bVar4 = hcbN[param_1];
  uVar8 = (uint)bVar4;
  if (uVar9 < bVar4) {
    uVar10 = (*param_2 & (-1 << (ulong)(uVar9 & 0x1f) ^ 0xffffffffU)) <<
             (ulong)(uVar8 - uVar9 & 0x1f) | (param_2[1] >> 1) >> (ulong)(~(uVar8 - uVar9) & 0x1f);
  }
  else {
    uVar10 = (*param_2 << (ulong)(-uVar9 & 0x1f)) >> (ulong)(-(uint)bVar4 & 0x1f);
  }
  pbVar1 = (byte *)(*(long *)(hcb_table + param_1 * 8) + (ulong)uVar10 * 2);
  bVar4 = pbVar1[1];
  bVar3 = *pbVar1;
  uVar11 = (ulong)bVar3;
  if (bVar4 == 0) {
    if ((char)param_2[5] != '\0') goto LAB_00160c5c;
    bVar4 = *(byte *)(*(long *)(hcb_2_pair_table + param_1 * 8) + uVar11 * 3);
    uVar8 = (uint)bVar4;
    uVar10 = uVar9 - bVar4;
    if (uVar9 < bVar4 || uVar10 == 0) goto LAB_00160bc0;
  }
  else {
    uVar10 = (uint)bVar4;
    if ((char)param_2[5] == '\0') {
      bVar6 = uVar9 < uVar8;
      uVar9 = uVar9 - uVar8;
      if (bVar6 || uVar9 == 0) {
        faad_flushbits_ex(param_2,uVar8);
        uVar9 = param_2[2];
        uVar8 = uVar10 - uVar9;
        if (bVar4 < uVar9 || uVar8 == 0) goto LAB_00160c18;
        goto LAB_00160b7c;
      }
      param_2[2] = uVar9;
      uVar8 = uVar10 - uVar9;
      if (uVar9 <= uVar10 && uVar8 != 0) goto LAB_00160b7c;
LAB_00160c18:
      uVar8 = (*param_2 << (ulong)(-uVar9 & 0x1f)) >> (ulong)(-uVar10 & 0x1f);
    }
    else {
      uVar8 = uVar10 - uVar9;
      if (uVar10 < uVar9 || uVar8 == 0) goto LAB_00160c18;
LAB_00160b7c:
      uVar8 = (*param_2 & (-1 << (ulong)(uVar9 & 0x1f) ^ 0xffffffffU)) << (ulong)(uVar8 & 0x1f) |
              (param_2[1] >> 1) >> (ulong)(~uVar8 & 0x1f);
    }
    uVar8 = uVar8 + bVar3;
    uVar11 = (ulong)uVar8;
    if ((char)param_2[5] != '\0') goto LAB_00160c5c;
    uVar8 = (uint)*(byte *)(*(long *)(hcb_2_pair_table + param_1 * 8) + (ulong)(uVar8 & 0xffff) * 3)
            - (uint)(byte)hcbN[param_1];
    uVar10 = uVar9 - uVar8;
    if (uVar9 < uVar8 || uVar10 == 0) {
LAB_00160bc0:
      faad_flushbits_ex(param_2,uVar8);
      goto LAB_00160c5c;
    }
  }
  param_2[2] = uVar10;
LAB_00160c5c:
  if (*(int *)(hcb_2_pair_table_size + param_1 * 4) < (int)((uint)uVar11 & 0xffff)) {
    uVar7 = 10;
  }
  else {
    uVar7 = 0;
    lVar2 = *(long *)(hcb_2_pair_table + param_1 * 8) + (uVar11 & 0xffff) + (uVar11 & 0xffff) * 2;
    cVar5 = *(char *)(lVar2 + 2);
    *param_3 = (short)*(char *)(lVar2 + 1);
    param_3[1] = (short)cVar5;
  }
  return uVar7;
}

