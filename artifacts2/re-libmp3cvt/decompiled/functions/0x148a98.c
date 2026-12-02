// rea decompile_all
// name: cfftf
// address: 0x148a98
// body: available
// range: 0x148a98-0x148ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cfftf(ushort *param_1,ulong param_2)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  ushort uVar10;
  short sVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  uVar7 = param_1[2];
  if (uVar7 != 0) {
    uVar6 = *(ulong *)(param_1 + 0x10);
    lVar14 = *(long *)(param_1 + 0x14);
    uVar8 = *param_1;
    uVar21 = (ulong)uVar8;
    iVar25 = 0;
    iVar24 = 0;
    uVar26 = 2;
    uVar12 = 1;
    do {
      uVar22 = (uint)param_1[(uVar26 & 0xffff) + 1];
      uVar23 = uVar22 * uVar12 & 0xffff;
      uVar9 = 0;
      uVar20 = (uint)uVar8;
      if (uVar23 != 0) {
        uVar9 = uVar20 / uVar23;
      }
      uVar23 = (uint)param_1[(uVar26 & 0xffff) + 1];
      uVar1 = (ushort)iVar25;
      sVar11 = (short)uVar9;
      if (uVar22 < 4) {
        if (uVar23 == 2) {
          lVar4 = lVar14 + (ulong)uVar1 * 8;
          if (iVar24 == 0) {
            FUN_001496a4(uVar9,uVar12,param_2,uVar6,lVar4);
          }
          else {
            FUN_001496a4(uVar9,uVar12,uVar6,param_2,lVar4);
          }
          goto LAB_00148b04;
        }
        if (uVar23 == 3) {
          if (iVar24 == 0) {
            uVar17 = param_2;
            uVar13 = uVar6;
          }
          else {
            uVar17 = uVar6;
            uVar13 = param_2;
          }
          FUN_00149c70(uVar9,uVar12,uVar17,uVar13,lVar14 + (ulong)uVar1 * 8,
                       lVar14 + (ulong)(ushort)(sVar11 + uVar1) * 8,0xff);
          goto LAB_00148b04;
        }
      }
      else {
        if (uVar22 == 5) {
          uVar10 = sVar11 + uVar1 + sVar11;
          if (iVar24 == 0) {
            uVar17 = param_2;
            uVar13 = uVar6;
          }
          else {
            uVar17 = uVar6;
            uVar13 = param_2;
          }
          FUN_0014a49c(uVar9,uVar12,uVar17,uVar13,lVar14 + (ulong)uVar1 * 8,
                       lVar14 + (ulong)(ushort)(sVar11 + uVar1) * 8,lVar14 + (ulong)uVar10 * 8,
                       lVar14 + (ulong)(ushort)(uVar10 + sVar11) * 8,0xff);
        }
        else {
          if (uVar23 != 4) goto LAB_00148b18;
          lVar4 = lVar14 + (ulong)uVar1 * 8;
          lVar2 = lVar14 + (ulong)(ushort)(sVar11 + uVar1) * 8;
          lVar3 = lVar14 + (ulong)(ushort)(sVar11 + uVar1 + sVar11) * 8;
          if (iVar24 == 0) {
            FUN_001492e4(uVar9,uVar12,param_2,uVar6,lVar4,lVar2,lVar3);
          }
          else {
            FUN_001492e4(uVar9,uVar12,uVar6,param_2,lVar4,lVar2,lVar3);
          }
        }
LAB_00148b04:
        iVar24 = 1 - iVar24;
      }
LAB_00148b18:
      uVar5 = (int)uVar26 + 1;
      uVar26 = (ulong)uVar5;
      iVar25 = iVar25 + (uVar23 - 1) * uVar9;
      uVar12 = uVar22 * uVar12;
    } while ((uVar5 & 0xffff) <= uVar7 + 1);
    if ((uVar20 != 0) && (iVar24 != 0)) {
      if ((uVar20 < 8) || ((param_2 < uVar6 + uVar21 * 8 && (uVar6 < param_2 + uVar21 * 8)))) {
        uVar26 = 0;
      }
      else {
        uVar26 = uVar21 & 0xfff8;
        puVar16 = (undefined8 *)(param_2 + 0x20);
        puVar19 = (undefined8 *)(uVar6 + 0x20);
        uVar17 = uVar26;
        do {
          uVar27 = puVar19[-4];
          uVar29 = puVar19[-1];
          uVar28 = puVar19[-2];
          uVar17 = uVar17 - 8;
          uVar33 = puVar19[1];
          uVar32 = *puVar19;
          uVar31 = puVar19[3];
          uVar30 = puVar19[2];
          puVar16[-3] = puVar19[-3];
          puVar16[-4] = uVar27;
          puVar16[-1] = uVar29;
          puVar16[-2] = uVar28;
          puVar16[1] = uVar33;
          *puVar16 = uVar32;
          puVar16[3] = uVar31;
          puVar16[2] = uVar30;
          puVar16 = puVar16 + 8;
          puVar19 = puVar19 + 8;
        } while (uVar17 != 0);
        if (uVar26 == uVar21) {
          return;
        }
      }
      uVar17 = uVar26 << 3 | 4;
      lVar14 = uVar21 - uVar26;
      puVar15 = (undefined4 *)(param_2 + uVar17);
      puVar18 = (undefined4 *)(uVar6 + uVar17);
      do {
        lVar14 = lVar14 + -1;
        puVar15[-1] = puVar18[-1];
        *puVar15 = *puVar18;
        puVar15 = puVar15 + 2;
        puVar18 = puVar18 + 2;
      } while (lVar14 != 0);
    }
  }
  return;
}

