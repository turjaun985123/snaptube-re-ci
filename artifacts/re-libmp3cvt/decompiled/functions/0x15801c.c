// rea decompile_all
// name: FUN_0015801c
// address: 0x15801c
// body: available
// range: 0x15801c-0x1582b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015801c(long param_1,long param_2,long param_3)

{
  long lVar1;
  ushort *puVar2;
  float *pfVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  short sVar12;
  byte *pbVar13;
  undefined8 uVar14;
  ulong uVar15;
  short sVar16;
  ushort uVar17;
  ulong uVar18;
  short sVar19;
  short sVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ushort uVar24;
  float fVar25;
  float fVar26;
  
  bVar6 = *(byte *)(param_1 + 2);
  if ((ulong)bVar6 == 0) {
    return 0;
  }
  bVar7 = *(byte *)(param_1 + 1);
  uVar15 = 0;
  sVar16 = 0;
  uVar17 = 0;
  uVar14 = 0;
  sVar8 = *(short *)(param_1 + (ulong)bVar7 * 2 + 0x790);
  do {
    if (bVar7 == 0) {
      sVar11 = 0;
    }
    else {
      pbVar13 = (byte *)(param_1 + uVar15 + 5);
      uVar22 = (uint)*pbVar13;
      uVar18 = 0;
      sVar11 = 0;
      sVar12 = 0;
      uVar23 = uVar22;
      sVar19 = *(short *)(param_1 + 0x790);
      do {
        lVar1 = uVar18 * 2;
        uVar18 = uVar18 + 1;
        sVar20 = *(short *)(param_1 + uVar15 * 0x66 + lVar1 + 0x1e84);
        sVar9 = *(short *)(param_1 + uVar18 * 2 + 0x790);
        uVar21 = (uint)sVar20;
        uVar4 = 0;
        if (uVar21 < 0x100) {
          uVar4 = (ulong)(long)sVar20 >> 2 & 0x3fffffff;
        }
        uVar5 = 0;
        if (uVar21 < 0x100) {
          uVar5 = (ulong)(uVar21 & 3);
        }
        if (uVar22 != 0) {
          uVar21 = 0;
          sVar20 = sVar16 + sVar12;
          fVar25 = (float)(&DAT_0013253c)[uVar4] * *(float *)(&DAT_0011a410 + uVar5 * 4);
          uVar22 = uVar23;
          do {
            if (sVar9 != sVar19) {
              uVar24 = 0;
              do {
                puVar2 = (ushort *)(param_2 + (ulong)uVar17 * 2);
                uVar10 = *puVar2;
                if ((short)uVar10 < 0) {
                  if (uVar10 < 0xe001) goto LAB_001581a4;
                  fVar26 = -*(float *)(&DAT_0012a53c + (ulong)(ushort)-uVar10 * 4);
                }
                else if ((uVar10 & 0xe000) == 0) {
                  fVar26 = *(float *)(&DAT_0012a53c + (ulong)uVar10 * 4);
                }
                else {
LAB_001581a4:
                  fVar26 = 0.0;
                  uVar14 = 0x11;
                }
                uVar10 = puVar2[1];
                pfVar3 = (float *)(param_3 + (ulong)(ushort)(sVar20 + uVar24) * 4);
                *pfVar3 = fVar25 * fVar26;
                if ((short)uVar10 < 0) {
                  if (uVar10 < 0xe001) goto LAB_001581f4;
                  fVar26 = -*(float *)(&DAT_0012a53c + (ulong)(ushort)-uVar10 * 4);
                }
                else if ((uVar10 & 0xe000) == 0) {
                  fVar26 = *(float *)(&DAT_0012a53c + (ulong)uVar10 * 4);
                }
                else {
LAB_001581f4:
                  fVar26 = 0.0;
                  uVar14 = 0x11;
                }
                uVar10 = puVar2[2];
                pfVar3[1] = fVar25 * fVar26;
                if ((short)uVar10 < 0) {
                  if (uVar10 < 0xe001) goto LAB_0015823c;
                  fVar26 = -*(float *)(&DAT_0012a53c + (ulong)(ushort)-uVar10 * 4);
                }
                else if ((uVar10 & 0xe000) == 0) {
                  fVar26 = *(float *)(&DAT_0012a53c + (ulong)uVar10 * 4);
                }
                else {
LAB_0015823c:
                  fVar26 = 0.0;
                  uVar14 = 0x11;
                }
                uVar10 = puVar2[3];
                pfVar3[2] = fVar25 * fVar26;
                if ((short)uVar10 < 0) {
                  if (uVar10 < 0xe001) goto LAB_00158140;
                  fVar26 = -*(float *)(&DAT_0012a53c + (ulong)(ushort)-uVar10 * 4);
                }
                else if ((uVar10 & 0xe000) == 0) {
                  fVar26 = *(float *)(&DAT_0012a53c + (ulong)uVar10 * 4);
                }
                else {
LAB_00158140:
                  fVar26 = 0.0;
                  uVar14 = 0x11;
                }
                uVar24 = uVar24 + 4;
                sVar11 = sVar11 + 4;
                uVar17 = uVar17 + 4;
                pfVar3[3] = fVar25 * fVar26;
              } while (uVar24 < (ushort)(sVar9 - sVar19));
              uVar22 = (uint)*pbVar13;
            }
            uVar21 = uVar21 + 1;
            sVar20 = sVar20 + sVar8;
            uVar23 = uVar22;
          } while (uVar21 < uVar22);
        }
        sVar12 = sVar12 + (sVar9 - sVar19);
        sVar19 = sVar9;
      } while (uVar18 != bVar7);
    }
    uVar15 = uVar15 + 1;
    sVar16 = sVar11 + sVar16;
    if (uVar15 == bVar6) {
      return uVar14;
    }
  } while( true );
}

