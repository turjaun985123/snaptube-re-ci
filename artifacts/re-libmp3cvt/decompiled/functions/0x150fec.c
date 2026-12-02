// rea decompile_all
// name: faad_mdct
// address: 0x150fec
// body: available
// range: 0x150fec-0x1515db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1515d8 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void faad_mdct(ushort *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  ushort uVar23;
  ushort uVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  long lVar30;
  float *pfVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  float *pfVar35;
  int iVar36;
  int iVar37;
  float *pfVar38;
  uint uVar39;
  ulong uVar40;
  float *pfVar41;
  uint uVar42;
  ulong uVar43;
  ulong uVar44;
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
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float local_1070 [1024];
  long local_70;
  
  lVar22 = tpidr_el0;
  local_70 = *(long *)(lVar22 + 0x28);
  uVar17 = *param_1;
  uVar40 = (ulong)uVar17;
  pfVar41 = *(float **)(param_1 + 8);
  uVar23 = uVar17 >> 2;
  uVar43 = (ulong)uVar23;
  uVar42 = (uint)uVar23;
  if (uVar17 < 8) goto LAB_0015117c;
  fVar45 = (float)uVar17;
  uVar24 = uVar17 >> 1;
  uVar29 = (ulong)(uVar17 >> 3);
  uVar39 = (uint)uVar17;
  uVar21 = uVar39 - uVar23;
  if (uVar39 < 0x208) {
LAB_0015107c:
    lVar32 = 0;
  }
  else {
    uVar33 = uVar29 - 1;
    pfVar35 = local_1070 + uVar29 * 2;
    pfVar31 = (float *)((long)local_1070 + uVar29 * 8 + 4);
    if ((pfVar35 + uVar33 * 2 < pfVar35 || pfVar31 + uVar33 * 2 < pfVar31) || uVar33 >> 0x3d != 0)
    goto LAB_0015107c;
    uVar33 = uVar40 & 0xfffc;
    lVar34 = ((ulong)uVar17 & 0xfffe) * 2;
    pfVar9 = local_1070 + uVar29 * 2;
    pfVar38 = param_2 + uVar29 * 2 + -1;
    pfVar10 = local_1070 + uVar29 * 4;
    pfVar11 = (float *)((long)param_2 + lVar34);
    pfVar31 = (float *)((long)param_2 + lVar34 + uVar29 * -8 + 4);
    pfVar12 = (float *)((long)param_2 + uVar33);
    pfVar35 = (float *)((long)param_2 + uVar33 + uVar29 * -8 + 4);
    uVar27 = -(ulong)(uVar21 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar21 << 2;
    uVar8 = ~(uint)uVar23 + uVar39;
    uVar44 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
    pfVar13 = (float *)((long)pfVar38 + uVar27);
    pfVar14 = (float *)((long)param_2 + uVar27);
    pfVar1 = (float *)((long)param_2 + uVar44 + 4);
    pfVar2 = (float *)((long)param_2 + uVar44 + uVar29 * -8 + 8);
    lVar32 = 0;
    if (((((((pfVar10 <= param_2 + uVar29 * -2 + uVar40 + 1 || param_2 + uVar40 <= pfVar9) &&
            ((float *)((long)pfVar38 + lVar34) <= pfVar9 || pfVar10 <= pfVar11)) &&
           (pfVar38 <= pfVar9 || pfVar10 <= param_2)) &&
          ((pfVar11 <= pfVar9 || pfVar10 <= pfVar31 && (pfVar12 <= pfVar9 || pfVar10 <= pfVar35))))
         && ((((float *)((long)pfVar38 + uVar33) <= pfVar9 || pfVar10 <= pfVar12 &&
              ((pfVar13 <= pfVar9 || pfVar10 <= pfVar14 && (pfVar1 <= pfVar9 || pfVar10 <= pfVar2)))
              ) && (pfVar41 + uVar29 * 4 <= pfVar9 || pfVar10 <= pfVar41 + uVar29 * 2)))) &&
        ((((pfVar41 <= local_1070 || pfVar10 <= pfVar41 &&
           (param_2 + uVar40 <= local_1070 || pfVar9 <= param_2 + uVar29 * -2 + uVar40 + 1)) &&
          ((float *)((long)pfVar38 + lVar34) <= local_1070 || pfVar9 <= pfVar11)) &&
         (((pfVar38 <= local_1070 || pfVar9 <= param_2 &&
           (pfVar11 <= local_1070 || pfVar9 <= pfVar31)) &&
          ((pfVar12 <= local_1070 || pfVar9 <= pfVar35 &&
           (((float *)((long)pfVar38 + uVar33) <= local_1070 || pfVar9 <= pfVar12 &&
            (pfVar13 <= local_1070 || pfVar9 <= pfVar14)))))))))) &&
       ((pfVar1 <= local_1070 || pfVar9 <= pfVar2 &&
        ((pfVar41 + uVar29 * 4 <= local_1070 || local_1070 <= pfVar41 &&
         (pfVar41 + uVar29 * 2 <= local_1070 || pfVar9 <= pfVar41)))))) {
      uVar33 = 4;
      if ((uVar17 >> 3 & 3) != 0) {
        uVar33 = (ulong)(uVar17 >> 3) & 3;
      }
      lVar32 = uVar29 - uVar33;
      lVar34 = 0;
      do {
        uVar18 = (int)lVar34 * 2;
        uVar19 = ~uVar18;
        uVar8 = uVar18 ^ 0xfffffffd;
        uVar15 = uVar18 ^ 0xfffffffb;
        fVar49 = param_2[(int)(uVar21 + uVar19)];
        pfVar31 = param_2 + (int)(uVar21 + uVar18);
        fVar67 = param_2[(int)(uVar21 + uVar8)];
        fVar50 = param_2[(int)(uVar19 + uVar42)];
        uVar16 = uVar18 ^ 0xfffffff9;
        fVar59 = *pfVar31;
        fVar61 = pfVar31[2];
        fVar63 = pfVar31[4];
        fVar65 = pfVar31[6];
        fVar52 = param_2[(int)(uVar8 + uVar42)];
        fVar81 = param_2[(int)(uVar21 + uVar15)];
        pfVar31 = param_2 + uVar18 + uVar43;
        fVar77 = *pfVar31;
        fVar78 = pfVar31[2];
        fVar79 = pfVar31[4];
        fVar80 = pfVar31[6];
        uVar28 = (uint)uVar24;
        fVar54 = param_2[(int)(uVar15 + uVar42)];
        fVar47 = param_2[(int)(uVar21 + uVar16)];
        pfVar31 = pfVar41 + lVar34 * 2;
        fVar56 = param_2[(int)(uVar16 + uVar42)];
        fVar60 = *pfVar31;
        fVar68 = pfVar31[1];
        fVar62 = pfVar31[2];
        fVar70 = pfVar31[3];
        fVar64 = pfVar31[4];
        fVar72 = pfVar31[5];
        fVar66 = pfVar31[6];
        fVar74 = pfVar31[7];
        pfVar31 = param_2 + lVar34 * 2;
        fVar82 = param_2[(int)(uVar19 + uVar28)];
        fVar83 = param_2[(int)(uVar8 + uVar28)];
        fVar84 = param_2[(int)(uVar15 + uVar28)];
        fVar58 = param_2[(int)(uVar19 + uVar39)];
        pfVar35 = param_2 + (ulong)uVar18 + (ulong)uVar24;
        fVar51 = *pfVar31;
        fVar53 = pfVar31[2];
        fVar55 = pfVar31[4];
        fVar57 = pfVar31[6];
        lVar25 = lVar34 + uVar29;
        fVar76 = param_2[(int)(uVar8 + uVar39)];
        lVar30 = lVar34 + 4;
        fVar85 = param_2[(int)(uVar16 + uVar28)];
        fVar69 = *pfVar35;
        fVar71 = pfVar35[2];
        fVar73 = pfVar35[4];
        fVar75 = pfVar35[6];
        fVar46 = param_2[(int)(uVar15 + uVar39)];
        fVar48 = param_2[(int)(uVar16 + uVar39)];
        pfVar31 = pfVar41 + lVar25 * 2;
        local_1070[lVar34 * 2] = ((fVar77 - fVar50) * fVar68 + fVar60 * (fVar49 + fVar59)) * fVar45;
        *(float *)((long)local_1070 + lVar34 * 8U + 4U) =
             (fVar68 * -(fVar49 + fVar59) + fVar60 * (fVar77 - fVar50)) * fVar45;
        *(float *)((long)local_1070 + (lVar34 * 2 + 1) * 4 + 4U) =
             ((fVar78 - fVar52) * fVar70 + fVar62 * (fVar67 + fVar61)) * fVar45;
        *(float *)((long)local_1070 + (lVar34 * 2 + 2) * 4 + 4U) =
             (fVar70 * -(fVar67 + fVar61) + fVar62 * (fVar78 - fVar52)) * fVar45;
        *(float *)((long)local_1070 + (lVar34 * 2 + 3) * 4 + 4U) =
             ((fVar79 - fVar54) * fVar72 + fVar64 * (fVar81 + fVar63)) * fVar45;
        *(float *)((long)local_1070 + (lVar34 * 2 + 4) * 4 + 4U) =
             (fVar72 * -(fVar81 + fVar63) + fVar64 * (fVar79 - fVar54)) * fVar45;
        *(float *)((long)local_1070 + (lVar34 * 2 + 5) * 4 + 4U) =
             ((fVar80 - fVar56) * fVar74 + fVar66 * (fVar47 + fVar65)) * fVar45;
        *(float *)((long)local_1070 + (lVar34 * 2 + 6) * 4 + 4U) =
             (fVar74 * -(fVar47 + fVar65) + fVar66 * (fVar80 - fVar56)) * fVar45;
        fVar49 = *pfVar31;
        fVar50 = pfVar31[1];
        fVar67 = pfVar31[2];
        fVar52 = pfVar31[3];
        fVar81 = pfVar31[4];
        fVar54 = pfVar31[5];
        fVar47 = pfVar31[6];
        fVar56 = pfVar31[7];
        local_1070[lVar25 * 2] = ((fVar69 + fVar58) * fVar50 + fVar49 * (fVar82 - fVar51)) * fVar45;
        *(float *)((long)local_1070 + lVar25 * 8U + 4U) =
             (fVar50 * -(fVar82 - fVar51) + fVar49 * (fVar69 + fVar58)) * fVar45;
        *(float *)((long)local_1070 + (lVar25 * 2 + 1) * 4 + 4U) =
             ((fVar71 + fVar76) * fVar52 + fVar67 * (fVar83 - fVar53)) * fVar45;
        *(float *)((long)local_1070 + (lVar25 * 2 + 2) * 4 + 4U) =
             (fVar52 * -(fVar83 - fVar53) + fVar67 * (fVar71 + fVar76)) * fVar45;
        *(float *)((long)local_1070 + (lVar25 * 2 + 3) * 4 + 4U) =
             ((fVar73 + fVar46) * fVar54 + fVar81 * (fVar84 - fVar55)) * fVar45;
        *(float *)((long)local_1070 + (lVar25 * 2 + 4) * 4 + 4U) =
             (fVar54 * -(fVar84 - fVar55) + fVar81 * (fVar73 + fVar46)) * fVar45;
        *(float *)((long)local_1070 + (lVar25 * 2 + 5) * 4 + 4U) =
             ((fVar75 + fVar48) * fVar56 + fVar47 * (fVar85 - fVar57)) * fVar45;
        *(float *)((long)local_1070 + (lVar25 * 2 + 6) * 4 + 4U) =
             (fVar56 * -(fVar85 - fVar57) + fVar47 * (fVar75 + fVar48)) * fVar45;
        lVar34 = lVar30;
      } while (lVar30 != lVar32);
    }
  }
  lVar26 = lVar32 * 8;
  iVar36 = (int)lVar32 * 2;
  lVar25 = (lVar32 + uVar29) * 8;
  iVar20 = uVar17 - 1;
  lVar34 = 0;
  lVar30 = uVar29 - lVar32;
  iVar37 = (int)lVar32 * -2;
  do {
    iVar3 = (iVar20 - uVar42) + iVar37;
    iVar4 = uVar21 + iVar36;
    lVar30 = lVar30 + -1;
    iVar5 = uVar42 + iVar37;
    uVar39 = uVar42 + iVar36;
    pfVar31 = (float *)((long)pfVar41 + lVar34 + lVar26);
    iVar6 = (uint)uVar24 + iVar37;
    iVar7 = iVar20 + iVar37;
    iVar37 = iVar37 + -2;
    fVar81 = param_2[iVar7];
    fVar49 = param_2[iVar6 + -1] - *(float *)((long)param_2 + lVar34 + lVar26);
    fVar58 = pfVar31[1];
    fVar67 = *pfVar31;
    fVar76 = param_2[(uint)uVar24 + iVar36];
    pfVar31 = (float *)((long)pfVar41 + lVar34 + lVar25);
    iVar36 = iVar36 + 2;
    *(ulong *)((long)local_1070 + lVar34 + lVar26) =
         CONCAT44((-(param_2[iVar3] + param_2[iVar4]) * fVar58 +
                  (param_2[uVar39] - param_2[iVar5 + -1]) * fVar67) * fVar45,
                  ((param_2[uVar39] - param_2[iVar5 + -1]) * fVar58 +
                  (param_2[iVar3] + param_2[iVar4]) * fVar67) * fVar45);
    fVar58 = pfVar31[1];
    fVar67 = *pfVar31;
    *(ulong *)((long)local_1070 + lVar34 + lVar25) =
         CONCAT44((-fVar49 * fVar58 + (fVar76 + fVar81) * fVar67) * fVar45,
                  ((fVar76 + fVar81) * fVar58 + fVar49 * fVar67) * fVar45);
    lVar34 = lVar34 + 8;
  } while (lVar30 != 0);
LAB_0015117c:
  cfftf(*(undefined8 *)(param_1 + 4),local_1070);
  if (3 < uVar17) {
    pfVar31 = (float *)((long)local_1070 + 4);
    pfVar41 = pfVar41 + 1;
    pfVar35 = param_3 + -1;
    do {
      fVar58 = pfVar31[-1];
      fVar45 = *pfVar31;
      uVar43 = uVar43 - 1;
      fVar76 = pfVar41[-1];
      fVar49 = *pfVar41;
      pfVar31 = pfVar31 + 2;
      pfVar41 = pfVar41 + 2;
      fVar67 = fVar45 * fVar49;
      fVar49 = -(fVar58 * fVar49);
      *param_3 = -(fVar58 * fVar76) - fVar67;
      pfVar35[uVar17 >> 1] = fVar49 + fVar76 * fVar45;
      param_3[uVar17 >> 1] = -(fVar45 * fVar76) - fVar49;
      param_3 = param_3 + 2;
      pfVar35[uVar40] = fVar67 + fVar76 * fVar58;
      pfVar35 = pfVar35 + -2;
    } while (uVar43 != 0);
  }
  if (*(long *)(lVar22 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

