// rea decompile_all
// name: FUN_0014b2d0
// address: 0x14b2d0
// body: available
// range: 0x14b2d0-0x14b69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014b2d0(ushort param_1,ulong param_2,float *param_3,float *param_4,long param_5,
                 long param_6,long param_7)

{
  undefined1 (*pauVar1) [12];
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  int iVar15;
  ulong uVar16;
  ushort uVar17;
  uint uVar18;
  ulong uVar19;
  ushort uVar20;
  ulong uVar21;
  uint uVar22;
  float *pfVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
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
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  
  uVar18 = (uint)param_1;
  if (uVar18 == 1) {
    if ((param_2 & 0xffff) != 0) {
      uVar16 = param_2 & 0xffff;
      iVar15 = (int)uVar16;
      if (((uint)param_2 & 0xffff) < 4) {
        uVar19 = 0;
      }
      else {
        pfVar23 = param_3 + uVar16 * 8;
        uVar19 = 0;
        if ((((param_4 + uVar16 * 8 <= param_3 || pfVar23 <= param_4 + uVar16 * 6) &&
             (pfVar23 <= param_4 + uVar16 * 2 || param_4 + uVar16 * 4 <= param_3)) &&
            (pfVar23 <= param_4 + uVar16 * 4 || param_4 + uVar16 * 6 <= param_3)) &&
           (pfVar23 <= param_4 || param_4 + uVar16 * 2 <= param_3)) {
          uVar21 = 0;
          uVar19 = param_2 & 0xfffc;
          pfVar23 = param_4;
          do {
            uVar24 = uVar21 & 0xfff0;
            uVar21 = uVar21 + 0x10;
            pauVar1 = (undefined1 (*) [12])(param_3 + uVar24 * 2);
            fVar54 = (float)*(undefined8 *)(pauVar1[8] + 8);
            fVar31 = (float)((ulong)*(undefined8 *)(pauVar1[8] + 8) >> 0x20);
            fVar59 = (float)*(undefined8 *)pauVar1[10];
            fVar53 = (float)((ulong)*(undefined8 *)pauVar1[10] >> 0x20);
            fVar41 = (float)*(undefined8 *)pauVar1[6];
            fVar36 = (float)((ulong)*(undefined8 *)pauVar1[6] >> 0x20);
            auVar13 = *(undefined1 (*) [12])(pauVar1[5] + 4);
            fVar61 = (float)*(undefined8 *)(pauVar1[7] + 4);
            fVar47 = (float)((ulong)*(undefined8 *)(pauVar1[7] + 4) >> 0x20);
            auVar14 = *(undefined1 (*) [12])(pauVar1[6] + 8);
            fVar52 = (float)((ulong)*(undefined8 *)(pauVar1[3] + 4) >> 0x20);
            uVar7 = *(undefined8 *)*(undefined1 (*) [12])(pauVar1[2] + 8);
            fVar50 = (float)uVar7;
            fVar57 = (float)((ulong)uVar7 >> 0x20);
            fVar51 = (float)((ulong)*(undefined8 *)(pauVar1[4] + 8) >> 0x20);
            uVar7 = *(undefined8 *)pauVar1[4];
            fVar56 = (float)uVar7;
            fVar60 = (float)((ulong)uVar7 >> 0x20);
            fVar58 = (float)((ulong)*(undefined8 *)(*pauVar1 + 8) >> 0x20);
            fVar30 = (float)*(undefined8 *)*pauVar1;
            fVar55 = (float)((ulong)*(undefined8 *)*pauVar1 >> 0x20);
            fVar49 = (float)((ulong)*(undefined8 *)pauVar1[2] >> 0x20);
            uVar7 = *(undefined8 *)*(undefined1 (*) [12])(pauVar1[1] + 4);
            fVar32 = (float)uVar7;
            fVar62 = (float)((ulong)uVar7 >> 0x20);
            pfVar2 = pfVar23 + uVar16 * 4;
            fVar29 = auVar13._4_4_;
            fVar40 = SUB124(pauVar1[8],4);
            fVar28 = auVar14._4_4_;
            fVar38 = SUB124(*(undefined1 (*) [12])(pauVar1[9] + 4),4);
            fVar39 = SUB124(*(undefined1 (*) [12])(pauVar1[2] + 8),8);
            auVar65._12_4_ = fVar36;
            auVar65._0_12_ = *(undefined1 (*) [12])(pauVar1[5] + 4);
            auVar11._4_4_ = SUB124(pauVar1[8],0);
            auVar11._0_4_ = auVar13._0_4_;
            auVar11._8_4_ = fVar29;
            auVar11._12_4_ = fVar40;
            auVar65 = NEON_ext(auVar65,auVar11,8,1);
            auVar66._12_4_ = fVar47;
            auVar66._0_12_ = *(undefined1 (*) [12])(pauVar1[6] + 8);
            auVar12._4_4_ = SUB124(*(undefined1 (*) [12])(pauVar1[9] + 4),0);
            auVar12._0_4_ = auVar14._0_4_;
            auVar12._8_4_ = fVar28;
            auVar12._12_4_ = fVar38;
            auVar66 = NEON_ext(auVar66,auVar12,8,1);
            fVar44 = SUB124(*(undefined1 (*) [12])(pauVar1[1] + 4),8);
            fVar42 = SUB124(pauVar1[4],8);
            fVar33 = fVar30 + fVar32;
            fVar34 = fVar50 + fVar56;
            fVar35 = auVar65._8_4_ + auVar66._8_4_;
            fVar37 = auVar65._12_4_ + auVar66._12_4_;
            fVar43 = SUB124(*pauVar1,8) + fVar44;
            fVar45 = fVar39 + fVar42;
            fVar46 = fVar41 + fVar61;
            fVar48 = fVar54 + fVar59;
            fVar30 = fVar30 - fVar32;
            fVar50 = fVar50 - fVar56;
            fVar56 = auVar65._8_4_ - auVar66._8_4_;
            fVar32 = auVar65._12_4_ - auVar66._12_4_;
            fVar44 = SUB124(*pauVar1,8) - fVar44;
            fVar39 = fVar39 - fVar42;
            fVar41 = fVar41 - fVar61;
            fVar54 = fVar54 - fVar59;
            fVar42 = fVar55 + fVar62;
            fVar59 = fVar57 + fVar60;
            fVar61 = fVar49 + fVar58;
            fVar63 = fVar51 + fVar52;
            fVar64 = fVar53 + fVar31;
            fVar49 = fVar49 - fVar58;
            fVar51 = fVar51 - fVar52;
            fVar53 = fVar53 - fVar31;
            fVar55 = fVar55 - fVar62;
            fVar57 = fVar57 - fVar60;
            *pfVar23 = fVar33 + fVar43;
            pfVar23[1] = fVar42 + fVar61;
            pfVar23[2] = fVar34 + fVar45;
            pfVar23[3] = fVar59 + fVar63;
            pfVar23[4] = fVar35 + fVar46;
            pfVar23[5] = fVar29 + fVar28 + fVar47 + fVar36;
            pfVar23[6] = fVar37 + fVar48;
            pfVar23[7] = fVar40 + fVar38 + fVar64;
            *pfVar2 = fVar33 - fVar43;
            pfVar2[1] = fVar42 - fVar61;
            pfVar2[2] = fVar34 - fVar45;
            pfVar2[3] = fVar59 - fVar63;
            pfVar2[4] = fVar35 - fVar46;
            pfVar2[5] = (fVar29 + fVar28) - (fVar47 + fVar36);
            pfVar2[6] = fVar37 - fVar48;
            pfVar2[7] = (fVar40 + fVar38) - fVar64;
            pfVar2 = pfVar23 + uVar16 * 2;
            pfVar3 = pfVar23 + uVar16 * 6;
            *pfVar2 = fVar30 + fVar49;
            pfVar2[1] = fVar55 + fVar44;
            pfVar2[2] = fVar50 + fVar51;
            pfVar2[3] = fVar57 + fVar39;
            pfVar2[4] = fVar56 + (fVar47 - fVar36);
            pfVar2[5] = (fVar29 - fVar28) + fVar41;
            pfVar2[6] = fVar32 + fVar53;
            pfVar2[7] = (fVar40 - fVar38) + fVar54;
            *pfVar3 = fVar30 - fVar49;
            pfVar3[1] = fVar55 - fVar44;
            pfVar3[2] = fVar50 - fVar51;
            pfVar3[3] = fVar57 - fVar39;
            pfVar3[4] = fVar56 - (fVar47 - fVar36);
            pfVar3[5] = (fVar29 - fVar28) - fVar41;
            pfVar3[6] = fVar32 - fVar53;
            pfVar3[7] = (fVar40 - fVar38) - fVar54;
            pfVar23 = pfVar23 + 8;
          } while (((ulong)(uint)(iVar15 << 2) & 0x3fff0) != uVar21);
          if (uVar19 == uVar16) {
            return;
          }
        }
      }
      do {
        uVar18 = (uint)uVar19;
        fVar29 = (float)*(undefined8 *)(param_3 + (ulong)((uVar18 & 0x3fff) << 2 | 3) * 2);
        fVar44 = (float)((ulong)*(undefined8 *)(param_3 + (ulong)((uVar18 & 0x3fff) << 2 | 3) * 2)
                        >> 0x20);
        fVar28 = (float)*(undefined8 *)(param_3 + (ulong)((uVar18 & 0x3fff) << 2 | 1) * 2);
        fVar40 = (float)((ulong)*(undefined8 *)(param_3 + (ulong)((uVar18 & 0x3fff) << 2 | 1) * 2)
                        >> 0x20);
        fVar38 = (float)*(undefined8 *)(param_3 + (uVar19 & 0x3fff) * 8);
        fVar39 = (float)((ulong)*(undefined8 *)(param_3 + (uVar19 & 0x3fff) * 8) >> 0x20);
        fVar42 = (float)*(undefined8 *)(param_3 + (ulong)((uVar18 & 0x3fff) << 2 | 2) * 2);
        fVar30 = (float)((ulong)*(undefined8 *)(param_3 + (ulong)((uVar18 & 0x3fff) << 2 | 2) * 2)
                        >> 0x20);
        fVar50 = fVar44 - fVar40;
        fVar54 = fVar38 - fVar42;
        fVar56 = fVar39 - fVar30;
        fVar38 = fVar38 + fVar42;
        fVar39 = fVar39 + fVar30;
        fVar42 = fVar29 + fVar28;
        fVar44 = fVar44 + fVar40;
        fVar28 = fVar28 - fVar29;
        *(ulong *)(param_4 + uVar19 * 2) = CONCAT44(fVar39 + fVar44,fVar38 + fVar42);
        *(ulong *)(param_4 + (ulong)(iVar15 * 2 + uVar18) * 2) =
             CONCAT44(fVar39 - fVar44,fVar38 - fVar42);
        uVar19 = uVar19 + 1;
        param_4[(ulong)(iVar15 + uVar18) * 2] = fVar54 + fVar50;
        (param_4 + (ulong)(iVar15 + uVar18) * 2)[1] = fVar56 + fVar28;
        param_4[(ulong)(iVar15 * 3 + uVar18) * 2] = fVar54 - fVar50;
        (param_4 + (ulong)(iVar15 * 3 + uVar18) * 2)[1] = fVar56 - fVar28;
      } while (uVar16 != uVar19);
    }
  }
  else if ((param_2 & 0xffff) != 0) {
    uVar4 = (uint)param_2 & 0xffff;
    uVar17 = 0;
    uVar20 = 0;
    uVar22 = 0;
    do {
      if (param_1 != 0) {
        uVar5 = (uint)uVar20;
        uVar6 = (uint)uVar17;
        lVar25 = 0;
        uVar26 = uVar18 * 3 * uVar4 + uVar5;
        uVar27 = uVar18 * 2 * uVar4 + uVar5;
        do {
          uVar7 = *(undefined8 *)((long)param_3 + lVar25 + (ulong)(uVar18 * 3 + uVar6) * 8);
          uVar8 = *(undefined8 *)((long)param_3 + lVar25 + (ulong)(uVar18 + uVar6) * 8);
          pfVar23 = (float *)(param_5 + 4 + lVar25);
          uVar10 = *(undefined8 *)((long)param_3 + lVar25 + (ulong)uVar17 * 8);
          fVar50 = (float)uVar10;
          fVar54 = (float)((ulong)uVar10 >> 0x20);
          uVar10 = *(undefined8 *)((long)param_3 + lVar25 + (ulong)(uVar18 * 2 + uVar6) * 8);
          fVar28 = (float)uVar10;
          fVar40 = (float)((ulong)uVar10 >> 0x20);
          uVar10 = NEON_ext(uVar7,uVar8,4,1);
          uVar9 = NEON_ext(uVar8,uVar7,4,1);
          fVar29 = (float)uVar7 + (float)uVar8;
          fVar44 = (float)((ulong)uVar7 >> 0x20) + (float)((ulong)uVar8 >> 0x20);
          fVar38 = fVar50 - fVar28;
          fVar39 = fVar54 - fVar40;
          fVar50 = fVar50 + fVar28;
          fVar54 = fVar54 + fVar40;
          fVar28 = (float)uVar10 - (float)uVar9;
          fVar40 = (float)((ulong)uVar10 >> 0x20) - (float)((ulong)uVar9 >> 0x20);
          fVar42 = fVar38 + fVar28;
          fVar30 = fVar39 + fVar40;
          fVar38 = fVar38 - fVar28;
          fVar39 = fVar39 - fVar40;
          fVar28 = fVar50 - fVar29;
          fVar40 = fVar54 - fVar44;
          *(ulong *)((long)param_4 + lVar25 + (ulong)uVar20 * 8) =
               CONCAT44(fVar54 + fVar44,fVar50 + fVar29);
          fVar29 = *pfVar23;
          fVar44 = pfVar23[-1];
          pfVar23 = (float *)(param_6 + 4 + lVar25);
          *(ulong *)((long)param_4 + lVar25 + (ulong)(uVar4 * uVar18 + uVar5) * 8) =
               CONCAT44(fVar42 * fVar29 + fVar30 * fVar44,-fVar30 * fVar29 + fVar42 * fVar44);
          fVar44 = pfVar23[-1];
          fVar29 = *pfVar23;
          pfVar23 = (float *)(param_7 + lVar25);
          lVar25 = lVar25 + 8;
          *(ulong *)(param_4 + (ulong)uVar27 * 2) =
               CONCAT44(fVar28 * fVar29 + fVar40 * fVar44,-fVar40 * fVar29 + fVar28 * fVar44);
          uVar27 = uVar27 + 1;
          fVar28 = *pfVar23;
          fVar29 = pfVar23[1];
          *(ulong *)(param_4 + (ulong)uVar26 * 2) =
               CONCAT44(fVar38 * fVar29 + fVar39 * fVar28,-fVar39 * fVar29 + fVar38 * fVar28);
          uVar26 = uVar26 + 1;
        } while ((ulong)param_1 * 8 != lVar25);
      }
      uVar22 = uVar22 + 1;
      uVar20 = uVar20 + param_1;
      uVar17 = uVar17 + param_1 * 4;
    } while (uVar22 != uVar4);
  }
  return;
}

