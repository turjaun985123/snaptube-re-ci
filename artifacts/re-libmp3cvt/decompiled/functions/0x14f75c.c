// rea decompile_all
// name: lt_prediction
// address: 0x14f75c
// body: available
// range: 0x14f75c-0x14f9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14f9e8 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lt_prediction(long param_1,byte *param_2,long param_3,long param_4,undefined8 param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
                  ushort param_10)

{
  short *psVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short sVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  float fVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  short *psVar28;
  float *pfVar29;
  uint uVar30;
  undefined8 *puVar31;
  ulong uVar32;
  ulong uVar33;
  float *pfVar34;
  undefined1 (*pauVar35) [16];
  float fVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float afStack_4068 [4];
  undefined1 auStack_4058 [8176];
  float local_2068 [8];
  undefined8 auStack_2048 [1020];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  cVar2 = *(char *)(param_1 + 4);
  if ((cVar2 == '\x02') || (param_2[1] == 0)) goto LAB_0014f9b4;
  uVar25 = (ulong)param_10 << 1;
  if ((uVar25 & 0xfffe) != 0) {
    uVar4 = *(ushort *)(param_2 + 2);
    uVar26 = uVar25 & 0xffff;
    fVar36 = *(float *)(&DAT_00124a50 + (ulong)param_2[5] * 4);
    if ((param_10 & 0x7fff) << 1 < 0x10) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar25 & 0xfff0;
      psVar28 = (short *)(param_4 + (ulong)uVar4 * -2 + uVar26 * 2 + 0x10);
      puVar31 = auStack_2048;
      uVar32 = uVar25;
      do {
        psVar1 = psVar28 + -8;
        psVar6 = psVar28 + -7;
        psVar7 = psVar28 + -6;
        psVar8 = psVar28 + -5;
        psVar9 = psVar28 + -4;
        psVar10 = psVar28 + -3;
        psVar11 = psVar28 + -2;
        psVar12 = psVar28 + -1;
        sVar13 = *psVar28;
        psVar14 = psVar28 + 1;
        psVar15 = psVar28 + 2;
        psVar16 = psVar28 + 3;
        psVar17 = psVar28 + 4;
        psVar18 = psVar28 + 5;
        psVar19 = psVar28 + 6;
        psVar20 = psVar28 + 7;
        uVar32 = uVar32 - 0x10;
        psVar28 = psVar28 + 0x10;
        auVar41._0_4_ = (int)*psVar9;
        auVar41._4_4_ = (int)*psVar10;
        auVar41._8_4_ = (int)*psVar11;
        auVar41._12_4_ = (int)*psVar12;
        auVar38._0_4_ = (int)*psVar1;
        auVar38._4_4_ = (int)*psVar6;
        auVar38._8_4_ = (int)*psVar7;
        auVar38._12_4_ = (int)*psVar8;
        auVar44._0_4_ = (int)*psVar17;
        auVar44._4_4_ = (int)*psVar18;
        auVar44._8_4_ = (int)*psVar19;
        auVar44._12_4_ = (int)*psVar20;
        auVar40._0_4_ = (int)sVar13;
        auVar40._4_4_ = (int)*psVar14;
        auVar40._8_4_ = (int)*psVar15;
        auVar40._12_4_ = (int)*psVar16;
        auVar42 = NEON_scvtf(auVar41,4);
        auVar38 = NEON_scvtf(auVar38,4);
        auVar45 = NEON_scvtf(auVar44,4);
        auVar40 = NEON_scvtf(auVar40,4);
        auVar43._0_8_ = CONCAT44(auVar42._4_4_ * fVar36,auVar42._0_4_ * fVar36);
        auVar43._8_4_ = auVar42._8_4_ * fVar36;
        auVar43._12_4_ = auVar42._12_4_ * fVar36;
        auVar42._0_8_ = CONCAT44(auVar38._4_4_ * fVar36,auVar38._0_4_ * fVar36);
        auVar42._8_4_ = auVar38._8_4_ * fVar36;
        auVar42._12_4_ = auVar38._12_4_ * fVar36;
        auVar46._0_8_ = CONCAT44(auVar45._4_4_ * fVar36,auVar45._0_4_ * fVar36);
        auVar46._8_4_ = auVar45._8_4_ * fVar36;
        auVar46._12_4_ = auVar45._12_4_ * fVar36;
        auVar45._0_8_ = CONCAT44(auVar40._4_4_ * fVar36,auVar40._0_4_ * fVar36);
        auVar45._8_4_ = auVar40._8_4_ * fVar36;
        auVar45._12_4_ = auVar40._12_4_ * fVar36;
        puVar31[-3] = auVar42._8_8_;
        puVar31[-4] = auVar42._0_8_;
        puVar31[-1] = auVar43._8_8_;
        puVar31[-2] = auVar43._0_8_;
        puVar31[1] = auVar45._8_8_;
        *puVar31 = auVar45._0_8_;
        puVar31[3] = auVar46._8_8_;
        puVar31[2] = auVar46._0_8_;
        puVar31 = puVar31 + 8;
      } while (uVar32 != 0);
      if (uVar25 == uVar26) goto LAB_0014f898;
    }
    lVar27 = uVar26 - uVar25;
    psVar28 = (short *)(param_4 + ((uVar25 + uVar26) - (ulong)uVar4) * 2);
    pfVar29 = local_2068 + uVar25;
    do {
      lVar27 = lVar27 + -1;
      *pfVar29 = fVar36 * (float)(int)*psVar28;
      psVar28 = psVar28 + 1;
      pfVar29 = pfVar29 + 1;
    } while (lVar27 != 0);
  }
LAB_0014f898:
  filter_bank_ltp(param_5,cVar2,param_6,param_7,local_2068,afStack_4068,param_9,(uint)param_10);
  tns_encode_frame(param_1,param_1 + 0x235d,param_8,param_9,afStack_4068,param_10);
  bVar3 = *param_2;
  if ((ulong)bVar3 != 0) {
    uVar25 = 0;
    do {
      if (param_2[uVar25 + 6] != 0) {
        uVar4 = *(ushort *)(param_1 + 0x790 + uVar25 * 2);
        uVar26 = (ulong)uVar4;
        uVar30 = (uint)*(ushort *)(param_1 + 0x790 + (uVar25 + 1) * 2);
        if (*(ushort *)(param_1 + 0x7f8) <= uVar30) {
          uVar30 = (uint)*(ushort *)(param_1 + 0x7f8);
        }
        if (uVar4 < uVar30) {
          uVar32 = uVar30 - uVar26;
          if (7 < uVar32) {
            lVar27 = uVar26 * 4;
            uVar33 = uVar32 & 0xfffffffffffffff8;
            uVar26 = uVar33 + uVar26;
            pauVar35 = (undefined1 (*) [16])(auStack_4058 + lVar27);
            pauVar23 = (undefined1 (*) [16])(param_3 + 0x10 + lVar27);
            uVar24 = uVar33;
            do {
              pauVar22 = pauVar35 + -1;
              uVar37 = *(undefined8 *)pauVar35[-1];
              auVar38 = *pauVar35;
              uVar24 = uVar24 - 8;
              fVar36 = *(float *)pauVar23[-1];
              fVar21 = *(float *)(pauVar23[-1] + 4);
              auVar42 = *pauVar23;
              pauVar35 = pauVar35 + 2;
              auVar39._0_8_ = CONCAT44(auVar38._4_4_ + auVar42._4_4_,auVar38._0_4_ + auVar42._0_4_);
              auVar39._8_4_ = auVar38._8_4_ + auVar42._8_4_;
              auVar39._12_4_ = auVar38._12_4_ + auVar42._12_4_;
              *(ulong *)(pauVar23[-1] + 8) =
                   CONCAT44((float)((ulong)*(undefined8 *)(*pauVar22 + 8) >> 0x20) +
                            *(float *)(pauVar23[-1] + 0xc),
                            (float)*(undefined8 *)(*pauVar22 + 8) + *(float *)(pauVar23[-1] + 8));
              *(ulong *)pauVar23[-1] =
                   CONCAT44((float)((ulong)uVar37 >> 0x20) + fVar21,(float)uVar37 + fVar36);
              *(long *)(*pauVar23 + 8) = auVar39._8_8_;
              *(undefined8 *)*pauVar23 = auVar39._0_8_;
              pauVar23 = pauVar23 + 2;
            } while (uVar24 != 0);
            if (uVar32 == uVar33) goto LAB_0014f900;
          }
          lVar27 = uVar30 - uVar26;
          pfVar29 = afStack_4068 + uVar26;
          pfVar34 = (float *)(param_3 + uVar26 * 4);
          do {
            lVar27 = lVar27 + -1;
            *pfVar34 = *pfVar29 + *pfVar34;
            pfVar29 = pfVar29 + 1;
            pfVar34 = pfVar34 + 1;
          } while (lVar27 != 0);
        }
      }
LAB_0014f900:
      uVar25 = uVar25 + 1;
    } while (uVar25 != bVar3);
  }
LAB_0014f9b4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

