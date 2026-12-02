// rea decompile_all
// name: dct4_kernel
// address: 0x16390c
// body: available
// range: 0x16390c-0x16466b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dct4_kernel(float *param_1,float *param_2,long param_3,long param_4)

{
  byte *pbVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  
  if ((param_1 < param_2 + 0x20) && (param_2 < param_1 + 0x20)) {
    lVar4 = 0;
    do {
      fVar9 = *(float *)((long)param_1 + lVar4);
      fVar12 = (fVar9 + *(float *)((long)param_2 + lVar4)) * *(float *)((long)&DAT_00133054 + lVar4)
      ;
      *(float *)((long)param_1 + lVar4) =
           fVar12 + *(float *)((long)&DAT_00133154 + lVar4) * *(float *)((long)param_2 + lVar4);
      *(float *)((long)param_2 + lVar4) = fVar12 + *(float *)((long)&DAT_001330d4 + lVar4) * fVar9;
      lVar4 = lVar4 + 4;
    } while (lVar4 != 0x80);
  }
  else {
    fVar9 = (float)*(undefined8 *)param_2;
    fVar23 = (float)*(undefined8 *)param_1;
    fVar12 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
    fVar25 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
    fVar21 = (float)*(undefined8 *)(param_2 + 2);
    fVar16 = (float)*(undefined8 *)(param_1 + 2);
    fVar34 = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
    fVar19 = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
    fVar22 = (float)*(undefined8 *)(param_2 + 4);
    fVar27 = (float)*(undefined8 *)(param_1 + 4);
    fVar24 = (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
    fVar29 = (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
    fVar15 = (float)*(undefined8 *)(param_2 + 6);
    fVar31 = (float)*(undefined8 *)(param_1 + 6);
    fVar38 = (float)((ulong)*(undefined8 *)(param_2 + 6) >> 0x20);
    fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 6) >> 0x20);
    fVar35 = (fVar23 + fVar9) * 0.9999247;
    fVar14 = (fVar25 + fVar12) * 0.9981181;
    fVar17 = (fVar16 + fVar21) * 0.993907;
    fVar20 = (fVar19 + fVar34) * 0.9873014;
    fVar26 = (fVar27 + fVar22) * 0.9783174;
    fVar28 = (fVar29 + fVar24) * 0.96697646;
    fVar30 = (fVar31 + fVar15) * 0.953306;
    fVar32 = (fVar33 + fVar38) * 0.937339;
    fVar43 = (float)*(undefined8 *)(param_1 + 8);
    fVar71 = (float)*(undefined8 *)(param_2 + 8);
    fVar44 = (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
    fVar52 = (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20);
    fVar45 = (float)*(undefined8 *)(param_1 + 10);
    fVar55 = (float)*(undefined8 *)(param_2 + 10);
    fVar46 = (float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20);
    fVar58 = (float)((ulong)*(undefined8 *)(param_2 + 10) >> 0x20);
    fVar47 = (float)*(undefined8 *)(param_1 + 0xc);
    fVar51 = (float)*(undefined8 *)(param_2 + 0xc);
    fVar48 = (float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20);
    fVar54 = (float)((ulong)*(undefined8 *)(param_2 + 0xc) >> 0x20);
    fVar49 = (float)*(undefined8 *)(param_1 + 0xe);
    fVar57 = (float)*(undefined8 *)(param_2 + 0xe);
    fVar50 = (float)((ulong)*(undefined8 *)(param_1 + 0xe) >> 0x20);
    fVar62 = (float)((ulong)*(undefined8 *)(param_2 + 0xe) >> 0x20);
    uVar18 = *(undefined8 *)(param_1 + 0x12);
    uVar13 = *(undefined8 *)(param_1 + 0x10);
    uVar11 = *(undefined8 *)(param_1 + 0x16);
    uVar10 = *(undefined8 *)(param_1 + 0x14);
    fVar36 = (fVar43 + fVar71) * 0.9191139;
    fVar39 = (fVar44 + fVar52) * 0.8986745;
    fVar40 = (fVar45 + fVar55) * 0.8760701;
    fVar42 = (fVar46 + fVar58) * 0.8513552;
    uVar41 = *(undefined8 *)(param_2 + 0x16);
    uVar37 = *(undefined8 *)(param_2 + 0x14);
    *(ulong *)(param_2 + 2) = CONCAT44(fVar20 + fVar19 * -1.1461595,fVar17 + fVar16 * -1.1041292);
    *(ulong *)param_2 = CONCAT44(fVar14 + fVar25 * -1.0594388,fVar35 + fVar23 * -1.0121963);
    *(ulong *)(param_2 + 6) = CONCAT44(fVar32 + fVar33 * -1.2857577,fVar30 + fVar31 * -1.255312);
    *(ulong *)(param_2 + 4) = CONCAT44(fVar28 + fVar29 * -1.2218422,fVar26 + fVar27 * -1.1854287);
    fVar23 = (float)uVar13;
    fVar66 = (float)*(undefined8 *)(param_2 + 0x10);
    fVar25 = (float)((ulong)uVar13 >> 0x20);
    fVar68 = (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
    fVar16 = (float)uVar18;
    fVar69 = (float)*(undefined8 *)(param_2 + 0x12);
    fVar19 = (float)((ulong)uVar18 >> 0x20);
    fVar70 = (float)((ulong)*(undefined8 *)(param_2 + 0x12) >> 0x20);
    fVar27 = (fVar47 + fVar51) * 0.82458925;
    fVar29 = (fVar48 + fVar54) * 0.7958369;
    fVar31 = (fVar49 + fVar57) * 0.76516724;
    fVar33 = (fVar50 + fVar62) * 0.7326543;
    *(ulong *)(param_1 + 2) = CONCAT44(fVar20 + fVar34 * -0.8284433,fVar17 + fVar21 * -0.88368475);
    *(ulong *)param_1 = CONCAT44(fVar14 + fVar12 * -0.9367974,fVar35 + fVar9 * -0.9876532);
    *(ulong *)(param_1 + 6) = CONCAT44(fVar32 + fVar38 * -0.58892035,fVar30 + fVar15 * -0.6513001);
    *(ulong *)(param_1 + 4) = CONCAT44(fVar28 + fVar24 * -0.71211076,fVar26 + fVar22 * -0.771206);
    fVar35 = (fVar23 + fVar66) * 0.69837624;
    fVar14 = (fVar25 + fVar68) * 0.66241574;
    fVar17 = (fVar16 + fVar69) * 0.62485945;
    fVar20 = (fVar19 + fVar70) * 0.58579785;
    fVar9 = (float)uVar10;
    fVar22 = (float)uVar37;
    fVar12 = (float)((ulong)uVar10 >> 0x20);
    fVar15 = (float)((ulong)uVar37 >> 0x20);
    fVar21 = (float)uVar11;
    fVar26 = (float)uVar41;
    fVar34 = (float)((ulong)uVar11 >> 0x20);
    fVar28 = (float)((ulong)uVar41 >> 0x20);
    fVar30 = (fVar9 + fVar22) * 0.545325;
    fVar32 = (fVar12 + fVar15) * 0.5035384;
    fVar60 = (fVar21 + fVar26) * 0.46053872;
    fVar64 = (fVar34 + fVar28) * 0.41642955;
    uVar18 = *(undefined8 *)(param_1 + 0x1a);
    uVar13 = *(undefined8 *)(param_1 + 0x18);
    uVar11 = *(undefined8 *)(param_1 + 0x1e);
    uVar10 = *(undefined8 *)(param_1 + 0x1c);
    *(ulong *)(param_2 + 10) = CONCAT44(fVar42 + fVar46 * -1.3759449,fVar40 + fVar45 * -1.3582538);
    *(ulong *)(param_2 + 8) = CONCAT44(fVar39 + fVar44 * -1.3372908,fVar36 + fVar43 * -1.313106);
    *(ulong *)(param_2 + 0xe) = CONCAT44(fVar33 + fVar50 * -1.4132552,fVar31 + fVar49 * -1.4089987);
    *(ulong *)(param_2 + 0xc) = CONCAT44(fVar29 + fVar48 * -1.4013479,fVar27 + fVar47 * -1.390321);
    fVar72 = (float)*(undefined8 *)(param_2 + 0x18);
    fVar61 = (float)uVar13;
    fVar53 = (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20);
    fVar63 = (float)((ulong)uVar13 >> 0x20);
    fVar56 = (float)*(undefined8 *)(param_2 + 0x1a);
    fVar65 = (float)uVar18;
    fVar59 = (float)((ulong)*(undefined8 *)(param_2 + 0x1a) >> 0x20);
    fVar67 = (float)((ulong)uVar18 >> 0x20);
    fVar43 = (float)uVar10;
    fVar47 = (float)*(undefined8 *)(param_2 + 0x1c);
    fVar44 = (float)((ulong)uVar10 >> 0x20);
    fVar48 = (float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20);
    fVar45 = (float)uVar11;
    fVar49 = (float)*(undefined8 *)(param_2 + 0x1e);
    fVar46 = (float)((ulong)uVar11 >> 0x20);
    fVar50 = (float)((ulong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
    *(ulong *)(param_1 + 10) = CONCAT44(fVar42 + fVar58 * -0.32676548,fVar40 + fVar55 * -0.39388633)
    ;
    *(ulong *)(param_1 + 8) = CONCAT44(fVar39 + fVar52 * -0.46005824,fVar36 + fVar71 * -0.5251218);
    *(ulong *)(param_1 + 0xe) =
         CONCAT44(fVar33 + fVar62 * -0.052053273,fVar31 + fVar57 * -0.121335685);
    *(ulong *)(param_1 + 0xc) =
         CONCAT44(fVar29 + fVar54 * -0.19032592,fVar27 + fVar51 * -0.25885743);
    fVar40 = (fVar61 + fVar72) * 0.37131715;
    fVar42 = (fVar63 + fVar53) * 0.32531023;
    fVar27 = (fVar65 + fVar56) * 0.2785196;
    fVar29 = (fVar67 + fVar59) * 0.23105814;
    fVar24 = (fVar43 + fVar47) * 0.18303989;
    fVar38 = (fVar44 + fVar48) * 0.13458069;
    fVar36 = (fVar45 + fVar49) * 0.08579727;
    fVar39 = (fVar46 + fVar50) * 0.036807165;
    *(ulong *)(param_1 + 0x12) = CONCAT44(fVar20 + fVar70 * 0.22465932,fVar17 + fVar69 * 0.15587783)
    ;
    *(ulong *)(param_1 + 0x10) =
         CONCAT44(fVar14 + fVar68 * 0.086720645,fVar35 + fVar66 * 0.017354608);
    *(ulong *)(param_1 + 0x16) = CONCAT44(fVar64 + fVar28 * 0.49273846,fVar60 + fVar26 * 0.42710093)
    ;
    *(ulong *)(param_1 + 0x14) = CONCAT44(fVar32 + fVar15 * 0.3604344,fVar30 + fVar22 * 0.29289973);
    *(ulong *)(param_2 + 0x12) = CONCAT44(fVar20 + fVar19 * -1.396255,fVar17 + fVar16 * -1.4055967);
    *(ulong *)(param_2 + 0x10) = CONCAT44(fVar14 + fVar25 * -1.4115522,fVar35 + fVar23 * -1.4141071)
    ;
    *(ulong *)(param_2 + 0x16) = CONCAT44(fVar64 + fVar34 * -1.3255975,fVar60 + fVar21 * -1.3481784)
    ;
    *(ulong *)(param_2 + 0x14) = CONCAT44(fVar32 + fVar12 * -1.3675113,fVar30 + fVar9 * -1.3835497);
    *(ulong *)(param_1 + 0x1a) = CONCAT44(fVar29 + fVar59 * 0.74188185,fVar27 + fVar56 * 0.681911);
    *(ulong *)(param_1 + 0x18) = CONCAT44(fVar42 + fVar53 * 0.62029713,fVar40 + fVar72 * 0.5571889);
    *(ulong *)(param_1 + 0x1e) = CONCAT44(fVar39 + fVar50 * 0.96251523,fVar36 + fVar49 * 0.91051537)
    ;
    *(ulong *)(param_1 + 0x1c) = CONCAT44(fVar38 + fVar48 * 0.856322,fVar24 + fVar47 * 0.8000656);
    *(ulong *)(param_2 + 0x1a) = CONCAT44(fVar29 + fVar67 * -1.2039981,fVar27 + fVar65 * -1.2389501)
    ;
    *(ulong *)(param_2 + 0x18) = CONCAT44(fVar42 + fVar63 * -1.2709177,fVar40 + fVar61 * -1.2998233)
    ;
    *(ulong *)(param_2 + 0x1e) = CONCAT44(fVar39 + fVar46 * -1.0361296,fVar36 + fVar45 * -1.0821099)
    ;
    *(ulong *)(param_2 + 0x1c) = CONCAT44(fVar38 + fVar44 * -1.1254834,fVar24 + fVar43 * -1.1661453)
    ;
  }
  if ((param_1 < param_2 + 0x20) && (param_2 < param_1 + 0x20)) {
    lVar4 = 0;
    do {
      pfVar7 = (float *)((long)param_2 + lVar4);
      pfVar6 = (float *)((long)param_1 + lVar4 + 0x40);
      fVar34 = *(float *)((long)&DAT_00133394 + lVar4);
      fVar21 = pfVar7[0x10];
      fVar35 = *(float *)((long)&DAT_00133354 + lVar4);
      lVar4 = lVar4 + 4;
      fVar12 = *pfVar7 - fVar21;
      fVar9 = pfVar6[-0x10] - *pfVar6;
      pfVar6[-0x10] = pfVar6[-0x10] + *pfVar6;
      *pfVar7 = fVar21 + *pfVar7;
      *pfVar6 = -(fVar12 * fVar34) + fVar35 * fVar9;
      pfVar7[0x10] = fVar12 * fVar35 + fVar34 * fVar9;
    } while (lVar4 != 0x40);
  }
  else {
    uVar11 = *(undefined8 *)(param_2 + 0xe);
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar18 = *(undefined8 *)(param_2 + 0x1a);
    uVar13 = *(undefined8 *)(param_2 + 0x18);
    fVar9 = (float)*(undefined8 *)(param_2 + 0x10);
    fVar35 = (float)*(undefined8 *)param_2;
    fVar36 = fVar35 - fVar9;
    fVar12 = (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
    fVar14 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
    fVar39 = fVar14 - fVar12;
    fVar21 = (float)*(undefined8 *)(param_2 + 0x12);
    fVar17 = (float)*(undefined8 *)(param_2 + 2);
    fVar40 = fVar17 - fVar21;
    fVar34 = (float)((ulong)*(undefined8 *)(param_2 + 0x12) >> 0x20);
    fVar20 = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
    fVar42 = fVar20 - fVar34;
    fVar22 = (float)*(undefined8 *)(param_2 + 4);
    fVar15 = (float)*(undefined8 *)(param_2 + 0x14);
    fVar43 = fVar22 - fVar15;
    fVar23 = (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
    fVar16 = (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20);
    fVar44 = fVar23 - fVar16;
    fVar24 = (float)*(undefined8 *)(param_2 + 6);
    fVar38 = (float)*(undefined8 *)(param_2 + 0x16);
    fVar45 = fVar24 - fVar38;
    fVar25 = (float)((ulong)*(undefined8 *)(param_2 + 6) >> 0x20);
    fVar19 = (float)((ulong)*(undefined8 *)(param_2 + 0x16) >> 0x20);
    fVar46 = fVar25 - fVar19;
    fVar26 = (float)*(undefined8 *)(param_1 + 0x10);
    fVar30 = (float)*(undefined8 *)param_1;
    fVar62 = fVar30 - fVar26;
    fVar27 = (float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20);
    fVar31 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
    fVar64 = fVar31 - fVar27;
    fVar28 = (float)*(undefined8 *)(param_1 + 0x12);
    fVar32 = (float)*(undefined8 *)(param_1 + 2);
    fVar66 = fVar32 - fVar28;
    fVar29 = (float)((ulong)*(undefined8 *)(param_1 + 0x12) >> 0x20);
    fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
    fVar68 = fVar33 - fVar29;
    fVar47 = (float)*(undefined8 *)(param_1 + 4);
    fVar51 = (float)*(undefined8 *)(param_1 + 0x14);
    fVar69 = fVar47 - fVar51;
    fVar48 = (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
    fVar54 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
    fVar70 = fVar48 - fVar54;
    fVar49 = (float)*(undefined8 *)(param_1 + 6);
    fVar57 = (float)*(undefined8 *)(param_1 + 0x16);
    fVar71 = fVar49 - fVar57;
    fVar50 = (float)((ulong)*(undefined8 *)(param_1 + 6) >> 0x20);
    fVar60 = (float)((ulong)*(undefined8 *)(param_1 + 0x16) >> 0x20);
    fVar72 = fVar50 - fVar60;
    *(ulong *)(param_2 + 2) = CONCAT44(fVar34 + fVar20,fVar21 + fVar17);
    *(ulong *)param_2 = CONCAT44(fVar12 + fVar14,fVar9 + fVar35);
    *(ulong *)(param_2 + 6) = CONCAT44(fVar19 + fVar25,fVar38 + fVar24);
    *(ulong *)(param_2 + 4) = CONCAT44(fVar16 + fVar23,fVar15 + fVar22);
    *(ulong *)(param_1 + 2) = CONCAT44(fVar33 + fVar29,fVar32 + fVar28);
    *(ulong *)param_1 = CONCAT44(fVar31 + fVar27,fVar30 + fVar26);
    *(ulong *)(param_1 + 6) = CONCAT44(fVar50 + fVar60,fVar49 + fVar57);
    *(ulong *)(param_1 + 4) = CONCAT44(fVar48 + fVar54,fVar47 + fVar51);
    fVar30 = (float)uVar13;
    fVar9 = (float)*(undefined8 *)(param_2 + 8) - fVar30;
    fVar31 = (float)((ulong)uVar13 >> 0x20);
    fVar12 = (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20) - fVar31;
    fVar32 = (float)uVar18;
    fVar21 = (float)*(undefined8 *)(param_2 + 10) - fVar32;
    fVar33 = (float)((ulong)uVar18 >> 0x20);
    fVar34 = (float)((ulong)*(undefined8 *)(param_2 + 10) >> 0x20) - fVar33;
    fVar15 = (float)*(undefined8 *)(param_2 + 0x1c);
    fVar16 = (float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20);
    fVar38 = (float)*(undefined8 *)(param_2 + 0x1e);
    fVar19 = (float)((ulong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
    *(ulong *)(param_1 + 0x12) =
         CONCAT44(fVar42 * 0.55557024 + fVar68 * 0.8314696,fVar40 * 0.38268346 + fVar66 * 0.9238795)
    ;
    *(ulong *)(param_1 + 0x10) =
         CONCAT44(fVar39 * 0.19509032 + fVar64 * 0.98078525,fVar36 * -0.0 + fVar62 * 1.0);
    *(ulong *)(param_1 + 0x16) =
         CONCAT44(fVar46 * 0.9807853 + fVar72 * 0.19509028,fVar45 * 0.92387956 + fVar71 * 0.3826834)
    ;
    *(ulong *)(param_1 + 0x14) =
         CONCAT44(fVar44 * 0.83146966 + fVar70 * 0.5555702,fVar43 * 0.70710677 + fVar69 * 0.70710677
                 );
    *(ulong *)(param_2 + 0x12) =
         CONCAT44(fVar42 * 0.8314696 + fVar68 * -0.55557024,
                  fVar40 * 0.9238795 + fVar66 * -0.38268346);
    *(ulong *)(param_2 + 0x10) =
         CONCAT44(fVar39 * 0.98078525 + fVar64 * -0.19509032,fVar36 * 1.0 + fVar62 * 0.0);
    *(ulong *)(param_2 + 0x16) =
         CONCAT44(fVar46 * 0.19509028 + fVar72 * -0.9807853,
                  fVar45 * 0.3826834 + fVar71 * -0.92387956);
    *(ulong *)(param_2 + 0x14) =
         CONCAT44(fVar44 * 0.5555702 + fVar70 * -0.83146966,
                  fVar43 * 0.70710677 + fVar69 * -0.70710677);
    fVar22 = (float)*(undefined8 *)(param_2 + 0xc) - fVar15;
    fVar23 = (float)((ulong)*(undefined8 *)(param_2 + 0xc) >> 0x20) - fVar16;
    fVar24 = (float)*(undefined8 *)(param_2 + 0xe) - fVar38;
    fVar25 = (float)((ulong)*(undefined8 *)(param_2 + 0xe) >> 0x20) - fVar19;
    fVar35 = (float)*(undefined8 *)(param_1 + 0x18);
    fVar36 = (float)*(undefined8 *)(param_1 + 8);
    fVar47 = fVar36 - fVar35;
    fVar14 = (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
    fVar39 = (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
    fVar48 = fVar39 - fVar14;
    fVar17 = (float)*(undefined8 *)(param_1 + 0x1a);
    fVar40 = (float)*(undefined8 *)(param_1 + 10);
    fVar49 = fVar40 - fVar17;
    fVar20 = (float)((ulong)*(undefined8 *)(param_1 + 0x1a) >> 0x20);
    fVar42 = (float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20);
    fVar50 = fVar42 - fVar20;
    fVar26 = (float)*(undefined8 *)(param_1 + 0xc);
    fVar43 = (float)*(undefined8 *)(param_1 + 0x1c);
    fVar51 = fVar26 - fVar43;
    fVar27 = (float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20);
    fVar44 = (float)((ulong)*(undefined8 *)(param_1 + 0x1c) >> 0x20);
    fVar54 = fVar27 - fVar44;
    fVar28 = (float)*(undefined8 *)(param_1 + 0xe);
    fVar45 = (float)*(undefined8 *)(param_1 + 0x1e);
    fVar57 = fVar28 - fVar45;
    fVar29 = (float)((ulong)*(undefined8 *)(param_1 + 0xe) >> 0x20);
    fVar46 = (float)((ulong)*(undefined8 *)(param_1 + 0x1e) >> 0x20);
    fVar60 = fVar29 - fVar46;
    *(ulong *)(param_2 + 10) =
         CONCAT44(fVar33 + (float)((ulong)*(undefined8 *)(param_2 + 10) >> 0x20),
                  fVar32 + (float)*(undefined8 *)(param_2 + 10));
    *(ulong *)(param_2 + 8) =
         CONCAT44(fVar31 + (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20),
                  fVar30 + (float)*(undefined8 *)(param_2 + 8));
    *(ulong *)(param_2 + 0xe) =
         CONCAT44(fVar19 + (float)((ulong)uVar11 >> 0x20),fVar38 + (float)uVar11);
    *(ulong *)(param_2 + 0xc) =
         CONCAT44(fVar16 + (float)((ulong)uVar10 >> 0x20),fVar15 + (float)uVar10);
    *(ulong *)(param_1 + 10) = CONCAT44(fVar42 + fVar20,fVar40 + fVar17);
    *(ulong *)(param_1 + 8) = CONCAT44(fVar39 + fVar14,fVar36 + fVar35);
    *(ulong *)(param_1 + 0xe) = CONCAT44(fVar29 + fVar46,fVar28 + fVar45);
    *(ulong *)(param_1 + 0xc) = CONCAT44(fVar27 + fVar44,fVar26 + fVar43);
    *(ulong *)(param_1 + 0x1a) =
         CONCAT44(fVar34 * 0.8314696 + fVar50 * -0.5555703,fVar21 * 0.9238795 + fVar49 * -0.3826835)
    ;
    *(ulong *)(param_1 + 0x18) =
         CONCAT44(fVar12 * 0.98078525 + fVar48 * -0.19509037,fVar9 * 1.0 + fVar47 * 0.0);
    *(ulong *)(param_1 + 0x1e) =
         CONCAT44(fVar25 * 0.19509023 + fVar60 * -0.9807853,
                  fVar24 * 0.38268337 + fVar57 * -0.92387956);
    *(ulong *)(param_1 + 0x1c) =
         CONCAT44(fVar23 * 0.5555702 + fVar54 * -0.83146966,fVar22 * 0.7071067 + fVar51 * -0.7071068
                 );
    *(ulong *)(param_2 + 0x1a) =
         CONCAT44(fVar34 * -0.5555703 + fVar50 * -0.8314696,
                  fVar21 * -0.3826835 + fVar49 * -0.9238795);
    *(ulong *)(param_2 + 0x18) =
         CONCAT44(fVar12 * -0.19509037 + fVar48 * -0.98078525,fVar9 * 0.0 + fVar47 * -1.0);
    *(ulong *)(param_2 + 0x1e) =
         CONCAT44(fVar25 * -0.9807853 + fVar60 * -0.19509023,
                  fVar24 * -0.92387956 + fVar57 * -0.38268337);
    *(ulong *)(param_2 + 0x1c) =
         CONCAT44(fVar23 * -0.83146966 + fVar54 * -0.5555702,
                  fVar22 * -0.7071068 + fVar51 * -0.7071067);
  }
  lVar4 = 0;
  pfVar7 = (float *)&DAT_00133354;
  pfVar6 = (float *)&DAT_00133394;
  do {
    pfVar2 = (float *)((long)param_2 + lVar4);
    pfVar3 = (float *)((long)param_1 + lVar4);
    lVar4 = lVar4 + 4;
    fVar21 = pfVar2[8];
    fVar34 = *pfVar6;
    fVar12 = *pfVar2 - fVar21;
    fVar35 = *pfVar7;
    fVar9 = *pfVar3 - pfVar3[8];
    *pfVar3 = *pfVar3 + pfVar3[8];
    *pfVar2 = fVar21 + *pfVar2;
    pfVar3[8] = -(fVar12 * fVar34) + fVar35 * fVar9;
    pfVar2[8] = fVar35 * fVar12 + fVar34 * fVar9;
    fVar21 = pfVar2[0x18];
    fVar12 = pfVar2[0x10] - fVar21;
    fVar9 = pfVar3[0x10] - pfVar3[0x18];
    pfVar3[0x10] = pfVar3[0x10] + pfVar3[0x18];
    pfVar2[0x10] = fVar21 + pfVar2[0x10];
    pfVar3[0x18] = -(fVar12 * fVar34) + fVar35 * fVar9;
    pfVar2[0x18] = fVar35 * fVar12 + fVar34 * fVar9;
    pfVar7 = pfVar7 + 2;
    pfVar6 = pfVar6 + 2;
  } while (lVar4 != 0x20);
  fVar9 = *param_1;
  fVar12 = param_1[4];
  fVar21 = *param_2;
  fVar34 = param_2[4];
  *param_1 = fVar9 + fVar12;
  *param_2 = fVar34 + *param_2;
  param_1[4] = fVar9 - fVar12;
  param_2[4] = fVar21 - fVar34;
  fVar21 = param_2[8];
  fVar34 = param_2[0xc];
  fVar9 = param_1[8];
  fVar12 = param_1[0xc];
  param_1[8] = fVar9 + fVar12;
  param_2[8] = fVar34 + param_2[8];
  param_1[0xc] = fVar9 - fVar12;
  param_2[0xc] = fVar21 - fVar34;
  fVar21 = param_2[0x10];
  fVar34 = param_2[0x14];
  fVar9 = param_1[0x10];
  fVar12 = param_1[0x14];
  param_1[0x10] = fVar9 + fVar12;
  param_2[0x10] = fVar34 + param_2[0x10];
  param_1[0x14] = fVar9 - fVar12;
  param_2[0x14] = fVar21 - fVar34;
  fVar21 = param_2[0x18];
  fVar34 = param_2[0x1c];
  fVar9 = param_1[0x18];
  fVar12 = param_1[0x1c];
  param_1[0x18] = fVar9 + fVar12;
  param_2[0x18] = fVar34 + param_2[0x18];
  param_1[0x1c] = fVar9 - fVar12;
  param_2[0x1c] = fVar21 - fVar34;
  fVar12 = param_2[5];
  fVar9 = param_2[1] - fVar12;
  fVar21 = param_1[1] - param_1[5];
  param_1[1] = param_1[1] + param_1[5];
  param_2[1] = fVar12 + param_2[1];
  param_1[5] = (fVar21 + fVar9) * 0.70710677;
  param_2[5] = (fVar9 - fVar21) * 0.70710677;
  fVar12 = param_2[0xd];
  fVar9 = param_2[9] - fVar12;
  fVar21 = param_1[9] - param_1[0xd];
  param_1[9] = param_1[9] + param_1[0xd];
  param_2[9] = fVar12 + param_2[9];
  param_1[0xd] = (fVar21 + fVar9) * 0.70710677;
  param_2[0xd] = (fVar9 - fVar21) * 0.70710677;
  fVar12 = param_2[0x15];
  fVar9 = param_2[0x11] - fVar12;
  fVar21 = param_1[0x11] - param_1[0x15];
  param_1[0x11] = param_1[0x11] + param_1[0x15];
  param_2[0x11] = fVar12 + param_2[0x11];
  param_1[0x15] = (fVar21 + fVar9) * 0.70710677;
  param_2[0x15] = (fVar9 - fVar21) * 0.70710677;
  fVar12 = param_2[0x1d];
  fVar9 = param_2[0x19] - fVar12;
  fVar21 = param_1[0x19] - param_1[0x1d];
  param_1[0x19] = param_1[0x19] + param_1[0x1d];
  param_2[0x19] = fVar12 + param_2[0x19];
  param_1[0x1d] = (fVar21 + fVar9) * 0.70710677;
  param_2[0x1d] = (fVar9 - fVar21) * 0.70710677;
  fVar21 = param_2[2];
  fVar34 = param_2[6];
  fVar9 = param_1[2];
  fVar12 = param_1[6];
  param_1[2] = fVar9 + fVar12;
  param_2[2] = fVar34 + param_2[2];
  param_1[6] = fVar21 - fVar34;
  param_2[6] = fVar12 - fVar9;
  fVar21 = param_2[10];
  fVar34 = param_2[0xe];
  fVar9 = param_1[10];
  fVar12 = param_1[0xe];
  param_1[10] = fVar9 + fVar12;
  param_2[10] = fVar34 + param_2[10];
  param_1[0xe] = fVar21 - fVar34;
  param_2[0xe] = fVar12 - fVar9;
  fVar21 = param_2[0x12];
  fVar34 = param_2[0x16];
  fVar9 = param_1[0x12];
  fVar12 = param_1[0x16];
  param_1[0x12] = fVar9 + fVar12;
  param_2[0x12] = fVar34 + param_2[0x12];
  param_1[0x16] = fVar21 - fVar34;
  param_2[0x16] = fVar12 - fVar9;
  fVar21 = param_2[0x1a];
  fVar34 = param_2[0x1e];
  fVar9 = param_1[0x1a];
  fVar12 = param_1[0x1e];
  param_1[0x1a] = fVar9 + fVar12;
  param_2[0x1a] = fVar34 + param_2[0x1a];
  param_1[0x1e] = fVar21 - fVar34;
  param_2[0x1e] = fVar12 - fVar9;
  fVar12 = param_2[7];
  fVar9 = param_2[3] - fVar12;
  fVar21 = param_1[3] - param_1[7];
  param_1[3] = param_1[3] + param_1[7];
  param_2[3] = fVar12 + param_2[3];
  param_1[7] = (fVar21 - fVar9) * -0.7071068;
  param_2[7] = (fVar21 + fVar9) * -0.7071068;
  fVar12 = param_2[0xf];
  fVar9 = param_2[0xb] - fVar12;
  fVar21 = param_1[0xb] - param_1[0xf];
  param_1[0xb] = param_1[0xb] + param_1[0xf];
  param_2[0xb] = fVar12 + param_2[0xb];
  param_1[0xf] = (fVar21 - fVar9) * -0.7071068;
  param_2[0xf] = (fVar21 + fVar9) * -0.7071068;
  fVar12 = param_2[0x17];
  fVar9 = param_2[0x13] - fVar12;
  fVar21 = param_1[0x13] - param_1[0x17];
  param_1[0x13] = param_1[0x13] + param_1[0x17];
  param_2[0x13] = fVar12 + param_2[0x13];
  param_1[0x17] = (fVar21 - fVar9) * -0.7071068;
  param_2[0x17] = (fVar21 + fVar9) * -0.7071068;
  fVar12 = param_2[0x1f];
  fVar9 = param_2[0x1b] - fVar12;
  fVar21 = param_1[0x1b] - param_1[0x1f];
  param_1[0x1b] = param_1[0x1b] + param_1[0x1f];
  param_2[0x1b] = fVar12 + param_2[0x1b];
  param_1[0x1f] = (fVar21 - fVar9) * -0.7071068;
  param_2[0x1f] = (fVar21 + fVar9) * -0.7071068;
  fVar21 = *param_2;
  fVar34 = param_2[2];
  fVar9 = *param_1;
  fVar12 = param_1[2];
  *param_1 = fVar9 + fVar12;
  *param_2 = fVar34 + *param_2;
  param_1[2] = fVar9 - fVar12;
  param_2[2] = fVar21 - fVar34;
  fVar21 = param_2[4];
  fVar34 = param_2[6];
  fVar9 = param_1[4];
  fVar12 = param_1[6];
  param_1[4] = fVar9 + fVar12;
  param_2[4] = fVar34 + param_2[4];
  param_1[6] = fVar9 - fVar12;
  param_2[6] = fVar21 - fVar34;
  fVar21 = param_2[8];
  fVar34 = param_2[10];
  fVar9 = param_1[8];
  fVar12 = param_1[10];
  param_1[8] = fVar9 + fVar12;
  param_2[8] = fVar34 + param_2[8];
  param_1[10] = fVar9 - fVar12;
  param_2[10] = fVar21 - fVar34;
  fVar21 = param_2[0xc];
  fVar34 = param_2[0xe];
  fVar9 = param_1[0xc];
  fVar12 = param_1[0xe];
  param_1[0xc] = fVar9 + fVar12;
  param_2[0xc] = fVar34 + param_2[0xc];
  param_1[0xe] = fVar9 - fVar12;
  param_2[0xe] = fVar21 - fVar34;
  fVar21 = param_2[0x10];
  fVar34 = param_2[0x12];
  fVar9 = param_1[0x10];
  fVar12 = param_1[0x12];
  param_1[0x10] = fVar9 + fVar12;
  param_2[0x10] = fVar34 + param_2[0x10];
  param_1[0x12] = fVar9 - fVar12;
  param_2[0x12] = fVar21 - fVar34;
  fVar21 = param_2[0x14];
  fVar34 = param_2[0x16];
  fVar9 = param_1[0x14];
  fVar12 = param_1[0x16];
  param_1[0x14] = fVar9 + fVar12;
  param_2[0x14] = fVar34 + param_2[0x14];
  param_1[0x16] = fVar9 - fVar12;
  param_2[0x16] = fVar21 - fVar34;
  fVar21 = param_2[0x18];
  fVar34 = param_2[0x1a];
  fVar9 = param_1[0x18];
  fVar12 = param_1[0x1a];
  param_1[0x18] = fVar9 + fVar12;
  param_2[0x18] = fVar34 + param_2[0x18];
  param_1[0x1a] = fVar9 - fVar12;
  param_2[0x1a] = fVar21 - fVar34;
  fVar21 = param_2[0x1c];
  fVar34 = param_2[0x1e];
  fVar9 = param_1[0x1c];
  fVar12 = param_1[0x1e];
  param_1[0x1c] = fVar9 + fVar12;
  param_2[0x1c] = fVar34 + param_2[0x1c];
  param_1[0x1e] = fVar9 - fVar12;
  param_2[0x1e] = fVar21 - fVar34;
  fVar21 = param_2[1];
  fVar34 = param_2[3];
  fVar9 = param_1[1];
  fVar12 = param_1[3];
  param_1[1] = fVar9 + fVar12;
  param_2[1] = fVar34 + param_2[1];
  param_1[3] = fVar21 - fVar34;
  param_2[3] = fVar12 - fVar9;
  fVar21 = param_2[5];
  fVar34 = param_2[7];
  fVar9 = param_1[5];
  fVar12 = param_1[7];
  param_1[5] = fVar9 + fVar12;
  param_2[5] = fVar34 + param_2[5];
  param_1[7] = fVar21 - fVar34;
  param_2[7] = fVar12 - fVar9;
  fVar21 = param_2[9];
  fVar34 = param_2[0xb];
  fVar9 = param_1[9];
  fVar12 = param_1[0xb];
  param_1[9] = fVar9 + fVar12;
  param_2[9] = fVar34 + param_2[9];
  param_1[0xb] = fVar21 - fVar34;
  param_2[0xb] = fVar12 - fVar9;
  fVar21 = param_2[0xd];
  fVar34 = param_2[0xf];
  fVar9 = param_1[0xd];
  fVar12 = param_1[0xf];
  param_1[0xd] = fVar9 + fVar12;
  param_2[0xd] = fVar34 + param_2[0xd];
  param_1[0xf] = fVar21 - fVar34;
  param_2[0xf] = fVar12 - fVar9;
  fVar21 = param_2[0x11];
  fVar34 = param_2[0x13];
  fVar9 = param_1[0x11];
  fVar12 = param_1[0x13];
  param_1[0x11] = fVar9 + fVar12;
  param_2[0x11] = fVar34 + param_2[0x11];
  param_1[0x13] = fVar21 - fVar34;
  param_2[0x13] = fVar12 - fVar9;
  fVar21 = param_2[0x15];
  fVar34 = param_2[0x17];
  fVar9 = param_1[0x15];
  fVar12 = param_1[0x17];
  param_1[0x15] = fVar9 + fVar12;
  param_2[0x15] = fVar34 + param_2[0x15];
  param_1[0x17] = fVar21 - fVar34;
  param_2[0x17] = fVar12 - fVar9;
  fVar21 = param_2[0x19];
  fVar34 = param_2[0x1b];
  fVar9 = param_1[0x19];
  fVar12 = param_1[0x1b];
  param_1[0x19] = fVar9 + fVar12;
  param_2[0x19] = fVar34 + param_2[0x19];
  param_1[0x1b] = fVar21 - fVar34;
  param_2[0x1b] = fVar12 - fVar9;
  fVar21 = param_2[0x1d];
  fVar34 = param_2[0x1f];
  fVar9 = param_1[0x1d];
  fVar12 = param_1[0x1f];
  param_1[0x1d] = fVar9 + fVar12;
  param_2[0x1d] = fVar34 + param_2[0x1d];
  param_1[0x1f] = fVar21 - fVar34;
  param_2[0x1f] = fVar12 - fVar9;
  if ((param_1 < param_2 + 0x20) && (param_2 < param_1 + 0x20)) {
    lVar4 = 0;
  }
  else {
    fVar9 = *param_1;
    fVar12 = param_1[2];
    fVar21 = param_1[4];
    fVar34 = param_1[6];
    fVar35 = *param_2;
    fVar22 = param_2[1];
    fVar14 = param_2[2];
    fVar23 = param_2[3];
    fVar17 = param_2[4];
    fVar24 = param_2[5];
    fVar20 = param_2[6];
    fVar25 = param_2[7];
    *param_1 = fVar9 + param_1[1];
    param_1[1] = fVar9 - param_1[1];
    param_1[2] = fVar12 + param_1[3];
    param_1[3] = fVar12 - param_1[3];
    param_1[4] = fVar21 + param_1[5];
    param_1[5] = fVar21 - param_1[5];
    param_1[6] = fVar34 + param_1[7];
    param_1[7] = fVar34 - param_1[7];
    *param_2 = fVar22 + fVar35;
    param_2[1] = fVar35 - fVar22;
    param_2[2] = fVar23 + fVar14;
    param_2[3] = fVar14 - fVar23;
    param_2[4] = fVar24 + fVar17;
    param_2[5] = fVar17 - fVar24;
    param_2[6] = fVar25 + fVar20;
    param_2[7] = fVar20 - fVar25;
    fVar9 = param_1[8];
    fVar12 = param_1[10];
    fVar21 = param_1[0xc];
    fVar34 = param_1[0xe];
    fVar35 = param_2[8];
    fVar22 = param_2[9];
    fVar14 = param_2[10];
    fVar23 = param_2[0xb];
    fVar17 = param_2[0xc];
    fVar24 = param_2[0xd];
    fVar20 = param_2[0xe];
    fVar25 = param_2[0xf];
    param_1[8] = fVar9 + param_1[9];
    param_1[9] = fVar9 - param_1[9];
    param_1[10] = fVar12 + param_1[0xb];
    param_1[0xb] = fVar12 - param_1[0xb];
    param_1[0xc] = fVar21 + param_1[0xd];
    param_1[0xd] = fVar21 - param_1[0xd];
    param_1[0xe] = fVar34 + param_1[0xf];
    param_1[0xf] = fVar34 - param_1[0xf];
    param_2[8] = fVar22 + fVar35;
    param_2[9] = fVar35 - fVar22;
    param_2[10] = fVar23 + fVar14;
    param_2[0xb] = fVar14 - fVar23;
    param_2[0xc] = fVar24 + fVar17;
    param_2[0xd] = fVar17 - fVar24;
    param_2[0xe] = fVar25 + fVar20;
    param_2[0xf] = fVar20 - fVar25;
    fVar9 = param_1[0x10];
    fVar12 = param_1[0x12];
    fVar21 = param_1[0x14];
    fVar34 = param_1[0x16];
    fVar35 = param_2[0x10];
    fVar22 = param_2[0x11];
    fVar14 = param_2[0x12];
    fVar23 = param_2[0x13];
    fVar17 = param_2[0x14];
    fVar24 = param_2[0x15];
    fVar20 = param_2[0x16];
    fVar25 = param_2[0x17];
    param_1[0x10] = fVar9 + param_1[0x11];
    param_1[0x11] = fVar9 - param_1[0x11];
    param_1[0x12] = fVar12 + param_1[0x13];
    param_1[0x13] = fVar12 - param_1[0x13];
    param_1[0x14] = fVar21 + param_1[0x15];
    param_1[0x15] = fVar21 - param_1[0x15];
    param_1[0x16] = fVar34 + param_1[0x17];
    param_1[0x17] = fVar34 - param_1[0x17];
    lVar4 = 0x18;
    param_2[0x10] = fVar22 + fVar35;
    param_2[0x11] = fVar35 - fVar22;
    param_2[0x12] = fVar23 + fVar14;
    param_2[0x13] = fVar14 - fVar23;
    param_2[0x14] = fVar24 + fVar17;
    param_2[0x15] = fVar17 - fVar24;
    param_2[0x16] = fVar25 + fVar20;
    param_2[0x17] = fVar20 - fVar25;
  }
  uVar5 = lVar4 - 2;
  pfVar7 = param_2 + lVar4;
  pfVar6 = param_1 + lVar4 + 1;
  do {
    fVar9 = pfVar6[-1];
    fVar12 = *pfVar6;
    uVar5 = uVar5 + 2;
    fVar21 = *pfVar7;
    fVar34 = pfVar7[1];
    pfVar6[-1] = fVar9 + fVar12;
    *pfVar7 = fVar34 + *pfVar7;
    *pfVar6 = fVar9 - fVar12;
    pfVar7[1] = fVar21 - fVar34;
    pfVar7 = pfVar7 + 2;
    pfVar6 = pfVar6 + 2;
  } while (uVar5 < 0x1e);
  lVar4 = 0;
  pfVar7 = (float *)&DAT_001332d4;
  do {
    pbVar1 = &DAT_00124ab0 + lVar4;
    fVar9 = param_1[*pbVar1];
    lVar8 = lVar4 * 4;
    lVar4 = lVar4 + 1;
    fVar12 = (fVar9 + param_2[*pbVar1]) * pfVar7[-0x40];
    *(float *)(param_3 + lVar8) = fVar12 + *pfVar7 * param_2[*pbVar1];
    pfVar6 = pfVar7 + -0x20;
    pfVar7 = pfVar7 + 1;
    *(float *)(param_4 + lVar8) = fVar12 + *pfVar6 * fVar9;
  } while (lVar4 != 0x10);
  lVar4 = 0;
  pfVar7 = (float *)&DAT_00133318;
  *(float *)(param_4 + 0x40) = (param_2[1] - param_1[1]) * 0.70710677;
  *(float *)(param_3 + 0x40) = (param_1[1] + param_2[1]) * 0.70710677;
  do {
    pbVar1 = &DAT_00124ac1 + lVar4;
    fVar9 = param_1[*pbVar1];
    lVar8 = lVar4 * 4;
    lVar4 = lVar4 + 1;
    fVar12 = (fVar9 + param_2[*pbVar1]) * pfVar7[-0x40];
    *(float *)(param_3 + 0x44 + lVar8) = fVar12 + *pfVar7 * param_2[*pbVar1];
    pfVar6 = pfVar7 + -0x20;
    pfVar7 = pfVar7 + 1;
    *(float *)(param_4 + 0x44 + lVar8) = fVar12 + *pfVar6 * fVar9;
  } while (lVar4 != 0xf);
  return;
}

