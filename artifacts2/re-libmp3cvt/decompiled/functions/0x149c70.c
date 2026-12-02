// rea decompile_all
// name: FUN_00149c70
// address: 0x149c70
// body: available
// range: 0x149c70-0x14a49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00149c70(uint param_1,uint param_2,float *param_3,float *param_4,long param_5,long param_6,
                 char param_7)

{
  float *pfVar1;
  undefined1 (*pauVar2) [12];
  undefined1 (*pauVar3) [12];
  undefined1 (*pauVar4) [12];
  uint uVar5;
  uint uVar6;
  undefined1 (*pauVar7) [12];
  uint uVar8;
  undefined1 (*pauVar9) [12];
  undefined1 (*pauVar10) [12];
  undefined1 (*pauVar11) [12];
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  float *pfVar22;
  float *pfVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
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
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar54 [16];
  undefined1 auVar53 [16];
  undefined1 auVar57 [16];
  undefined1 auVar61 [16];
  undefined1 auVar60 [16];
  undefined1 auVar59 [16];
  undefined1 auVar58 [16];
  undefined1 auVar62 [16];
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined4 uVar68;
  float fVar69;
  undefined1 in_q24 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  undefined1 auVar70 [16];
  undefined1 auVar74 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar75 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 in_q31 [16];
  undefined1 auVar84 [16];
  undefined1 auVar83 [16];
  undefined1 auVar82 [16];
  undefined1 auVar81 [16];
  undefined1 auVar85 [16];
  undefined1 auVar89 [16];
  undefined1 auVar88 [16];
  undefined1 auVar87 [16];
  undefined1 auVar86 [16];
  
  uVar27 = param_1 & 0xffff;
  if (uVar27 == 1) {
    if (param_7 == '\x01') {
      if ((param_2 & 0xffff) != 0) {
        uVar27 = param_2 & 0xffff;
        uVar24 = (ulong)param_2 & 0xffff;
        uVar26 = 0;
        if (8 < uVar27) {
          uVar28 = (uint)(uVar24 - 1);
          uVar28 = (uVar28 & 0xffff) + (uVar28 & 0xffff) * 2;
          if (((((uVar28 ^ 0xffffffff) & 0xffff) != 0) && ((uVar28 & 0x30000) == 0)) &&
             (uVar24 - 1 >> 0x10 == 0)) {
            pfVar23 = param_3 + uVar24 * 6;
            uVar26 = 0;
            if (((param_4 + uVar24 * 6 <= param_3 || pfVar23 <= param_4 + uVar24 * 4) &&
                (pfVar23 <= param_4 + uVar24 * 2 || param_4 + uVar24 * 4 <= param_3)) &&
               (pfVar23 <= param_4 || param_4 + uVar24 * 2 <= param_3)) {
              uVar26 = 4;
              if ((param_2 & 3) != 0) {
                uVar26 = (ulong)param_2 & 3;
              }
              uVar28 = uVar27 << 1;
              uVar26 = uVar24 - uVar26;
              uVar29 = 0;
              uVar30 = uVar26;
              pfVar23 = param_4;
              do {
                uVar31 = uVar29 & 0xfffc;
                uVar30 = uVar30 - 4;
                uVar29 = uVar29 + 0xc;
                pauVar7 = (undefined1 (*) [12])(param_3 + uVar31 * 2);
                auVar62 = *(undefined1 (*) [16])(pauVar7 + 7);
                fVar47 = (float)((ulong)*(undefined8 *)(pauVar7[6] + 4) >> 0x20);
                pauVar2 = (undefined1 (*) [12])(pauVar7[4] + 4);
                fVar32 = (float)((ulong)*(undefined8 *)pauVar7[5] >> 0x20);
                fVar45 = (float)((ulong)*(undefined8 *)*pauVar2 >> 0x20);
                uVar34 = (undefined4)((ulong)*(undefined8 *)(pauVar7[1] + 8) >> 0x20);
                pauVar3 = (undefined1 (*) [12])(*pauVar7 + 4);
                fVar40 = (float)((ulong)*(undefined8 *)pauVar7[1] >> 0x20);
                fVar44 = (float)((ulong)*(undefined8 *)*(undefined1 (*) [12])(pauVar7[2] + 8) >>
                                0x20);
                pauVar9 = pauVar7 + 4;
                fVar39 = (float)((ulong)*(undefined8 *)(pauVar7[4] + 8) >> 0x20);
                uVar16 = *(undefined8 *)*pauVar9;
                auVar20 = *pauVar9;
                pauVar4 = (undefined1 (*) [12])(pauVar7[5] + 4);
                uVar12 = *(undefined8 *)pauVar7[6];
                auVar21 = *pauVar4;
                fVar33 = (float)((ulong)*(undefined8 *)*pauVar4 >> 0x20);
                pauVar10 = (undefined1 (*) [12])(pauVar7[6] + 8);
                fVar36 = (float)((ulong)*(undefined8 *)(pauVar7[7] + 4) >> 0x20);
                fVar38 = (float)((ulong)*(undefined8 *)(*pauVar7 + 8) >> 0x20);
                fVar69 = (float)*(undefined8 *)*pauVar7;
                pauVar11 = (undefined1 (*) [12])(pauVar7[1] + 4);
                fVar67 = (float)*(undefined8 *)pauVar7[2];
                uVar68 = (undefined4)((ulong)*(undefined8 *)pauVar7[2] >> 0x20);
                auVar70._4_12_ = in_q24._4_12_;
                auVar70._0_4_ = uVar34;
                auVar72._12_4_ = in_q24._12_4_;
                auVar72._0_8_ = auVar70._0_8_;
                auVar72._8_4_ = (int)((ulong)*(undefined8 *)(pauVar7[2] + 4) >> 0x20);
                auVar71._8_8_ = auVar72._8_8_;
                auVar71._4_4_ = (int)((ulong)*(undefined8 *)*pauVar3 >> 0x20);
                auVar71._0_4_ = uVar34;
                auVar73._0_12_ = auVar71._0_12_;
                auVar73._12_4_ = fVar40;
                auVar13._12_4_ = fVar32;
                auVar13._0_12_ = *pauVar2;
                auVar78 = NEON_ext(auVar13,auVar62,8,1);
                auVar15._12_4_ = fVar39;
                auVar15._0_12_ = *pauVar9;
                auVar17._12_4_ = fVar36;
                auVar17._0_12_ = *pauVar10;
                auVar80 = NEON_ext(auVar15,auVar17,8,1);
                auVar81._4_12_ = in_q31._4_12_;
                auVar81._0_4_ = fVar44;
                auVar83._12_4_ = in_q31._12_4_;
                auVar83._0_8_ = auVar81._0_8_;
                auVar83._8_4_ = (int)((ulong)*(undefined8 *)(pauVar7[3] + 4) >> 0x20);
                auVar82._8_8_ = auVar83._8_8_;
                auVar82._4_4_ = SUB124(*pauVar11,4);
                auVar82._0_4_ = fVar44;
                auVar84._0_12_ = auVar82._0_12_;
                auVar84._12_4_ = uVar68;
                auVar14._12_4_ = fVar40;
                auVar14._0_12_ = *pauVar3;
                auVar74 = NEON_ext(auVar73,auVar14,4,1);
                auVar53._4_12_ = auVar62._4_12_;
                auVar53._0_4_ = SUB124(*pauVar11,4);
                auVar55._12_4_ = auVar62._12_4_;
                auVar55._0_8_ = auVar53._0_8_;
                auVar55._8_4_ = uVar68;
                auVar54._8_8_ = auVar55._8_8_;
                auVar54._4_4_ = (int)((ulong)*(undefined8 *)*pauVar7 >> 0x20);
                auVar54._0_4_ = SUB124(*pauVar11,4);
                auVar56._0_12_ = auVar54._0_12_;
                auVar56._12_4_ = fVar38;
                auVar18._12_4_ = uVar68;
                auVar18._0_12_ = *pauVar11;
                auVar85 = NEON_ext(auVar84,auVar18,4,1);
                in_q24._12_4_ = fVar47;
                in_q24._8_4_ = fVar45;
                in_q24._0_8_ = auVar74._0_8_;
                auVar19._12_4_ = fVar38;
                auVar19._0_12_ = *pauVar7;
                auVar57 = NEON_ext(auVar56,auVar19,4,1);
                fVar40 = auVar74._0_4_ + fVar40;
                fVar43 = auVar74._4_4_ + (float)((ulong)*(undefined8 *)pauVar7[3] >> 0x20);
                fVar45 = fVar45 + fVar32;
                fVar47 = fVar47 + auVar78._12_4_;
                pfVar22 = param_4 + (ulong)uVar27 * 2;
                in_q31._12_4_ = fVar36;
                in_q31._8_4_ = fVar33;
                in_q31._0_8_ = auVar85._0_8_;
                uVar27 = uVar27 + 4;
                fVar32 = SUB124(*pauVar3,8) + (float)*(undefined8 *)(pauVar7[1] + 8);
                fVar35 = SUB124(pauVar7[3],0) + (float)*(undefined8 *)(pauVar7[3] + 8);
                fVar42 = (float)*(undefined8 *)pauVar7[5] +
                         SUB124(*(undefined1 (*) [12])(pauVar7[5] + 8),0);
                fVar37 = auVar62._0_4_ + auVar62._8_4_;
                fVar49 = (float)*(undefined8 *)*pauVar3 + fVar32 * -0.5;
                fVar50 = (float)*(undefined8 *)(pauVar7[2] + 4) + fVar35 * -0.5;
                fVar51 = SUB124(*pauVar2,0) + fVar42 * -0.5;
                fVar52 = SUB124(*(undefined1 (*) [12])(pauVar7[5] + 8),8) + fVar37 * -0.5;
                fVar63 = fVar69 + fVar40 * -0.5;
                fVar64 = fVar67 + fVar43 * -0.5;
                fVar65 = auVar20._0_4_ + fVar45 * -0.5;
                fVar66 = auVar21._8_4_ + fVar47 * -0.5;
                fVar41 = (fVar38 - auVar85._0_4_) * 0.8660254;
                fVar44 = (fVar44 - auVar85._4_4_) * 0.8660254;
                fVar46 = (fVar39 - fVar33) * 0.8660254;
                fVar48 = (auVar80._12_4_ - fVar36) * 0.8660254;
                fVar33 = (SUB124(*pauVar7,8) - (float)*(undefined8 *)*pauVar11) * 0.8660254;
                fVar39 = (SUB124(*(undefined1 (*) [12])(pauVar7[2] + 8),0) -
                         (float)*(undefined8 *)(pauVar7[3] + 4)) * 0.8660254;
                fVar36 = ((float)*(undefined8 *)(pauVar7[4] + 8) - SUB124(*pauVar4,0)) * 0.8660254;
                fVar38 = ((float)*(undefined8 *)*pauVar10 - SUB124(*pauVar10,8)) * 0.8660254;
                *pfVar23 = fVar40 + fVar69;
                pfVar23[1] = fVar32 + auVar57._0_4_;
                pfVar23[2] = fVar43 + fVar67;
                pfVar23[3] = fVar35 + auVar57._4_4_;
                pfVar23[4] = fVar45 + auVar20._0_4_;
                pfVar23[5] = fVar42 + (float)((ulong)uVar16 >> 0x20);
                pfVar23[6] = fVar47 + auVar21._8_4_;
                pfVar23[7] = fVar37 + (float)((ulong)uVar12 >> 0x20);
                pfVar23 = pfVar23 + 8;
                *pfVar22 = fVar63 - fVar41;
                pfVar22[1] = fVar49 + fVar33;
                pfVar22[2] = fVar64 - fVar44;
                pfVar22[3] = fVar50 + fVar39;
                pfVar22[4] = fVar65 - fVar46;
                pfVar22[5] = fVar51 + fVar36;
                pfVar22[6] = fVar66 - fVar48;
                pfVar22[7] = fVar52 + fVar38;
                pfVar22 = param_4 + (ulong)uVar28 * 2;
                uVar28 = uVar28 + 4;
                *pfVar22 = fVar63 + fVar41;
                pfVar22[1] = fVar49 - fVar33;
                pfVar22[2] = fVar64 + fVar44;
                pfVar22[3] = fVar50 - fVar39;
                pfVar22[4] = fVar65 + fVar46;
                pfVar22[5] = fVar51 - fVar36;
                pfVar22[6] = fVar66 + fVar48;
                pfVar22[7] = fVar52 - fVar38;
              } while (uVar30 != 0);
            }
          }
        }
        uVar29 = uVar26 * 3 + 1;
        pfVar23 = param_4 + uVar26 * 2 + 1;
        do {
          pfVar22 = param_3 + (uVar29 & 0xffff) * 2;
          iVar25 = (int)uVar26;
          uVar29 = uVar29 + 3;
          fVar32 = (float)*(undefined8 *)pfVar22 + (float)*(undefined8 *)(pfVar22 + 2);
          fVar33 = (float)((ulong)*(undefined8 *)pfVar22 >> 0x20) +
                   (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20);
          fVar35 = (float)*(undefined8 *)(pfVar22 + -2);
          fVar39 = fVar35 + fVar32 * -0.5;
          fVar42 = (float)((ulong)*(undefined8 *)(pfVar22 + -2) >> 0x20) + fVar33 * -0.5;
          pfVar23[-1] = fVar32 + fVar35;
          *pfVar23 = fVar33 + pfVar22[-1];
          uVar26 = uVar26 + 1;
          uVar12 = NEON_rev64(CONCAT44(((float)((ulong)*(undefined8 *)pfVar22 >> 0x20) -
                                       (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20)) *
                                       0.8660254,
                                       ((float)*(undefined8 *)pfVar22 -
                                       (float)*(undefined8 *)(pfVar22 + 2)) * 0.8660254),4);
          fVar32 = (float)((ulong)uVar12 >> 0x20);
          *(ulong *)(param_4 + (ulong)(uint)((int)uVar24 + iVar25) * 2) =
               CONCAT44(fVar42 + fVar32,fVar39 - (float)uVar12);
          *(ulong *)(param_4 + (ulong)(uint)((int)(uVar24 << 1) + iVar25) * 2) =
               CONCAT44(fVar42 - fVar32,fVar39 + (float)uVar12);
          pfVar23 = pfVar23 + 2;
        } while (uVar24 != uVar26);
      }
    }
    else if ((param_2 & 0xffff) != 0) {
      uVar27 = param_2 & 0xffff;
      uVar24 = (ulong)param_2 & 0xffff;
      uVar26 = 0;
      if (8 < uVar27) {
        uVar28 = (uint)(uVar24 - 1);
        uVar28 = (uVar28 & 0xffff) + (uVar28 & 0xffff) * 2;
        if (((((uVar28 ^ 0xffffffff) & 0xffff) != 0) && ((uVar28 & 0x30000) == 0)) &&
           (uVar24 - 1 >> 0x10 == 0)) {
          pfVar23 = param_3 + uVar24 * 6;
          uVar26 = 0;
          if (((param_4 + uVar24 * 6 <= param_3 || pfVar23 <= param_4 + uVar24 * 4) &&
              (pfVar23 <= param_4 + uVar24 * 2 || param_4 + uVar24 * 4 <= param_3)) &&
             (pfVar23 <= param_4 || param_4 + uVar24 * 2 <= param_3)) {
            uVar26 = 4;
            if ((param_2 & 3) != 0) {
              uVar26 = (ulong)param_2 & 3;
            }
            uVar28 = uVar27 << 1;
            uVar26 = uVar24 - uVar26;
            uVar29 = 0;
            uVar30 = uVar26;
            pfVar23 = param_4;
            do {
              uVar31 = uVar29 & 0xfffc;
              uVar30 = uVar30 - 4;
              uVar29 = uVar29 + 0xc;
              pauVar7 = (undefined1 (*) [12])(param_3 + uVar31 * 2);
              auVar13 = *(undefined1 (*) [16])(pauVar7 + 7);
              fVar47 = (float)((ulong)*(undefined8 *)(pauVar7[6] + 4) >> 0x20);
              pauVar2 = (undefined1 (*) [12])(pauVar7[4] + 4);
              fVar32 = (float)((ulong)*(undefined8 *)pauVar7[5] >> 0x20);
              fVar45 = (float)((ulong)*(undefined8 *)*pauVar2 >> 0x20);
              uVar34 = (undefined4)((ulong)*(undefined8 *)(pauVar7[1] + 8) >> 0x20);
              pauVar3 = (undefined1 (*) [12])(*pauVar7 + 4);
              fVar40 = (float)((ulong)*(undefined8 *)pauVar7[1] >> 0x20);
              fVar44 = (float)((ulong)*(undefined8 *)*(undefined1 (*) [12])(pauVar7[2] + 8) >> 0x20)
              ;
              pauVar9 = pauVar7 + 4;
              fVar39 = (float)((ulong)*(undefined8 *)(pauVar7[4] + 8) >> 0x20);
              uVar16 = *(undefined8 *)*pauVar9;
              auVar20 = *pauVar9;
              pauVar4 = (undefined1 (*) [12])(pauVar7[5] + 4);
              uVar12 = *(undefined8 *)pauVar7[6];
              auVar21 = *pauVar4;
              fVar33 = (float)((ulong)*(undefined8 *)*pauVar4 >> 0x20);
              pauVar10 = (undefined1 (*) [12])(pauVar7[6] + 8);
              fVar36 = (float)((ulong)*(undefined8 *)(pauVar7[7] + 4) >> 0x20);
              fVar38 = (float)((ulong)*(undefined8 *)(*pauVar7 + 8) >> 0x20);
              fVar69 = (float)*(undefined8 *)*pauVar7;
              pauVar11 = (undefined1 (*) [12])(pauVar7[1] + 4);
              fVar67 = (float)*(undefined8 *)pauVar7[2];
              uVar68 = (undefined4)((ulong)*(undefined8 *)pauVar7[2] >> 0x20);
              auVar75._4_12_ = in_q24._4_12_;
              auVar75._0_4_ = uVar34;
              auVar79._12_4_ = in_q24._12_4_;
              auVar79._0_8_ = auVar75._0_8_;
              auVar79._8_4_ = (int)((ulong)*(undefined8 *)(pauVar7[2] + 4) >> 0x20);
              auVar76._8_8_ = auVar79._8_8_;
              auVar76._4_4_ = (int)((ulong)*(undefined8 *)*pauVar3 >> 0x20);
              auVar76._0_4_ = uVar34;
              auVar77._0_12_ = auVar76._0_12_;
              auVar77._12_4_ = fVar40;
              auVar62._12_4_ = fVar32;
              auVar62._0_12_ = *pauVar2;
              auVar79 = NEON_ext(auVar62,auVar13,8,1);
              auVar74._12_4_ = fVar39;
              auVar74._0_12_ = *pauVar9;
              auVar78._12_4_ = fVar36;
              auVar78._0_12_ = *pauVar10;
              auVar74 = NEON_ext(auVar74,auVar78,8,1);
              auVar86._4_12_ = in_q31._4_12_;
              auVar86._0_4_ = fVar44;
              auVar88._12_4_ = in_q31._12_4_;
              auVar88._0_8_ = auVar86._0_8_;
              auVar88._8_4_ = (int)((ulong)*(undefined8 *)(pauVar7[3] + 4) >> 0x20);
              auVar87._8_8_ = auVar88._8_8_;
              auVar87._4_4_ = SUB124(*pauVar11,4);
              auVar87._0_4_ = fVar44;
              auVar89._0_12_ = auVar87._0_12_;
              auVar89._12_4_ = uVar68;
              auVar57._12_4_ = fVar40;
              auVar57._0_12_ = *pauVar3;
              auVar57 = NEON_ext(auVar77,auVar57,4,1);
              auVar58._4_12_ = auVar13._4_12_;
              auVar58._0_4_ = SUB124(*pauVar11,4);
              auVar60._12_4_ = auVar13._12_4_;
              auVar60._0_8_ = auVar58._0_8_;
              auVar60._8_4_ = uVar68;
              auVar59._8_8_ = auVar60._8_8_;
              auVar59._4_4_ = (int)((ulong)*(undefined8 *)*pauVar7 >> 0x20);
              auVar59._0_4_ = SUB124(*pauVar11,4);
              auVar61._0_12_ = auVar59._0_12_;
              auVar61._12_4_ = fVar38;
              auVar80._12_4_ = uVar68;
              auVar80._0_12_ = *pauVar11;
              auVar78 = NEON_ext(auVar89,auVar80,4,1);
              in_q24._12_4_ = fVar47;
              in_q24._8_4_ = fVar45;
              in_q24._0_8_ = auVar57._0_8_;
              auVar85._12_4_ = fVar38;
              auVar85._0_12_ = *pauVar7;
              auVar62 = NEON_ext(auVar61,auVar85,4,1);
              fVar40 = auVar57._0_4_ + fVar40;
              fVar43 = auVar57._4_4_ + (float)((ulong)*(undefined8 *)pauVar7[3] >> 0x20);
              fVar45 = fVar45 + fVar32;
              fVar47 = fVar47 + auVar79._12_4_;
              pfVar22 = param_4 + (ulong)uVar27 * 2;
              in_q31._12_4_ = fVar36;
              in_q31._8_4_ = fVar33;
              in_q31._0_8_ = auVar78._0_8_;
              uVar27 = uVar27 + 4;
              fVar32 = SUB124(*pauVar3,8) + (float)*(undefined8 *)(pauVar7[1] + 8);
              fVar35 = SUB124(pauVar7[3],0) + (float)*(undefined8 *)(pauVar7[3] + 8);
              fVar42 = (float)*(undefined8 *)pauVar7[5] +
                       SUB124(*(undefined1 (*) [12])(pauVar7[5] + 8),0);
              fVar37 = auVar13._0_4_ + auVar13._8_4_;
              fVar49 = (float)*(undefined8 *)*pauVar3 + fVar32 * -0.5;
              fVar50 = (float)*(undefined8 *)(pauVar7[2] + 4) + fVar35 * -0.5;
              fVar51 = SUB124(*pauVar2,0) + fVar42 * -0.5;
              fVar52 = SUB124(*(undefined1 (*) [12])(pauVar7[5] + 8),8) + fVar37 * -0.5;
              fVar63 = fVar69 + fVar40 * -0.5;
              fVar64 = fVar67 + fVar43 * -0.5;
              fVar65 = auVar20._0_4_ + fVar45 * -0.5;
              fVar66 = auVar21._8_4_ + fVar47 * -0.5;
              fVar41 = (fVar38 - auVar78._0_4_) * 0.8660254;
              fVar44 = (fVar44 - auVar78._4_4_) * 0.8660254;
              fVar46 = (fVar39 - fVar33) * 0.8660254;
              fVar48 = (auVar74._12_4_ - fVar36) * 0.8660254;
              fVar33 = (SUB124(*pauVar7,8) - (float)*(undefined8 *)*pauVar11) * 0.8660254;
              fVar39 = (SUB124(*(undefined1 (*) [12])(pauVar7[2] + 8),0) -
                       (float)*(undefined8 *)(pauVar7[3] + 4)) * 0.8660254;
              fVar36 = ((float)*(undefined8 *)(pauVar7[4] + 8) - SUB124(*pauVar4,0)) * 0.8660254;
              fVar38 = ((float)*(undefined8 *)*pauVar10 - SUB124(*pauVar10,8)) * 0.8660254;
              *pfVar23 = fVar40 + fVar69;
              pfVar23[1] = fVar32 + auVar62._0_4_;
              pfVar23[2] = fVar43 + fVar67;
              pfVar23[3] = fVar35 + auVar62._4_4_;
              pfVar23[4] = fVar45 + auVar20._0_4_;
              pfVar23[5] = fVar42 + (float)((ulong)uVar16 >> 0x20);
              pfVar23[6] = fVar47 + auVar21._8_4_;
              pfVar23[7] = fVar37 + (float)((ulong)uVar12 >> 0x20);
              pfVar23 = pfVar23 + 8;
              *pfVar22 = fVar63 + fVar41;
              pfVar22[1] = fVar49 - fVar33;
              pfVar22[2] = fVar64 + fVar44;
              pfVar22[3] = fVar50 - fVar39;
              pfVar22[4] = fVar65 + fVar46;
              pfVar22[5] = fVar51 - fVar36;
              pfVar22[6] = fVar66 + fVar48;
              pfVar22[7] = fVar52 - fVar38;
              pfVar22 = param_4 + (ulong)uVar28 * 2;
              uVar28 = uVar28 + 4;
              *pfVar22 = fVar63 - fVar41;
              pfVar22[1] = fVar49 + fVar33;
              pfVar22[2] = fVar64 - fVar44;
              pfVar22[3] = fVar50 + fVar39;
              pfVar22[4] = fVar65 - fVar46;
              pfVar22[5] = fVar51 + fVar36;
              pfVar22[6] = fVar66 - fVar48;
              pfVar22[7] = fVar52 + fVar38;
            } while (uVar30 != 0);
          }
        }
      }
      uVar29 = uVar26 * 3 + 1;
      pfVar23 = param_4 + uVar26 * 2 + 1;
      do {
        pfVar22 = param_3 + (uVar29 & 0xffff) * 2;
        iVar25 = (int)uVar26;
        uVar29 = uVar29 + 3;
        fVar32 = (float)*(undefined8 *)pfVar22 + (float)*(undefined8 *)(pfVar22 + 2);
        fVar33 = (float)((ulong)*(undefined8 *)pfVar22 >> 0x20) +
                 (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20);
        fVar35 = (float)*(undefined8 *)(pfVar22 + -2);
        fVar39 = fVar35 + fVar32 * -0.5;
        fVar42 = (float)((ulong)*(undefined8 *)(pfVar22 + -2) >> 0x20) + fVar33 * -0.5;
        pfVar23[-1] = fVar32 + fVar35;
        *pfVar23 = fVar33 + pfVar22[-1];
        uVar26 = uVar26 + 1;
        uVar12 = NEON_rev64(CONCAT44(((float)((ulong)*(undefined8 *)pfVar22 >> 0x20) -
                                     (float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20)) *
                                     0.8660254,
                                     ((float)*(undefined8 *)pfVar22 -
                                     (float)*(undefined8 *)(pfVar22 + 2)) * 0.8660254),4);
        fVar32 = (float)((ulong)uVar12 >> 0x20);
        *(ulong *)(param_4 + (ulong)(uint)((int)uVar24 + iVar25) * 2) =
             CONCAT44(fVar42 - fVar32,fVar39 + (float)uVar12);
        *(ulong *)(param_4 + (ulong)(uint)((int)(uVar24 << 1) + iVar25) * 2) =
             CONCAT44(fVar42 + fVar32,fVar39 - (float)uVar12);
        pfVar23 = pfVar23 + 2;
      } while (uVar24 != uVar26);
    }
  }
  else if (param_7 == '\x01') {
    if ((param_2 & 0xffff) != 0) {
      iVar25 = (param_2 & 0xffff) * uVar27;
      uVar28 = 0;
      do {
        if ((param_1 & 0xffff) != 0) {
          uVar26 = 0;
          pfVar22 = (float *)(param_6 + 4);
          pfVar23 = (float *)(param_5 + 4);
          do {
            uVar5 = param_1 + uVar28 * param_1 * 3 + (int)uVar26;
            uVar6 = uVar28 * param_1 + (int)uVar26;
            uVar26 = uVar26 + 1;
            uVar8 = uVar5 & 0xffff;
            uVar24 = (ulong)uVar5 & 0xffff;
            uVar29 = (ulong)(uVar8 + uVar27);
            fVar32 = (float)*(undefined8 *)(param_3 + uVar24 * 2) +
                     (float)*(undefined8 *)(param_3 + uVar29 * 2);
            fVar35 = (float)((ulong)*(undefined8 *)(param_3 + uVar24 * 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(param_3 + uVar29 * 2) >> 0x20);
            uVar12 = *(undefined8 *)(param_3 + (long)(int)(uVar8 - uVar27) * 2);
            fVar42 = (float)uVar12;
            fVar33 = fVar42 + fVar32 * -0.5;
            fVar39 = (float)((ulong)uVar12 >> 0x20) + fVar35 * -0.5;
            param_4[(ulong)(ushort)uVar6 * 2] = fVar42 + fVar32;
            (param_4 + (ulong)(ushort)uVar6 * 2)[1] =
                 fVar35 + (param_3 + (long)(int)(uVar8 - uVar27) * 2)[1];
            uVar6 = uVar6 & 0xffff;
            uVar12 = NEON_rev64(CONCAT44(((float)((ulong)*(undefined8 *)(param_3 + uVar24 * 2) >>
                                                 0x20) -
                                         (float)((ulong)*(undefined8 *)(param_3 + uVar29 * 2) >>
                                                0x20)) * 0.8660254,
                                         ((float)*(undefined8 *)(param_3 + uVar24 * 2) -
                                         (float)*(undefined8 *)(param_3 + uVar29 * 2)) * 0.8660254),
                                4);
            fVar32 = (float)((ulong)uVar12 >> 0x20);
            fVar35 = fVar33 + (float)uVar12;
            fVar42 = fVar39 + fVar32;
            fVar33 = fVar33 - (float)uVar12;
            fVar39 = fVar39 - fVar32;
            fVar32 = *pfVar23;
            pfVar1 = pfVar23 + -1;
            pfVar23 = pfVar23 + 2;
            *(ulong *)(param_4 + (ulong)(iVar25 + uVar6) * 2) =
                 CONCAT44(fVar33 * fVar32 + fVar42 * *pfVar1,-fVar42 * fVar32 + fVar33 * *pfVar1);
            fVar32 = *pfVar22;
            pfVar1 = pfVar22 + -1;
            pfVar22 = pfVar22 + 2;
            *(ulong *)(param_4 + (ulong)(iVar25 * 2 + uVar6) * 2) =
                 CONCAT44(fVar35 * fVar32 + fVar39 * *pfVar1,-fVar39 * fVar32 + fVar35 * *pfVar1);
          } while (((ulong)param_1 & 0xffff) != uVar26);
        }
        uVar28 = uVar28 + 1;
      } while ((uVar28 & 0xffff) < (param_2 & 0xffff));
    }
  }
  else if ((param_2 & 0xffff) != 0) {
    iVar25 = (param_2 & 0xffff) * uVar27;
    uVar28 = 0;
    do {
      if ((param_1 & 0xffff) != 0) {
        uVar26 = 0;
        pfVar22 = (float *)(param_6 + 4);
        pfVar23 = (float *)(param_5 + 4);
        do {
          uVar5 = param_1 + uVar28 * param_1 * 3 + (int)uVar26;
          uVar6 = uVar28 * param_1 + (int)uVar26;
          uVar26 = uVar26 + 1;
          uVar8 = uVar5 & 0xffff;
          uVar24 = (ulong)uVar5 & 0xffff;
          uVar29 = (ulong)(uVar8 + uVar27);
          fVar32 = (float)*(undefined8 *)(param_3 + uVar24 * 2) +
                   (float)*(undefined8 *)(param_3 + uVar29 * 2);
          fVar35 = (float)((ulong)*(undefined8 *)(param_3 + uVar24 * 2) >> 0x20) +
                   (float)((ulong)*(undefined8 *)(param_3 + uVar29 * 2) >> 0x20);
          uVar12 = *(undefined8 *)(param_3 + (long)(int)(uVar8 - uVar27) * 2);
          fVar42 = (float)uVar12;
          fVar33 = fVar42 + fVar32 * -0.5;
          fVar39 = (float)((ulong)uVar12 >> 0x20) + fVar35 * -0.5;
          param_4[(ulong)(ushort)uVar6 * 2] = fVar42 + fVar32;
          (param_4 + (ulong)(ushort)uVar6 * 2)[1] =
               fVar35 + (param_3 + (long)(int)(uVar8 - uVar27) * 2)[1];
          uVar6 = uVar6 & 0xffff;
          uVar12 = NEON_rev64(CONCAT44(((float)((ulong)*(undefined8 *)(param_3 + uVar24 * 2) >> 0x20
                                               ) -
                                       (float)((ulong)*(undefined8 *)(param_3 + uVar29 * 2) >> 0x20)
                                       ) * 0.8660254,
                                       ((float)*(undefined8 *)(param_3 + uVar24 * 2) -
                                       (float)*(undefined8 *)(param_3 + uVar29 * 2)) * 0.8660254),4)
          ;
          fVar32 = (float)((ulong)uVar12 >> 0x20);
          fVar35 = fVar33 - (float)uVar12;
          fVar42 = fVar39 - fVar32;
          fVar33 = fVar33 + (float)uVar12;
          fVar39 = fVar39 + fVar32;
          fVar32 = *pfVar23;
          pfVar1 = pfVar23 + -1;
          pfVar23 = pfVar23 + 2;
          *(ulong *)(param_4 + (ulong)(iVar25 + uVar6) * 2) =
               CONCAT44(-fVar33 * fVar32 + fVar42 * *pfVar1,fVar42 * fVar32 + fVar33 * *pfVar1);
          fVar32 = *pfVar22;
          pfVar1 = pfVar22 + -1;
          pfVar22 = pfVar22 + 2;
          *(ulong *)(param_4 + (ulong)(iVar25 * 2 + uVar6) * 2) =
               CONCAT44(-fVar35 * fVar32 + fVar39 * *pfVar1,fVar39 * fVar32 + fVar35 * *pfVar1);
        } while (((ulong)param_1 & 0xffff) != uVar26);
      }
      uVar28 = uVar28 + 1;
    } while ((uVar28 & 0xffff) < (param_2 & 0xffff));
  }
  return;
}

