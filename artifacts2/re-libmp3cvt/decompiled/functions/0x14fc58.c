// rea decompile_all
// name: faad_imdct
// address: 0x14fc58
// body: available
// range: 0x14fc58-0x150feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150fe8 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void faad_imdct(ushort *param_1,float *param_2,ulong param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  float *pfVar22;
  undefined4 *puVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  uint uVar32;
  ushort uVar33;
  uint uVar34;
  long lVar35;
  ushort uVar36;
  ushort uVar37;
  ushort uVar38;
  undefined4 *puVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  bool bVar47;
  bool bVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  ulong uVar52;
  ulong uVar53;
  float *pfVar54;
  ulong uVar55;
  ulong uVar56;
  float *pfVar57;
  ulong uVar58;
  uint uVar59;
  ulong uVar60;
  int iVar61;
  ulong uVar62;
  uint uVar63;
  ulong uVar64;
  float *pfVar65;
  float fVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar69;
  float fVar70;
  undefined1 auVar71 [16];
  float fVar72;
  float fVar73;
  undefined4 uVar74;
  undefined4 uVar75;
  undefined4 uVar76;
  undefined4 uVar77;
  float fVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  undefined1 auVar110 [16];
  uint local_10c8 [4];
  ulong local_10b8;
  uint local_10b0 [2];
  ulong local_10a8;
  uint local_10a0 [3];
  float afStack_1094 [1025];
  long local_90;
  
  lVar35 = tpidr_el0;
  local_90 = *(long *)(lVar35 + 0x28);
  uVar33 = *param_1;
  if (uVar33 < 4) {
    cfftb(*(undefined8 *)(param_1 + 4),afStack_1094 + 1);
    goto LAB_0014fffc;
  }
  pfVar65 = *(float **)(param_1 + 8);
  uVar36 = uVar33 >> 1;
  uVar37 = uVar33 >> 2;
  uVar64 = (ulong)uVar37;
  uVar38 = uVar33 >> 3;
  uVar62 = (ulong)uVar38;
  uVar63 = (uint)uVar36;
  if (uVar33 < 0x24) {
    lVar50 = 0;
  }
  else {
    pfVar54 = afStack_1094 + 1;
    pfVar57 = pfVar54 + uVar64 * 2;
    lVar51 = ((ulong)uVar33 & 0xfffe) * 2;
    lVar50 = 0;
    if (((pfVar57 <= (float *)((long)param_2 + lVar51 + uVar64 * -8 + 4) ||
          (float *)((long)param_2 + lVar51) <= pfVar54) &&
        (param_2 + uVar64 * 2 + -1 <= pfVar54 || pfVar57 <= param_2)) &&
       (pfVar65 + uVar64 * 2 <= pfVar54 || pfVar57 <= pfVar65)) {
      uVar59 = 0;
      pfVar54 = afStack_1094 + 1;
      uVar52 = 4;
      if ((uVar33 >> 2 & 3) != 0) {
        uVar52 = (ulong)(uVar33 >> 2) & 3;
      }
      iVar61 = uVar36 - 1;
      lVar50 = uVar64 - uVar52;
      lVar51 = lVar50;
      pfVar57 = pfVar65;
      do {
        fVar66 = param_2[iVar61];
        uVar34 = uVar59 ^ 0xfffffffb;
        pfVar22 = param_2 + uVar59;
        lVar51 = lVar51 + -4;
        iVar61 = iVar61 + -8;
        fVar73 = *pfVar22;
        fVar78 = pfVar22[2];
        fVar83 = pfVar22[4];
        fVar84 = pfVar22[6];
        fVar69 = param_2[(int)((uVar59 ^ 0xfffffffd) + (uint)uVar36)];
        uVar32 = uVar59 ^ 0xfffffff9;
        uVar59 = uVar59 + 8;
        fVar70 = param_2[(int)(uVar34 + uVar63)];
        fVar72 = param_2[(int)(uVar32 + uVar63)];
        fVar85 = *pfVar57;
        fVar89 = pfVar57[1];
        fVar86 = pfVar57[2];
        fVar90 = pfVar57[3];
        fVar87 = pfVar57[4];
        fVar91 = pfVar57[5];
        fVar88 = pfVar57[6];
        fVar94 = pfVar57[7];
        pfVar57 = pfVar57 + 8;
        *pfVar54 = fVar89 * -fVar73 + fVar85 * fVar66;
        pfVar54[1] = fVar66 * fVar89 + fVar85 * fVar73;
        pfVar54[2] = fVar90 * -fVar78 + fVar86 * fVar69;
        pfVar54[3] = fVar69 * fVar90 + fVar86 * fVar78;
        pfVar54[4] = fVar91 * -fVar83 + fVar87 * fVar70;
        pfVar54[5] = fVar70 * fVar91 + fVar87 * fVar83;
        pfVar54[6] = fVar94 * -fVar84 + fVar88 * fVar72;
        pfVar54[7] = fVar72 * fVar94 + fVar88 * fVar84;
        pfVar54 = pfVar54 + 8;
      } while (lVar51 != 0);
    }
  }
  uVar59 = (int)lVar50 << 1;
  lVar51 = uVar64 - lVar50;
  iVar61 = ~uVar59 + uVar63;
  uVar52 = lVar50 << 3 | 4;
  do {
    fVar66 = param_2[iVar61];
    fVar70 = param_2[uVar59];
    fVar72 = ((float *)((long)pfVar65 + uVar52))[-1];
    fVar69 = *(float *)((long)pfVar65 + uVar52);
    lVar51 = lVar51 + -1;
    iVar61 = iVar61 + -2;
    uVar59 = uVar59 + 2;
    *(float *)((long)afStack_1094 + uVar52) = -(fVar70 * fVar69) + fVar72 * fVar66;
    *(float *)((long)afStack_1094 + uVar52 + 4) = fVar66 * fVar69 + fVar72 * fVar70;
    uVar52 = uVar52 + 8;
  } while (lVar51 != 0);
  cfftb(*(undefined8 *)(param_1 + 4),afStack_1094 + 1);
  if (uVar33 < 4) goto LAB_0014fffc;
  if ((uVar33 < 0x10) ||
     ((afStack_1094 + 1 < pfVar65 + uVar64 * 2 && (pfVar65 < afStack_1094 + 1 + uVar64 * 2)))) {
    uVar52 = 0;
LAB_0014fe58:
    uVar55 = uVar52 << 3 | 4;
    lVar50 = uVar64 - uVar52;
    pfVar54 = (float *)((long)afStack_1094 + uVar55 + 4);
    pfVar65 = (float *)((long)pfVar65 + uVar55);
    do {
      fVar66 = pfVar54[-1];
      lVar50 = lVar50 + -1;
      fVar70 = pfVar65[-1];
      fVar69 = *pfVar65;
      pfVar65 = pfVar65 + 2;
      pfVar54[-1] = -(*pfVar54 * fVar69) + fVar70 * fVar66;
      *pfVar54 = fVar66 * fVar69 + fVar70 * *pfVar54;
      pfVar54 = pfVar54 + 2;
    } while (lVar50 != 0);
  }
  else {
    uVar52 = uVar64 & 0x3ffc;
    pfVar54 = afStack_1094 + 1;
    uVar55 = uVar52;
    pfVar57 = pfVar65;
    do {
      fVar66 = *pfVar54;
      fVar69 = pfVar54[2];
      fVar70 = pfVar54[4];
      fVar72 = pfVar54[6];
      uVar55 = uVar55 - 4;
      fVar73 = *pfVar57;
      fVar85 = pfVar57[1];
      fVar78 = pfVar57[2];
      fVar86 = pfVar57[3];
      fVar83 = pfVar57[4];
      fVar87 = pfVar57[5];
      fVar84 = pfVar57[6];
      fVar88 = pfVar57[7];
      pfVar57 = pfVar57 + 8;
      *pfVar54 = fVar85 * -pfVar54[1] + fVar73 * fVar66;
      pfVar54[1] = fVar66 * fVar85 + fVar73 * pfVar54[1];
      pfVar54[2] = fVar86 * -pfVar54[3] + fVar78 * fVar69;
      pfVar54[3] = fVar69 * fVar86 + fVar78 * pfVar54[3];
      pfVar54[4] = fVar87 * -pfVar54[5] + fVar83 * fVar70;
      pfVar54[5] = fVar70 * fVar87 + fVar83 * pfVar54[5];
      pfVar54[6] = fVar88 * -pfVar54[7] + fVar84 * fVar72;
      pfVar54[7] = fVar72 * fVar88 + fVar84 * pfVar54[7];
      pfVar54 = pfVar54 + 8;
    } while (uVar55 != 0);
    if (uVar52 != uVar64) goto LAB_0014fe58;
  }
  if (7 < uVar33) {
    uVar52 = uVar62;
    if (uVar62 < 3) {
      uVar52 = 2;
    }
    if (uVar33 < 0x478) {
      uVar53 = 0;
    }
    else {
      uVar55 = uVar62;
      if (uVar62 < 3) {
        uVar55 = 2;
      }
      uVar24 = param_3 + (uVar36 + uVar64) * 4;
      uVar56 = (uVar55 - 1) * 8 & 0xfffffffffffffff0;
      uVar53 = 0;
      if ((((uVar24 + 0xc <= uVar24 + 0xc + uVar56) && (uVar24 + 4 <= uVar24 + 4 + uVar56)) &&
          ((uVar24 + 8 <= uVar24 + 8 + uVar56 &&
           (((((uVar24 <= uVar24 + uVar56 &&
               (uVar24 = param_3 + ((ulong)uVar33 & 0xfffe) * 2, uVar24 + 4 <= uVar24 + 4 + uVar56))
              && (uVar24 + 8 <= uVar24 + 8 + uVar56)) &&
             ((uVar24 <= uVar24 + uVar56 &&
              (uVar25 = param_3 + uVar64 * 4, uVar25 + 0xc <= uVar25 + 0xc + uVar56)))) &&
            (uVar25 + 4 <= uVar25 + 4 + uVar56)))))) &&
         (((uVar25 + 8 <= uVar25 + 8 + uVar56 && (uVar25 <= uVar25 + uVar56)) &&
          ((param_3 + 8 <= param_3 + 8 + uVar56 &&
           (((param_3 + 0xc <= param_3 + 0xc + uVar56 && (uVar55 - 1 >> 0x3d == 0)) &&
            (uVar24 + 0xc <= uVar24 + 0xc + uVar56)))))))) {
        uVar55 = uVar62;
        if (uVar62 < 3) {
          uVar55 = 2;
        }
        uVar24 = param_3 + 8;
        uVar56 = param_3 + 0xc;
        iVar61 = (int)(uVar36 + uVar64);
        uVar25 = param_3 + 4;
        uVar58 = uVar55 * 8 - 8;
        uVar60 = uVar58 & 0xfffffffffffffff0;
        uVar26 = param_3 + (uint)(iVar61 << 2);
        uVar27 = param_3 + (uVar58 | 0xc);
        uVar28 = param_3 + uVar64 * 4;
        uVar64 = param_3 + uVar60 + 4;
        uVar55 = param_3 + uVar60 + 0x10;
        uVar53 = uVar28 + uVar60;
        uVar4 = uVar53 + 4;
        uVar5 = uVar53 + 0xc;
        uVar6 = uVar28 + 8;
        uVar7 = uVar53 + 8;
        uVar8 = uVar28 + 4;
        uVar29 = param_3 + ((ulong)uVar33 & 0xfffe) * 2;
        uVar9 = uVar53 + 0x10;
        uVar10 = uVar28 + 0xc;
        uVar30 = uVar29 + uVar60;
        uVar11 = uVar30 + 4;
        uVar12 = uVar30 + 0xc;
        uVar13 = uVar29 + 8;
        uVar14 = uVar30 + 8;
        uVar15 = uVar29 + 4;
        uVar16 = uVar30 + 0x10;
        uVar60 = uVar26 + uVar60;
        local_10b8 = uVar29 + 0xc;
        uVar17 = uVar60 + 4;
        uVar18 = uVar60 + 0xc;
        uVar19 = uVar26 + 8;
        uVar31 = param_3 + (uVar58 | 8);
        local_10a8 = uVar60 + 8;
        uVar58 = uVar26 + 4;
        uVar20 = uVar60 + 0x10;
        uVar21 = uVar26 + 0xc;
        bVar1 = uVar53 <= param_3;
        bVar2 = uVar30 <= param_3;
        bVar3 = uVar60 <= param_3;
        bVar40 = uVar53 <= uVar28;
        bVar41 = uVar30 <= uVar28;
        bVar42 = uVar60 <= uVar28;
        bVar43 = uVar53 <= uVar29;
        bVar44 = uVar26 < uVar53;
        local_10c8[0] = 0;
        if (bVar44) {
          local_10c8[0] = (uint)(uVar8 < uVar18);
        }
        local_10c8[1] = (uint)(uVar53 >> 0x20);
        uVar59 = (uint)(uVar8 < uVar20 && uVar21 < uVar7);
        stack0xffffffffffffef68 = CONCAT44((float)(uVar7 >> 0x20),uVar59);
        local_10b0[0] = (uint)(uVar10 < uVar20 && uVar21 < uVar9);
        local_10b0[1] = (uint)(uVar10 >> 0x20);
        bVar45 = uVar30 <= uVar29;
        local_10a0[0] = (uint)(uVar29 < uVar20 && uVar21 < uVar11);
        local_10a0[1] = (uint)(uVar11 >> 0x20);
        bVar46 = uVar60 <= uVar29;
        local_10c8[2] = (uint)(uVar15 < uVar16 && local_10b8 < uVar14);
        local_10c8[3] = (uint)(uVar13 >> 0x20);
        bVar47 = uVar30 <= uVar26;
        bVar48 = uVar60 <= uVar26;
        uVar53 = 0;
        if (((((((uVar64 <= uVar25 || uVar31 <= param_3) && (uVar27 <= param_3 || uVar64 <= uVar24))
               && ((uVar55 <= param_3 || uVar64 <= uVar56 &&
                   ((uVar4 <= param_3 || uVar64 <= uVar28 && (uVar5 <= param_3 || uVar64 <= uVar6)))
                   ))) &&
              ((uVar7 <= param_3 || uVar64 <= uVar8 &&
               ((((uVar9 <= param_3 || uVar64 <= uVar10 && (uVar11 <= param_3 || uVar64 <= uVar29))
                 && (uVar12 <= param_3 || uVar64 <= uVar13)) &&
                ((uVar14 <= param_3 || uVar64 <= uVar15 &&
                 (uVar16 <= param_3 || uVar64 <= local_10b8)))))))) &&
             ((((((uVar17 <= param_3 || uVar64 <= uVar26 &&
                  ((uVar18 <= param_3 || uVar64 <= uVar19 &&
                   (local_10a8 <= param_3 || uVar64 <= uVar58)))) &&
                 (uVar20 <= param_3 || uVar64 <= uVar21)) &&
                ((((((uVar27 <= uVar25 || uVar31 <= uVar24 && (uVar55 <= uVar25 || uVar31 <= uVar56)
                     ) && (uVar31 <= uVar28 || bVar1)) &&
                   ((uVar5 <= uVar25 || uVar31 <= uVar6 && (uVar7 <= uVar25 || uVar31 <= uVar8))))
                  && ((uVar9 <= uVar25 || uVar31 <= uVar10 &&
                      ((uVar31 <= uVar29 || bVar2 && (uVar12 <= uVar25 || uVar31 <= uVar13)))))) &&
                 (uVar14 <= uVar25 || uVar31 <= uVar15)))) &&
               ((((uVar16 <= uVar25 || uVar31 <= local_10b8 && (uVar31 <= uVar26 || bVar3)) &&
                 (uVar18 <= uVar25 || uVar31 <= uVar19)) &&
                ((((local_10a8 <= uVar25 || uVar31 <= uVar58 &&
                   (uVar20 <= uVar25 || uVar31 <= uVar21)) &&
                  ((uVar55 <= uVar24 || uVar27 <= uVar56 &&
                   ((uVar4 <= uVar24 || uVar27 <= uVar28 && (uVar5 <= uVar24 || uVar27 <= uVar6)))))
                  ) && (uVar27 <= uVar8 || bVar1)))))) &&
              (((uVar9 <= uVar24 || uVar27 <= uVar10 && (uVar11 <= uVar24 || uVar27 <= uVar29)) &&
               (uVar12 <= uVar24 || uVar27 <= uVar13)))))) &&
            (((uVar27 <= uVar15 || bVar2 && (uVar16 <= uVar24 || uVar27 <= local_10b8)) &&
             ((((uVar17 <= uVar24 || uVar27 <= uVar26 &&
                ((uVar18 <= uVar24 || uVar27 <= uVar19 && (uVar27 <= uVar58 || bVar3)))) &&
               (uVar20 <= uVar24 || uVar27 <= uVar21)) &&
              ((((uVar4 <= uVar56 || uVar55 <= uVar28 && (uVar55 <= uVar6 || bVar1)) &&
                (uVar7 <= uVar56 || uVar55 <= uVar8)) &&
               ((uVar9 <= uVar56 || uVar55 <= uVar10 && (uVar11 <= uVar56 || uVar55 <= uVar29)))))))
             ))) && ((((((uVar55 <= uVar13 || bVar2 &&
                         ((uVar14 <= uVar56 || uVar55 <= uVar15 &&
                          (uVar16 <= uVar56 || uVar55 <= local_10b8)))) &&
                        ((uVar17 <= uVar56 || uVar55 <= uVar26 &&
                         ((((uVar55 <= uVar19 || bVar3 && (local_10a8 <= uVar56 || uVar55 <= uVar58)
                            ) && (uVar20 <= uVar56 || uVar55 <= uVar21)) &&
                          (((uVar5 <= uVar28 || uVar4 <= uVar6 && (bVar40 || uVar7 <= uVar28)) &&
                           ((uVar9 <= uVar28 || uVar4 <= uVar10 &&
                            ((uVar11 <= uVar28 || uVar4 <= uVar29 &&
                             (uVar12 <= uVar28 || uVar4 <= uVar13)))))))))))) &&
                       (((bVar43 || uVar14 <= uVar28 &&
                         ((((uVar16 <= uVar28 || uVar4 <= local_10b8 &&
                            (uVar17 <= uVar28 || uVar4 <= uVar26)) &&
                           (uVar18 <= uVar28 || uVar4 <= uVar19)) &&
                          (((!bVar44 || local_10a8 <= uVar28 &&
                            (uVar20 <= uVar28 || uVar4 <= uVar21)) &&
                           ((((uVar5 <= uVar8 || bVar40 &&
                              ((bVar40 || uVar9 <= uVar6 && (uVar11 <= uVar6 || uVar5 <= uVar29))))
                             && (uVar12 <= uVar6 || uVar5 <= uVar13)) &&
                            (((((((uVar5 <= uVar15 || bVar41 && (bVar43 || uVar16 <= uVar6)) &&
                                 (uVar17 <= uVar6 || uVar5 <= uVar26)) &&
                                ((uVar18 <= uVar6 || uVar5 <= uVar19 && (uVar5 <= uVar58 || bVar42))
                                )) && (!bVar44 || uVar20 <= uVar6)) &&
                              ((uVar9 <= uVar8 || uVar7 <= uVar10 && (uVar7 <= uVar29 || bVar41))))
                             && ((bVar43 || uVar12 <= uVar8 &&
                                 (((uVar14 <= uVar8 || uVar7 <= uVar15 &&
                                   (uVar16 <= uVar8 || uVar7 <= local_10b8)) &&
                                  (uVar7 <= uVar26 || bVar42)))))))))))))) &&
                        (((local_10c8[0] == 0 && (local_10a8 <= uVar8 || uVar7 <= uVar58)) &&
                         (uVar59 == 0)))))) &&
                      (((uVar11 <= uVar10 || uVar9 <= uVar29 && (uVar9 <= uVar13 || bVar41)) &&
                       ((uVar14 <= uVar10 || uVar9 <= uVar15 &&
                        (((uVar16 <= uVar10 || uVar9 <= local_10b8 &&
                          (uVar17 <= uVar10 || uVar9 <= uVar26)) && (uVar9 <= uVar19 || bVar42))))))
                      )) && (((((local_10a8 <= uVar10 || uVar9 <= uVar58 && (local_10b0[0] == 0)) &&
                               ((uVar12 <= uVar29 || uVar11 <= uVar13 &&
                                (((bVar45 || uVar14 <= uVar29 &&
                                  (uVar16 <= uVar29 || uVar11 <= local_10b8)) &&
                                 ((uVar17 <= uVar29 || uVar11 <= uVar26 &&
                                  ((((uVar18 <= uVar29 || uVar11 <= uVar19 &&
                                     (bVar47 || local_10a8 <= uVar29)) && (local_10a0[0] == 0)) &&
                                   ((uVar12 <= uVar15 || bVar45 && (bVar45 || uVar16 <= uVar13))))))
                                 )))))) && (uVar17 <= uVar13 || uVar12 <= uVar26)) &&
                             (((uVar18 <= uVar13 || uVar12 <= uVar19 && (uVar12 <= uVar58 || bVar46)
                               ) && (((bVar47 || uVar20 <= uVar13 &&
                                      (((local_10c8[2] == 0 && (uVar14 <= uVar26 || bVar46)) &&
                                       (bVar47 || uVar18 <= uVar15)))) &&
                                     ((((((local_10a8 <= uVar15 || uVar14 <= uVar58 &&
                                          (uVar20 <= uVar15 || uVar14 <= uVar21)) &&
                                         (uVar17 <= local_10b8 || uVar16 <= uVar26)) &&
                                        ((uVar16 <= uVar19 || bVar46 &&
                                         (local_10a8 <= local_10b8 || uVar16 <= uVar58)))) &&
                                       (((uVar20 <= local_10b8 || uVar16 <= uVar21 &&
                                         (((uVar18 <= uVar26 || uVar17 <= uVar19 &&
                                           (bVar48 || local_10a8 <= uVar26)) &&
                                          (uVar20 <= uVar26 || uVar17 <= uVar21)))) &&
                                        ((uVar18 <= uVar58 || bVar48 && (bVar48 || uVar20 <= uVar19)
                                         ))))) && (uVar20 <= uVar58 || local_10a8 <= uVar21)))))))))
                     ))) {
          uVar55 = 0;
          uVar64 = (uVar52 - 1 >> 1) + 1;
          uVar52 = uVar64 & 0x7ffffffffffffffc;
          uVar53 = uVar52 << 1;
          do {
            uVar59 = (int)uVar55 * 2;
            uVar34 = ~uVar59;
            uVar24 = (ulong)(uVar59 + uVar38);
            lVar50 = (long)(int)(uVar34 + uVar38);
            lVar51 = (long)(int)(uVar34 + uVar37);
            fVar66 = afStack_1094[uVar24 * 2 + 1];
            fVar84 = afStack_1094[uVar24 * 2 + 3];
            fVar88 = afStack_1094[uVar24 * 2 + 4];
            fVar69 = afStack_1094[uVar24 * 2 + 5];
            fVar73 = afStack_1094[uVar24 * 2 + 6];
            fVar85 = afStack_1094[uVar24 * 2 + 7];
            fVar89 = afStack_1094[uVar24 * 2 + 8];
            fVar70 = afStack_1094[uVar24 * 2 + 9];
            fVar78 = afStack_1094[uVar24 * 2 + 10];
            fVar86 = afStack_1094[uVar24 * 2 + 0xb];
            fVar90 = afStack_1094[uVar24 * 2 + 0xc];
            fVar72 = afStack_1094[uVar24 * 2 + 0xd];
            fVar83 = afStack_1094[uVar24 * 2 + 0xe];
            fVar87 = afStack_1094[uVar24 * 2 + 0xf];
            fVar91 = afStack_1094[uVar24 * 2 + 0x10];
            auVar81._0_4_ = local_10c8[lVar50 * 2];
            auVar71._0_4_ = local_10c8[lVar50 * 2 + 1];
            auVar80._0_4_ = local_10c8[lVar50 * 2 + 2];
            auVar82._0_4_ = local_10c8[lVar50 * 2 + 3];
            auVar81._4_4_ = local_10c8[lVar50 * 2 + 4];
            auVar71._4_4_ = local_10b0[lVar50 * 2 + -1];
            auVar80._4_4_ = local_10b0[lVar50 * 2];
            auVar82._4_4_ = local_10b0[lVar50 * 2 + 1];
            auVar81._8_4_ = local_10b0[lVar50 * 2 + 2];
            auVar71._8_4_ = local_10a0[lVar50 * 2 + -1];
            auVar80._8_4_ = local_10a0[lVar50 * 2];
            auVar82._8_4_ = local_10a0[lVar50 * 2 + 1];
            auVar81._12_4_ = local_10a0[lVar50 * 2 + 2];
            auVar71._12_4_ = afStack_1094[lVar50 * 2];
            auVar80._12_4_ = afStack_1094[lVar50 * 2 + 1];
            auVar82._12_4_ = afStack_1094[lVar50 * 2 + 2];
            fVar94 = afStack_1094[uVar55 * 4 + 1];
            fVar98 = afStack_1094[uVar55 * 4 + 2];
            fVar102 = afStack_1094[uVar55 * 4 + 3];
            fVar106 = afStack_1094[uVar55 * 4 + 4];
            fVar95 = afStack_1094[uVar55 * 4 + 5];
            fVar99 = afStack_1094[uVar55 * 4 + 6];
            fVar103 = afStack_1094[uVar55 * 4 + 7];
            fVar107 = afStack_1094[uVar55 * 4 + 8];
            fVar96 = afStack_1094[uVar55 * 4 + 9];
            fVar100 = afStack_1094[uVar55 * 4 + 10];
            fVar104 = afStack_1094[uVar55 * 4 + 0xb];
            fVar108 = afStack_1094[uVar55 * 4 + 0xc];
            fVar97 = afStack_1094[uVar55 * 4 + 0xd];
            fVar101 = afStack_1094[uVar55 * 4 + 0xe];
            fVar105 = afStack_1094[uVar55 * 4 + 0xf];
            fVar109 = afStack_1094[uVar55 * 4 + 0x10];
            uVar59 = (int)uVar55 * 4;
            uVar55 = uVar55 + 4;
            pfVar65 = (float *)(param_3 + (ulong)uVar59 * 4);
            auVar79 = NEON_rev64(auVar80,4);
            auVar81 = NEON_rev64(auVar81,4);
            auVar110 = NEON_rev64(auVar82,4);
            auVar92._4_4_ = local_10b0[lVar51 * 2 + 1];
            auVar92._0_4_ = local_10c8[lVar51 * 2 + 3];
            auVar92._8_4_ = local_10a0[lVar51 * 2 + 1];
            auVar92._12_4_ = afStack_1094[lVar51 * 2 + 2];
            auVar92 = NEON_rev64(auVar92,4);
            auVar67._4_4_ = local_10b0[lVar51 * 2 + -1];
            auVar67._0_4_ = local_10c8[lVar51 * 2 + 1];
            auVar67._8_4_ = local_10a0[lVar51 * 2 + -1];
            auVar67._12_4_ = afStack_1094[lVar51 * 2];
            auVar93 = NEON_rev64(auVar67,4);
            auVar67 = NEON_rev64(auVar71,4);
            auVar68._4_4_ = local_10c8[lVar51 * 2 + 4];
            auVar68._0_4_ = local_10c8[lVar51 * 2];
            auVar68._8_4_ = local_10b0[lVar51 * 2 + 2];
            auVar68._12_4_ = local_10a0[lVar51 * 2 + 2];
            auVar71 = NEON_rev64(auVar68,4);
            auVar80 = NEON_ext(auVar79,auVar79,8,1);
            auVar82 = NEON_ext(auVar81,auVar81,8,1);
            auVar81 = NEON_ext(auVar110,auVar110,8,1);
            auVar110 = NEON_ext(auVar92,auVar92,8,1);
            auVar92 = NEON_ext(auVar93,auVar93,8,1);
            auVar68 = NEON_ext(auVar67,auVar67,8,1);
            auVar79._4_4_ = local_10b0[lVar51 * 2];
            auVar79._0_4_ = local_10c8[lVar51 * 2 + 2];
            auVar79._8_4_ = local_10a0[lVar51 * 2];
            auVar79._12_4_ = afStack_1094[lVar51 * 2 + 1];
            auVar67 = NEON_rev64(auVar79,4);
            *pfVar65 = afStack_1094[uVar24 * 2 + 2];
            pfVar65[1] = -auVar80._0_4_;
            pfVar65[2] = fVar88;
            pfVar65[3] = -auVar82._0_4_;
            pfVar65[4] = fVar73;
            pfVar65[5] = -auVar80._4_4_;
            pfVar65[6] = fVar89;
            pfVar65[7] = -auVar82._4_4_;
            pfVar65[8] = fVar78;
            pfVar65[9] = -auVar80._8_4_;
            pfVar65[10] = fVar90;
            pfVar65[0xb] = -auVar82._8_4_;
            pfVar65[0xc] = fVar83;
            pfVar65[0xd] = -auVar80._12_4_;
            pfVar65[0xe] = fVar91;
            pfVar65[0xf] = -auVar82._12_4_;
            pfVar65 = (float *)((param_3 - 0xc) + (ulong)(uVar37 + 3 + uVar59) * 4);
            *pfVar65 = fVar94;
            pfVar65[1] = -auVar110._0_4_;
            pfVar65[2] = fVar102;
            pfVar65[3] = -auVar92._0_4_;
            pfVar65[4] = fVar95;
            pfVar65[5] = -auVar110._4_4_;
            pfVar65[6] = fVar103;
            pfVar65[7] = -auVar92._4_4_;
            pfVar65[8] = fVar96;
            pfVar65[9] = -auVar110._8_4_;
            pfVar65[10] = fVar104;
            pfVar65[0xb] = -auVar92._8_4_;
            pfVar65[0xc] = fVar97;
            pfVar65[0xd] = -auVar110._12_4_;
            pfVar65[0xe] = fVar105;
            pfVar65[0xf] = -auVar92._12_4_;
            auVar79 = NEON_ext(auVar71,auVar71,8,1);
            auVar67 = NEON_ext(auVar67,auVar67,8,1);
            pfVar65 = (float *)(param_3 + (ulong)(uVar59 + uVar63) * 4);
            *pfVar65 = fVar66;
            pfVar65[1] = -auVar81._0_4_;
            pfVar65[2] = fVar84;
            pfVar65[3] = -auVar68._0_4_;
            pfVar65[4] = fVar69;
            pfVar65[5] = -auVar81._4_4_;
            pfVar65[6] = fVar85;
            pfVar65[7] = -auVar68._4_4_;
            pfVar65[8] = fVar70;
            pfVar65[9] = -auVar81._8_4_;
            pfVar65[10] = fVar86;
            pfVar65[0xb] = -auVar68._8_4_;
            pfVar65[0xc] = fVar72;
            pfVar65[0xd] = -auVar81._12_4_;
            pfVar65[0xe] = fVar87;
            pfVar65[0xf] = -auVar68._12_4_;
            pfVar65 = (float *)(param_3 + (ulong)(uVar59 + iVar61) * 4);
            *pfVar65 = -fVar98;
            pfVar65[1] = auVar67._0_4_;
            pfVar65[2] = -fVar106;
            pfVar65[3] = auVar79._0_4_;
            pfVar65[4] = -fVar99;
            pfVar65[5] = auVar67._4_4_;
            pfVar65[6] = -fVar107;
            pfVar65[7] = auVar79._4_4_;
            pfVar65[8] = -fVar100;
            pfVar65[9] = auVar67._8_4_;
            pfVar65[10] = -fVar108;
            pfVar65[0xb] = auVar79._8_4_;
            pfVar65[0xc] = -fVar101;
            pfVar65[0xd] = auVar67._12_4_;
            pfVar65[0xe] = -fVar109;
            pfVar65[0xf] = auVar79._12_4_;
          } while (uVar55 != uVar52);
          if (uVar64 == uVar52) goto LAB_0014fffc;
        }
      }
    }
    lVar49 = uVar53 * 8;
    uVar34 = ~(uint)uVar53;
    iVar61 = (uint)uVar53 * 2;
    lVar50 = 0;
    lVar51 = uVar53 + uVar62;
    uVar59 = (uint)uVar37 + iVar61;
    pfVar65 = afStack_1094 + (long)(int)(uVar34 + uVar37) * 2 + 2;
    pfVar57 = afStack_1094 + (long)(int)(uVar34 + uVar38) * 2 + 2;
    puVar39 = (undefined4 *)((long)afStack_1094 + ((ulong)uVar33 & 0xfffc) * 2 + uVar53 * -8 + 4);
    pfVar54 = afStack_1094 + uVar53 * -2 + uVar62 * 2 + 1;
    do {
      puVar23 = (undefined4 *)((long)afStack_1094 + lVar50 + lVar51 * 8 + 4);
      pfVar22 = (float *)(lVar49 + param_3 + 0xc + lVar50);
      fVar69 = pfVar54[-4];
      fVar72 = pfVar54[-3];
      uVar75 = puVar23[2];
      fVar66 = (float)puVar23[3];
      uVar76 = *puVar23;
      fVar73 = (float)puVar23[1];
      puVar23 = (undefined4 *)((long)afStack_1094 + lVar50 + lVar49 + 4);
      uVar77 = *puVar23;
      fVar78 = (float)puVar23[1];
      puVar23 = (undefined4 *)((long)afStack_1094 + lVar50 + lVar49 + 0xc);
      uVar53 = uVar53 + 2;
      pfVar22[-2] = -pfVar57[-1];
      pfVar22[-1] = fVar66;
      fVar70 = *pfVar65;
      pfVar22[-3] = fVar73;
      uVar74 = puVar39[-4];
      fVar66 = (float)puVar39[-3];
      *pfVar22 = -fVar69;
      fVar69 = *pfVar57;
      *(undefined4 *)(param_3 + (ulong)uVar59 * 4 + lVar50) = uVar77;
      fVar73 = (float)puVar23[1];
      *(undefined4 *)(param_3 + (ulong)(uVar59 + 2) * 4 + lVar50) = *puVar23;
      puVar23 = (undefined4 *)(param_3 + (ulong)(uVar63 + iVar61) * 4 + lVar50);
      *(float *)(param_3 + (ulong)(uVar59 + 3) * 4 + lVar50) = -fVar66;
      *(float *)(param_3 + (ulong)(uVar59 + 1) * 4 + lVar50) = -fVar70;
      *puVar23 = uVar76;
      puVar23[1] = -fVar69;
      puVar23[2] = uVar75;
      puVar23[3] = -fVar72;
      fVar66 = pfVar65[-1];
      puVar23 = (undefined4 *)(param_3 + (ulong)(uVar59 + uVar63) * 4 + 0xc + lVar50);
      lVar50 = lVar50 + 0x10;
      pfVar65 = pfVar65 + -4;
      *puVar23 = uVar74;
      puVar23[-3] = -fVar78;
      puVar23[-2] = fVar66;
      puVar23[-1] = -fVar73;
      pfVar57 = pfVar57 + -4;
      puVar39 = puVar39 + -4;
      pfVar54 = pfVar54 + -4;
    } while (uVar53 < uVar62);
  }
LAB_0014fffc:
  if (*(long *)(lVar35 + 0x28) != local_90) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

