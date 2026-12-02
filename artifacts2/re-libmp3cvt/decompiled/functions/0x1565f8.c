// rea decompile_all
// name: FUN_001565f8
// address: 0x1565f8
// body: available
// range: 0x1565f8-0x156a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001565f8(char param_1,byte *param_2,byte *param_3,char param_4,uint param_5,byte param_6,
                 uint param_7,byte param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  undefined1 auVar13 [16];
  bool bVar14;
  long lVar15;
  byte bVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  int iVar37;
  long lVar38;
  char cVar39;
  byte bVar40;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 uVar50;
  undefined1 auVar51 [16];
  
  bVar16 = (byte)param_7;
  if (param_1 != '\x01') {
    uVar10 = param_5 & 0xff;
    if (uVar10 == 0) goto LAB_00156950;
    if ((param_5 & 0xff) < 8) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      if ((uVar10 - 1 < 0x7f) && (uVar10 - 1 < 0x80)) {
        if ((param_5 & 0xff) < 0x20) {
          uVar17 = 0;
        }
        else {
          uVar18 = param_5 & 0xe0;
          uVar17 = (ulong)uVar18;
          param_2[8] = 0;
          param_2[9] = 0;
          param_2[10] = 0;
          param_2[0xb] = 0;
          param_2[0xc] = 0;
          param_2[0xd] = 0;
          param_2[0xe] = 0;
          param_2[0xf] = 0;
          param_2[0] = 0;
          param_2[1] = 0;
          param_2[2] = 0;
          param_2[3] = 0;
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          param_2[0x18] = 0;
          param_2[0x19] = 0;
          param_2[0x1a] = 0;
          param_2[0x1b] = 0;
          param_2[0x1c] = 0;
          param_2[0x1d] = 0;
          param_2[0x1e] = 0;
          param_2[0x1f] = 0;
          param_2[0x10] = 0;
          param_2[0x11] = 0;
          param_2[0x12] = 0;
          param_2[0x13] = 0;
          param_2[0x14] = 0;
          param_2[0x15] = 0;
          param_2[0x16] = 0;
          param_2[0x17] = 0;
          if (uVar18 != 0x20) {
            param_2[0x28] = 0;
            param_2[0x29] = 0;
            param_2[0x2a] = 0;
            param_2[0x2b] = 0;
            param_2[0x2c] = 0;
            param_2[0x2d] = 0;
            param_2[0x2e] = 0;
            param_2[0x2f] = 0;
            param_2[0x20] = 0;
            param_2[0x21] = 0;
            param_2[0x22] = 0;
            param_2[0x23] = 0;
            param_2[0x24] = 0;
            param_2[0x25] = 0;
            param_2[0x26] = 0;
            param_2[0x27] = 0;
            param_2[0x38] = 0;
            param_2[0x39] = 0;
            param_2[0x3a] = 0;
            param_2[0x3b] = 0;
            param_2[0x3c] = 0;
            param_2[0x3d] = 0;
            param_2[0x3e] = 0;
            param_2[0x3f] = 0;
            param_2[0x30] = 0;
            param_2[0x31] = 0;
            param_2[0x32] = 0;
            param_2[0x33] = 0;
            param_2[0x34] = 0;
            param_2[0x35] = 0;
            param_2[0x36] = 0;
            param_2[0x37] = 0;
            if (uVar18 != 0x40) {
              param_2[0x48] = 0;
              param_2[0x49] = 0;
              param_2[0x4a] = 0;
              param_2[0x4b] = 0;
              param_2[0x4c] = 0;
              param_2[0x4d] = 0;
              param_2[0x4e] = 0;
              param_2[0x4f] = 0;
              param_2[0x40] = 0;
              param_2[0x41] = 0;
              param_2[0x42] = 0;
              param_2[0x43] = 0;
              param_2[0x44] = 0;
              param_2[0x45] = 0;
              param_2[0x46] = 0;
              param_2[0x47] = 0;
              param_2[0x58] = 0;
              param_2[0x59] = 0;
              param_2[0x5a] = 0;
              param_2[0x5b] = 0;
              param_2[0x5c] = 0;
              param_2[0x5d] = 0;
              param_2[0x5e] = 0;
              param_2[0x5f] = 0;
              param_2[0x50] = 0;
              param_2[0x51] = 0;
              param_2[0x52] = 0;
              param_2[0x53] = 0;
              param_2[0x54] = 0;
              param_2[0x55] = 0;
              param_2[0x56] = 0;
              param_2[0x57] = 0;
            }
          }
          if (uVar18 == uVar10) goto LAB_00156950;
          if ((param_5 & 0x18) == 0) goto LAB_00156694;
        }
        uVar18 = param_5 & 0xf8;
        lVar15 = uVar17 << 0x38;
        iVar37 = (int)uVar17 - uVar18;
        do {
          lVar38 = lVar15 >> 0x38;
          iVar37 = iVar37 + 8;
          lVar15 = lVar15 + 0x800000000000000;
          pbVar24 = param_2 + lVar38;
          pbVar24[0] = 0;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          pbVar24[4] = 0;
          pbVar24[5] = 0;
          pbVar24[6] = 0;
          pbVar24[7] = 0;
        } while (iVar37 != 0);
        if (uVar18 == uVar10) goto LAB_00156950;
      }
    }
LAB_00156694:
    do {
      cVar39 = (char)uVar18;
      uVar18 = uVar18 + 1;
      param_2[cVar39] = 0;
    } while ((int)(char)uVar18 < (int)uVar10);
    goto LAB_00156950;
  }
  if (param_4 == '\0') {
    bVar12 = *param_2;
    uVar10 = (uint)(char)param_8;
    bVar40 = bVar12;
    if ((int)uVar10 <= (int)(char)bVar12) {
      bVar40 = param_8;
    }
    uVar18 = param_5 & 0xff;
    bVar11 = bVar16;
    if ((char)bVar16 <= (char)bVar12) {
      bVar11 = bVar40;
    }
    uVar21 = uVar18 - 2;
    *param_2 = bVar11;
    if (1 < uVar18) {
      if (((uVar21 < 0x7e) && ((uVar21 & 0xff) < 0x7f)) && (uVar21 < 0x100)) {
        uVar21 = (uint)*param_2;
        cVar39 = '\x01';
        do {
          cVar43 = cVar39 + '\x01';
          uVar23 = (uint)(char)(param_2[cVar39] + (char)uVar21);
          uVar19 = uVar23;
          if ((int)uVar10 <= (int)uVar23) {
            uVar19 = uVar10;
          }
          uVar21 = param_7;
          if ((int)(char)bVar16 <= (int)uVar23) {
            uVar21 = uVar19;
          }
          param_2[cVar39] = (byte)uVar21;
          cVar39 = cVar43;
        } while ((int)cVar43 < (int)uVar18);
      }
      else {
        cVar39 = '\x01';
        do {
          pbVar24 = param_2 + cVar39;
          cVar39 = cVar39 + '\x01';
          bVar40 = *pbVar24 + pbVar24[-1];
          bVar12 = bVar40;
          if ((int)uVar10 <= (int)(char)bVar40) {
            bVar12 = param_8;
          }
          bVar11 = bVar16;
          if ((int)(char)bVar16 <= (int)(char)bVar40) {
            bVar11 = bVar12;
          }
          *pbVar24 = bVar11;
        } while ((int)cVar39 < (int)uVar18);
      }
    }
    goto LAB_00156950;
  }
  uVar10 = param_5 & 0xff;
  if (uVar10 == 0) goto LAB_00156950;
  uVar18 = (uint)param_6;
  if ((param_5 & 0xff) < 8) {
LAB_00156630:
    uVar21 = 0;
    uVar23 = uVar21;
  }
  else {
    uVar19 = uVar10 - 1;
    uVar21 = 0;
    uVar23 = uVar21;
    if (((uVar19 < 0x7f) && (uVar19 < 0x80)) &&
       ((-1 < (int)((ulong)uVar18 * (ulong)uVar19) &&
        (((ulong)uVar18 * (ulong)uVar19 & 0xffffffff00000000) == 0)))) {
      pbVar20 = param_3 + (ulong)param_6 * (ulong)uVar19;
      pbVar24 = param_3;
      if (param_3 <= pbVar20) {
        pbVar24 = pbVar20;
      }
      pbVar9 = param_3;
      if (pbVar20 <= param_3) {
        pbVar9 = pbVar20;
      }
      if ((param_2 < pbVar24 + 1) && (pbVar9 < param_2 + (byte)param_5)) goto LAB_00156630;
      if ((param_5 & 0xff) < 0x10) {
        uVar19 = 0;
      }
      else {
        uVar17 = (ulong)param_6;
        uVar21 = param_5 & 0xf0;
        pbVar24 = param_3;
        pbVar20 = param_2;
        uVar19 = uVar21;
        do {
          bVar40 = *pbVar24;
          pbVar9 = pbVar24 + uVar17;
          uVar19 = uVar19 - 0x10;
          pbVar24 = pbVar24 + uVar17 * 0x10;
          pbVar25 = pbVar9 + uVar17;
          pbVar26 = pbVar25 + uVar17;
          pbVar27 = pbVar26 + uVar17;
          pbVar28 = pbVar27 + uVar17;
          pbVar29 = pbVar28 + uVar17;
          pbVar30 = pbVar29 + uVar17;
          pbVar31 = pbVar30 + uVar17;
          pbVar32 = pbVar31 + uVar17;
          pbVar33 = pbVar32 + uVar17;
          pbVar34 = pbVar33 + uVar17;
          pbVar35 = pbVar34 + uVar17;
          pbVar36 = pbVar35 + uVar17;
          auVar41[0] = *pbVar20 + bVar40;
          auVar41[1] = pbVar20[1] + *pbVar9;
          auVar41[2] = pbVar20[2] + *pbVar25;
          auVar41[3] = pbVar20[3] + *pbVar26;
          auVar41[4] = pbVar20[4] + *pbVar27;
          auVar41[5] = pbVar20[5] + *pbVar28;
          auVar41[6] = pbVar20[6] + *pbVar29;
          auVar41[7] = pbVar20[7] + *pbVar30;
          auVar41[8] = pbVar20[8] + *pbVar31;
          auVar41[9] = pbVar20[9] + *pbVar32;
          auVar41[10] = pbVar20[10] + *pbVar33;
          auVar41[0xb] = pbVar20[0xb] + *pbVar34;
          auVar41[0xc] = pbVar20[0xc] + *pbVar35;
          auVar41[0xd] = pbVar20[0xd] + *pbVar36;
          auVar41[0xe] = pbVar20[0xe] + pbVar36[uVar17];
          auVar41[0xf] = pbVar20[0xf] + (pbVar36 + uVar17)[uVar17];
          auVar51[1] = param_8;
          auVar51[0] = param_8;
          auVar51[2] = param_8;
          auVar51[3] = param_8;
          auVar51[4] = param_8;
          auVar51[5] = param_8;
          auVar51[6] = param_8;
          auVar51[7] = param_8;
          auVar51[8] = param_8;
          auVar51[9] = param_8;
          auVar51[10] = param_8;
          auVar51[0xb] = param_8;
          auVar51[0xc] = param_8;
          auVar51[0xd] = param_8;
          auVar51[0xe] = param_8;
          auVar51[0xf] = param_8;
          auVar51 = NEON_smin(auVar41,auVar51,1);
          auVar42[0] = -(auVar41[0] < (char)bVar16);
          auVar42[1] = -(auVar41[1] < (char)bVar16);
          auVar42[2] = -(auVar41[2] < (char)bVar16);
          auVar42[3] = -(auVar41[3] < (char)bVar16);
          auVar42[4] = -(auVar41[4] < (char)bVar16);
          auVar42[5] = -(auVar41[5] < (char)bVar16);
          auVar42[6] = -(auVar41[6] < (char)bVar16);
          auVar42[7] = -(auVar41[7] < (char)bVar16);
          auVar42[8] = -(auVar41[8] < (char)bVar16);
          auVar42[9] = -(auVar41[9] < (char)bVar16);
          auVar42[10] = -(auVar41[10] < (char)bVar16);
          auVar42[0xb] = -(auVar41[0xb] < (char)bVar16);
          auVar42[0xc] = -(auVar41[0xc] < (char)bVar16);
          auVar42[0xd] = -(auVar41[0xd] < (char)bVar16);
          auVar42[0xe] = -(auVar41[0xe] < (char)bVar16);
          auVar42[0xf] = -(auVar41[0xf] < (char)bVar16);
          auVar13[1] = bVar16;
          auVar13[0] = bVar16;
          auVar13[2] = bVar16;
          auVar13[3] = bVar16;
          auVar13[4] = bVar16;
          auVar13[5] = bVar16;
          auVar13[6] = bVar16;
          auVar13[7] = bVar16;
          auVar13[8] = bVar16;
          auVar13[9] = bVar16;
          auVar13[10] = bVar16;
          auVar13[0xb] = bVar16;
          auVar13[0xc] = bVar16;
          auVar13[0xd] = bVar16;
          auVar13[0xe] = bVar16;
          auVar13[0xf] = bVar16;
          auVar51 = auVar51 ^ (auVar51 ^ auVar13) & auVar42;
          *(long *)(pbVar20 + 8) = auVar51._8_8_;
          *(long *)pbVar20 = auVar51._0_8_;
          pbVar20 = pbVar20 + 0x10;
        } while (uVar19 != 0);
        if (uVar21 == uVar10) goto LAB_00156950;
        uVar23 = uVar21;
        uVar19 = uVar21;
        if ((uVar10 >> 3 & 1) == 0) goto LAB_0015663c;
      }
      lVar15 = (ulong)uVar19 << 0x38;
      iVar22 = 0;
      uVar21 = param_5 & 0xf8;
      iVar37 = uVar19 - uVar21;
      do {
        iVar1 = uVar19 * uVar18 + iVar22;
        iVar2 = uVar18 + uVar19 * uVar18 + iVar22;
        iVar37 = iVar37 + 8;
        iVar3 = (uVar19 + 2) * uVar18 + iVar22;
        iVar4 = (uVar19 + 3) * uVar18 + iVar22;
        iVar5 = (uVar19 + 4) * uVar18 + iVar22;
        iVar6 = (uVar19 + 5) * uVar18 + iVar22;
        iVar7 = (uVar19 + 6) * uVar18 + iVar22;
        iVar8 = (uVar19 + 7) * uVar18 + iVar22;
        iVar22 = iVar22 + uVar18 * 8;
        lVar38 = lVar15 >> 0x38;
        lVar15 = lVar15 + 0x800000000000000;
        uVar50 = *(undefined8 *)(param_2 + lVar38);
        cVar39 = (char)uVar50 + param_3[iVar1];
        cVar43 = (char)((ulong)uVar50 >> 8) + param_3[iVar2];
        cVar44 = (char)((ulong)uVar50 >> 0x10) + param_3[iVar3];
        cVar45 = (char)((ulong)uVar50 >> 0x18) + param_3[iVar4];
        cVar46 = (char)((ulong)uVar50 >> 0x20) + param_3[iVar5];
        cVar47 = (char)((ulong)uVar50 >> 0x28) + param_3[iVar6];
        cVar48 = (char)((ulong)uVar50 >> 0x30) + param_3[iVar7];
        cVar49 = (char)((ulong)uVar50 >> 0x38) + param_3[iVar8];
        uVar17 = NEON_smin(CONCAT17(cVar49,CONCAT16(cVar48,CONCAT15(cVar47,CONCAT14(cVar46,CONCAT13(
                                                  cVar45,CONCAT12(cVar44,CONCAT11(cVar43,cVar39)))))
                                                  )),
                           CONCAT17(param_8,CONCAT16(param_8,CONCAT15(param_8,CONCAT14(param_8,
                                                  CONCAT13(param_8,CONCAT12(param_8,CONCAT11(param_8
                                                  ,param_8))))))),1);
        *(ulong *)(param_2 + lVar38) =
             uVar17 ^ (uVar17 ^ CONCAT17(bVar16,CONCAT16(bVar16,CONCAT15(bVar16,CONCAT14(bVar16,
                                                  CONCAT13(bVar16,CONCAT12(bVar16,CONCAT11(bVar16,
                                                  bVar16)))))))) &
                      CONCAT17(-(cVar49 < (char)bVar16),
                               CONCAT16(-(cVar48 < (char)bVar16),
                                        CONCAT15(-(cVar47 < (char)bVar16),
                                                 CONCAT14(-(cVar46 < (char)bVar16),
                                                          CONCAT13(-(cVar45 < (char)bVar16),
                                                                   CONCAT12(-(cVar44 < (char)bVar16)
                                                                            ,CONCAT11(-(cVar43 < (
                                                  char)bVar16),-(cVar39 < (char)bVar16))))))));
      } while (iVar37 != 0);
      uVar23 = uVar21;
      if (uVar21 == uVar10) goto LAB_00156950;
    }
  }
LAB_0015663c:
  do {
    bVar40 = param_2[(char)uVar23] + param_3[(int)(uVar21 * uVar18)];
    uVar21 = (uint)(char)(uVar23 + 1);
    bVar12 = bVar40;
    if ((char)param_8 <= (char)bVar40) {
      bVar12 = param_8;
    }
    bVar11 = bVar16;
    if ((char)bVar16 <= (char)bVar40) {
      bVar11 = bVar12;
    }
    param_2[(char)uVar23] = bVar11;
    uVar23 = uVar23 + 1;
  } while ((int)uVar21 < (int)uVar10);
LAB_00156950:
  if ((param_6 == 2) && (uVar10 = param_5 * 2 - 1, '\0' < (char)uVar10)) {
    uVar17 = (ulong)uVar10 & 0xff;
    do {
      param_2[uVar17] = param_2[uVar17 >> 1 & 0x7f];
      bVar14 = uVar17 != 0;
      uVar17 = uVar17 - 1;
    } while (bVar14 && uVar17 != 0);
  }
  return;
}

