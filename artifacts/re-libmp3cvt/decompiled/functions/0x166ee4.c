// rea decompile_all
// name: hf_adjustment
// address: 0x166ee4
// body: available
// range: 0x166ee4-0x167de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x167de0 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 hf_adjustment(long param_1,long param_2,ulong param_3)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  long lVar9;
  byte bVar10;
  byte bVar11;
  long lVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  char cVar16;
  ulong uVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  byte bVar24;
  char cVar25;
  char cVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  uint uVar34;
  float *pfVar35;
  uint uVar36;
  ulong uVar37;
  float *pfVar38;
  undefined1 *puVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  undefined1 *puVar43;
  long lVar44;
  undefined2 uVar45;
  uint uVar46;
  long lVar47;
  long lVar48;
  byte bVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  float fVar55;
  int iVar56;
  undefined8 uVar57;
  int iVar58;
  int iVar59;
  undefined8 uVar60;
  int iVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  float fVar70;
  undefined1 auStack_e78 [980];
  undefined1 auStack_aa4 [980];
  undefined1 local_6d0 [980];
  float afStack_2fc [49];
  float afStack_238 [49];
  float afStack_174 [49];
  long local_b0;
  
  lVar12 = tpidr_el0;
  local_b0 = *(long *)(lVar12 + 0x28);
  pbVar1 = (byte *)(param_1 + 0xd10b);
  memset(auStack_e78,0,0xb7c);
  uVar21 = param_3 & 0xff;
  lVar2 = param_1 + uVar21;
  if (*(char *)(lVar2 + 0xd133) == '\0') {
LAB_00166fb4:
    cVar26 = -1;
  }
  else {
    lVar47 = param_1 + uVar21;
    if (*(char *)(lVar2 + 0xd133) == '\x02') {
      iVar56 = *(byte *)(lVar47 + 0xd16b) - 1;
      if (*(byte *)(lVar47 + 0xd16b) == 0 || iVar56 == 0) {
        iVar56 = -1;
      }
      cVar26 = (char)iVar56;
    }
    else {
      if (*(char *)(lVar47 + 0xd16b) == '\0') goto LAB_00166fb4;
      cVar26 = (*(char *)(lVar47 + 0x262) - *(char *)(lVar47 + 0xd16b)) + '\x01';
    }
  }
  cVar16 = *(char *)(param_1 + 0xd128);
  bVar5 = *(byte *)(lVar2 + 0x262);
  uVar40 = (ulong)bVar5;
  *(char *)(lVar2 + 0x2b2c) = cVar26;
  if (cVar16 == '\x01') {
    if (bVar5 == 0) {
LAB_00167844:
      bVar15 = true;
      goto LAB_00167854;
    }
    bVar5 = *(byte *)(param_1 + 0xf);
    lVar47 = param_1 + uVar21 * 6 + 0x268;
    uVar23 = 0;
    do {
      uVar33 = uVar23 + 1;
      uVar36 = (uint)*(byte *)(lVar47 + uVar23);
      uVar22 = (uint)*(byte *)(lVar47 + uVar33);
      iVar56 = uVar22 - uVar36;
      fVar50 = 1.0;
      if (iVar56 != 0) {
        fVar50 = (float)iVar56;
      }
      if (bVar5 != 0) {
        uVar40 = 0;
        uVar36 = *pbVar1 + uVar36;
        uVar22 = *pbVar1 + uVar22;
        do {
          fVar55 = 0.0;
          if ((uVar36 & 0xff) < uVar22) {
            fVar55 = 0.0;
            uVar46 = uVar36;
            do {
              uVar17 = (ulong)uVar46;
              uVar46 = uVar46 + 1;
              pfVar19 = (float *)(param_2 + (uVar17 & 0xff) * 0x200 +
                                 (uVar40 + *(byte *)(param_1 + 0xe)) * 8);
              fVar66 = *pfVar19;
              fVar62 = pfVar19[1];
              fVar55 = fVar55 + fVar62 * fVar62 + fVar66 * fVar66;
            } while ((uVar46 & 0xff) < uVar22);
          }
          lVar9 = uVar40 * 0x14;
          uVar40 = uVar40 + 1;
          *(float *)(param_1 + uVar21 * 0x500 + lVar9 + uVar23 * 4 + 0x132c) = fVar55 / fVar50;
        } while (uVar40 != bVar5);
        uVar40 = (ulong)*(byte *)(lVar2 + 0x262);
      }
      uVar36 = (uint)uVar40;
      uVar23 = uVar33;
    } while (uVar33 < uVar40);
  }
  else {
    if (bVar5 == 0) goto LAB_00167844;
    uVar23 = 0;
    do {
      lVar47 = param_1 + uVar21 * 6 + uVar23;
      uVar33 = (ulong)*(byte *)(lVar47 + 0x27a);
      if (*(char *)(param_1 + uVar33 + 0x18) != '\0') {
        uVar40 = 0;
        lVar9 = param_1 + uVar21 * 6 + 0x268;
        do {
          lVar48 = param_1 + uVar33 * 0x40 + 0x5a;
          bVar5 = *(byte *)(lVar48 + uVar40);
          uVar17 = (ulong)bVar5;
          uVar40 = uVar40 + 1;
          bVar24 = *(byte *)(lVar48 + uVar40);
          uVar37 = (ulong)bVar24;
          if ((uint)bVar5 < (uint)bVar24) {
            uVar30 = uVar37 - uVar17;
            bVar49 = *pbVar1;
            bVar6 = *(byte *)(param_1 + 0xe);
            uVar20 = uVar30 & 0xfffffffffffffff8;
            uVar33 = uVar17;
            do {
              fVar55 = 0.0;
              uVar22 = (uint)*(byte *)(lVar9 + uVar23);
              uVar46 = (uint)*(byte *)(lVar9 + uVar23 + 1);
              uVar36 = uVar22 + bVar49;
              iVar56 = (uVar46 - uVar22) * ((uint)bVar24 - (uint)bVar5);
              fVar50 = 1.0;
              if (iVar56 != 0) {
                fVar50 = (float)iVar56;
              }
              for (; (uVar36 & 0xff) < uVar46 + bVar49; uVar36 = uVar36 + 1) {
                lVar48 = ((ulong)uVar36 & 0xff) * 0x200;
                if (uVar30 < 8) {
                  uVar41 = uVar17;
LAB_00167260:
                  lVar29 = uVar37 - uVar41;
                  pfVar19 = (float *)(param_2 + 4 + lVar48 + uVar41 * 8);
                  do {
                    pfVar35 = pfVar19 + -1;
                    fVar62 = *pfVar19;
                    lVar29 = lVar29 + -1;
                    pfVar19 = pfVar19 + 2;
                    fVar55 = fVar55 + fVar62 * fVar62 + *pfVar35 * *pfVar35;
                  } while (lVar29 != 0);
                }
                else {
                  pfVar19 = (float *)(param_2 + 0x20 + (ulong)(uint)bVar5 * 8 + lVar48);
                  uVar41 = uVar20;
                  do {
                    uVar41 = uVar41 - 8;
                    fVar55 = fVar55 + pfVar19[-7] * pfVar19[-7] + pfVar19[-8] * pfVar19[-8] +
                             pfVar19[-5] * pfVar19[-5] + pfVar19[-6] * pfVar19[-6] +
                             pfVar19[-3] * pfVar19[-3] + pfVar19[-4] * pfVar19[-4] +
                             pfVar19[-1] * pfVar19[-1] + pfVar19[-2] * pfVar19[-2] +
                             pfVar19[1] * pfVar19[1] + *pfVar19 * *pfVar19 +
                             pfVar19[3] * pfVar19[3] + pfVar19[2] * pfVar19[2] +
                             pfVar19[5] * pfVar19[5] + pfVar19[4] * pfVar19[4] +
                             pfVar19[7] * pfVar19[7] + pfVar19[6] * pfVar19[6];
                    pfVar19 = pfVar19 + 0x10;
                  } while (uVar41 != 0);
                  uVar41 = uVar20 + uVar17;
                  if (uVar30 != uVar20) goto LAB_00167260;
                }
              }
              lVar48 = uVar33 - bVar6;
              uVar33 = uVar33 + 1;
              *(float *)(param_1 + uVar21 * 0x500 + lVar48 * 0x14 + uVar23 * 4 + 0x132c) =
                   fVar55 / fVar50;
            } while (uVar33 != uVar37);
            uVar33 = (ulong)*(byte *)(lVar47 + 0x27a);
          }
        } while (uVar40 < *(byte *)(param_1 + uVar33 + 0x18));
        uVar40 = (ulong)*(byte *)(lVar2 + 0x262);
      }
      uVar23 = uVar23 + 1;
      uVar36 = (uint)uVar40;
    } while (uVar23 < uVar40);
  }
  if (uVar36 == 0) {
    bVar15 = true;
  }
  else {
    lVar9 = param_1 + uVar21;
    cVar26 = *(char *)(lVar9 + 0x2b2c);
    lVar48 = param_1 + (ulong)*(byte *)(param_1 + 0xd126) * 0x40;
    bVar5 = *(byte *)(param_1 + (ulong)*(byte *)(param_1 + 0xd126) + 0x14);
    uVar33 = (long)cVar26 & 0xffffffff;
    lVar47 = param_1 + uVar21 * 0x500 + 0x132c;
    uVar23 = 0;
    puVar43 = auStack_e78;
    uVar40 = 0;
    do {
      if (uVar40 == uVar33) {
        bVar15 = true;
      }
      else {
        bVar15 = uVar40 == ((long)*(char *)(lVar9 + 0x30d2) & 0xffffffffU);
      }
      uVar17 = uVar40 + 1;
      uVar22 = (uint)uVar23;
      if (*(byte *)(param_1 + uVar21 * 3 + (uVar23 & 0xff) + 0x275) <
          *(byte *)(param_1 + uVar21 * 6 + uVar17 + 0x268)) {
        uVar22 = uVar22 + 1;
      }
      uVar23 = (ulong)uVar22;
      if (bVar5 != 0) {
        cVar16 = FUN_00167de4(param_1,param_3 & 0xffffffff,uVar40 & 0xffffffff,0);
        uVar37 = 0;
        fVar50 = *(float *)(&DAT_0011a520 + (ulong)*(byte *)(param_1 + 0xd127) * 4);
        bVar24 = 0;
        bVar49 = 0;
        uVar20 = 0;
        uVar41 = 0;
        lVar29 = param_1 + uVar21 * 6 + uVar40;
        uVar30 = (ulong)*(byte *)(lVar48 + 0x11a);
        do {
          uVar37 = uVar37 + 1;
          fVar55 = 0.0;
          bVar6 = *(byte *)(lVar48 + uVar37 + 0x11a);
          uVar18 = (ulong)bVar6;
          uVar22 = (uint)uVar30;
          if (uVar22 < bVar6) {
            fVar62 = 0.0;
            fVar66 = 0.0;
            lVar31 = uVar18 - uVar30;
            uVar46 = uVar22 + *(byte *)(param_1 + 0xe);
            pfVar19 = (float *)(lVar47 + uVar30 * 0x14);
            do {
              uVar34 = (uint)uVar41;
              fVar62 = fVar62 + *pfVar19;
              bVar13 = uVar46 == *(byte *)(param_1 + (ulong)*(byte *)(lVar29 + 0x27a) * 0x40 +
                                           (uVar41 & 0xff) + 0x5b);
              uVar46 = uVar46 + 1;
              if (bVar13) {
                uVar34 = uVar34 + 1;
              }
              uVar41 = (ulong)uVar34;
              lVar31 = lVar31 + -1;
              fVar66 = fVar66 + *(float *)(param_1 + uVar21 * 0x500 + (uVar41 & 0xff) * 0x14 +
                                           uVar40 * 4 + 0x92c);
              pfVar19 = pfVar19 + 5;
            } while (lVar31 != 0);
          }
          else {
            fVar66 = 0.0;
            fVar62 = 0.0;
          }
          if (uVar22 < bVar6) {
            fVar55 = 0.0;
            bVar7 = *(byte *)(lVar29 + 0x27a);
            lVar44 = uVar18 - uVar30;
            lVar31 = uVar30 * 0x14;
            pfVar19 = afStack_2fc + uVar30;
            uVar46 = uVar22 + *(byte *)(param_1 + 0xe);
            fVar62 = (float)NEON_fminnm(((fVar66 + 1e-12) / (fVar62 + 1e-12)) * fVar50,0x501502f9);
            pfVar35 = afStack_174 + uVar30;
            pfVar38 = afStack_238 + uVar30;
            do {
              if (uVar46 == *(byte *)(param_1 + (ulong)bVar24 + 0xdb)) {
                bVar24 = bVar24 + 1;
              }
              if (uVar46 == *(byte *)(param_1 + (ulong)bVar7 * 0x40 + (uVar20 & 0xff) + 0x5b)) {
                uVar20 = (ulong)((int)uVar20 + 1);
                cVar16 = FUN_00167de4(param_1,param_3 & 0xffffffff,uVar40 & 0xffffffff);
              }
              if (uVar46 == *(byte *)(param_1 + (ulong)bVar49 + 0x9b)) {
                bVar49 = bVar49 + 1;
              }
              uVar27 = (ulong)bVar49;
              if ((((long)uVar40 < (long)cVar26) &&
                  ((*(char *)(param_1 + uVar21 * 0x40 + uVar27 + 0x3045) == '\0' ||
                   (*(char *)(lVar9 + 0xd12d) == '\0')))) ||
                 (uVar46 != (uint)*(byte *)(param_1 + uVar27 + 0x9a) +
                            (uint)*(byte *)(param_1 + uVar27 + 0x9b) >> 1)) {
                cVar25 = '\0';
              }
              else {
                cVar25 = *(char *)(param_1 + uVar21 * 0x40 + uVar27 + 0x2fc5);
              }
              fVar51 = *(float *)(lVar47 + lVar31);
              fVar63 = *(float *)(param_1 + uVar21 * 0x500 + (uVar20 & 0xff) * 0x14 + uVar40 * 4 +
                                 0x92c);
              lVar3 = param_1 + uVar21 * 0x200 + (ulong)bVar24 * 8 + (uVar23 & 0xff) * 4;
              fVar67 = *(float *)(lVar3 + 0x212c);
              fVar70 = *(float *)(lVar3 + 0x252c);
              fVar52 = fVar67 * fVar63;
              fVar64 = fVar70 * fVar63;
              fVar65 = fVar52;
              if (cVar25 == '\0') {
                fVar52 = -0.0;
                fVar65 = 0.0;
              }
              bVar13 = bVar15;
              if (cVar16 != '\0') {
                bVar13 = true;
              }
              if (cVar16 != '\x01') {
                fVar70 = 1.0;
              }
              *pfVar19 = fVar65;
              if (!bVar13) {
                fVar70 = fVar67;
              }
              fVar70 = fVar70 * (fVar63 / (fVar51 + 1.0));
              if (fVar62 <= fVar70) {
                fVar64 = (fVar62 * fVar64) / fVar70;
                fVar70 = fVar62;
              }
              lVar31 = lVar31 + 0x14;
              pfVar19 = pfVar19 + 1;
              uVar46 = uVar46 + 1;
              *pfVar35 = fVar64;
              fVar65 = -0.0;
              if (cVar25 == '\0' && uVar40 != uVar33) {
                fVar65 = fVar64;
              }
              lVar44 = lVar44 + -1;
              *pfVar38 = fVar70;
              fVar55 = fVar65 + fVar55 + fVar52 + fVar70 * fVar51;
              pfVar35 = pfVar35 + 1;
              pfVar38 = pfVar38 + 1;
            } while (lVar44 != 0);
          }
          fVar55 = (fVar66 + 1e-12) / (fVar55 + 1e-12);
          if (2.5118864 <= fVar55) {
            fVar55 = 2.5118864;
          }
          if (uVar22 < bVar6) {
            uVar28 = uVar18 - uVar30;
            uVar27 = uVar30;
            if (3 < uVar28) {
              uVar32 = uVar28 & 0xfffffffffffffffc;
              pfVar19 = afStack_238;
              pfVar35 = afStack_174;
              uVar27 = uVar32 + uVar30;
              pfVar38 = afStack_2fc;
              puVar39 = puVar43;
              uVar42 = uVar32;
              do {
                uVar60 = *(undefined8 *)(pfVar38 + uVar30 + 2);
                uVar57 = *(undefined8 *)(pfVar38 + uVar30);
                uVar54 = *(undefined8 *)(pfVar19 + uVar30 + 2);
                uVar53 = *(undefined8 *)(pfVar19 + uVar30);
                puVar4 = (undefined8 *)(puVar39 + uVar30 * 4);
                uVar69 = *(undefined8 *)(pfVar35 + uVar30 + 2);
                uVar68 = *(undefined8 *)(pfVar35 + uVar30);
                uVar42 = uVar42 - 4;
                fVar62 = (float)uVar57;
                fVar66 = (float)((ulong)uVar57 >> 0x20);
                fVar70 = (float)uVar60;
                fVar65 = (float)((ulong)uVar60 >> 0x20);
                iVar56 = -(uint)(fVar62 == 0.0);
                iVar58 = -(uint)(fVar66 == 0.0);
                iVar59 = -(uint)(fVar70 == 0.0);
                iVar61 = -(uint)(fVar65 == 0.0);
                pfVar19 = pfVar19 + 4;
                puVar39 = puVar39 + 0x10;
                pfVar35 = pfVar35 + 4;
                pfVar38 = pfVar38 + 4;
                fVar62 = SQRT(fVar62 * fVar55);
                fVar66 = SQRT(fVar66 * fVar55);
                fVar70 = SQRT(fVar70 * fVar55);
                fVar65 = SQRT(fVar65 * fVar55);
                puVar4[1] = CONCAT44(SQRT((float)((ulong)uVar54 >> 0x20) * fVar55),
                                     SQRT((float)uVar54 * fVar55));
                *puVar4 = CONCAT44(SQRT((float)((ulong)uVar53 >> 0x20) * fVar55),
                                   SQRT((float)uVar53 * fVar55));
                puVar4[0xf6] = CONCAT17((byte)((uint)fVar65 >> 0x18) & ~(byte)((uint)iVar61 >> 0x18)
                                        ,CONCAT16((byte)((uint)fVar65 >> 0x10) &
                                                  ~(byte)((uint)iVar61 >> 0x10),
                                                  CONCAT15((byte)((uint)fVar65 >> 8) &
                                                           ~(byte)((uint)iVar61 >> 8),
                                                           CONCAT14(SUB41(fVar65,0) & ~(byte)iVar61,
                                                                    CONCAT13((byte)((uint)fVar70 >>
                                                                                   0x18) &
                                                                             ~(byte)((uint)iVar59 >>
                                                                                    0x18),
                                                                             CONCAT12((byte)((uint)
                                                  fVar70 >> 0x10) & ~(byte)((uint)iVar59 >> 0x10),
                                                  CONCAT11((byte)((uint)fVar70 >> 8) &
                                                           ~(byte)((uint)iVar59 >> 8),
                                                           SUB41(fVar70,0) & ~(byte)iVar59)))))));
                puVar4[0xf5] = CONCAT17((byte)((uint)fVar66 >> 0x18) & ~(byte)((uint)iVar58 >> 0x18)
                                        ,CONCAT16((byte)((uint)fVar66 >> 0x10) &
                                                  ~(byte)((uint)iVar58 >> 0x10),
                                                  CONCAT15((byte)((uint)fVar66 >> 8) &
                                                           ~(byte)((uint)iVar58 >> 8),
                                                           CONCAT14(SUB41(fVar66,0) & ~(byte)iVar58,
                                                                    CONCAT13((byte)((uint)fVar62 >>
                                                                                   0x18) &
                                                                             ~(byte)((uint)iVar56 >>
                                                                                    0x18),
                                                                             CONCAT12((byte)((uint)
                                                  fVar62 >> 0x10) & ~(byte)((uint)iVar56 >> 0x10),
                                                  CONCAT11((byte)((uint)fVar62 >> 8) &
                                                           ~(byte)((uint)iVar56 >> 8),
                                                           SUB41(fVar62,0) & ~(byte)iVar56)))))));
                *(ulong *)((long)puVar4 + 0x3dc) =
                     CONCAT44(SQRT((float)((ulong)uVar69 >> 0x20) * fVar55),
                              SQRT((float)uVar69 * fVar55));
                *(ulong *)((long)puVar4 + 0x3d4) =
                     CONCAT44(SQRT((float)((ulong)uVar68 >> 0x20) * fVar55),
                              SQRT((float)uVar68 * fVar55));
              } while (uVar42 != 0);
              if (uVar28 == uVar32) goto LAB_00167424;
            }
            lVar31 = uVar27 << 2;
            lVar44 = uVar18 - uVar27;
            do {
              pfVar35 = (float *)((long)afStack_2fc + lVar31);
              fVar62 = *(float *)((long)afStack_238 + lVar31);
              pfVar19 = (float *)(puVar43 + lVar31);
              fVar70 = *(float *)((long)afStack_174 + lVar31);
              lVar31 = lVar31 + 4;
              fVar66 = SQRT(fVar55 * *pfVar35);
              if (*pfVar35 == 0.0) {
                fVar66 = 0.0;
              }
              lVar44 = lVar44 + -1;
              pfVar19[0x1ea] = fVar66;
              *pfVar19 = SQRT(fVar55 * fVar62);
              pfVar19[0xf5] = SQRT(fVar55 * fVar70);
            } while (lVar44 != 0);
          }
LAB_00167424:
          uVar30 = uVar18;
        } while (uVar37 != bVar5);
      }
      lVar47 = lVar47 + 4;
      puVar43 = puVar43 + 0xc4;
      uVar40 = uVar17;
    } while (uVar17 != uVar36);
    bVar15 = false;
  }
LAB_00167854:
  lVar47 = param_1 + uVar21 * 2;
  bVar14 = *(char *)(param_1 + 0x30da) == '\x01';
  bVar13 = !bVar14;
  if (bVar14) {
    uVar40 = 0;
  }
  else {
    uVar40 = (ulong)*(ushort *)(lVar47 + 0x30c6);
  }
  uVar45 = (undefined2)uVar40;
  lVar9 = param_1 + uVar21;
  bVar5 = *(byte *)(lVar9 + 0x30ca);
  if (!bVar15) {
    lVar29 = param_1 + uVar21 * 0x28;
    puVar43 = local_6d0;
    lVar48 = param_1 + uVar21 * 6 + 0x268;
    uVar23 = 0;
    do {
      if (uVar23 == ((long)*(char *)(lVar9 + 0x2b2c) & 0xffffffffU)) {
        bVar15 = true;
      }
      else {
        bVar15 = uVar23 == ((long)*(char *)(lVar9 + 0x30d2) & 0xffffffffU);
      }
      bVar14 = bVar15;
      if (*(char *)(param_1 + 0xd129) == '\x01') {
        bVar14 = true;
      }
      if (!bVar13) {
        lVar31 = uVar23 * 0xc4;
        puVar39 = auStack_e78 + lVar31;
        memcpy(*(void **)(lVar29 + 0x288),puVar39,(ulong)*(byte *)(param_1 + 0xf) << 2);
        memcpy(*(void **)(lVar29 + 0x2d8),auStack_aa4 + lVar31,(ulong)*(byte *)(param_1 + 0xf) << 2)
        ;
        memcpy(*(void **)(lVar29 + 0x290),puVar39,(ulong)*(byte *)(param_1 + 0xf) << 2);
        memcpy(*(void **)(lVar29 + 0x2e0),auStack_aa4 + lVar31,(ulong)*(byte *)(param_1 + 0xf) << 2)
        ;
        memcpy(*(void **)(lVar29 + 0x298),puVar39,(ulong)*(byte *)(param_1 + 0xf) << 2);
        memcpy(*(void **)(lVar29 + 0x2e8),auStack_aa4 + lVar31,(ulong)*(byte *)(param_1 + 0xf) << 2)
        ;
        memcpy(*(void **)(lVar29 + 0x2a0),puVar39,(ulong)*(byte *)(param_1 + 0xf) << 2);
        memcpy(*(void **)(lVar29 + 0x2f0),auStack_aa4 + lVar31,(ulong)*(byte *)(param_1 + 0xf) << 2)
        ;
        *(undefined1 *)(lVar9 + 0x328) = 4;
      }
      uVar33 = uVar23 + 1;
      uVar17 = (ulong)*(byte *)(lVar48 + uVar23);
      if (*(byte *)(lVar48 + uVar23) < *(byte *)(lVar48 + uVar33)) {
        cVar26 = *(char *)(lVar9 + 0x328);
        uVar37 = (ulong)*(byte *)(param_1 + 0xf);
        do {
          lVar31 = param_1 + uVar21 * 0x28;
          memcpy(*(void **)(lVar31 + (long)cVar26 * 8 + 0x288),auStack_e78 + uVar23 * 0xc4,
                 uVar37 << 2);
          memcpy(*(void **)(lVar31 + (long)*(char *)(lVar9 + 0x328) * 8 + 0x2d8),
                 auStack_aa4 + uVar23 * 0xc4,(ulong)*(byte *)(param_1 + 0xf) << 2);
          uVar37 = (ulong)*(byte *)(param_1 + 0xf);
          if (*(byte *)(param_1 + 0xf) != 0) {
            cVar16 = (&DAT_001350b0)[bVar5];
            cVar25 = (&DAT_001350ac)[bVar5];
            bVar24 = *(byte *)(param_1 + 0xe);
            cVar26 = *(char *)(param_1 + 0xd130);
            uVar30 = 0;
            pfVar19 = (float *)(param_2 + 4 + (uVar17 + *pbVar1) * 0x200 + (ulong)bVar24 * 8);
            do {
              cVar8 = *(char *)(lVar9 + 0x328);
              lVar31 = uVar30 * 4;
              if (bVar14) {
                lVar44 = param_1 + uVar21 * 0x28 + (long)cVar8 * 8;
                fVar50 = *(float *)(*(long *)(lVar44 + 0x288) + lVar31);
                fVar55 = *(float *)(*(long *)(lVar44 + 0x2d8) + lVar31);
              }
              else {
                bVar49 = cVar8 - 4;
                lVar44 = param_1 + uVar21 * 0x28;
                if ((byte)(cVar8 + 1U) < 5) {
                  bVar49 = cVar8 + 1;
                }
                bVar6 = bVar49 - 4;
                lVar3 = lVar44 + 0x288;
                lVar44 = lVar44 + 0x2d8;
                if ((byte)(bVar49 + 1) < 5) {
                  bVar6 = bVar49 + 1;
                }
                bVar7 = bVar6 - 4;
                if ((byte)(bVar6 + 1) < 5) {
                  bVar7 = bVar6 + 1;
                }
                bVar10 = bVar7 - 4;
                if ((byte)(bVar7 + 1) < 5) {
                  bVar10 = bVar7 + 1;
                }
                bVar11 = bVar10 - 4;
                if ((byte)(bVar10 + 1) < 5) {
                  bVar11 = bVar10 + 1;
                }
                fVar50 = *(float *)(*(long *)(lVar3 + (ulong)bVar49 * 8) + lVar31) * 0.0318305 + 0.0
                         + *(float *)(*(long *)(lVar3 + (ulong)bVar6 * 8) + lVar31) * 0.11516383 +
                         *(float *)(*(long *)(lVar3 + (ulong)bVar7 * 8) + lVar31) * 0.2181695 +
                         *(float *)(*(long *)(lVar3 + (ulong)bVar10 * 8) + lVar31) * 0.30150282 +
                         *(float *)(*(long *)(lVar3 + (ulong)bVar11 * 8) + lVar31) * 0.33333334;
                fVar55 = *(float *)(*(long *)(lVar44 + (ulong)bVar49 * 8) + lVar31) * 0.0318305 +
                         0.0 + *(float *)(*(long *)(lVar44 + (ulong)bVar6 * 8) + lVar31) *
                               0.11516383 +
                         *(float *)(*(long *)(lVar44 + (ulong)bVar7 * 8) + lVar31) * 0.2181695 +
                         *(float *)(*(long *)(lVar44 + (ulong)bVar10 * 8) + lVar31) * 0.30150282 +
                         *(float *)(*(long *)(lVar44 + (ulong)bVar11 * 8) + lVar31) * 0.33333334;
              }
              fVar62 = *(float *)(puVar43 + uVar30 * 4);
              uVar40 = (ulong)((int)uVar40 + 1U & 0x1ff);
              bVar13 = bVar15;
              if (fVar62 != 0.0) {
                bVar13 = true;
              }
              fVar66 = 0.0;
              if (!bVar13) {
                fVar66 = fVar55;
              }
              fVar70 = *(float *)(&DAT_001350b4 + uVar40 * 8) * fVar66 + pfVar19[-1] * fVar50;
              fVar55 = fVar70;
              if ((cVar26 == '\x03') && (fVar55 = 1.642832e+07, *(char *)(param_1 + 0xd131) != '*'))
              {
                fVar55 = fVar70;
              }
              uVar20 = bVar24 + uVar30;
              uVar30 = uVar30 + 1;
              fVar65 = *(float *)(&DAT_001350b8 + uVar40 * 8);
              fVar70 = fVar62;
              if ((uVar20 & 1) != 0) {
                fVar70 = -fVar62;
              }
              pfVar19[-1] = fVar62 * (float)(int)cVar16 + fVar55;
              *pfVar19 = fVar70 * (float)(int)cVar25 + fVar66 * fVar65 + *pfVar19 * fVar50;
              pfVar19 = pfVar19 + 2;
            } while (uVar37 != uVar30);
          }
          uVar17 = uVar17 + 1;
          cVar26 = '\0';
          if ((char)(*(char *)(lVar9 + 0x328) + '\x01') < '\x05') {
            cVar26 = *(char *)(lVar9 + 0x328) + '\x01';
          }
          *(char *)(lVar9 + 0x328) = cVar26;
          bVar5 = bVar5 + 1 & 3;
        } while (uVar17 < *(byte *)(lVar48 + uVar33));
      }
      uVar45 = (undefined2)uVar40;
      puVar43 = puVar43 + 0xc4;
      bVar13 = true;
      uVar23 = uVar33;
    } while (uVar33 < *(byte *)(lVar2 + 0x262));
  }
  *(undefined2 *)(lVar47 + 0x30c6) = uVar45;
  *(byte *)(lVar9 + 0x30ca) = bVar5;
  if (*(long *)(lVar12 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

