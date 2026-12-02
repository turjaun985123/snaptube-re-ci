// rea decompile_all
// name: FUN_0016db48
// address: 0x16db48
// body: available
// range: 0x16db48-0x16e123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016db48(long param_1,undefined8 param_2,long param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  short sVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  lVar34 = param_1 + (ulong)(param_4 & 0xff) * 0x5000;
  uVar22 = *(undefined8 *)(param_1 + (ulong)(byte)param_4 * 8 + 0x30e8);
  *(undefined1 *)(param_1 + 0x30d5) = 0;
  if (param_5 == '\0') {
    sbr_qmf_analysis_32(param_1,uVar22,param_2,lVar34 + 0x3108,*(undefined1 *)(param_1 + 0xd10a),
                        *(undefined1 *)(param_1 + 0xe));
    hf_generation(param_1,lVar34 + 0x3108,lVar34 + 0x3108,param_4);
    uVar20 = hf_adjustment(param_1,lVar34 + 0x3108,param_4);
    if ((uVar20 & 0xff) == 0 && *(char *)(param_1 + 9) == '\0') {
      bVar14 = *(byte *)(param_1 + 0xd108);
      if (bVar14 == 0) {
        return 0;
      }
      param_4 = param_4 & 0xff;
      lVar31 = param_1 + (ulong)param_4 * 0x5000;
      iVar27 = 0;
      uVar23 = 0;
      lVar34 = lVar31 + 0x3108;
      lVar31 = lVar31 + 0x3110;
      do {
        uVar25 = -(uVar23 >> 0xf & 1) & 0xfffffffffe000000 | (uVar23 & 0xffff) << 9;
        uVar28 = (uint)*(byte *)(param_1 + (ulong)param_4 * 6 + 0x268);
        lVar26 = param_3 + (long)(short)uVar23 * 0x200;
        pbVar11 = (byte *)(param_1 + 0x30d4);
        if ((int)uVar28 <= iVar27) {
          pbVar11 = (byte *)(param_1 + 0xe);
        }
        lVar10 = 1;
        if (iVar27 < (int)uVar28) {
          lVar10 = 2;
        }
        bVar17 = ((byte *)(param_1 + 0x30d4))[lVar10];
        bVar15 = *pbVar11;
        pbVar11 = (byte *)(param_1 + 0x30d7);
        if ((int)uVar28 <= iVar27) {
          pbVar11 = (byte *)(param_1 + 0xf);
        }
        bVar16 = *pbVar11;
        uVar33 = (ulong)bVar15 + (ulong)bVar17;
        uVar28 = (uint)uVar33;
        if (uVar28 != 0) {
          lVar10 = (ulong)*(byte *)(param_1 + 0xd10b) + (long)iVar27;
          if (uVar28 < 0x20) {
            uVar32 = 0;
          }
          else {
            uVar1 = ((uint)bVar17 + (uint)bVar15) - 1;
            uVar32 = 0;
            if ((uVar1 >> 0xf == 0) &&
               (lVar8 = (ulong)uVar1 * 8, uVar21 = param_3 + uVar25, uVar24 = param_3 + 4 + uVar25,
               uVar21 <= uVar21 + lVar8 && uVar24 <= uVar24 + lVar8)) {
              lVar8 = (ulong)(((uint)bVar17 + (uint)bVar15) - 1) * 8;
              if ((uVar21 < (ulong)(lVar31 + lVar10 * 0x200 + lVar8)) &&
                 ((ulong)(lVar34 + lVar10 * 0x200) < param_3 + 8 + uVar25 + lVar8)) {
                uVar32 = 0;
              }
              else {
                uVar21 = 0;
                uVar1 = uVar28 & 0x1f8;
                uVar32 = (ulong)uVar1;
                do {
                  uVar24 = -(uVar21 >> 0xf & 1) & 0xfffffffffff80000 | (uVar21 & 0xffff) << 3;
                  uVar29 = (int)uVar21 + 8;
                  uVar21 = (ulong)uVar29;
                  lVar8 = param_1 + (ulong)param_4 * 0x5000 + lVar10 * 0x200 + 0x3108;
                  puVar5 = (undefined8 *)(lVar8 + uVar24);
                  puVar4 = (undefined8 *)(lVar8 + (uVar24 | 0x20));
                  puVar9 = (undefined8 *)(lVar26 + uVar24);
                  uVar22 = *puVar5;
                  uVar36 = puVar5[3];
                  uVar35 = puVar5[2];
                  uVar40 = puVar4[1];
                  uVar39 = *puVar4;
                  uVar38 = puVar4[3];
                  uVar37 = puVar4[2];
                  puVar4 = (undefined8 *)(lVar26 + (uVar24 | 0x20));
                  puVar9[1] = puVar5[1];
                  *puVar9 = uVar22;
                  puVar9[3] = uVar36;
                  puVar9[2] = uVar35;
                  puVar4[1] = uVar40;
                  *puVar4 = uVar39;
                  puVar4[3] = uVar38;
                  puVar4[2] = uVar37;
                } while (uVar1 != uVar29);
                if (uVar28 == uVar1) goto LAB_0016def4;
              }
            }
          }
          do {
            uVar21 = -(uVar32 >> 0xf & 1) & 0xfffffffffff80000 | (uVar32 & 0xffff) << 3;
            uVar1 = (int)uVar32 + 1;
            uVar32 = (ulong)uVar1;
            lVar8 = param_1 + (ulong)param_4 * 0x5000 + lVar10 * 0x200 + uVar21;
            puVar6 = (undefined4 *)(lVar26 + uVar21);
            *puVar6 = *(undefined4 *)(lVar8 + 0x3108);
            puVar6[1] = *(undefined4 *)(lVar8 + 0x310c);
          } while ((int)(short)uVar1 < (int)uVar28);
        }
LAB_0016def4:
        uVar29 = (uint)bVar17;
        uVar30 = (uint)bVar15;
        uVar1 = uVar30 + bVar16;
        if (uVar29 < bVar16) {
          iVar3 = uVar29 + uVar30;
          uVar2 = iVar3 + 1;
          lVar10 = (ulong)*(byte *)(param_1 + 0xd10b) + (long)iVar27;
          uVar12 = uVar1;
          if (uVar1 <= uVar2) {
            uVar12 = iVar3 + 1;
          }
          uVar12 = (uVar12 - uVar2) + 1;
          if (0x2f < uVar12) {
            uVar13 = uVar1;
            if (uVar1 <= uVar2) {
              uVar13 = iVar3 + 1;
            }
            uVar18 = uVar13 - uVar2;
            if (((uVar2 <= uVar13) && ((int)uVar28 <= (int)(uVar28 + uVar18))) &&
               (uVar18 >> 0x10 == 0)) {
              lVar8 = uVar25 + uVar33 * 8;
              uVar32 = param_3 + lVar8;
              if ((uVar32 <= uVar32 + (ulong)uVar18 * 8) &&
                 (uVar32 = param_3 + 4 + lVar8, uVar32 <= uVar32 + (ulong)uVar18 * 8)) {
                uVar2 = uVar29 + uVar30 + 1;
                uVar13 = uVar1;
                if (uVar1 <= uVar2) {
                  uVar13 = uVar29 + uVar30 + 1;
                }
                lVar8 = (ulong)(uVar13 - uVar2) * 8;
                if (((ulong)(lVar31 + lVar10 * 0x200 + lVar8) <= param_3 + uVar25) ||
                   (param_3 + 8 + uVar25 + lVar8 <= (ulong)(lVar34 + lVar10 * 0x200))) {
                  uVar30 = uVar12 & 0xfffffff8;
                  uVar29 = 0;
                  uVar33 = (ulong)(uVar28 + uVar30);
                  do {
                    uVar2 = uVar28 + uVar29;
                    uVar29 = uVar29 + 8;
                    uVar21 = -((ulong)(uVar2 >> 0xf) & 1) & 0xfffffffffff80000 |
                             ((ulong)uVar2 & 0xffff) << 3;
                    uVar32 = -((ulong)(uVar2 + 4 >> 0xf) & 1) & 0xfffffffffff80000 |
                             ((ulong)(uVar2 + 4) & 0xffff) << 3;
                    lVar8 = param_1 + (ulong)param_4 * 0x5000 + lVar10 * 0x200 + 0x3108;
                    puVar5 = (undefined8 *)(lVar8 + uVar21);
                    puVar4 = (undefined8 *)(lVar8 + uVar32);
                    puVar9 = (undefined8 *)(lVar26 + uVar21);
                    uVar22 = *puVar5;
                    uVar36 = puVar5[3];
                    uVar35 = puVar5[2];
                    uVar40 = puVar4[1];
                    uVar39 = *puVar4;
                    uVar38 = puVar4[3];
                    uVar37 = puVar4[2];
                    puVar4 = (undefined8 *)(lVar26 + uVar32);
                    puVar9[1] = puVar5[1];
                    *puVar9 = uVar22;
                    puVar9[3] = uVar36;
                    puVar9[2] = uVar35;
                    puVar4[1] = uVar40;
                    *puVar4 = uVar39;
                    puVar4[3] = uVar38;
                    puVar4[2] = uVar37;
                  } while (uVar30 != uVar29);
                  if (uVar12 == uVar30) goto LAB_0016df5c;
                }
              }
            }
          }
          do {
            uVar32 = -(uVar33 >> 0xf & 1) & 0xfffffffffff80000 | (uVar33 & 0xffff) << 3;
            uVar29 = (int)uVar33 + 1;
            uVar33 = (ulong)uVar29;
            lVar8 = param_1 + (ulong)param_4 * 0x5000 + lVar10 * 0x200 + uVar32;
            puVar6 = (undefined4 *)(lVar26 + uVar32);
            *puVar6 = *(undefined4 *)(lVar8 + 0x3108);
            puVar6[1] = *(undefined4 *)(lVar8 + 0x310c);
          } while ((int)(short)uVar29 < (int)uVar1);
        }
LAB_0016df5c:
        if ((uint)bVar17 <= (uint)bVar16) {
          uVar28 = uVar1;
        }
        if (uVar28 < 0x40) {
          memset((void *)(param_3 + uVar25 + (ulong)(uVar28 << 3)),0,
                 (ulong)((uVar28 << 3 ^ 0x1f8) + 8));
        }
        uVar28 = (int)(short)uVar23 + 1;
        uVar23 = (ulong)uVar28;
        iVar27 = (int)(short)uVar28;
        if ((int)(uint)bVar14 <= iVar27) {
          return uVar20 & 0xffffffff;
        }
      } while( true );
    }
  }
  else {
    sbr_qmf_analysis_32(param_1,uVar22,param_2,lVar34 + 0x3108,*(undefined1 *)(param_1 + 0xd10a),
                        0x20);
    uVar20 = 0;
  }
  uVar28 = (uint)*(byte *)(param_1 + 0xd108);
  if (uVar28 != 0) {
    lVar31 = param_1 + (ulong)(param_4 & 0xff) * 0x5000;
    bVar14 = *(byte *)(param_1 + 0xd10b);
    iVar27 = 0;
    uVar23 = 0;
    lVar34 = lVar31 + 0x3108;
    do {
      sVar19 = (short)uVar23;
      uVar25 = -(uVar23 >> 0xf & 1) & 0xfffffffffe000000 | (uVar23 & 0xffff) << 9;
      uVar23 = param_3 + uVar25;
      lVar26 = ((ulong)bVar14 + (long)sVar19) * 0x200;
      puVar5 = (undefined8 *)(param_3 + 0x100 + uVar25);
      if (uVar23 < (ulong)(lVar31 + 0x3208 + lVar26) && (undefined8 *)(lVar34 + lVar26) < puVar5) {
        lVar26 = 0;
        do {
          puVar6 = (undefined4 *)(lVar34 + (long)(int)((uint)bVar14 + (int)sVar19) * 0x200 + lVar26)
          ;
          puVar7 = (undefined4 *)(uVar23 + lVar26);
          lVar26 = lVar26 + 8;
          *puVar7 = *puVar6;
          puVar7[1] = puVar6[1];
        } while (lVar26 != 0x100);
      }
      else {
        lVar26 = param_1 + (ulong)(param_4 & 0xff) * 0x5000 + ((ulong)bVar14 + (long)iVar27) * 0x200
        ;
        puVar4 = (undefined8 *)(param_3 + (long)sVar19 * 0x200);
        uVar36 = *(undefined8 *)(lVar26 + 0x3108);
        uVar35 = *(undefined8 *)(lVar26 + 0x3120);
        uVar22 = *(undefined8 *)(lVar26 + 0x3118);
        puVar4[1] = *(undefined8 *)(lVar26 + 0x3110);
        *puVar4 = uVar36;
        puVar4[3] = uVar35;
        puVar4[2] = uVar22;
        uVar36 = *(undefined8 *)(lVar26 + 0x3128);
        uVar35 = *(undefined8 *)(lVar26 + 0x3140);
        uVar22 = *(undefined8 *)(lVar26 + 0x3138);
        puVar4[5] = *(undefined8 *)(lVar26 + 0x3130);
        puVar4[4] = uVar36;
        puVar4[7] = uVar35;
        puVar4[6] = uVar22;
        uVar36 = *(undefined8 *)(lVar26 + 0x3148);
        uVar35 = *(undefined8 *)(lVar26 + 0x3160);
        uVar22 = *(undefined8 *)(lVar26 + 0x3158);
        puVar4[9] = *(undefined8 *)(lVar26 + 0x3150);
        puVar4[8] = uVar36;
        puVar4[0xb] = uVar35;
        puVar4[10] = uVar22;
        uVar36 = *(undefined8 *)(lVar26 + 0x3168);
        uVar35 = *(undefined8 *)(lVar26 + 0x3180);
        uVar22 = *(undefined8 *)(lVar26 + 0x3178);
        puVar4[0xd] = *(undefined8 *)(lVar26 + 0x3170);
        puVar4[0xc] = uVar36;
        puVar4[0xf] = uVar35;
        puVar4[0xe] = uVar22;
        uVar36 = *(undefined8 *)(lVar26 + 0x3188);
        uVar35 = *(undefined8 *)(lVar26 + 0x31a0);
        uVar22 = *(undefined8 *)(lVar26 + 0x3198);
        puVar4[0x11] = *(undefined8 *)(lVar26 + 0x3190);
        puVar4[0x10] = uVar36;
        puVar4[0x13] = uVar35;
        puVar4[0x12] = uVar22;
        uVar36 = *(undefined8 *)(lVar26 + 0x31a8);
        uVar35 = *(undefined8 *)(lVar26 + 0x31c0);
        uVar22 = *(undefined8 *)(lVar26 + 0x31b8);
        puVar4[0x15] = *(undefined8 *)(lVar26 + 0x31b0);
        puVar4[0x14] = uVar36;
        puVar4[0x17] = uVar35;
        puVar4[0x16] = uVar22;
        uVar36 = *(undefined8 *)(lVar26 + 0x31c8);
        uVar35 = *(undefined8 *)(lVar26 + 0x31e0);
        uVar22 = *(undefined8 *)(lVar26 + 0x31d8);
        puVar4[0x19] = *(undefined8 *)(lVar26 + 0x31d0);
        puVar4[0x18] = uVar36;
        puVar4[0x1b] = uVar35;
        puVar4[0x1a] = uVar22;
        uVar36 = *(undefined8 *)(lVar26 + 0x31e8);
        uVar35 = *(undefined8 *)(lVar26 + 0x3200);
        uVar22 = *(undefined8 *)(lVar26 + 0x31f8);
        puVar4[0x1d] = *(undefined8 *)(lVar26 + 0x31f0);
        puVar4[0x1c] = uVar36;
        puVar4[0x1f] = uVar35;
        puVar4[0x1e] = uVar22;
      }
      uVar23 = (ulong)((int)sVar19 + 1U);
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      iVar27 = (int)(short)((int)sVar19 + 1U);
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar5[7] = 0;
      puVar5[6] = 0;
      puVar5[9] = 0;
      puVar5[8] = 0;
      puVar5[0xb] = 0;
      puVar5[10] = 0;
      puVar5[0xd] = 0;
      puVar5[0xc] = 0;
      puVar5[0xf] = 0;
      puVar5[0xe] = 0;
      puVar5[0x11] = 0;
      puVar5[0x10] = 0;
      puVar5[0x13] = 0;
      puVar5[0x12] = 0;
      puVar5[0x15] = 0;
      puVar5[0x14] = 0;
      puVar5[0x17] = 0;
      puVar5[0x16] = 0;
      puVar5[0x19] = 0;
      puVar5[0x18] = 0;
      puVar5[0x1b] = 0;
      puVar5[0x1a] = 0;
      puVar5[0x1d] = 0;
      puVar5[0x1c] = 0;
      puVar5[0x1f] = 0;
      puVar5[0x1e] = 0;
    } while (iVar27 < (int)uVar28);
  }
  return uVar20;
}

