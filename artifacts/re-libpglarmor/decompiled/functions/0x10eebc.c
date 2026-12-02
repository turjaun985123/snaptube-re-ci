// rea decompile_all
// name: FUN_0010eebc
// address: 0x10eebc
// body: available
// range: 0x10eebc-0x10f0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010eebc(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  undefined1 *puVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  byte bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar16 = 0;
  uVar12 = 4;
  if (param_3 != 1) {
    uVar12 = 8;
  }
  uVar13 = (ulong)uVar12;
  lVar14 = uVar13 * 4;
  if (param_3 != 1) {
    lVar19 = (uVar13 - 1) * 4;
    if (((((long)param_1 + 2U <= (long)param_1 + 2U + lVar19) && (uVar13 - 1 >> 0x3e == 0)) &&
        ((long)param_1 + 3U <= (long)param_1 + 3U + lVar19)) &&
       (((long)param_1 + 1U <= (long)param_1 + 1U + lVar19 &&
        (param_1 <= (undefined8 *)((long)param_1 + lVar19))))) {
      if ((param_1 < (undefined8 *)((long)param_2 + lVar14)) &&
         (param_2 < (undefined8 *)((long)param_1 + lVar14))) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar13 & 8;
        uVar18 = uVar16;
        puVar20 = param_2;
        puVar22 = param_1;
        do {
          uVar27 = *puVar20;
          uVar26 = puVar20[3];
          uVar25 = puVar20[2];
          uVar18 = uVar18 - 8;
          puVar22[1] = puVar20[1];
          *puVar22 = uVar27;
          puVar22[3] = uVar26;
          puVar22[2] = uVar25;
          puVar20 = puVar20 + 4;
          puVar22 = puVar22 + 4;
        } while (uVar18 != 0);
        if (uVar16 == uVar13) goto LAB_0010efcc;
      }
    }
  }
  lVar19 = uVar13 - uVar16;
  uVar16 = uVar16 << 2 | 1;
  puVar17 = (undefined1 *)((long)param_1 + uVar16);
  puVar21 = (undefined1 *)((long)param_2 + uVar16);
  do {
    lVar19 = lVar19 + -1;
    puVar17[-1] = puVar21[-1];
    *puVar17 = *puVar21;
    puVar17[1] = puVar21[1];
    puVar1 = puVar21 + 2;
    puVar21 = puVar21 + 4;
    puVar17[2] = *puVar1;
    puVar17 = puVar17 + 4;
  } while (lVar19 != 0);
LAB_0010efcc:
  uVar16 = 0x1c;
  if (param_3 != 1) {
    uVar16 = 0x3c;
  }
  iVar23 = 2;
  if (param_3 != 1) {
    iVar23 = 3;
  }
  iVar8 = (int)lVar14;
  lVar19 = 0;
  do {
    iVar15 = (int)lVar19;
    bVar24 = *(byte *)((long)param_1 + (ulong)(uint)(iVar8 + -4 + iVar15));
    bVar11 = *(byte *)((long)param_1 + ((ulong)(uint)(iVar8 + -3 + iVar15) & 0xfffffffd));
    bVar10 = *(byte *)((long)param_1 + (ulong)(uint)(iVar8 + -2 + iVar15));
    uVar4 = uVar12 - 1 & (uint)uVar13;
    bVar9 = *(byte *)((long)param_1 + (ulong)(uint)(iVar8 + -1 + iVar15));
    if (uVar4 == 0) {
      uVar18 = (ulong)bVar11;
      bVar11 = (&DAT_00102b70)[bVar10];
      bVar10 = (&DAT_00102b70)[bVar9];
      bVar9 = (&DAT_00102b70)[bVar24];
      bVar24 = (&UNK_00102c70)[(uVar13 & 0xffffffff) >> iVar23] ^ (&DAT_00102b70)[uVar18];
    }
    else if ((param_3 == 2) && (uVar4 == 4)) {
      bVar24 = (&DAT_00102b70)[bVar24];
      bVar11 = (&DAT_00102b70)[bVar11];
      bVar10 = (&DAT_00102b70)[bVar10];
      bVar9 = (&DAT_00102b70)[bVar9];
    }
    pbVar2 = (byte *)((long)param_1 + lVar19);
    uVar13 = uVar13 + 1;
    bVar5 = pbVar2[1];
    bVar6 = pbVar2[2];
    bVar7 = pbVar2[3];
    pbVar3 = (byte *)((long)param_1 + lVar19 + lVar14);
    lVar19 = lVar19 + 4;
    *pbVar3 = *pbVar2 ^ bVar24;
    pbVar3[1] = bVar5 ^ bVar11;
    pbVar3[2] = bVar6 ^ bVar10;
    pbVar3[3] = bVar7 ^ bVar9;
  } while (uVar16 != uVar13);
  return;
}

