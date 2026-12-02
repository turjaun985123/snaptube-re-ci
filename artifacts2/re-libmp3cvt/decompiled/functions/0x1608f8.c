// rea decompile_all
// name: FUN_001608f8
// address: 0x1608f8
// body: available
// range: 0x1608f8-0x160ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001608f8(ulong param_1,uint *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  
  param_1 = param_1 & 0xff;
  uVar8 = param_2[2];
  bVar3 = hcbN[param_1];
  uVar7 = (uint)bVar3;
  if (uVar8 < bVar3) {
    uVar9 = (*param_2 & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU)) <<
            (ulong)(uVar7 - uVar8 & 0x1f) | (param_2[1] >> 1) >> (ulong)(~(uVar7 - uVar8) & 0x1f);
  }
  else {
    uVar9 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> (ulong)(-(uint)bVar3 & 0x1f);
  }
  pbVar1 = (byte *)(*(long *)(hcb_table + param_1 * 8) + (ulong)uVar9 * 2);
  bVar3 = pbVar1[1];
  bVar2 = *pbVar1;
  uVar10 = (ulong)bVar2;
  if (bVar3 == 0) {
    if ((char)param_2[5] != '\0') goto LAB_00160a80;
    bVar3 = *(byte *)(*(long *)(hcb_2_quad_table + param_1 * 8) + uVar10 * 5);
    uVar7 = (uint)bVar3;
    uVar9 = uVar8 - bVar3;
    if (uVar8 < bVar3 || uVar9 == 0) goto LAB_001609e4;
  }
  else {
    uVar9 = (uint)bVar3;
    if ((char)param_2[5] == '\0') {
      bVar5 = uVar8 < uVar7;
      uVar8 = uVar8 - uVar7;
      if (bVar5 || uVar8 == 0) {
        faad_flushbits_ex(param_2,uVar7);
        uVar8 = param_2[2];
        uVar7 = uVar9 - uVar8;
        if (bVar3 < uVar8 || uVar7 == 0) goto LAB_00160a3c;
        goto LAB_001609a0;
      }
      param_2[2] = uVar8;
      uVar7 = uVar9 - uVar8;
      if (uVar8 <= uVar9 && uVar7 != 0) goto LAB_001609a0;
LAB_00160a3c:
      uVar7 = (*param_2 << (ulong)(-uVar8 & 0x1f)) >> (ulong)(-uVar9 & 0x1f);
    }
    else {
      uVar7 = uVar9 - uVar8;
      if (uVar9 < uVar8 || uVar7 == 0) goto LAB_00160a3c;
LAB_001609a0:
      uVar7 = (*param_2 & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU)) << (ulong)(uVar7 & 0x1f) |
              (param_2[1] >> 1) >> (ulong)(~uVar7 & 0x1f);
    }
    uVar7 = uVar7 + bVar2;
    uVar10 = (ulong)uVar7;
    if ((char)param_2[5] != '\0') goto LAB_00160a80;
    uVar7 = (uint)*(byte *)(*(long *)(hcb_2_quad_table + param_1 * 8) + (ulong)(uVar7 & 0xffff) * 5)
            - (uint)(byte)hcbN[param_1];
    uVar9 = uVar8 - uVar7;
    if (uVar8 < uVar7 || uVar9 == 0) {
LAB_001609e4:
      faad_flushbits_ex(param_2,uVar7);
      goto LAB_00160a80;
    }
  }
  param_2[2] = uVar9;
LAB_00160a80:
  if (*(int *)(hcb_2_quad_table_size + param_1 * 4) < (int)((uint)uVar10 & 0xffff)) {
    uVar6 = 10;
  }
  else {
    uVar6 = 0;
    uVar4 = *(undefined4 *)
             (*(long *)(hcb_2_quad_table + param_1 * 8) + (uVar10 & 0xffff) + (uVar10 & 0xffff) * 4
             + 1);
    *param_3 = CONCAT26((short)(char)((uint)uVar4 >> 0x18),
                        CONCAT24((short)(char)((uint)uVar4 >> 0x10),
                                 CONCAT22((short)(char)((uint)uVar4 >> 8),(short)(char)uVar4)));
  }
  return uVar6;
}

