// rea decompile_all
// name: window_grouping_info
// address: 0x157594
// body: available
// range: 0x157594-0x157aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 window_grouping_info(long param_1,byte *param_2)

{
  undefined *puVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  undefined *puVar6;
  undefined2 uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  undefined2 *puVar14;
  byte *pbVar15;
  byte bVar16;
  ulong uVar17;
  byte *pbVar18;
  byte bVar19;
  short sVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  bVar2 = param_2[4];
  uVar8 = (ulong)*(byte *)(param_1 + 3);
  if (1 < bVar2) {
    if (bVar2 == 2) {
      param_2[2] = 1;
      param_2[3] = 8;
      param_2[5] = 1;
      bVar2 = (&DAT_0012a04c)[uVar8];
      uVar11 = (uint)bVar2;
      param_2[1] = bVar2;
      if (bVar2 < *param_2) {
        return 0x20;
      }
      if (uVar11 < 2) {
        uVar11 = 1;
      }
      uVar10 = (ulong)uVar11;
      puVar14 = (undefined2 *)(&PTR_DAT_001a71a8)[uVar8];
      pbVar9 = param_2 + 0x790;
      do {
        uVar10 = uVar10 - 1;
        *(undefined2 *)pbVar9 = *puVar14;
        puVar14 = puVar14 + 1;
        pbVar9 = pbVar9 + 2;
      } while (uVar10 != 0);
      *(ushort *)(param_2 + (ulong)bVar2 * 2 + 0x790) = *(ushort *)(param_1 + 10) >> 3;
      bVar19 = param_2[0xe];
      *(ushort *)(param_2 + 0x7f8) = *(ushort *)(param_1 + 10) >> 3;
      uVar10 = 2;
      iVar13 = 2;
      if ((bVar19 >> 6 & 1) == 0) {
        param_2[2] = 2;
        param_2[6] = 1;
        pbVar9 = param_2 + 2;
      }
      else {
        param_2[5] = 2;
        uVar10 = 1;
        iVar13 = 1;
        pbVar9 = param_2 + 1;
      }
      if ((bVar19 >> 5 & 1) == 0) {
        uVar10 = (ulong)(iVar13 + 1U);
        *(byte *)((long)pbVar9 + 5) = 1;
        bVar16 = 2;
        param_2[2] = (byte)(iVar13 + 1U);
      }
      else {
        bVar16 = *(byte *)((long)pbVar9 + 4);
        *(byte *)((long)pbVar9 + 4) = bVar16 + 1;
        bVar16 = bVar16 + 2;
      }
      if ((bVar19 >> 4 & 1) == 0) {
        uVar11 = (int)uVar10 + 1;
        param_2[2] = (byte)uVar11;
        param_2[uVar10 + 5] = 1;
        bVar16 = 2;
        bVar19 = param_2[0xe];
        uVar10 = (ulong)uVar11;
      }
      else {
        param_2[uVar10 + 4] = bVar16;
        bVar16 = bVar16 + 1;
        bVar19 = param_2[0xe];
      }
      if ((bVar19 >> 3 & 1) == 0) {
        uVar11 = (int)uVar10 + 1;
        uVar17 = (ulong)uVar11;
        param_2[2] = (byte)uVar11;
        param_2[uVar10 + 5] = 1;
        bVar16 = 2;
        bVar19 = param_2[0xe];
      }
      else {
        param_2[uVar10 + 4] = bVar16;
        bVar16 = bVar16 + 1;
        bVar19 = param_2[0xe];
        uVar17 = uVar10;
      }
      if ((bVar19 >> 2 & 1) == 0) {
        uVar11 = (int)uVar17 + 1;
        param_2[2] = (byte)uVar11;
        param_2[uVar17 + 5] = 1;
        bVar16 = 2;
        bVar19 = param_2[0xe];
        uVar17 = (ulong)uVar11;
      }
      else {
        param_2[uVar17 + 4] = bVar16;
        bVar16 = bVar16 + 1;
        bVar19 = param_2[0xe];
      }
      uVar11 = (uint)uVar17;
      if ((bVar19 >> 1 & 1) == 0) {
        uVar11 = uVar11 + 1;
        uVar10 = (ulong)uVar11;
        bVar19 = 2;
        param_2[2] = (byte)uVar11;
        param_2[uVar17 + 5] = 1;
        bVar16 = param_2[0xe];
      }
      else {
        bVar19 = bVar16 + 1;
        param_2[uVar17 + 4] = bVar16;
        bVar16 = param_2[0xe];
        uVar10 = uVar17;
      }
      if ((bVar16 & 1) == 0) {
        uVar10 = (ulong)(uVar11 + 1);
        bVar19 = 1;
        param_2[2] = (byte)(uVar11 + 1);
      }
      uVar11 = (uint)bVar2;
      if (uVar11 < 2) {
        uVar11 = 1;
      }
      uVar17 = 0;
      param_2[uVar10 + 4] = bVar19;
      pbVar9 = param_2 + 0x10;
      do {
        lVar12 = 0;
        sVar20 = 0;
        do {
          if ((uint)bVar2 * 2 + -2 == (int)lVar12) {
            puVar6 = (&PTR_DAT_001a71a8)[uVar8];
            uVar5 = *(ushort *)(param_1 + 10) >> 3;
          }
          else {
            puVar6 = (&PTR_DAT_001a71a8)[uVar8];
            uVar5 = *(ushort *)(puVar6 + lVar12 + 2);
          }
          sVar4 = *(short *)(puVar6 + lVar12);
          bVar19 = param_2[uVar17 + 5];
          *(short *)(pbVar9 + lVar12) = sVar20;
          lVar12 = lVar12 + 2;
          sVar20 = sVar20 + (uVar5 - sVar4) * (ushort)bVar19;
        } while ((ulong)uVar11 * 2 != lVar12);
        lVar12 = uVar17 * 0xf0;
        uVar17 = uVar17 + 1;
        pbVar9 = pbVar9 + 0xf0;
        *(short *)(param_2 + (ulong)uVar11 * 2 + lVar12 + 0x10) = sVar20;
      } while (uVar17 != uVar10);
      return 0;
    }
    if (bVar2 != 3) {
      return 0x20;
    }
  }
  param_2[2] = 1;
  param_2[3] = 1;
  param_2[5] = 1;
  sVar20 = *(short *)(param_1 + 10);
  cVar3 = *(char *)(param_1 + 4);
  puVar6 = &UNK_0012a01c;
  if (sVar20 != 0x200) {
    puVar6 = &DAT_0012a028;
  }
  puVar1 = &DAT_0012a034;
  if (sVar20 != 0x400) {
    puVar1 = &DAT_0012a040;
  }
  if (cVar3 != '\x17') {
    puVar6 = puVar1;
  }
  bVar2 = puVar6[uVar8];
  uVar10 = (ulong)bVar2;
  param_2[1] = bVar2;
  if (bVar2 < *param_2) {
    return 0x20;
  }
  if (cVar3 == '\x17') {
    if (sVar20 == 0x200) {
      if (bVar2 != 0) {
        pbVar9 = *(byte **)(&DAT_001a7088 + uVar8 * 8);
        if ((bVar2 < 0x10) ||
           ((param_2 + 0x10 < pbVar9 + uVar10 * 2 && (pbVar9 < param_2 + uVar10 * 2 + 0x790)))) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar10 & 0xf0;
          pbVar15 = pbVar9 + 0x10;
          pbVar18 = param_2;
          uVar17 = uVar8;
          do {
            uVar24 = *(undefined8 *)(pbVar15 + -8);
            uVar23 = *(undefined8 *)(pbVar15 + -0x10);
            uVar22 = *(undefined8 *)(pbVar15 + 8);
            uVar21 = *(undefined8 *)pbVar15;
            uVar17 = uVar17 - 0x10;
            pbVar15 = pbVar15 + 0x20;
            *(undefined8 *)(pbVar18 + 0x28) = uVar22;
            *(undefined8 *)(pbVar18 + 0x20) = uVar21;
            *(undefined8 *)(pbVar18 + 0x18) = uVar24;
            *(undefined8 *)(pbVar18 + 0x10) = uVar23;
            *(undefined8 *)(pbVar18 + 0x798) = uVar24;
            *(undefined8 *)(pbVar18 + 0x790) = uVar23;
            *(undefined8 *)(pbVar18 + 0x7a8) = uVar22;
            *(undefined8 *)(pbVar18 + 0x7a0) = uVar21;
            pbVar18 = pbVar18 + 0x20;
          } while (uVar17 != 0);
          if (uVar8 == uVar10) goto LAB_00157868;
        }
        lVar12 = uVar10 - uVar8;
        pbVar15 = param_2 + uVar8 * 2;
        pbVar9 = pbVar9 + uVar8 * 2;
        do {
          uVar7 = *(undefined2 *)pbVar9;
          lVar12 = lVar12 + -1;
          *(undefined2 *)(pbVar15 + 0x10) = uVar7;
          *(undefined2 *)(pbVar15 + 0x790) = uVar7;
          pbVar15 = pbVar15 + 2;
          pbVar9 = pbVar9 + 2;
        } while (lVar12 != 0);
      }
    }
    else if (bVar2 != 0) {
      pbVar9 = *(byte **)(&DAT_001a70e8 + uVar8 * 8);
      if ((bVar2 < 0x10) ||
         ((param_2 + 0x10 < pbVar9 + uVar10 * 2 && (pbVar9 < param_2 + uVar10 * 2 + 0x790)))) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar10 & 0xf0;
        pbVar15 = pbVar9 + 0x10;
        pbVar18 = param_2;
        uVar17 = uVar8;
        do {
          uVar24 = *(undefined8 *)(pbVar15 + -8);
          uVar23 = *(undefined8 *)(pbVar15 + -0x10);
          uVar22 = *(undefined8 *)(pbVar15 + 8);
          uVar21 = *(undefined8 *)pbVar15;
          uVar17 = uVar17 - 0x10;
          pbVar15 = pbVar15 + 0x20;
          *(undefined8 *)(pbVar18 + 0x28) = uVar22;
          *(undefined8 *)(pbVar18 + 0x20) = uVar21;
          *(undefined8 *)(pbVar18 + 0x18) = uVar24;
          *(undefined8 *)(pbVar18 + 0x10) = uVar23;
          *(undefined8 *)(pbVar18 + 0x798) = uVar24;
          *(undefined8 *)(pbVar18 + 0x790) = uVar23;
          *(undefined8 *)(pbVar18 + 0x7a8) = uVar22;
          *(undefined8 *)(pbVar18 + 0x7a0) = uVar21;
          pbVar18 = pbVar18 + 0x20;
        } while (uVar17 != 0);
        if (uVar8 == uVar10) goto LAB_00157868;
      }
      lVar12 = uVar10 - uVar8;
      pbVar15 = param_2 + uVar8 * 2;
      pbVar9 = pbVar9 + uVar8 * 2;
      do {
        uVar7 = *(undefined2 *)pbVar9;
        lVar12 = lVar12 + -1;
        *(undefined2 *)(pbVar15 + 0x10) = uVar7;
        *(undefined2 *)(pbVar15 + 0x790) = uVar7;
        pbVar15 = pbVar15 + 2;
        pbVar9 = pbVar9 + 2;
      } while (lVar12 != 0);
    }
LAB_00157868:
    uVar7 = *(undefined2 *)(param_1 + 10);
    *(undefined2 *)(param_2 + uVar10 * 2 + 0x10) = uVar7;
    *(undefined2 *)(param_2 + uVar10 * 2 + 0x790) = uVar7;
    uVar7 = *(undefined2 *)(param_1 + 10);
    goto LAB_00157894;
  }
  if (bVar2 == 0) {
    uVar10 = 0;
  }
  else {
    pbVar9 = (&PTR_DAT_001a7148)[uVar8];
    if ((bVar2 < 0x10) ||
       ((param_2 + 0x10 < pbVar9 + uVar10 * 2 && (pbVar9 < param_2 + uVar10 * 2 + 0x790)))) {
      uVar8 = 0;
LAB_00157704:
      lVar12 = uVar10 - uVar8;
      pbVar15 = param_2 + uVar8 * 2;
      pbVar9 = pbVar9 + uVar8 * 2;
      do {
        uVar7 = *(undefined2 *)pbVar9;
        lVar12 = lVar12 + -1;
        *(undefined2 *)(pbVar15 + 0x10) = uVar7;
        *(undefined2 *)(pbVar15 + 0x790) = uVar7;
        pbVar15 = pbVar15 + 2;
        pbVar9 = pbVar9 + 2;
      } while (lVar12 != 0);
    }
    else {
      uVar8 = uVar10 & 0xf0;
      pbVar15 = pbVar9 + 0x10;
      pbVar18 = param_2;
      uVar17 = uVar8;
      do {
        uVar24 = *(undefined8 *)(pbVar15 + -8);
        uVar23 = *(undefined8 *)(pbVar15 + -0x10);
        uVar22 = *(undefined8 *)(pbVar15 + 8);
        uVar21 = *(undefined8 *)pbVar15;
        uVar17 = uVar17 - 0x10;
        pbVar15 = pbVar15 + 0x20;
        *(undefined8 *)(pbVar18 + 0x28) = uVar22;
        *(undefined8 *)(pbVar18 + 0x20) = uVar21;
        *(undefined8 *)(pbVar18 + 0x18) = uVar24;
        *(undefined8 *)(pbVar18 + 0x10) = uVar23;
        *(undefined8 *)(pbVar18 + 0x798) = uVar24;
        *(undefined8 *)(pbVar18 + 0x790) = uVar23;
        *(undefined8 *)(pbVar18 + 0x7a8) = uVar22;
        *(undefined8 *)(pbVar18 + 0x7a0) = uVar21;
        pbVar18 = pbVar18 + 0x20;
      } while (uVar17 != 0);
      if (uVar8 != uVar10) goto LAB_00157704;
    }
    sVar20 = *(short *)(param_1 + 10);
  }
  *(short *)(param_2 + uVar10 * 2 + 0x10) = sVar20;
  uVar7 = *(undefined2 *)(param_1 + 10);
  *(undefined2 *)(param_2 + uVar10 * 2 + 0x790) = uVar7;
LAB_00157894:
  *(undefined2 *)(param_2 + 0x7f8) = uVar7;
  return 0;
}

