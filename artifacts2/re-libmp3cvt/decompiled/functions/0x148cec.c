// rea decompile_all
// name: cfftb
// address: 0x148cec
// body: available
// range: 0x148cec-0x148f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cfftb(ushort *param_1,ulong param_2)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  uVar5 = param_1[2];
  if (uVar5 != 0) {
    uVar4 = *(ulong *)(param_1 + 0x10);
    lVar12 = *(long *)(param_1 + 0x14);
    uVar6 = *param_1;
    uVar19 = (ulong)uVar6;
    iVar23 = 0;
    iVar22 = 0;
    uVar24 = 2;
    uVar10 = 1;
    do {
      uVar20 = (uint)param_1[(uVar24 & 0xffff) + 1];
      uVar21 = uVar20 * uVar10 & 0xffff;
      uVar7 = 0;
      uVar18 = (uint)uVar6;
      if (uVar21 != 0) {
        uVar7 = uVar18 / uVar21;
      }
      uVar21 = (uint)param_1[(uVar24 & 0xffff) + 1];
      uVar1 = (ushort)iVar23;
      sVar9 = (short)uVar7;
      if (uVar20 < 4) {
        if (uVar21 == 2) {
          lVar2 = lVar12 + (ulong)uVar1 * 8;
          if (iVar22 == 0) {
            FUN_0014b69c(uVar7,uVar10,param_2,uVar4,lVar2);
          }
          else {
            FUN_0014b69c(uVar7,uVar10,uVar4,param_2,lVar2);
          }
        }
        else {
          if (uVar21 != 3) goto LAB_00148d64;
          if (iVar22 == 0) {
            uVar15 = param_2;
            uVar11 = uVar4;
          }
          else {
            uVar15 = uVar4;
            uVar11 = param_2;
          }
          FUN_00149c70(uVar7,uVar10,uVar15,uVar11,lVar12 + (ulong)uVar1 * 8,
                       lVar12 + (ulong)(ushort)(sVar9 + uVar1) * 8,1);
        }
LAB_00148d54:
        iVar22 = 1 - iVar22;
      }
      else if (uVar20 == 5) {
        uVar8 = sVar9 + uVar1 + sVar9;
        if (iVar22 == 0) {
          uVar15 = param_2;
          uVar11 = uVar4;
        }
        else {
          uVar15 = uVar4;
          uVar11 = param_2;
        }
        FUN_0014a49c(uVar7,uVar10,uVar15,uVar11,lVar12 + (ulong)uVar1 * 8,
                     lVar12 + (ulong)(ushort)(sVar9 + uVar1) * 8,lVar12 + (ulong)uVar8 * 8,
                     lVar12 + (ulong)(ushort)(uVar8 + sVar9) * 8,1);
        iVar22 = 1 - iVar22;
      }
      else if (uVar21 == 4) {
        if (iVar22 == 0) {
          uVar15 = param_2;
          uVar11 = uVar4;
        }
        else {
          uVar15 = uVar4;
          uVar11 = param_2;
        }
        FUN_0014b2d0(uVar7,uVar10,uVar15,uVar11,lVar12 + (ulong)uVar1 * 8,
                     lVar12 + (ulong)(ushort)(sVar9 + uVar1) * 8,
                     lVar12 + (ulong)(ushort)(sVar9 + uVar1 + sVar9) * 8);
        goto LAB_00148d54;
      }
LAB_00148d64:
      uVar3 = (int)uVar24 + 1;
      uVar24 = (ulong)uVar3;
      iVar23 = iVar23 + (uVar21 - 1) * uVar7;
      uVar10 = uVar20 * uVar10;
    } while ((uVar3 & 0xffff) <= uVar5 + 1);
    if ((uVar18 != 0) && (iVar22 != 0)) {
      if ((uVar18 < 8) || ((param_2 < uVar4 + uVar19 * 8 && (uVar4 < param_2 + uVar19 * 8)))) {
        uVar24 = 0;
      }
      else {
        uVar24 = uVar19 & 0xfff8;
        puVar14 = (undefined8 *)(param_2 + 0x20);
        puVar17 = (undefined8 *)(uVar4 + 0x20);
        uVar15 = uVar24;
        do {
          uVar25 = puVar17[-4];
          uVar27 = puVar17[-1];
          uVar26 = puVar17[-2];
          uVar15 = uVar15 - 8;
          uVar31 = puVar17[1];
          uVar30 = *puVar17;
          uVar29 = puVar17[3];
          uVar28 = puVar17[2];
          puVar14[-3] = puVar17[-3];
          puVar14[-4] = uVar25;
          puVar14[-1] = uVar27;
          puVar14[-2] = uVar26;
          puVar14[1] = uVar31;
          *puVar14 = uVar30;
          puVar14[3] = uVar29;
          puVar14[2] = uVar28;
          puVar14 = puVar14 + 8;
          puVar17 = puVar17 + 8;
        } while (uVar15 != 0);
        if (uVar24 == uVar19) {
          return;
        }
      }
      uVar15 = uVar24 << 3 | 4;
      lVar12 = uVar19 - uVar24;
      puVar13 = (undefined4 *)(param_2 + uVar15);
      puVar16 = (undefined4 *)(uVar4 + uVar15);
      do {
        lVar12 = lVar12 + -1;
        puVar13[-1] = puVar16[-1];
        *puVar13 = *puVar16;
        puVar13 = puVar13 + 2;
        puVar16 = puVar16 + 2;
      } while (lVar12 != 0);
    }
  }
  return;
}

