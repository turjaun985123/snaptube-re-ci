// rea decompile_all
// name: shine_iteration_loop
// address: 0x176000
// body: available
// range: 0x176000-0x176803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1767fc to 0x1a2550 shine_ResvFrameEnd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176800 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_iteration_loop(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [12];
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  double *pdVar31;
  uint *puVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  undefined1 (*pauVar36) [16];
  uint uVar37;
  ulong uVar38;
  ulong uVar39;
  uint *puVar40;
  long lVar41;
  uint *puVar42;
  uint *puVar43;
  double dVar44;
  undefined8 uVar45;
  int iVar47;
  undefined1 auVar46 [16];
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar53;
  int iVar54;
  int iVar55;
  undefined8 uVar52;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar67;
  undefined8 uVar63;
  int iVar68;
  uint uVar69;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  int iVar70;
  int iVar71;
  uint uVar72;
  uint uVar73;
  int iVar76;
  int iVar77;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  int iVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  double adStack_320 [84];
  long local_80;
  
  lVar5 = tpidr_el0;
  local_80 = *(long *)(lVar5 + 0x28);
  uVar4 = *param_1;
  uVar35 = (ulong)(int)uVar4;
  if (uVar4 != 0) {
    puVar42 = param_1 + (long)(int)uVar4 * 0x480 + 0x166d;
    uVar37 = 0;
    uVar28 = (ulong)param_1[4];
    do {
      uVar35 = uVar35 - 1;
      if (0 < (int)uVar28) {
        puVar2 = param_1 + uVar35 * 4 + 0x20;
        uVar39 = 0;
        puVar43 = puVar42;
        do {
          param_1[0x2632] = 0;
          puVar40 = param_1 + (long)(int)(uVar4 + ~uVar37) * 0x17 + uVar39 * 0x2e + 0x3b;
          *(uint **)(param_1 + 0x21b0) = param_1 + uVar35 * 0x480 + uVar39 * 0x240 + 0x18ae;
          lVar29 = 0;
          do {
            uVar27 = puVar43[lVar29];
            uVar26 = -uVar27;
            if (-1 < (int)uVar27) {
              uVar26 = uVar27;
            }
            (param_1 + lVar29 + 0x23f1)[0x240] = uVar26;
            param_1[lVar29 + 0x23f1] =
                 (uint)((long)(int)uVar27 * (long)(int)uVar27 + 0x40000000U >> 0x1f);
            uVar27 = param_1[0x2632];
            if ((int)param_1[0x2632] < (int)uVar26) {
              param_1[0x2632] = uVar26;
              uVar27 = uVar26;
            }
            bVar25 = lVar29 != -0x23f;
            lVar29 = lVar29 + -1;
          } while (bVar25);
          pdVar31 = adStack_320 + uVar35 * 0x15 + uVar39 * 0x2a;
          param_1[uVar35 * 0x17 + uVar39 * 0x2e + 0x36] = 0x15;
          uVar26 = param_1[2];
          pdVar31[1] = 0.0;
          *pdVar31 = 0.0;
          pdVar31[3] = 0.0;
          pdVar31[2] = 0.0;
          pdVar31[5] = 0.0;
          pdVar31[4] = 0.0;
          pdVar31[7] = 0.0;
          pdVar31[6] = 0.0;
          pdVar31[9] = 0.0;
          pdVar31[8] = 0.0;
          pdVar31[0xb] = 0.0;
          pdVar31[10] = 0.0;
          pdVar31[0xd] = 0.0;
          pdVar31[0xc] = 0.0;
          pdVar31[0xf] = 0.0;
          pdVar31[0xe] = 0.0;
          pdVar31[0x11] = 0.0;
          pdVar31[0x10] = 0.0;
          pdVar31[0x13] = 0.0;
          pdVar31[0x12] = 0.0;
          pdVar31[0x14] = 0.0;
          if (uVar26 == 3) {
            iVar49 = 0;
            iVar53 = 0;
            iVar56 = 0;
            iVar59 = 0;
            uVar26 = param_1[0x12];
            param_1[uVar39 + 0x2689] = uVar27;
            lVar29 = 0x240;
            puVar32 = param_1 + 0x23ee;
            auVar46 = ZEXT816(0);
            do {
              puVar1 = puVar32 + -4;
              puVar10 = puVar32 + -3;
              puVar11 = puVar32 + -2;
              puVar12 = puVar32 + -1;
              uVar27 = *puVar32;
              puVar7 = puVar32 + 1;
              puVar8 = puVar32 + 2;
              puVar9 = puVar32 + 3;
              lVar29 = lVar29 + -8;
              puVar32 = puVar32 + -8;
              auVar65._0_4_ = (int)uVar27 >> 10;
              auVar65._4_4_ = (int)*puVar7 >> 10;
              auVar65._8_4_ = (int)*puVar8 >> 10;
              auVar65._12_4_ = (int)*puVar9 >> 10;
              auVar74._0_4_ = (int)*puVar1 >> 10;
              auVar74._4_4_ = (int)*puVar10 >> 10;
              auVar74._8_4_ = (int)*puVar11 >> 10;
              auVar74._12_4_ = (int)*puVar12 >> 10;
              auVar64 = NEON_rev64(auVar65,4);
              auVar74 = NEON_rev64(auVar74,4);
              auVar65 = NEON_ext(auVar64,auVar64,8,1);
              auVar74 = NEON_ext(auVar74,auVar74,8,1);
              auVar64._0_4_ = auVar65._0_4_ + auVar46._0_4_;
              auVar64._4_4_ = auVar65._4_4_ + auVar46._4_4_;
              auVar64._8_4_ = auVar65._8_4_ + auVar46._8_4_;
              auVar64._12_4_ = auVar65._12_4_ + auVar46._12_4_;
              iVar49 = auVar74._0_4_ + iVar49;
              iVar53 = auVar74._4_4_ + iVar53;
              iVar56 = auVar74._8_4_ + iVar56;
              iVar59 = auVar74._12_4_ + iVar59;
              auVar46 = auVar64;
            } while (lVar29 != 0);
            iVar49 = iVar49 + auVar64._0_4_ + iVar53 + auVar64._4_4_ +
                     iVar56 + auVar64._8_4_ + iVar59 + auVar64._12_4_;
            uVar27 = 0;
            if (iVar49 != 0) {
              dVar44 = log((double)iVar49 * 4.768371584e-07);
              uVar27 = (uint)(dVar44 / 0.69314718);
            }
            lVar41 = 0x15;
            param_1[uVar39 + 0x2633] = uVar27;
            lVar29 = 0x14;
            do {
              iVar49 = *(int *)(shine_scale_fact_band_index + lVar29 * 4 + (long)(int)uVar26 * 0x5c)
              ;
              lVar33 = (long)iVar49;
              iVar53 = *(int *)(shine_scale_fact_band_index + lVar41 * 4 + (long)(int)uVar26 * 0x5c)
              ;
              if (iVar49 < iVar53) {
                uVar28 = iVar53 - lVar33;
                if (uVar28 < 8) {
                  iVar49 = 0;
LAB_00176380:
                  lVar30 = iVar53 - lVar33;
                  puVar32 = param_1 + lVar33 + 0x21b2;
                  do {
                    lVar30 = lVar30 + -1;
                    iVar49 = iVar49 + ((int)*puVar32 >> 10);
                    puVar32 = puVar32 + 1;
                  } while (lVar30 != 0);
                }
                else {
                  iVar49 = 0;
                  iVar56 = 0;
                  iVar59 = 0;
                  iVar47 = 0;
                  iVar48 = 0;
                  iVar50 = 0;
                  iVar51 = 0;
                  iVar54 = 0;
                  uVar34 = uVar28 & 0xfffffffffffffff8;
                  pauVar36 = (undefined1 (*) [16])(param_1 + lVar33 + 0x21b6);
                  lVar33 = uVar34 + lVar33;
                  uVar38 = uVar34;
                  do {
                    auVar46 = pauVar36[-1];
                    auVar64 = *pauVar36;
                    uVar38 = uVar38 - 8;
                    pauVar36 = pauVar36 + 2;
                    iVar49 = iVar49 + (auVar46._0_4_ >> 10);
                    iVar56 = iVar56 + (auVar46._4_4_ >> 10);
                    iVar59 = iVar59 + (auVar46._8_4_ >> 10);
                    iVar47 = iVar47 + (auVar46._12_4_ >> 10);
                    iVar48 = iVar48 + (auVar64._0_4_ >> 10);
                    iVar50 = iVar50 + (auVar64._4_4_ >> 10);
                    iVar51 = iVar51 + (auVar64._8_4_ >> 10);
                    iVar54 = iVar54 + (auVar64._12_4_ >> 10);
                  } while (uVar38 != 0);
                  iVar49 = iVar48 + iVar49 + iVar50 + iVar56 + iVar51 + iVar59 + iVar54 + iVar47;
                  if (uVar28 != uVar34) goto LAB_00176380;
                }
                if (iVar49 == 0) goto LAB_001763b8;
                dVar44 = log((double)iVar49 * 4.768371584e-07);
                uVar27 = (uint)(dVar44 / 0.69314718);
              }
              else {
LAB_001763b8:
                uVar27 = 0;
              }
              dVar44 = adStack_320[uVar39 * 0x2a + uVar35 * 0x15 + lVar29];
              param_1[uVar39 * 0x15 + lVar29 + 0x2635] = uVar27;
              if (dVar44 == 0.0) {
                uVar27 = 0;
              }
              else {
                dVar44 = log(dVar44);
                uVar27 = (uint)(dVar44 / 0.69314718);
              }
              lVar41 = lVar41 + -1;
              param_1[uVar39 * 0x15 + lVar29 + 0x265f] = uVar27;
              bVar25 = lVar29 != 0;
              lVar29 = lVar29 + -1;
            } while (bVar25);
            if (uVar39 == 1) {
              auVar46._0_4_ = param_1[0x263a] - param_1[0x264f];
              auVar46._4_4_ = param_1[0x263b] - param_1[0x2650];
              auVar46._8_4_ = param_1[0x263c] - param_1[0x2651];
              auVar46._12_4_ = param_1[0x263d] - param_1[0x2652];
              auVar80._0_4_ = param_1[0x263e] - param_1[0x2653];
              auVar80._4_4_ = param_1[0x263f] - param_1[0x2654];
              auVar80._8_4_ = param_1[0x2640] - param_1[0x2655];
              auVar80._12_4_ = param_1[0x2641] - param_1[0x2656];
              auVar66._0_4_ = param_1[0x2642] - (int)*(undefined8 *)(param_1 + 0x2657);
              auVar66._4_4_ =
                   param_1[0x2643] - (int)((ulong)*(undefined8 *)(param_1 + 0x2657) >> 0x20);
              auVar66._8_4_ = param_1[0x2644] - (int)*(undefined8 *)(param_1 + 0x2659);
              auVar66._12_4_ =
                   param_1[0x2645] - (int)((ulong)*(undefined8 *)(param_1 + 0x2659) >> 0x20);
              auVar75._0_4_ =
                   (int)*(undefined8 *)(param_1 + 0x2646) - (int)*(undefined8 *)(param_1 + 0x265b);
              auVar75._4_4_ =
                   (int)((ulong)*(undefined8 *)(param_1 + 0x2646) >> 0x20) -
                   (int)((ulong)*(undefined8 *)(param_1 + 0x265b) >> 0x20);
              auVar75._8_4_ =
                   (int)*(undefined8 *)(param_1 + 0x2648) - (int)*(undefined8 *)(param_1 + 0x265d);
              auVar75._12_4_ =
                   (int)((ulong)*(undefined8 *)(param_1 + 0x2648) >> 0x20) -
                   (int)((ulong)*(undefined8 *)(param_1 + 0x265d) >> 0x20);
              auVar79._0_4_ = (int)*(undefined8 *)(param_1 + 0x2636) - param_1[0x264b];
              auVar79._4_4_ =
                   (int)((ulong)*(undefined8 *)(param_1 + 0x2636) >> 0x20) - param_1[0x264c];
              auVar79._8_4_ = (int)*(undefined8 *)(param_1 + 0x2638) - param_1[0x264d];
              auVar79._12_4_ =
                   (int)((ulong)*(undefined8 *)(param_1 + 0x2638) >> 0x20) - param_1[0x264e];
              auVar46 = NEON_rev64(auVar46,4);
              auVar64 = NEON_rev64(auVar80,4);
              auVar65 = NEON_rev64(auVar66,4);
              auVar74 = NEON_rev64(auVar75,4);
              uVar27 = param_1[0x2633] - param_1[0x2634];
              uVar26 = -uVar27;
              if (-1 < (int)uVar27) {
                uVar26 = uVar27;
              }
              iVar53 = param_1[0x2635] - param_1[0x264a];
              auVar80 = NEON_rev64(auVar79,4);
              iVar49 = -iVar53;
              if (-1 < iVar53) {
                iVar49 = iVar53;
              }
              auVar46 = NEON_ext(auVar46,auVar46,8,1);
              auVar64 = NEON_ext(auVar64,auVar64,8,1);
              auVar65 = NEON_ext(auVar65,auVar65,8,1);
              auVar74 = NEON_ext(auVar74,auVar74,8,1);
              iVar53 = 2;
              if (param_1[0x268a] != 0) {
                iVar53 = 3;
              }
              auVar80 = NEON_ext(auVar80,auVar80,8,1);
              iVar56 = MP_INT_ABS(auVar46._0_4_);
              iVar59 = MP_INT_ABS(auVar46._4_4_);
              iVar47 = MP_INT_ABS(auVar46._8_4_);
              iVar48 = MP_INT_ABS(auVar46._12_4_);
              iVar50 = MP_INT_ABS(auVar64._0_4_);
              iVar54 = MP_INT_ABS(auVar64._4_4_);
              iVar57 = MP_INT_ABS(auVar64._8_4_);
              iVar60 = MP_INT_ABS(auVar64._12_4_);
              iVar62 = MP_INT_ABS(auVar65._0_4_);
              iVar67 = MP_INT_ABS(auVar65._4_4_);
              iVar68 = MP_INT_ABS(auVar65._8_4_);
              iVar70 = MP_INT_ABS(auVar65._12_4_);
              iVar71 = MP_INT_ABS(auVar74._0_4_);
              iVar76 = MP_INT_ABS(auVar74._4_4_);
              iVar77 = MP_INT_ABS(auVar74._8_4_);
              iVar78 = MP_INT_ABS(auVar74._12_4_);
              iVar51 = MP_INT_ABS(auVar80._0_4_);
              iVar55 = MP_INT_ABS(auVar80._4_4_);
              iVar58 = MP_INT_ABS(auVar80._8_4_);
              iVar61 = MP_INT_ABS(auVar80._12_4_);
              if (param_1[0x2689] != 0) {
                iVar53 = iVar53 + 1;
              }
              if (uVar26 < 10) {
                iVar53 = iVar53 + 1;
              }
              if ((uint)(iVar49 + iVar51 + iVar56 + iVar50 + iVar62 + iVar71 +
                                  iVar55 + iVar59 + iVar54 + iVar67 + iVar76 +
                                  iVar58 + iVar47 + iVar57 + iVar68 + iVar77 +
                                  iVar61 + iVar48 + iVar60 + iVar70 + iVar78) < 100) {
                iVar53 = iVar53 + 1;
              }
              if (iVar53 == 6) {
                uVar63 = *(undefined8 *)(param_1 + 0x264a);
                uVar26 = param_1[0x2679];
                uVar27 = param_1[0x2639];
                uVar45 = *(undefined8 *)(param_1 + 0x2661);
                uVar3 = param_1[0x2675];
                uVar73 = param_1[0x264d];
                uVar52 = *(undefined8 *)(param_1 + 0x2635);
                (param_1 + uVar35 * 4 + 0x20)[0] = 0;
                (param_1 + uVar35 * 4 + 0x20)[1] = 0;
                uVar72 = param_1[0x2674];
                uVar69 = param_1[0x264c];
                iVar56 = (int)uVar52;
                iVar50 = (int)uVar63;
                iVar59 = (int)((ulong)uVar52 >> 0x20);
                iVar51 = (int)((ulong)uVar63 >> 0x20);
                iVar47 = (int)*(undefined8 *)(param_1 + 0x2637);
                iVar48 = (int)((ulong)*(undefined8 *)(param_1 + 0x2637) >> 0x20);
                iVar53 = param_1[0x263a] - param_1[0x264f];
                iVar57 = (int)*(undefined8 *)(param_1 + 0x265f);
                iVar58 = (int)((ulong)*(undefined8 *)(param_1 + 0x265f) >> 0x20);
                iVar54 = (int)*(undefined8 *)(param_1 + 0x2676);
                iVar60 = (int)uVar45;
                iVar55 = (int)((ulong)*(undefined8 *)(param_1 + 0x2676) >> 0x20);
                iVar61 = (int)((ulong)uVar45 >> 0x20);
                iVar49 = -iVar53;
                if (-1 < iVar53) {
                  iVar49 = iVar53;
                }
                iVar62 = uVar27 - param_1[0x264e];
                iVar53 = -iVar62;
                if (-1 < iVar62) {
                  iVar53 = iVar62;
                }
                iVar67 = param_1[0x2664] - uVar26;
                iVar62 = -iVar67;
                if (-1 < iVar67) {
                  iVar62 = iVar67;
                }
                iVar68 = param_1[0x2663] - param_1[0x2678];
                iVar67 = -iVar68;
                if (-1 < iVar68) {
                  iVar67 = iVar68;
                }
                uVar26 = param_1[0x2669];
                uVar27 = param_1[0x263f];
                param_1[uVar35 * 4 + 0x20] =
                     (uint)((iVar56 - iVar50) + (iVar50 - iVar56) * 2 * (uint)(iVar56 < iVar50) +
                            (iVar59 - iVar51) + (iVar51 - iVar59) * 2 * (uint)(iVar59 < iVar51) +
                            (iVar47 - uVar69) +
                            (int)(CONCAT44(uVar73 - iVar48,uVar69 - iVar47) >> 0x1e) * 2 *
                            (uint)(iVar47 < (int)uVar69) +
                            (iVar48 - uVar73) + (uVar73 - iVar48) * 2 * (uint)(iVar48 < (int)uVar73)
                            + iVar53 + iVar49 < 10 &&
                           (iVar57 - uVar72) + (uVar72 - iVar57) * 2 * (uint)(iVar57 < (int)uVar72)
                           + (iVar58 - uVar3) + (uVar3 - iVar58) * 2 * (uint)(iVar58 < (int)uVar3) +
                           (iVar60 - iVar54) +
                           (int)(CONCAT44(iVar55 - iVar61,iVar54 - iVar60) >> 0x1e) * 2 *
                           (uint)(iVar60 < iVar54) +
                           (iVar61 - iVar55) + (iVar55 - iVar61) * 2 * (uint)(iVar61 < iVar55) +
                           iVar67 + iVar62 < 10);
                uVar3 = param_1[0x263b];
                uVar73 = param_1[0x263c];
                uVar69 = param_1[0x263d];
                uVar72 = param_1[0x263e];
                uVar13 = param_1[0x2650];
                uVar14 = param_1[0x2651];
                uVar15 = param_1[0x2652];
                uVar16 = param_1[0x2653];
                uVar17 = param_1[0x2665];
                uVar18 = param_1[0x2666];
                uVar19 = param_1[0x2667];
                uVar20 = param_1[0x2668];
                uVar21 = param_1[0x267a];
                uVar22 = param_1[0x267b];
                uVar23 = param_1[0x267c];
                uVar24 = param_1[0x267d];
                iVar53 = uVar26 - param_1[0x267e];
                iVar49 = -iVar53;
                if (-1 < iVar53) {
                  iVar49 = iVar53;
                }
                iVar56 = uVar27 - param_1[0x2654];
                iVar53 = -iVar56;
                if (-1 < iVar56) {
                  iVar53 = iVar56;
                }
                uVar45 = *(undefined8 *)(param_1 + 0x267f);
                uVar52 = *(undefined8 *)(param_1 + 0x2657);
                uVar26 = param_1[0x266b];
                uVar27 = param_1[0x2683];
                param_1[uVar35 * 4 + 0x21] =
                     (uint)((uVar3 - uVar13) +
                            (uVar13 - uVar3) * 2 * (uint)((int)uVar3 < (int)uVar13) +
                            (uVar73 - uVar14) +
                            (uVar14 - uVar73) * 2 * (uint)((int)uVar73 < (int)uVar14) +
                            (uVar69 - uVar15) +
                            (int)(CONCAT44(uVar16 - uVar72,uVar15 - uVar69) >> 0x1e) * 2 *
                            (uint)((int)uVar69 < (int)uVar15) +
                            (uVar72 - uVar16) +
                            (uVar16 - uVar72) * 2 * (uint)((int)uVar72 < (int)uVar16) + iVar53 < 10
                           && (uVar17 - uVar21) +
                              (uVar21 - uVar17) * 2 * (uint)((int)uVar17 < (int)uVar21) +
                              (uVar18 - uVar22) +
                              (uVar22 - uVar18) * 2 * (uint)((int)uVar18 < (int)uVar22) +
                              (uVar19 - uVar23) +
                              (int)(CONCAT44(uVar24 - uVar20,uVar23 - uVar19) >> 0x1e) * 2 *
                              (uint)((int)uVar19 < (int)uVar23) +
                              (uVar20 - uVar24) +
                              (uVar24 - uVar20) * 2 * (uint)((int)uVar20 < (int)uVar24) + iVar49 <
                              10);
                uVar3 = param_1[0x2643];
                (param_1 + uVar35 * 4 + 0x22)[0] = 0;
                (param_1 + uVar35 * 4 + 0x22)[1] = 0;
                uVar73 = param_1[0x266a];
                auVar6 = *(undefined1 (*) [12])(param_1 + 0x2640);
                iVar53 = param_1[0x2644] - param_1[0x2659];
                iVar49 = -iVar53;
                if (-1 < iVar53) {
                  iVar49 = iVar53;
                }
                iVar56 = param_1[0x266e] - uVar27;
                iVar59 = auVar6._0_4_;
                iVar50 = (int)*(undefined8 *)(param_1 + 0x2655);
                iVar47 = auVar6._4_4_;
                iVar51 = (int)((ulong)*(undefined8 *)(param_1 + 0x2655) >> 0x20);
                iVar48 = auVar6._8_4_;
                iVar54 = (int)uVar52;
                iVar55 = (int)((ulong)uVar52 >> 0x20);
                iVar53 = -iVar56;
                if (-1 < iVar56) {
                  iVar53 = iVar56;
                }
                iVar56 = (int)uVar45;
                iVar57 = (int)((ulong)uVar45 >> 0x20);
                iVar58 = (int)*(undefined8 *)(param_1 + 0x2681);
                iVar61 = (int)*(undefined8 *)(param_1 + 0x266c);
                iVar60 = (int)((ulong)*(undefined8 *)(param_1 + 0x2681) >> 0x20);
                iVar62 = (int)((ulong)*(undefined8 *)(param_1 + 0x266c) >> 0x20);
                uVar27 = param_1[0x2649];
                uVar69 = param_1[0x2688];
                param_1[uVar35 * 4 + 0x22] =
                     (uint)((iVar59 - iVar50) + (iVar50 - iVar59) * 2 * (uint)(iVar59 < iVar50) +
                            (iVar47 - iVar51) + (iVar51 - iVar47) * 2 * (uint)(iVar47 < iVar51) +
                            (iVar48 - iVar54) +
                            (int)(CONCAT44(iVar55 - uVar3,iVar54 - iVar48) >> 0x1e) * 2 *
                            (uint)(iVar48 < iVar54) +
                            (uVar3 - iVar55) + (iVar55 - uVar3) * 2 * (uint)((int)uVar3 < iVar55) +
                            iVar49 < 10 &&
                           (uVar73 - iVar56) + (iVar56 - uVar73) * 2 * (uint)((int)uVar73 < iVar56)
                           + (uVar26 - iVar57) +
                             (iVar57 - uVar26) * 2 * (uint)((int)uVar26 < iVar57) +
                           (iVar61 - iVar58) +
                           (int)(CONCAT44(iVar60 - iVar62,iVar58 - iVar61) >> 0x1e) * 2 *
                           (uint)(iVar61 < iVar58) +
                           (iVar62 - iVar60) + (iVar60 - iVar62) * 2 * (uint)(iVar62 < iVar60) +
                           iVar53 < 10);
                uVar26 = param_1[0x2645];
                uVar3 = param_1[0x2646];
                uVar73 = param_1[0x2647];
                uVar72 = param_1[0x2648];
                uVar13 = param_1[0x265a];
                uVar14 = param_1[0x265b];
                uVar15 = param_1[0x265c];
                uVar16 = param_1[0x265d];
                auVar46 = *(undefined1 (*) [16])(param_1 + 0x266f);
                auVar64 = *(undefined1 (*) [16])(param_1 + 0x2684);
                iVar53 = param_1[0x2673] - uVar69;
                iVar49 = -iVar53;
                if (-1 < iVar53) {
                  iVar49 = iVar53;
                }
                iVar59 = auVar46._0_4_;
                iVar51 = auVar64._0_4_;
                iVar47 = auVar46._4_4_;
                iVar54 = auVar64._4_4_;
                iVar48 = auVar46._8_4_;
                iVar55 = auVar64._8_4_;
                iVar50 = auVar46._12_4_;
                iVar57 = auVar64._12_4_;
                iVar56 = uVar27 - param_1[0x265e];
                iVar53 = -iVar56;
                if (-1 < iVar56) {
                  iVar53 = iVar56;
                }
                param_1[uVar35 * 4 + 0x23] =
                     (uint)((uVar26 - uVar13) +
                            (uVar13 - uVar26) * 2 * (uint)((int)uVar26 < (int)uVar13) +
                            (uVar3 - uVar14) +
                            (uVar14 - uVar3) * 2 * (uint)((int)uVar3 < (int)uVar14) +
                            (uVar73 - uVar15) +
                            (int)(CONCAT44(uVar16 - uVar72,uVar15 - uVar73) >> 0x1e) * 2 *
                            (uint)((int)uVar73 < (int)uVar15) +
                            (uVar72 - uVar16) +
                            (uVar16 - uVar72) * 2 * (uint)((int)uVar72 < (int)uVar16) + iVar53 < 10
                           && (iVar59 - iVar51) + (iVar51 - iVar59) * 2 * (uint)(iVar59 < iVar51) +
                              (iVar47 - iVar54) + (iVar54 - iVar47) * 2 * (uint)(iVar47 < iVar54) +
                              (iVar48 - iVar55) +
                              (int)(CONCAT44(iVar57 - iVar50,iVar55 - iVar48) >> 0x1e) * 2 *
                              (uint)(iVar48 < iVar55) +
                              (iVar50 - iVar57) + (iVar57 - iVar50) * 2 * (uint)(iVar50 < iVar57) +
                              iVar49 < 10);
              }
              else {
                puVar2[0] = 0;
                puVar2[1] = 0;
                puVar2[2] = 0;
                puVar2[3] = 0;
              }
            }
          }
          auVar46 = shine_max_reservoir_bits(param_1 + uVar35 * 4 + uVar39 * 2 + 0x226,param_1);
          puVar32 = param_1 + uVar39 * 0x2c + uVar35 * 0x16 + 0x12e;
          puVar32[2] = 0;
          puVar32[3] = 0;
          puVar32[0] = 0;
          puVar32[1] = 0;
          puVar32[6] = 0;
          puVar32[7] = 0;
          puVar32[4] = 0;
          puVar32[5] = 0;
          puVar32[10] = 0;
          puVar32[0xb] = 0;
          puVar32[8] = 0;
          puVar32[9] = 0;
          puVar32[0xe] = 0;
          puVar32[0xf] = 0;
          puVar32[0xc] = 0;
          puVar32[0xd] = 0;
          puVar32[0x12] = 0;
          puVar32[0x13] = 0;
          puVar32[0x10] = 0;
          puVar32[0x11] = 0;
          puVar32[0x14] = 0;
          puVar32[0x15] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1ab)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1ab)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a9)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a9)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x18c)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x18c)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x18a)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x18a)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 400)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 400)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x18e)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x18e)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x194)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x194)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x192)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x192)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x198)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x198)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x196)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x196)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x19c)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x19c)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x19a)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x19a)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a0)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a0)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x19e)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x19e)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a4)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a4)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a2)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a2)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a8)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a8)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a6)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x1a6)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x188)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x188)[1] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x186)[0] = 0;
          (param_1 + uVar39 * 0x4e + uVar35 * 0x27 + 0x186)[1] = 0;
          puVar40[0] = 0;
          puVar40[1] = 0;
          puVar40[2] = 0;
          puVar40[3] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x28)[0] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x28)[1] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x2e)[0] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x2e)[1] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x2c)[0] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x2c)[1] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x32)[0] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x32)[1] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x30)[0] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x30)[1] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x34)[0] = 0;
          (param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x34)[1] = 0;
          uVar26 = param_1[0x2632];
          param_1[uVar35 * 0x17 + uVar39 * 0x2e + 0x2a] = 0;
          if (uVar26 != 0) {
            uVar26 = shine_outer_loop(auVar46._0_8_,auVar46._8_8_,
                                      param_1 + uVar35 * 0x480 + uVar39 * 0x240 + 0x22e,
                                      uVar39 & 0xffffffff,uVar35 & 0xffffffff,param_1);
            param_1[uVar35 * 0x17 + uVar39 * 0x2e + 0x28] = uVar26;
          }
          shine_ResvAdjust(param_1 + uVar35 * 0x17 + uVar39 * 0x2e + 0x28,param_1);
          uVar28 = (ulong)(int)param_1[4];
          uVar38 = uVar39 + 1;
          puVar43 = puVar43 + 0x240;
          param_1[uVar35 * 0x17 + uVar39 * 0x2e + 0x2b] =
               param_1[uVar35 * 0x17 + uVar39 * 0x2e + 0x3a] + 0xd2;
          uVar39 = uVar38;
        } while ((long)uVar38 < (long)uVar28);
      }
      uVar37 = uVar37 + 1;
      puVar42 = puVar42 + -0x480;
    } while (uVar37 != uVar4);
  }
  if (*(long *)(lVar5 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  shine_ResvFrameEnd(param_1);
  return;
}

