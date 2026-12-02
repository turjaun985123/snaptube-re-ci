// rea decompile_all
// name: hf_generation
// address: 0x167f44
// body: available
// range: 0x167f44-0x1686b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x168694 to 0x1a20f0 limiter_frequency_table (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void hf_generation(undefined4 *param_1,long param_2,long param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  char cVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  long lVar22;
  float *pfVar23;
  ulong uVar24;
  char *pcVar25;
  byte bVar26;
  long lVar27;
  byte bVar28;
  uint uVar29;
  undefined4 *puVar30;
  float *pfVar31;
  uint uVar32;
  ulong uVar33;
  char cVar34;
  byte bVar35;
  char cVar41;
  float fVar36;
  undefined4 uVar37;
  char cVar39;
  char cVar40;
  char cVar42;
  char cVar43;
  char cVar44;
  ulong uVar38;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  float fVar55;
  char cVar58;
  char cVar59;
  char cVar61;
  char cVar62;
  char cVar63;
  undefined8 uVar56;
  char cVar60;
  char cVar64;
  undefined8 uVar57;
  char cVar65;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  undefined8 uVar66;
  char cVar73;
  float fVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  float fVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  
  uVar24 = (ulong)param_4;
  uVar18 = (ulong)*(byte *)((long)param_1 + 0x13);
  bVar16 = *(byte *)((long)param_1 + 0xd10b);
  pbVar3 = (byte *)(param_1 + 0xbd1);
  bVar9 = *(byte *)((long)param_1 + uVar24 * 6 + 0x268);
  bVar13 = *(byte *)((long)param_1 +
                    (ulong)*(byte *)((long)param_1 + uVar24 + 0x262) + uVar24 * 6 + 0x268);
  if (uVar18 != 0) {
    pfVar23 = (float *)(param_1 + uVar24 * 0x40 + 0xad1);
    pcVar25 = (char *)((long)param_1 + uVar24 * 5 + 0x2b3a);
    do {
      cVar14 = pcVar25[-10];
      if (cVar14 == '\x03') {
        fVar36 = 0.98;
LAB_0016807c:
      }
      else {
        if (cVar14 == '\x02') {
          fVar36 = 0.9;
          goto LAB_0016807c;
        }
        fVar36 = 0.6;
        if (*pcVar25 != '\x01') {
          fVar36 = 0.0;
        }
        fVar55 = 0.6;
        if (*pcVar25 != '\0') {
          fVar55 = 0.75;
        }
        if (cVar14 == '\x01') {
          fVar36 = fVar55;
        }
      }
      fVar82 = pfVar23[0x80];
      fVar55 = fVar82 * 0.25 + fVar36 * 0.75;
      if (fVar82 <= fVar36) {
        fVar55 = fVar82 * 0.09375 + fVar36 * 0.90625;
      }
      fVar36 = 0.0;
      if (0.015625 <= fVar55) {
        fVar36 = fVar55;
      }
      fVar55 = 0.99609375;
      if (fVar36 < 0.99609375) {
        fVar55 = fVar36;
      }
      uVar18 = uVar18 - 1;
      *pfVar23 = fVar55;
      pfVar23[0x80] = fVar55;
      pfVar23 = pfVar23 + 1;
      *pcVar25 = cVar14;
      pcVar25 = pcVar25 + 1;
    } while (uVar18 != 0);
  }
  if ((param_4 == 0) && (*(char *)((long)param_1 + 0x30da) != '\0')) {
    uVar32 = (uint)*(byte *)((long)param_1 + 0xd);
    uVar29 = (uint)*(byte *)((long)param_1 + 0xe);
    uVar18 = get_sr_index(*param_1);
    bVar10 = *(byte *)((long)param_1 + 0xe);
    bVar35 = (&DAT_001360b4)[uVar18 & 0xff];
    uVar17 = (uint)*(byte *)((long)param_1 + 0xf) + (uint)bVar10;
    *pbVar3 = 0;
    if (bVar35 < uVar17) {
      bVar26 = 0;
      do {
        bVar28 = bVar26;
        bVar26 = bVar28 + 1;
      } while (*(byte *)((long)param_1 + (ulong)bVar28 + 0x1a) < bVar35);
      bVar35 = *(byte *)(param_1 + 4);
    }
    else {
      bVar35 = *(byte *)(param_1 + 4);
      bVar28 = bVar35;
    }
    if (bVar35 == 0) {
      *(undefined1 *)((long)param_1 + 0x2f45) = 0;
      *(undefined1 *)((long)param_1 + 0x2f85) = 0;
    }
    else {
      bVar11 = *(byte *)((long)param_1 + 0xd);
      bVar26 = 0;
      do {
        bVar15 = bVar28 + 1;
        iVar1 = (bVar11 - 1) + uVar32;
        do {
          bVar15 = bVar15 - 1;
          bVar12 = *(byte *)((long)param_1 + (ulong)bVar15 + 0x1a);
          uVar32 = (uint)bVar12;
          uVar2 = bVar11 + 0xfffe + uVar32;
          uVar2 = uVar2 - (uVar2 + ((uVar2 & 0x8000) >> 0xf) & 0x7fffe);
        } while ((int)(iVar1 - (uVar2 & 0xff)) < (int)uVar32);
        uVar8 = uVar32 - uVar29 & ((int)(uVar32 - uVar29) >> 0x1f ^ 0xffffffffU);
        cVar14 = (char)uVar8;
        *(char *)((long)param_1 + (ulong)bVar26 + 0x2f45) = cVar14;
        *(byte *)((long)param_1 + (ulong)bVar26 + 0x2f85) = (bVar11 - cVar14) - (char)uVar2;
        if ((uVar8 & 0xff) == 0) {
          uVar32 = (uint)bVar10;
        }
        else {
          bVar26 = bVar26 + 1;
          *pbVar3 = bVar26;
          uVar29 = uVar32;
        }
        bVar15 = bVar35;
        if (2 < (int)((uint)*(byte *)((long)param_1 + (ulong)bVar28 + 0x1a) - (uint)bVar12)) {
          bVar15 = bVar28;
        }
        bVar28 = bVar15;
      } while (uVar17 != bVar12);
      bVar26 = bVar26 - (1 < bVar26 && *(byte *)((long)param_1 + (ulong)bVar26 + 0x2f44) < 3);
      if (4 < bVar26) {
        bVar26 = 5;
      }
      *pbVar3 = bVar26;
    }
  }
  bVar10 = *pbVar3;
  if ((ulong)bVar10 != 0) {
    lVar4 = (ulong)bVar9 + (ulong)bVar16;
    uVar19 = lVar4 * 0x200 | 4;
    uVar18 = 0;
    lVar27 = (ulong)bVar13 - (ulong)bVar9;
    lVar5 = param_2 + uVar19;
    param_3 = param_3 + uVar19;
    do {
      if (*(char *)((long)param_1 + uVar18 + 0x2f45) != '\0') {
        cVar14 = *(char *)((long)param_1 + 0xe);
        bVar16 = 0;
        uVar19 = uVar18 & 0x7fffffffffffffe0;
        do {
          bVar35 = cVar14 + bVar16;
          if (uVar18 != 0) {
            if (uVar18 < 8) {
              uVar33 = 0;
            }
            else {
              if (uVar18 < 0x20) {
                uVar33 = 0;
              }
              else {
                uVar57 = 0;
                uVar56 = 0;
                uVar66 = 0;
                uVar38 = (ulong)bVar35;
                uVar33 = uVar18 & 0xffffffffffffffe0;
                puVar20 = (undefined8 *)((long)param_1 + 0x2f55);
                do {
                  uVar76 = puVar20[-1];
                  uVar75 = puVar20[-2];
                  uVar79 = puVar20[1];
                  uVar78 = *puVar20;
                  uVar33 = uVar33 - 0x20;
                  puVar20 = puVar20 + 4;
                  cVar34 = (char)uVar75 + (char)uVar38;
                  cVar39 = (char)((ulong)uVar75 >> 8) + (char)(uVar38 >> 8);
                  cVar40 = (char)((ulong)uVar75 >> 0x10) + (char)(uVar38 >> 0x10);
                  cVar41 = (char)((ulong)uVar75 >> 0x18) + (char)(uVar38 >> 0x18);
                  cVar42 = (char)((ulong)uVar75 >> 0x20) + (char)(uVar38 >> 0x20);
                  cVar43 = (char)((ulong)uVar75 >> 0x28) + (char)(uVar38 >> 0x28);
                  cVar44 = (char)((ulong)uVar75 >> 0x30) + (char)(uVar38 >> 0x30);
                  cVar45 = (char)((ulong)uVar75 >> 0x38) + (char)(uVar38 >> 0x38);
                  uVar38 = CONCAT17(cVar45,CONCAT16(cVar44,CONCAT15(cVar43,CONCAT14(cVar42,CONCAT13(
                                                  cVar41,CONCAT12(cVar40,CONCAT11(cVar39,cVar34)))))
                                                  ));
                  cVar46 = (char)uVar76 + (char)uVar57;
                  cVar47 = (char)((ulong)uVar76 >> 8) + (char)((ulong)uVar57 >> 8);
                  cVar48 = (char)((ulong)uVar76 >> 0x10) + (char)((ulong)uVar57 >> 0x10);
                  cVar49 = (char)((ulong)uVar76 >> 0x18) + (char)((ulong)uVar57 >> 0x18);
                  cVar50 = (char)((ulong)uVar76 >> 0x20) + (char)((ulong)uVar57 >> 0x20);
                  cVar51 = (char)((ulong)uVar76 >> 0x28) + (char)((ulong)uVar57 >> 0x28);
                  cVar52 = (char)((ulong)uVar76 >> 0x30) + (char)((ulong)uVar57 >> 0x30);
                  cVar53 = (char)((ulong)uVar76 >> 0x38) + (char)((ulong)uVar57 >> 0x38);
                  uVar57 = CONCAT17(cVar53,CONCAT16(cVar52,CONCAT15(cVar51,CONCAT14(cVar50,CONCAT13(
                                                  cVar49,CONCAT12(cVar48,CONCAT11(cVar47,cVar46)))))
                                                  ));
                  cVar54 = (char)uVar78 + (char)uVar56;
                  cVar58 = (char)((ulong)uVar78 >> 8) + (char)((ulong)uVar56 >> 8);
                  cVar59 = (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar56 >> 0x10);
                  cVar60 = (char)((ulong)uVar78 >> 0x18) + (char)((ulong)uVar56 >> 0x18);
                  cVar61 = (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar56 >> 0x20);
                  cVar62 = (char)((ulong)uVar78 >> 0x28) + (char)((ulong)uVar56 >> 0x28);
                  cVar63 = (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar56 >> 0x30);
                  cVar64 = (char)((ulong)uVar78 >> 0x38) + (char)((ulong)uVar56 >> 0x38);
                  uVar56 = CONCAT17(cVar64,CONCAT16(cVar63,CONCAT15(cVar62,CONCAT14(cVar61,CONCAT13(
                                                  cVar60,CONCAT12(cVar59,CONCAT11(cVar58,cVar54)))))
                                                  ));
                  cVar65 = (char)uVar79 + (char)uVar66;
                  cVar67 = (char)((ulong)uVar79 >> 8) + (char)((ulong)uVar66 >> 8);
                  cVar68 = (char)((ulong)uVar79 >> 0x10) + (char)((ulong)uVar66 >> 0x10);
                  cVar69 = (char)((ulong)uVar79 >> 0x18) + (char)((ulong)uVar66 >> 0x18);
                  cVar70 = (char)((ulong)uVar79 >> 0x20) + (char)((ulong)uVar66 >> 0x20);
                  cVar71 = (char)((ulong)uVar79 >> 0x28) + (char)((ulong)uVar66 >> 0x28);
                  cVar72 = (char)((ulong)uVar79 >> 0x30) + (char)((ulong)uVar66 >> 0x30);
                  cVar73 = (char)((ulong)uVar79 >> 0x38) + (char)((ulong)uVar66 >> 0x38);
                  uVar66 = CONCAT17(cVar73,CONCAT16(cVar72,CONCAT15(cVar71,CONCAT14(cVar70,CONCAT13(
                                                  cVar69,CONCAT12(cVar68,CONCAT11(cVar67,cVar65)))))
                                                  ));
                } while (uVar33 != 0);
                bVar35 = cVar54 + cVar34 + cVar58 + cVar39 + cVar59 + cVar40 + cVar60 + cVar41 +
                         cVar61 + cVar42 + cVar62 + cVar43 + cVar63 + cVar44 + cVar64 + cVar45 +
                         cVar65 + cVar46 + cVar67 + cVar47 + cVar68 + cVar48 + cVar69 + cVar49 +
                         cVar70 + cVar50 + cVar71 + cVar51 + cVar72 + cVar52 + cVar73 + cVar53;
                if (uVar18 == uVar19) goto LAB_00168398;
                uVar33 = uVar19;
                if ((uVar18 & 0x18) == 0) goto LAB_00168384;
              }
              lVar22 = uVar33 - (uVar18 & 0xfffffffffffffff8);
              uVar38 = (ulong)bVar35;
              puVar20 = (undefined8 *)((long)param_1 + uVar33 + 0x2f45);
              do {
                uVar57 = *puVar20;
                lVar22 = lVar22 + 8;
                cVar34 = (char)uVar57 + (char)uVar38;
                cVar39 = (char)((ulong)uVar57 >> 8) + (char)(uVar38 >> 8);
                cVar40 = (char)((ulong)uVar57 >> 0x10) + (char)(uVar38 >> 0x10);
                cVar41 = (char)((ulong)uVar57 >> 0x18) + (char)(uVar38 >> 0x18);
                cVar42 = (char)((ulong)uVar57 >> 0x20) + (char)(uVar38 >> 0x20);
                cVar43 = (char)((ulong)uVar57 >> 0x28) + (char)(uVar38 >> 0x28);
                cVar44 = (char)((ulong)uVar57 >> 0x30) + (char)(uVar38 >> 0x30);
                cVar45 = (char)((ulong)uVar57 >> 0x38) + (char)(uVar38 >> 0x38);
                uVar38 = CONCAT17(cVar45,CONCAT16(cVar44,CONCAT15(cVar43,CONCAT14(cVar42,CONCAT13(
                                                  cVar41,CONCAT12(cVar40,CONCAT11(cVar39,cVar34)))))
                                                 ));
                puVar20 = puVar20 + 1;
              } while (lVar22 != 0);
              bVar35 = cVar34 + cVar39 + cVar40 + cVar41 + cVar42 + cVar43 + cVar44 + cVar45;
              uVar33 = uVar18 & 0x7ffffffffffffff8;
              if (uVar18 == (uVar18 & 0x7ffffffffffffff8)) goto LAB_00168398;
            }
LAB_00168384:
            do {
              uVar38 = uVar33 + 1;
              bVar35 = *(char *)((long)param_1 + uVar33 + 0x2f45) + bVar35;
              uVar33 = uVar38;
            } while (uVar18 != uVar38);
          }
LAB_00168398:
          uVar33 = (ulong)bVar35;
          cVar34 = *(char *)((long)param_1 + uVar18 + 0x2f85);
          fVar36 = (float)param_1[uVar24 * 0x40 +
                                  (ulong)*(byte *)((long)param_1 + uVar33 + 0x21a) + 0xad1];
          fVar55 = fVar36 * fVar36;
          if (fVar55 <= 0.0) {
            if (bVar9 < bVar13) {
              puVar30 = (undefined4 *)(param_3 + uVar33 * 8);
              puVar21 = (undefined4 *)(lVar5 + (ulong)(byte)(cVar34 + bVar16) * 8);
              lVar22 = lVar27;
              do {
                lVar22 = lVar22 + -1;
                puVar30[-1] = puVar21[-1];
                uVar37 = *puVar21;
                puVar21 = puVar21 + 0x80;
                *puVar30 = uVar37;
                puVar30 = puVar30 + 0x80;
              } while (lVar22 != 0);
            }
          }
          else {
            bVar28 = *(byte *)((long)param_1 + 0xd10b);
            bVar35 = cVar34 + bVar16;
            lVar22 = param_2 + (ulong)bVar28 * 0x200 + (ulong)bVar35 * 8;
            uVar17 = (uint)bVar28;
            iVar1 = uVar17 + (byte)(*(char *)(param_1 + 0x3442) + 6);
            fVar82 = *(float *)(lVar22 + -0x400);
            fVar86 = *(float *)(lVar22 + -0x3fc);
            fVar85 = *(float *)(lVar22 + -0x200);
            fVar84 = *(float *)(lVar22 + -0x1fc);
            if (iVar1 == (char)bVar28 || iVar1 < (char)bVar28) {
              fVar81 = 0.0;
              fVar83 = 0.0;
              fVar88 = fVar86 * fVar84 + fVar82 * fVar85;
              fVar89 = -(fVar85 * fVar86) + fVar82 * fVar84;
              fVar74 = 0.0;
              fVar87 = fVar86 * fVar86 + fVar82 * fVar82;
              fVar77 = 0.0;
              fVar80 = 0.0;
              fVar91 = fVar87;
              fVar95 = fVar89;
              fVar82 = fVar88;
            }
            else {
              fVar80 = 0.0;
              fVar77 = 0.0;
              fVar83 = 0.0;
              fVar81 = 0.0;
              fVar74 = 0.0;
              fVar91 = fVar84;
              fVar95 = fVar85;
              fVar93 = fVar82;
              fVar94 = fVar86;
              do {
                fVar92 = fVar95;
                fVar90 = fVar91;
                cVar39 = (char)uVar17;
                uVar17 = uVar17 + 1;
                pfVar23 = (float *)(param_2 + (long)cVar39 * 0x200 + (ulong)bVar35 * 8);
                fVar95 = *pfVar23;
                fVar91 = pfVar23[1];
                fVar88 = fVar90 * fVar91 + fVar92 * fVar95;
                fVar89 = -(fVar95 * fVar90) + fVar92 * fVar91;
                fVar87 = fVar90 * fVar90 + fVar92 * fVar92;
                fVar80 = fVar80 + fVar88;
                fVar77 = fVar77 + fVar89;
                fVar83 = fVar83 + fVar94 * fVar91 + fVar93 * fVar95;
                fVar81 = fVar81 + -(fVar95 * fVar94) + fVar93 * fVar91;
                fVar74 = fVar74 + fVar87;
                fVar93 = fVar92;
                fVar94 = fVar90;
              } while ((char)uVar17 < iVar1);
              fVar91 = fVar86 * fVar86 + fVar82 * fVar82;
              fVar95 = -(fVar85 * fVar86) + fVar82 * fVar84;
              fVar82 = fVar86 * fVar84 + fVar82 * fVar85;
            }
            fVar95 = fVar95 + (fVar77 - fVar89);
            fVar82 = fVar82 + (fVar80 - fVar88);
            fVar89 = 0.0;
            fVar86 = (fVar95 * fVar95 + fVar82 * fVar82) * -0.99999905 +
                     (fVar91 + (fVar74 - fVar87)) * fVar74;
            fVar84 = 0.0;
            fVar85 = 0.0;
            if (fVar86 != 0.0) {
              fVar86 = 1.0 / fVar86;
              fVar85 = ((-(fVar77 * fVar95) + fVar82 * fVar80) - fVar74 * fVar83) * fVar86;
              fVar89 = ((fVar80 * fVar95 + fVar82 * fVar77) - fVar74 * fVar81) * fVar86;
            }
            fVar86 = 0.0;
            if (fVar74 != 0.0) {
              fVar84 = -((fVar80 + fVar82 * fVar85 + fVar95 * fVar89) * (1.0 / fVar74));
              fVar86 = -(((fVar77 + fVar82 * fVar89) - fVar95 * fVar85) * (1.0 / fVar74));
            }
            if ((16.0 <= fVar86 * fVar86 + fVar84 * fVar84) ||
               (16.0 <= fVar89 * fVar89 + fVar85 * fVar85)) {
              fVar89 = 0.0;
              fVar86 = 0.0;
              fVar85 = 0.0;
              fVar84 = 0.0;
            }
            if (bVar9 < bVar13) {
              lVar22 = (ulong)bVar35 * 8;
              pfVar31 = (float *)(param_3 + uVar33 * 8);
              pfVar6 = (float *)(param_2 + (lVar4 + -1) * 0x200 + lVar22);
              pfVar7 = (float *)(param_2 + (lVar4 + -2) * 0x200 + lVar22);
              pfVar23 = (float *)(lVar5 + (ulong)(byte)(cVar34 + bVar16) * 8);
              lVar22 = lVar27;
              fVar82 = pfVar6[1];
              fVar91 = *pfVar6;
              fVar95 = *pfVar7;
              fVar74 = pfVar7[1];
              do {
                fVar77 = fVar91;
                fVar80 = fVar82;
                lVar22 = lVar22 + -1;
                fVar91 = pfVar23[-1];
                fVar82 = *pfVar23;
                pfVar23 = pfVar23 + 0x80;
                pfVar31[-1] = fVar80 * -(fVar36 * fVar86) + fVar77 * fVar36 * fVar84 +
                              fVar95 * fVar55 * fVar85 + fVar74 * -(fVar55 * fVar89) + fVar91;
                *pfVar31 = fVar36 * fVar84 * fVar80 + fVar77 * fVar36 * fVar86 +
                           fVar95 * fVar55 * fVar89 + fVar74 * fVar55 * fVar85 + fVar82;
                pfVar31 = pfVar31 + 0x80;
                fVar95 = fVar77;
                fVar74 = fVar80;
              } while (lVar22 != 0);
            }
          }
          bVar16 = bVar16 + 1;
        } while (bVar16 < *(byte *)((long)param_1 + uVar18 + 0x2f45));
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != bVar10);
  }
  if (*(char *)((long)param_1 + 0x30da) == '\0') {
    return;
  }
  limiter_frequency_table();
  return;
}

