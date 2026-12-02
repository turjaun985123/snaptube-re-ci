// rea decompile_all
// name: cffti
// address: 0x148f48
// body: available
// range: 0x148f48-0x1492ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * cffti(ulong param_1)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  bool bVar11;
  undefined2 *puVar12;
  void *pvVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  size_t __size;
  uint uVar22;
  ushort uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  double local_98;
  double local_88;
  
  puVar12 = faad_malloc(0x30);
  *puVar12 = (short)param_1;
  __size = (param_1 & 0xffff) << 3;
  pvVar13 = faad_malloc(__size);
  *(void **)(puVar12 + 0x10) = pvVar13;
  pvVar13 = faad_malloc(__size);
  uVar16 = 0;
  uVar23 = 0;
  uVar17 = 0;
  puVar5 = puVar12 + 1;
  puVar6 = puVar12 + 2;
  uVar19 = param_1 & 0xffffffff;
  *(void **)(puVar12 + 0x14) = pvVar13;
  do {
    uVar23 = uVar23 + 1;
    if (uVar23 < 5) {
      uVar16 = (uint)*(ushort *)((long)&DAT_0011a3b8 + (ulong)uVar23 * 2 + 6);
    }
    else {
      uVar16 = uVar16 + 2;
    }
    uVar15 = (int)uVar17 + 1;
    iVar20 = 0;
    uVar3 = uVar15;
    while( true ) {
      uVar7 = uVar16 & 0xffff;
      uVar24 = (uint)uVar19 & 0xffff;
      uVar22 = 0;
      if (uVar7 != 0) {
        uVar22 = uVar24 / uVar7;
      }
      uVar25 = uVar15 + iVar20;
      uVar21 = (ulong)uVar25 & 0xffff;
      uVar4 = (int)uVar17 + 1;
      uVar18 = (ulong)uVar4;
      uVar14 = uVar21 - 1;
      uVar21 = uVar21 - 2;
      if (uVar24 != (uVar22 * uVar16 & 0xffff)) break;
      puVar6[uVar18 & 0xffff] = (short)uVar16;
      if ((uVar7 == 2) && ((uVar17 & 0xffff) != 0)) {
        if (1 < (uVar4 & 0xffff)) {
          sVar9 = (short)uVar17 + 3;
          if (uVar14 < 0x10) {
            uVar17 = 2;
          }
          else if ((uVar25 & 0xffff) < ((uint)uVar21 & 0xffff)) {
            uVar17 = 2;
          }
          else {
            uVar17 = 2;
            if (uVar21 >> 0x10 == 0) {
              uVar19 = 0;
              uVar17 = uVar14 & 0xfffffffffffffff0 | 2;
              do {
                uVar8 = (ushort)uVar19;
                uVar19 = uVar19 + 0x10;
                uVar8 = sVar9 - (uVar8 | 2);
                uVar27 = *(undefined8 *)(puVar5 + ((ulong)uVar8 - 7));
                uVar30 = *(undefined8 *)(puVar5 + ((ulong)uVar8 - 0xb));
                uVar29 = *(undefined8 *)(puVar5 + ((ulong)uVar8 - 0xf));
                *(undefined8 *)(puVar5 + ((ulong)uVar8 - 2)) =
                     *(undefined8 *)(puVar5 + ((ulong)uVar8 - 3));
                *(undefined8 *)(puVar5 + ((ulong)uVar8 - 6)) = uVar27;
                *(undefined8 *)(puVar5 + ((ulong)uVar8 - 10)) = uVar30;
                *(undefined8 *)(puVar5 + ((ulong)uVar8 - 0xe)) = uVar29;
              } while ((((ulong)uVar3 & 0xffff) - 1 & 0xfffffffffffffff0) != uVar19);
              if (uVar14 == (uVar14 & 0xfffffffffffffff0)) goto LAB_00149010;
            }
          }
          do {
            sVar10 = (short)uVar17;
            uVar17 = uVar17 + 1;
            (puVar5 + (ushort)(sVar9 - sVar10))[1] = puVar5[(ushort)(sVar9 - sVar10)];
          } while (((ulong)uVar3 & 0xffff) + 1 != uVar17);
        }
LAB_00149010:
        puVar12[3] = 2;
      }
      iVar20 = iVar20 + 1;
      uVar3 = uVar3 + 1;
      uVar17 = uVar18;
      uVar19 = (ulong)uVar22;
      if (uVar22 == 1) {
        *puVar6 = (short)uVar4;
        *puVar5 = (short)param_1;
        if ((uVar4 & 0xffff) != 0) {
          uVar23 = 0;
          uVar16 = 1;
          uVar15 = (uint)param_1;
          uVar17 = 1;
          do {
            uVar8 = puVar6[uVar17];
            uVar3 = uVar16 & 0xffff;
            uVar16 = uVar3 * uVar8;
            uVar7 = uVar8 - 1;
            if ((uVar7 & 0xffff) != 0) {
              uVar22 = 0;
              uVar24 = 0;
              uVar4 = 0;
              if ((uVar16 & 0xffff) != 0) {
                uVar4 = (uVar15 & 0xffff) / (uVar16 & 0xffff);
              }
              do {
                pfVar1 = (float *)((long)pvVar13 + (ulong)uVar23 * 8);
                uVar24 = uVar3 + (uVar24 & 0xffff);
                pfVar1[0] = 1.0;
                pfVar1[1] = 0.0;
                if ((uVar15 & 0xffff) < (uVar16 & 0xffff)) {
                  fVar28 = 0.0;
                  fVar26 = 1.0;
                }
                else {
                  fVar31 = 0.0;
                  uVar25 = 0;
                  do {
                    fVar31 = fVar31 + 1.0;
                    uVar23 = uVar23 + 1;
                    sincos((double)((6.2831855 / (float)(uVar15 & 0xffff)) *
                                    (float)(uVar24 & 0xffff) * fVar31),&local_88,&local_98);
                    pfVar2 = (float *)((long)pvVar13 + (ulong)uVar23 * 8);
                    uVar25 = uVar25 + 1;
                    fVar26 = (float)local_98;
                    fVar28 = (float)local_88;
                    *pfVar2 = fVar26;
                    pfVar2[1] = fVar28;
                  } while ((uVar25 & 0xffff) < uVar4);
                }
                if (5 < uVar8) {
                  *pfVar1 = fVar26;
                  pfVar1[1] = fVar28;
                }
                uVar22 = uVar22 + 1;
              } while ((uVar22 & 0xffff) < (uVar7 & 0xffff));
            }
            bVar11 = uVar17 != (uVar18 & 0xffff);
            uVar17 = uVar17 + 1;
          } while (bVar11);
        }
        return puVar12;
      }
    }
  } while( true );
}

