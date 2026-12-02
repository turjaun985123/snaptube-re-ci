// rea decompile_all
// name: mp4ff_set_sample_position
// address: 0x170ef4
// body: available
// range: 0x170ef4-0x17107b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mp4ff_set_sample_position(long param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  int in_w10;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  int in_w12;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0xb0) + (long)param_2 * 8);
  if (lVar5 == 0) {
    iVar15 = _DAT_00000060;
LAB_00170f9c:
    if (iVar15 != 0) {
      iVar15 = in_w12;
      goto LAB_00170fa4;
    }
    iVar7 = 8;
    iVar15 = *(int *)(lVar5 + 0x18);
  }
  else {
    iVar15 = *(int *)(lVar5 + 0x40);
    iVar7 = 0;
    uVar10 = 0;
    iVar16 = 1;
    iVar17 = 0;
    do {
      iVar19 = *(int *)(*(long *)(lVar5 + 0x48) + uVar10 * 4);
      iVar20 = iVar17 + (iVar19 - iVar16) * iVar7;
      iVar18 = iVar17;
      if (param_3 < iVar20) break;
      uVar8 = (uint)uVar10;
      uVar2 = uVar8;
      if ((int)uVar8 < iVar15) {
        uVar2 = uVar8 + 1;
      }
      iVar7 = *(int *)(*(long *)(lVar5 + 0x50) + uVar10 * 4);
      iVar18 = iVar20;
      if (iVar15 <= (int)uVar8) {
        iVar18 = iVar17;
      }
      uVar10 = (ulong)uVar2;
      iVar16 = iVar19;
      iVar17 = iVar18;
    } while ((int)uVar2 < iVar15);
    if (iVar7 == 0) {
      in_w12 = 1;
    }
    else {
      iVar15 = 0;
      if (iVar7 != 0) {
        iVar15 = (param_3 - iVar18) / iVar7;
      }
      in_w12 = iVar15 + iVar16;
    }
    in_w10 = iVar18 + (in_w12 - iVar16) * iVar7;
    iVar15 = *(int *)(lVar5 + 0x60);
    if ((iVar15 == 0) || (in_w12 <= iVar15)) goto LAB_00170f9c;
LAB_00170fa4:
    iVar7 = *(int *)(*(long *)(lVar5 + 0x68) + (long)iVar15 * 4 + -4);
    iVar15 = *(int *)(lVar5 + 0x18);
  }
  if (iVar15 == 0) {
    iVar15 = 0;
    if ((in_w10 < param_3) && (param_3 < *(int *)(lVar5 + 0x1c))) {
      lVar11 = (long)in_w10;
      uVar10 = param_3 - lVar11;
      if (uVar10 < 8) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0;
        iVar16 = 0;
        iVar17 = 0;
        iVar18 = 0;
        iVar19 = 0;
        iVar20 = 0;
        iVar21 = 0;
        iVar22 = 0;
        lVar9 = lVar11 * 4;
        uVar12 = uVar10 & 0xfffffffffffffff8;
        lVar11 = uVar12 + lVar11;
        puVar13 = (undefined8 *)(*(long *)(lVar5 + 0x20) + lVar9 + 0x10);
        uVar14 = uVar12;
        do {
          puVar1 = puVar13 + -2;
          puVar3 = puVar13 + -1;
          puVar4 = puVar13 + 1;
          uVar23 = *puVar13;
          uVar14 = uVar14 - 8;
          puVar13 = puVar13 + 4;
          iVar15 = (int)*puVar1 + iVar15;
          iVar16 = (int)((ulong)*puVar1 >> 0x20) + iVar16;
          iVar17 = (int)*puVar3 + iVar17;
          iVar18 = (int)((ulong)*puVar3 >> 0x20) + iVar18;
          iVar19 = (int)uVar23 + iVar19;
          iVar20 = (int)((ulong)uVar23 >> 0x20) + iVar20;
          iVar21 = (int)*puVar4 + iVar21;
          iVar22 = (int)((ulong)*puVar4 >> 0x20) + iVar22;
        } while (uVar14 != 0);
        iVar15 = iVar19 + iVar15 + iVar20 + iVar16 + iVar21 + iVar17 + iVar22 + iVar18;
        if (uVar10 == uVar12) goto LAB_00170fc0;
      }
      lVar9 = param_3 - lVar11;
      piVar6 = (int *)(*(long *)(lVar5 + 0x20) + lVar11 * 4);
      do {
        lVar9 = lVar9 + -1;
        iVar15 = *piVar6 + iVar15;
        piVar6 = piVar6 + 1;
      } while (lVar9 != 0);
    }
  }
  else {
    iVar15 = iVar15 * (param_3 - in_w10);
  }
LAB_00170fc0:
  mp4ff_set_position(param_1,(long)(iVar15 + iVar7));
  return 0;
}

