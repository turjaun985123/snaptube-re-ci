// rea decompile_all
// name: merge_fragments
// address: 0x16efe0
// body: available
// range: 0x16efe0-0x16f38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 merge_fragments(long param_1)

{
  unkbyte9 *pVar1;
  long *plVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  int *piVar14;
  ulong uVar15;
  undefined8 *puVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 (*pauVar19) [12];
  ulong uVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  size_t __size;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined1 auVar42 [12];
  int iVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  int iVar47;
  int iVar48;
  undefined1 auVar45 [16];
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 auVar56 [16];
  
  if (*(int *)(param_1 + 0xa8) != 1) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0xb8);
  uVar28 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    return 0;
  }
  plVar29 = *(long **)(param_1 + 0xb0);
  lVar30 = *plVar29;
  if (*(int *)(lVar30 + 0x28) == 0) {
    lVar27 = *(long *)(param_1 + 0xc0);
    uVar15 = 0;
    uVar18 = 0;
    do {
      lVar23 = *(long *)(lVar27 + uVar15 * 8);
      uVar17 = *(uint *)(lVar23 + 0x1c);
      uVar20 = (ulong)uVar17;
      if (0 < (int)uVar17) {
        lVar23 = *(long *)(lVar23 + 0x28);
        if (uVar17 < 8) {
          uVar24 = 0;
          iVar40 = -1;
        }
        else {
          iVar31 = 0;
          iVar32 = 0;
          iVar33 = 0;
          iVar34 = 0;
          iVar35 = 0;
          iVar36 = 0;
          uVar24 = uVar20 & 0x7ffffff8;
          iVar37 = -1;
          iVar38 = -1;
          iVar39 = -1;
          iVar40 = -1;
          pauVar19 = (undefined1 (*) [12])(lVar23 + 0x10);
          uVar25 = uVar24;
          do {
            auVar43._12_4_ = iVar40;
            auVar43._8_4_ = iVar39;
            auVar43._4_4_ = iVar38;
            auVar43._0_4_ = iVar37;
            pVar1 = (unkbyte9 *)(pauVar19[-2] + 8);
            uVar9 = *(undefined8 *)(pauVar19[-1] + 4);
            uVar49 = (undefined1)((ulong)uVar9 >> 8);
            uVar50 = (undefined1)((ulong)uVar9 >> 0x10);
            uVar51 = (undefined1)((ulong)uVar9 >> 0x18);
            uVar52 = (undefined1)((ulong)uVar9 >> 0x20);
            uVar53 = (undefined1)((ulong)uVar9 >> 0x28);
            uVar54 = (undefined1)((ulong)uVar9 >> 0x30);
            uVar55 = (undefined1)((ulong)uVar9 >> 0x38);
            iVar39 = (int)*(undefined8 *)(*pauVar19 + 8);
            iVar40 = (int)((ulong)*(undefined8 *)(*pauVar19 + 8) >> 0x20);
            auVar42 = *pauVar19;
            iVar37 = (int)*(undefined8 *)*pauVar19;
            iVar38 = (int)((ulong)*(undefined8 *)*pauVar19 >> 0x20);
            uVar25 = uVar25 - 8;
            pauVar19 = (undefined1 (*) [12])(pauVar19[2] + 8);
            auVar44[9] = uVar49;
            auVar44._0_9_ = *pVar1;
            auVar44[10] = uVar50;
            auVar44[0xb] = uVar51;
            auVar44[0xc] = uVar52;
            auVar44[0xd] = uVar53;
            auVar44[0xe] = uVar54;
            auVar44[0xf] = uVar55;
            auVar44 = NEON_ext(auVar43,auVar44,0xc,1);
            auVar56._12_4_ = iVar40;
            auVar56._0_12_ = auVar42;
            auVar5[9] = uVar49;
            auVar5._0_9_ = *pVar1;
            auVar5[10] = uVar50;
            auVar5[0xb] = uVar51;
            auVar5[0xc] = uVar52;
            auVar5[0xd] = uVar53;
            auVar5[0xe] = uVar54;
            auVar5[0xf] = uVar55;
            auVar56 = NEON_ext(auVar5,auVar56,0xc,1);
            iVar41 = -(uint)(auVar44._0_4_ == (int)*(undefined8 *)pVar1);
            iVar46 = -(uint)(auVar44._4_4_ == (int)((ulong)*(undefined8 *)pVar1 >> 0x20));
            iVar47 = -(uint)(auVar44._8_4_ == (int)uVar9);
            iVar48 = -(uint)(auVar44._12_4_ == (int)((ulong)uVar9 >> 0x20));
            iVar6 = -(uint)(auVar56._0_4_ == iVar37);
            iVar7 = -(uint)(auVar56._4_4_ == iVar38);
            iVar8 = -(uint)(auVar56._8_4_ == iVar39);
            iVar10 = -(uint)(auVar56._12_4_ == iVar40);
            iVar41 = CONCAT13(~(byte)((uint)iVar41 >> 0x18),
                              CONCAT12(~(byte)((uint)iVar41 >> 0x10),
                                       CONCAT11(~(byte)((uint)iVar41 >> 8),~(byte)iVar41)));
            auVar42._0_8_ =
                 CONCAT17(~(byte)((uint)iVar46 >> 0x18),
                          CONCAT16(~(byte)((uint)iVar46 >> 0x10),
                                   CONCAT15(~(byte)((uint)iVar46 >> 8),
                                            CONCAT14(~(byte)iVar46,iVar41))));
            auVar42[8] = ~(byte)iVar47;
            auVar42[9] = ~(byte)((uint)iVar47 >> 8);
            auVar42[10] = ~(byte)((uint)iVar47 >> 0x10);
            auVar42[0xb] = ~(byte)((uint)iVar47 >> 0x18);
            auVar45[0xc] = ~(byte)iVar48;
            auVar45._0_12_ = auVar42;
            auVar45[0xd] = ~(byte)((uint)iVar48 >> 8);
            auVar45[0xe] = ~(byte)((uint)iVar48 >> 0x10);
            auVar45[0xf] = ~(byte)((uint)iVar48 >> 0x18);
            iVar41 = (int)uVar18 - iVar41;
            iVar46 = (int)(uVar18 >> 0x20) - (int)((ulong)auVar42._0_8_ >> 0x20);
            uVar18 = CONCAT44(iVar46,iVar41);
            iVar31 = iVar31 - auVar42._8_4_;
            iVar32 = iVar32 - auVar45._12_4_;
            iVar33 = iVar33 - CONCAT13(~(byte)((uint)iVar6 >> 0x18),
                                       CONCAT12(~(byte)((uint)iVar6 >> 0x10),
                                                CONCAT11(~(byte)((uint)iVar6 >> 8),~(byte)iVar6)));
            iVar34 = iVar34 - CONCAT13(~(byte)((uint)iVar7 >> 0x18),
                                       CONCAT12(~(byte)((uint)iVar7 >> 0x10),
                                                CONCAT11(~(byte)((uint)iVar7 >> 8),~(byte)iVar7)));
            iVar35 = iVar35 - CONCAT13(~(byte)((uint)iVar8 >> 0x18),
                                       CONCAT12(~(byte)((uint)iVar8 >> 0x10),
                                                CONCAT11(~(byte)((uint)iVar8 >> 8),~(byte)iVar8)));
            iVar36 = iVar36 - CONCAT13(~(byte)((uint)iVar10 >> 0x18),
                                       CONCAT12(~(byte)((uint)iVar10 >> 0x10),
                                                CONCAT11(~(byte)((uint)iVar10 >> 8),~(byte)iVar10)))
            ;
          } while (uVar25 != 0);
          uVar18 = (ulong)(uint)(iVar33 + iVar41 + iVar34 + iVar46 +
                                iVar35 + iVar31 + iVar36 + iVar32);
          if (uVar24 == uVar20) goto LAB_0016f034;
        }
        lVar21 = uVar20 - uVar24;
        piVar14 = (int *)(lVar23 + uVar24 * 4);
        do {
          iVar31 = *piVar14;
          uVar17 = (uint)uVar18;
          if (iVar40 != iVar31) {
            uVar17 = uVar17 + 1;
          }
          uVar18 = (ulong)uVar17;
          lVar21 = lVar21 + -1;
          piVar14 = piVar14 + 1;
          iVar40 = iVar31;
        } while (lVar21 != 0);
      }
LAB_0016f034:
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar28);
    if (0 < (int)uVar18) {
      *(int *)(lVar30 + 0x28) = (int)uVar18;
      pvVar11 = malloc(uVar18 << 2);
      *(void **)(lVar30 + 0x30) = pvVar11;
      pvVar12 = malloc(uVar18 << 2);
      uVar15 = 0;
      *(void **)(lVar30 + 0x38) = pvVar12;
      uVar18 = 0;
      do {
        lVar30 = *(long *)(lVar27 + uVar15 * 8);
        iVar40 = *(int *)(lVar30 + 0x1c);
        uVar20 = uVar18;
        if (0 < iVar40) {
          lVar21 = *(long *)(lVar30 + 0x28);
          lVar23 = 0;
          iVar31 = 0;
          iVar32 = -1;
          do {
            iVar33 = *(int *)(lVar21 + lVar23 * 4);
            if (iVar32 == iVar33) {
              iVar31 = iVar31 + 1;
            }
            else if (iVar31 < 1) {
              iVar31 = 1;
              iVar32 = iVar33;
            }
            else {
              uVar20 = -(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
              uVar18 = (ulong)((int)uVar18 + 1);
              *(int *)((long)pvVar11 + uVar20) = iVar31;
              iVar31 = 1;
              *(int *)((long)pvVar12 + uVar20) = iVar32;
              iVar40 = *(int *)(lVar30 + 0x1c);
              iVar32 = *(int *)(lVar21 + lVar23 * 4);
            }
            lVar23 = lVar23 + 1;
          } while (lVar23 < iVar40);
          uVar20 = uVar18;
          if (0 < iVar31) {
            uVar20 = (ulong)((int)uVar18 + 1);
            uVar18 = -(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
            *(int *)((long)pvVar11 + uVar18) = iVar31;
            *(int *)((long)pvVar12 + uVar18) = iVar32;
          }
        }
        uVar15 = uVar15 + 1;
        uVar18 = uVar20;
      } while (uVar15 != uVar28);
      lVar30 = *plVar29;
    }
  }
  if (*(int *)(lVar30 + 0x40) == 0) {
    __size = uVar28 << 2;
    *(uint *)(lVar30 + 0x40) = uVar3;
    pvVar11 = malloc(__size);
    *(void **)(lVar30 + 0x48) = pvVar11;
    pvVar12 = malloc(__size);
    *(void **)(lVar30 + 0x50) = pvVar12;
    pvVar13 = malloc(__size);
    lVar27 = *(long *)(param_1 + 0xc0);
    uVar15 = 0;
    *(void **)(lVar30 + 0x58) = pvVar13;
    do {
      lVar30 = uVar15 * 4;
      lVar23 = *(long *)(lVar27 + uVar15 * 8);
      uVar15 = uVar15 + 1;
      *(int *)((long)pvVar11 + lVar30) = (int)uVar15;
      uVar4 = *(undefined4 *)(lVar23 + 0x1c);
      *(undefined4 *)((long)pvVar13 + lVar30) = 1;
      *(undefined4 *)((long)pvVar12 + lVar30) = uVar4;
    } while (uVar28 != uVar15);
    lVar30 = *plVar29;
    iVar40 = *(int *)(lVar30 + 0x1c);
  }
  else {
    iVar40 = *(int *)(lVar30 + 0x1c);
  }
  if (iVar40 != 0) goto LAB_0016f33c;
  lVar27 = *(long *)(param_1 + 0xc0);
  if (uVar3 == 1) {
    uVar18 = 0;
    uVar15 = 0;
LAB_0016f2ac:
    lVar23 = uVar28 - uVar18;
    plVar22 = (long *)(lVar27 + uVar18 * 8);
    do {
      lVar23 = lVar23 + -1;
      uVar15 = (ulong)(uint)(*(int *)(*plVar22 + 0x1c) + (int)uVar15);
      plVar22 = plVar22 + 1;
    } while (lVar23 != 0);
  }
  else {
    uVar18 = uVar28 & 0x7ffffffe;
    iVar40 = 0;
    iVar31 = 0;
    plVar22 = (long *)(lVar27 + 8);
    uVar15 = uVar18;
    do {
      plVar2 = plVar22 + -1;
      lVar23 = *plVar22;
      uVar15 = uVar15 - 2;
      plVar22 = plVar22 + 2;
      iVar40 = *(int *)(*plVar2 + 0x1c) + iVar40;
      iVar31 = *(int *)(lVar23 + 0x1c) + iVar31;
    } while (uVar15 != 0);
    uVar15 = (ulong)(uint)(iVar31 + iVar40);
    if (uVar18 != uVar28) goto LAB_0016f2ac;
  }
  if (0 < (int)uVar15) {
    *(undefined4 *)(lVar30 + 0x18) = 0;
    *(int *)(lVar30 + 0x1c) = (int)uVar15;
    pvVar11 = malloc(uVar15 << 2);
    uVar15 = 0;
    iVar40 = 0;
    *(void **)(lVar30 + 0x20) = pvVar11;
    do {
      lVar30 = *(long *)(lVar27 + uVar15 * 8);
      if (0 < *(int *)(lVar30 + 0x1c)) {
        lVar21 = *(long *)(lVar30 + 0x30);
        lVar23 = 0;
        do {
          lVar26 = lVar23 * 4;
          lVar23 = lVar23 + 1;
          *(undefined4 *)((long)pvVar11 + lVar26 + (long)iVar40 * 4) =
               *(undefined4 *)(lVar21 + lVar26);
        } while (lVar23 < *(int *)(lVar30 + 0x1c));
        iVar40 = iVar40 + (int)lVar23;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar28);
    lVar30 = *plVar29;
  }
LAB_0016f33c:
  if (*(int *)(lVar30 + 0x60) == 0) {
    *(uint *)(lVar30 + 0x60) = uVar3;
    piVar14 = malloc(uVar28 << 2);
    puVar16 = *(undefined8 **)(param_1 + 0xc0);
    *(int **)(lVar30 + 0x68) = piVar14;
    do {
      uVar28 = uVar28 - 1;
      *piVar14 = ((int *)*puVar16)[8] + *(int *)*puVar16;
      piVar14 = piVar14 + 1;
      puVar16 = puVar16 + 1;
    } while (uVar28 != 0);
  }
  return 0;
}

