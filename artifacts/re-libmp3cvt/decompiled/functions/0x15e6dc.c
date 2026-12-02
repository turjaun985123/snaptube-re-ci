// rea decompile_all
// name: tns_decode_frame
// address: 0x15e6dc
// body: available
// range: 0x15e6dc-0x15ec1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15ec1c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tns_decode_frame(byte *param_1,long param_2,undefined4 param_3,undefined4 param_4,long param_5,
                     uint param_6)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  int iVar8;
  char cVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ushort uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  float *pfVar31;
  undefined8 *puVar32;
  int iVar33;
  float *pfVar34;
  float *pfVar35;
  long lVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  undefined1 auVar40 [16];
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  float afStack_320 [82];
  undefined8 uStack_1d8;
  undefined8 *local_1d0;
  float local_1c8;
  undefined8 local_1c4 [10];
  float fStack_174;
  undefined8 auStack_170 [9];
  float fStack_124;
  undefined8 local_120 [21];
  long local_78;
  
  lVar10 = tpidr_el0;
  local_78 = *(long *)(lVar10 + 0x28);
  if ((param_1[0x2350] != 0) && (uVar23 = (ulong)param_1[3], param_1[3] != 0)) {
    uVar37 = 0;
    puVar20 = local_1c4;
    local_1d0 = puVar20;
    lVar28 = param_2 + 0x90;
    do {
      if (*(char *)(param_2 + uVar37) != '\0') {
        uVar23 = 0;
        uVar21 = (uint)param_1[1];
        lVar1 = param_2 + uVar37 * 4;
        lVar22 = lVar28;
        do {
          lVar27 = lVar1 + uVar23;
          uVar19 = uVar21 & 0xffff;
          bVar7 = *(byte *)(lVar27 + 0x30);
          uVar21 = uVar19 - *(byte *)(lVar27 + 0x10);
          uVar18 = (uint)bVar7;
          uVar21 = uVar21 & ((int)uVar21 >> 0x1f ^ 0xffffffffU);
          if (0x13 < uVar18) {
            uVar18 = 0x14;
          }
          uVar39 = (ulong)uVar18;
          if (bVar7 != 0) {
            uVar24 = 0;
            bVar16 = *(char *)(param_2 + uVar37 + 8) != '\0';
            puVar5 = &UNK_0013263c;
            if (bVar16) {
              puVar5 = &DAT_0013267c;
            }
            puVar6 = &DAT_001326bc;
            if (bVar16) {
              puVar6 = &DAT_001326fc;
            }
            if (*(char *)(lVar27 + 0x70) != '\0') {
              puVar5 = puVar6;
            }
            do {
              *(undefined4 *)((long)local_120 + uVar24 * 4) =
                   *(undefined4 *)(puVar5 + (ulong)*(byte *)(lVar22 + uVar24) * 4);
              uVar24 = uVar24 + 1;
            } while (uVar39 != uVar24);
            iVar8 = uVar18 - 1;
            uVar24 = 0;
            uVar38 = 1;
            if (uVar18 == 0 || iVar8 == 0) {
              uVar18 = 1;
            }
            local_1c8 = 1.0;
            do {
              fVar42 = *(float *)((long)local_120 + uVar38 * 4 + -4);
              if (1 < uVar38) {
                if (uVar24 < 4) {
                  uVar25 = 1;
LAB_0015e940:
                  lVar27 = uVar25 << 0x20;
                  do {
                    lVar30 = uVar25 * 4;
                    lVar36 = lVar27 >> 0x20;
                    uVar25 = uVar25 + 1;
                    lVar27 = lVar27 + 0x100000000;
                    *(float *)((long)local_1c4 + lVar30 + 0x50) =
                         *(float *)((long)local_1c4 + lVar30 + -4) +
                         *(float *)((long)local_1c4 + (uVar38 - lVar36) * 4 + -4) * fVar42;
                  } while (uVar38 != uVar25);
                }
                else {
                  uVar29 = uVar24 & 0xfffffffffffffffc;
                  uVar25 = uVar24 & 0x7ffffffffffffffc | 1;
                  lVar27 = 0x100000000;
                  puVar32 = auStack_170;
                  do {
                    lVar36 = lVar27 >> 0x20;
                    uVar41 = *puVar20;
                    uVar29 = uVar29 - 4;
                    lVar27 = lVar27 + 0x400000000;
                    auVar40 = NEON_rev64(*(undefined1 (*) [16])
                                          (afStack_320 + (uVar38 - lVar36) + 0x53),4);
                    auVar40 = NEON_ext(auVar40,auVar40,8,1);
                    puVar32[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) +
                                          auVar40._12_4_ * fVar42,
                                          (float)puVar20[1] + auVar40._8_4_ * fVar42);
                    *puVar32 = CONCAT44((float)((ulong)uVar41 >> 0x20) + auVar40._4_4_ * fVar42,
                                        (float)uVar41 + auVar40._0_4_ * fVar42);
                    puVar32 = puVar32 + 2;
                    puVar20 = puVar20 + 2;
                  } while (uVar29 != 0);
                  if (uVar24 != (uVar24 & 0x7ffffffffffffffc)) goto LAB_0015e940;
                }
                uStack_1d8 = 0;
                memcpy(local_1d0,auStack_170,uVar24 << 2);
                puVar20 = local_1d0;
              }
              uVar24 = uVar24 + 1;
              *(float *)((long)local_1c4 + uVar38 * 4 + -4) = fVar42;
              uVar38 = uVar38 + 1;
            } while (uVar24 != uVar18);
            uVar18 = uVar21 & 0xffff;
            uVar17 = max_tns_sfb(param_3,param_4,param_1[4] == 2);
            if ((uVar17 & 0xff) <= uVar18) {
              uVar18 = max_tns_sfb(param_3,param_4,param_1[4] == 2);
              uVar18 = uVar18 & 0xff;
            }
            if (*param_1 <= uVar18) {
              uVar18 = (uint)*param_1;
            }
            uVar2 = *(ushort *)(param_1 + (ulong)uVar18 * 2 + 0x790);
            if (*(ushort *)(param_1 + 0x7f8) <= *(ushort *)(param_1 + (ulong)uVar18 * 2 + 0x790)) {
              uVar2 = *(ushort *)(param_1 + 0x7f8);
            }
            uVar18 = max_tns_sfb(param_3,param_4,param_1[4] == 2);
            if ((uVar18 & 0xff) <= uVar19) {
              uVar19 = max_tns_sfb(param_3,param_4,param_1[4] == 2);
              uVar19 = uVar19 & 0xff;
            }
            uVar15 = local_1c4[7];
            uVar14 = local_1c4[6];
            uVar13 = local_1c4[5];
            uVar12 = local_1c4[4];
            auVar40 = (undefined1  [16])local_1c4._16_16_;
            uVar11 = local_1c4[1];
            uVar41 = local_1c4[0];
            puVar20 = local_1d0;
            if (*param_1 <= uVar19) {
              uVar19 = (uint)*param_1;
            }
            uVar3 = *(ushort *)(param_1 + (ulong)uVar19 * 2 + 0x790);
            if (*(ushort *)(param_1 + 0x7f8) <= *(ushort *)(param_1 + (ulong)uVar19 * 2 + 0x790)) {
              uVar3 = *(ushort *)(param_1 + 0x7f8);
            }
            if (0 < (short)(uVar3 - uVar2)) {
              bVar16 = *(char *)(lVar1 + uVar23 + 0x50) != '\0';
              iVar33 = 0;
              uVar4 = uVar2;
              if (bVar16) {
                uVar4 = uVar3 - 1;
              }
              uVar26 = 0;
              pfVar31 = (float *)(param_5 + uVar37 * (param_6 >> 3 & 0x1fff) * 4 + (ulong)uVar4 * 4)
              ;
              uVar24 = uVar39 & 0x18;
              lVar27 = -1;
              if (!bVar16) {
                lVar27 = 1;
              }
              local_120[1] = 0;
              local_120[0] = 0;
              local_120[3] = 0;
              local_120[2] = 0;
              local_120[5] = 0;
              local_120[4] = 0;
              local_120[7] = 0;
              local_120[6] = 0;
              local_120[9] = 0;
              local_120[8] = 0;
              local_120[0xb] = 0;
              local_120[10] = 0;
              local_120[0xd] = 0;
              local_120[0xc] = 0;
              local_120[0xf] = 0;
              local_120[0xe] = 0;
              local_120[0x11] = 0;
              local_120[0x10] = 0;
              local_120[0x13] = 0;
              local_120[0x12] = 0;
              do {
                fVar42 = *pfVar31;
                cVar9 = (char)iVar33;
                if (bVar7 < 8) {
                  uVar38 = 0;
LAB_0015ebc0:
                  lVar36 = uVar39 - uVar38;
                  pfVar34 = (float *)((long)puVar20 + uVar38 * 4);
                  pfVar35 = (float *)((long)local_120 + (uVar38 + (long)cVar9) * 4);
                  do {
                    lVar36 = lVar36 + -1;
                    fVar42 = fVar42 - *pfVar34 * *pfVar35;
                    pfVar34 = pfVar34 + 1;
                    pfVar35 = pfVar35 + 1;
                  } while (lVar36 != 0);
                }
                else {
                  lVar36 = (long)cVar9 * 4;
                  uVar43 = *(undefined8 *)((long)local_120 + lVar36 + 8);
                  uVar45 = *(undefined8 *)((long)local_120 + lVar36 + 0x18);
                  uVar44 = *(undefined8 *)((long)local_120 + lVar36 + 0x10);
                  fVar42 = fVar42 + (float)uVar41 *
                                    -(float)*(undefined8 *)((long)local_120 + lVar36) +
                           (float)((ulong)uVar41 >> 0x20) *
                           -(float)((ulong)*(undefined8 *)((long)local_120 + lVar36) >> 0x20) +
                           (float)uVar11 * -(float)uVar43 +
                           (float)((ulong)uVar11 >> 0x20) * -(float)((ulong)uVar43 >> 0x20) +
                           auVar40._0_4_ * -(float)uVar44 +
                           auVar40._4_4_ * -(float)((ulong)uVar44 >> 0x20) +
                           auVar40._8_4_ * -(float)uVar45 +
                           auVar40._12_4_ * -(float)((ulong)uVar45 >> 0x20);
                  if (uVar24 != 8) {
                    uVar44 = *(undefined8 *)((long)local_120 + lVar36 + 0x28);
                    uVar43 = *(undefined8 *)((long)local_120 + lVar36 + 0x20);
                    uVar46 = *(undefined8 *)((long)local_120 + lVar36 + 0x38);
                    uVar45 = *(undefined8 *)((long)local_120 + lVar36 + 0x30);
                    fVar42 = fVar42 + (float)uVar12 * -(float)uVar43 +
                             (float)((ulong)uVar12 >> 0x20) * -(float)((ulong)uVar43 >> 0x20) +
                             (float)uVar13 * -(float)uVar44 +
                             (float)((ulong)uVar13 >> 0x20) * -(float)((ulong)uVar44 >> 0x20) +
                             (float)uVar14 * -(float)uVar45 +
                             (float)((ulong)uVar14 >> 0x20) * -(float)((ulong)uVar45 >> 0x20) +
                             (float)uVar15 * -(float)uVar46 +
                             (float)((ulong)uVar15 >> 0x20) * -(float)((ulong)uVar46 >> 0x20);
                  }
                  uVar38 = uVar24;
                  if (uVar24 != uVar39) goto LAB_0015ebc0;
                }
                uVar26 = uVar26 + 1;
                *pfVar31 = fVar42;
                pfVar31 = pfVar31 + lVar27;
                iVar33 = iVar8;
                if (-1 < (char)(cVar9 + -1)) {
                  iVar33 = cVar9 + -1;
                }
                *(float *)((long)local_120 + ((long)(char)iVar33 + uVar39) * 4) = fVar42;
                *(float *)((long)local_120 + (long)(char)iVar33 * 4) = fVar42;
              } while (uVar26 < (ushort)(uVar3 - uVar2));
            }
          }
          uVar23 = uVar23 + 1;
          lVar22 = lVar22 + 0x20;
        } while (uVar23 < *(byte *)(param_2 + uVar37));
        uVar23 = (ulong)param_1[3];
      }
      uVar37 = uVar37 + 1;
      lVar28 = lVar28 + 0x80;
    } while (uVar37 < uVar23);
  }
  if (*(long *)(lVar10 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

