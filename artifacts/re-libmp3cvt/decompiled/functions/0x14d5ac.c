// rea decompile_all
// name: ifilter_bank
// address: 0x14d5ac
// body: available
// range: 0x14d5ac-0x14e76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14e768 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ifilter_bank(long param_1,byte param_2,ulong param_3,ulong param_4,long param_5,float *param_6,
                 float *param_7,char param_8,ushort param_9)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  short sVar5;
  long lVar6;
  ushort uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  long *plVar18;
  ulong uVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  ulong uVar22;
  float *pfVar23;
  undefined8 *puVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  long lVar28;
  float *pfVar29;
  long lVar30;
  float *pfVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar36 [16];
  float fVar40;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar41 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar49;
  undefined8 uVar48;
  float fVar50;
  float fVar52;
  undefined8 uVar51;
  float fVar53;
  float fVar55;
  undefined8 uVar54;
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
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar71 [16];
  float fVar75;
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar76 [16];
  float fVar80;
  float fVar82;
  float fVar83;
  float fVar84;
  undefined1 auVar81 [16];
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float local_2070 [2048];
  long local_70;
  
  lVar6 = tpidr_el0;
  uVar34 = (ulong)param_9;
  local_70 = *(long *)(lVar6 + 0x28);
  memset(local_2070,0,0x2000);
  uVar7 = param_9 >> 3;
  uVar13 = (ulong)uVar7;
  uVar35 = (uint)uVar7;
  iVar10 = param_9 - uVar35;
  if (param_9 < uVar35) {
    iVar10 = iVar10 + 1;
  }
  if (param_8 == '\x17') {
    lVar30 = 0;
    pfVar29 = (float *)0x0;
    plVar18 = (long *)(param_1 + 0x20 + (param_3 & 0xff) * 8);
    puVar12 = (undefined8 *)(param_1 + 0x20 + (param_4 & 0xff) * 8);
  }
  else {
    lVar15 = (param_3 & 0xff) * 8;
    lVar28 = (param_4 & 0xff) * 8;
    pfVar29 = *(float **)(param_1 + 0x10 + lVar15);
    lVar30 = *(long *)(param_1 + 0x10 + lVar28);
    plVar18 = (long *)(param_1 + lVar15);
    puVar12 = (undefined8 *)(param_1 + lVar28);
  }
  uVar17 = iVar10 >> 1;
  lVar28 = *plVar18;
  uVar32 = (uint)param_9;
  uVar33 = (uint)param_9;
  if (1 < param_2) {
    if (param_2 == 2) {
      uVar21 = uVar35 * 2;
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5,local_2070);
      lVar28 = uVar13 * 4;
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5 + lVar28,local_2070 + uVar21);
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5 + (ulong)uVar21 * 4,local_2070 + uVar13 * 4
                );
      uVar16 = uVar35 * 6;
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5 + (ulong)(uVar35 * 3) * 4,
                 local_2070 + uVar16);
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5 + uVar13 * 0x10,local_2070 + uVar13 * 8);
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5 + (ulong)(uVar35 * 5) * 4,
                 local_2070 + uVar35 * 10);
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5 + (ulong)uVar16 * 4,
                 local_2070 + uVar35 * 0xc);
      faad_imdct(*(undefined8 *)(param_1 + 0x30),param_5 + (ulong)(uVar35 * 7) * 4,
                 local_2070 + uVar35 * 0xe);
      uVar32 = uVar17 & 0xffff;
      if (uVar32 != 0) {
        if (uVar32 < 0x10) {
          uVar34 = 0;
        }
        else {
          uVar34 = 0;
          if ((((uVar32 - 1 & 0xffff) < 0x7fff) && (uVar32 - 1 >> 0xf == 0)) &&
             (0x1f < (ulong)((long)param_6 - (long)param_7))) {
            lVar15 = 0;
            uVar34 = (ulong)(uVar32 - (uVar17 & 7));
            uVar11 = uVar34;
            do {
              lVar26 = lVar15 >> 0x2e;
              uVar2 = (int)uVar11 - 8;
              uVar11 = (ulong)uVar2;
              lVar15 = lVar15 + 0x8000000000000;
              puVar12 = (undefined8 *)((long)param_7 + lVar26);
              puVar24 = (undefined8 *)((long)param_6 + lVar26);
              uVar51 = *puVar12;
              uVar9 = puVar12[2];
              uVar48 = puVar12[3];
              puVar24[1] = puVar12[1];
              *puVar24 = uVar51;
              puVar24[3] = uVar48;
              puVar24[2] = uVar9;
            } while (uVar2 != 0);
            if ((uVar17 & 7) == 0) goto LAB_0014df08;
          }
        }
        do {
          uVar11 = -(uVar34 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar34 & 0xffff) << 2;
          uVar2 = (int)uVar34 + 1;
          uVar34 = (ulong)uVar2;
          *(undefined4 *)((long)param_6 + uVar11) = *(undefined4 *)((long)param_7 + uVar11);
        } while ((int)(short)uVar2 < (int)uVar32);
      }
LAB_0014df08:
      if (7 < uVar33) {
        iVar10 = (int)lVar28;
        uVar19 = (ulong)(uVar32 + iVar10);
        uVar11 = (ulong)(uVar32 + uVar35 * 3);
        uVar34 = 0;
        do {
          lVar28 = lVar28 + -4;
          fVar37 = local_2070[uVar13 + uVar34];
          param_6[uVar32 + uVar34] =
               param_7[uVar32 + uVar34] + *(float *)(lVar30 + uVar34 * 4) * local_2070[uVar34];
          fVar38 = local_2070[uVar13 * 3 + uVar34];
          param_6[(uVar32 + uVar35) + uVar34] =
               param_7[(uVar32 + uVar35) + uVar34] + *(float *)((long)pfVar29 + lVar28) * fVar37 +
               pfVar29[uVar34] * local_2070[uVar13 * 2 + uVar34];
          fVar37 = local_2070[uVar13 * 5 + uVar34];
          param_6[(uVar32 + uVar21) + uVar34] =
               param_7[(uVar32 + uVar21) + uVar34] + *(float *)((long)pfVar29 + lVar28) * fVar38 +
               pfVar29[uVar34] * local_2070[uVar13 * 4 + uVar34];
          param_6[uVar11 + uVar34] =
               param_7[uVar11 + uVar34] + *(float *)((long)pfVar29 + lVar28) * fVar37 +
               pfVar29[uVar34] * local_2070[uVar13 * 6 + uVar34];
          if (uVar34 < param_9 >> 4) {
            param_6[uVar19 + uVar34] =
                 param_7[uVar19 + uVar34] +
                 *(float *)((long)pfVar29 + lVar28) * local_2070[uVar13 * 7 + uVar34] +
                 pfVar29[uVar34] * local_2070[uVar13 * 8 + uVar34];
          }
          uVar34 = uVar34 + 1;
        } while (uVar13 != uVar34);
        if (7 < uVar33) {
          uVar11 = 0;
          uVar34 = uVar13;
          do {
            uVar34 = uVar34 - 1;
            uVar19 = uVar34;
            if (param_9 >> 4 <= uVar11) {
              uVar19 = ~uVar11 + uVar13;
              param_7[(long)(int)((iVar10 - uVar33) + uVar32) + uVar11] =
                   local_2070[uVar13 * 8 + uVar11] * pfVar29[uVar11] +
                   pfVar29[uVar34] * local_2070[uVar13 * 7 + uVar11];
            }
            uVar14 = uVar11 + 1;
            param_7[(long)(int)((uVar35 * 5 - uVar33) + uVar32) + uVar11] =
                 local_2070[uVar13 * 10 + uVar11] * pfVar29[uVar11] +
                 pfVar29[uVar19] * local_2070[uVar13 * 9 + uVar11];
            param_7[(long)(int)((uVar16 - uVar33) + uVar32) + uVar11] =
                 local_2070[uVar13 * 0xc + uVar11] * pfVar29[uVar11] +
                 pfVar29[uVar19] * local_2070[uVar13 * 0xb + uVar11];
            param_7[(long)(int)((uVar35 * 7 - uVar33) + uVar32) + uVar11] =
                 local_2070[uVar13 * 0xe + uVar11] * pfVar29[uVar11] +
                 pfVar29[uVar19] * local_2070[uVar13 * 0xd + uVar11];
            param_7[(long)(int)(((uint)uVar7 * 8 - uVar33) + uVar32) + uVar11] =
                 local_2070[uVar13 * 0xf + uVar11] * pfVar29[uVar19];
            uVar11 = uVar14;
          } while (uVar13 != uVar14);
        }
      }
      if (uVar32 != 0) {
        if (uVar32 < 0x14) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          if (((uVar32 - 1 & 0xffff) < 0x7fff) && (uVar32 - 1 >> 0xf == 0)) {
            iVar10 = uVar32 - (uVar17 & 7);
            pfVar29 = param_7 + (ulong)(uVar32 + uVar35) + 4;
            iVar25 = iVar10;
            do {
              pfVar29[-2] = 0.0;
              pfVar29[-1] = 0.0;
              pfVar29[-4] = 0.0;
              pfVar29[-3] = 0.0;
              pfVar29[2] = 0.0;
              pfVar29[3] = 0.0;
              pfVar29[0] = 0.0;
              pfVar29[1] = 0.0;
              iVar25 = iVar25 + -8;
              pfVar29 = pfVar29 + 8;
            } while (iVar25 != 0);
            if ((uVar17 & 7) == 0) goto LAB_0014e33c;
          }
        }
        iVar25 = iVar10;
        do {
          iVar25 = iVar25 + 1;
          iVar27 = uVar32 + uVar35 + iVar10;
          iVar10 = (int)(short)iVar25;
          param_7[iVar27] = 0.0;
        } while (iVar10 < (int)uVar32);
      }
      goto LAB_0014e33c;
    }
    if (param_2 != 3) goto LAB_0014e33c;
    uVar33 = uVar32 & 0x7fff;
    uVar9 = 0;
    if (uVar33 * 2 < 0x780) {
      if ((uVar33 == 0x1e0) || (uVar33 == 0x200)) {
        puVar12 = (undefined8 *)(param_1 + 0x38);
LAB_0014d870:
        uVar9 = *puVar12;
      }
    }
    else if ((uVar33 == 0x400) || (uVar33 == 0x3c0)) {
      puVar12 = (undefined8 *)(param_1 + 0x40);
      goto LAB_0014d870;
    }
    faad_imdct(uVar9,param_5,local_2070);
    uVar33 = uVar17 & 0xffff;
    if (uVar33 != 0) {
      if (uVar33 < 0x10) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        if ((((uVar33 - 1 & 0xffff) < 0x7fff) && (uVar33 - 1 >> 0xf == 0)) &&
           (0x1f < (ulong)((long)param_6 - (long)param_7))) {
          lVar15 = 0;
          uVar11 = (ulong)(uVar33 - (uVar17 & 7));
          uVar19 = uVar11;
          do {
            lVar26 = lVar15 >> 0x2e;
            uVar21 = (int)uVar19 - 8;
            uVar19 = (ulong)uVar21;
            lVar15 = lVar15 + 0x8000000000000;
            puVar12 = (undefined8 *)((long)param_7 + lVar26);
            puVar24 = (undefined8 *)((long)param_6 + lVar26);
            uVar9 = *puVar12;
            uVar48 = puVar12[2];
            uVar51 = puVar12[3];
            puVar24[1] = puVar12[1];
            *puVar24 = uVar9;
            puVar24[3] = uVar51;
            puVar24[2] = uVar48;
          } while (uVar21 != 0);
          if ((uVar17 & 7) == 0) goto LAB_0014db14;
        }
      }
      do {
        uVar19 = -(uVar11 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar11 & 0xffff) << 2;
        uVar21 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar21;
        *(undefined4 *)((long)param_6 + uVar19) = *(undefined4 *)((long)param_7 + uVar19);
      } while ((int)(short)uVar21 < (int)uVar33);
    }
LAB_0014db14:
    if (7 < uVar32) {
      if (uVar32 < 0x60) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        if (((0x1f < (ulong)((long)param_6 - (long)param_7)) &&
            (0x1f < (ulong)((long)param_6 - (long)local_2070))) &&
           (uVar19 = (ulong)((uVar17 & 0xffff) << 2), 0x1f < (long)param_6 + (uVar19 - lVar30))) {
          uVar11 = uVar13 & 0x1ff8;
          pfVar29 = (float *)(lVar30 + 0x10);
          puVar12 = (undefined8 *)((long)param_7 + uVar19 + 0x10);
          pfVar31 = (float *)((long)local_2070 + uVar19 + 0x10);
          puVar24 = (undefined8 *)((long)param_6 + uVar19 + 0x10);
          uVar19 = uVar11;
          do {
            fVar37 = *(float *)(puVar12 + -2);
            fVar38 = *(float *)((long)puVar12 + -0xc);
            pfVar23 = (float *)(puVar12 + -1);
            fVar39 = *(float *)((long)puVar12 + -4);
            uVar54 = puVar12[1];
            uVar51 = *puVar12;
            puVar12 = puVar12 + 4;
            fVar40 = pfVar31[-4];
            fVar42 = pfVar31[-3];
            pfVar3 = pfVar31 + -2;
            fVar43 = pfVar31[-1];
            fVar44 = *pfVar31;
            fVar45 = pfVar31[1];
            fVar46 = pfVar31[2];
            fVar47 = pfVar31[3];
            uVar19 = uVar19 - 8;
            uVar48 = *(undefined8 *)(pfVar29 + -2);
            uVar9 = *(undefined8 *)(pfVar29 + -4);
            fVar49 = *pfVar29;
            fVar50 = pfVar29[1];
            fVar52 = pfVar29[2];
            fVar53 = pfVar29[3];
            pfVar29 = pfVar29 + 8;
            pfVar31 = pfVar31 + 8;
            *(float *)(puVar24 + -1) = *pfVar23 + (float)uVar48 * *pfVar3;
            *(float *)((long)puVar24 + -4) = fVar39 + (float)((ulong)uVar48 >> 0x20) * fVar43;
            *(float *)(puVar24 + -2) = fVar37 + (float)uVar9 * fVar40;
            *(float *)((long)puVar24 + -0xc) = fVar38 + (float)((ulong)uVar9 >> 0x20) * fVar42;
            puVar24[1] = CONCAT44((float)((ulong)uVar54 >> 0x20) + fVar53 * fVar47,
                                  (float)uVar54 + fVar52 * fVar46);
            *puVar24 = CONCAT44((float)((ulong)uVar51 >> 0x20) + fVar50 * fVar45,
                                (float)uVar51 + fVar49 * fVar44);
            puVar24 = puVar24 + 4;
          } while (uVar19 != 0);
          if (uVar11 == uVar13) goto LAB_0014db5c;
        }
      }
      lVar15 = uVar13 - uVar11;
      pfVar29 = (float *)(lVar30 + uVar11 * 4);
      uVar21 = uVar33 + (int)uVar11;
      do {
        lVar15 = lVar15 + -1;
        param_6[uVar21] = param_7[uVar21] + *pfVar29 * local_2070[uVar21];
        pfVar29 = pfVar29 + 1;
        uVar21 = uVar21 + 1;
      } while (lVar15 != 0);
    }
LAB_0014db5c:
    if (uVar33 != 0) {
      uVar35 = uVar33 + uVar35;
      if (uVar33 < 0x14) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        if ((((uVar33 - 1 & 0xffff) < 0x7fff) && (uVar33 - 1 >> 0xf == 0)) &&
           (0x1f < (ulong)((long)param_6 - (long)param_7))) {
          iVar10 = uVar33 - (uVar17 & 7);
          pfVar23 = param_6 + (ulong)uVar35 + 4;
          pfVar29 = param_7 + (ulong)uVar35 + 4;
          pfVar31 = local_2070 + (ulong)uVar35 + 4;
          iVar25 = iVar10;
          do {
            fVar37 = pfVar29[-4];
            fVar38 = pfVar29[-3];
            pfVar3 = pfVar29 + -2;
            fVar39 = pfVar29[-1];
            uVar48 = *(undefined8 *)(pfVar29 + 2);
            uVar9 = *(undefined8 *)pfVar29;
            iVar25 = iVar25 + -8;
            fVar40 = pfVar31[-4];
            fVar42 = pfVar31[-3];
            pfVar4 = pfVar31 + -2;
            fVar43 = pfVar31[-1];
            uVar54 = *(undefined8 *)(pfVar31 + 2);
            uVar51 = *(undefined8 *)pfVar31;
            pfVar29 = pfVar29 + 8;
            pfVar31 = pfVar31 + 8;
            pfVar23[-2] = *pfVar3 + *pfVar4;
            pfVar23[-1] = fVar39 + fVar43;
            pfVar23[-4] = fVar37 + fVar40;
            pfVar23[-3] = fVar38 + fVar42;
            pfVar23[2] = (float)uVar48 + (float)uVar54;
            pfVar23[3] = (float)((ulong)uVar48 >> 0x20) + (float)((ulong)uVar54 >> 0x20);
            *pfVar23 = (float)uVar9 + (float)uVar51;
            pfVar23[1] = (float)((ulong)uVar9 >> 0x20) + (float)((ulong)uVar51 >> 0x20);
            pfVar23 = pfVar23 + 8;
          } while (iVar25 != 0);
          if ((uVar17 & 7) == 0) goto LAB_0014dd08;
        }
      }
      iVar25 = iVar10;
      do {
        iVar25 = iVar25 + 1;
        uVar13 = -(ulong)(uVar35 + iVar10 >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uVar35 + iVar10) << 2;
        iVar10 = (int)(short)iVar25;
        *(float *)((long)param_6 + uVar13) =
             *(float *)((long)param_7 + uVar13) + *(float *)((long)local_2070 + uVar13);
      } while (iVar10 < (int)uVar33);
    }
LAB_0014dd08:
    if (uVar32 != 0) {
      if (uVar32 < 0x1c) {
        uVar35 = 0;
      }
      else {
        uVar17 = uVar32 - 1;
        uVar13 = (ulong)uVar17;
        uVar35 = 0;
        if (((uVar17 & 0xffff) < 0x7fff) && (uVar17 >> 0xf == 0)) {
          uVar35 = 0;
          if ((param_7 + uVar13 + 1 <= local_2070 + uVar34 ||
               local_2070 + uVar34 + uVar13 + 1 <= param_7) &&
             ((float *)(lVar28 + uVar34 * 4) <= param_7 ||
              param_7 + uVar13 + 1 <= (float *)(uVar34 * 4 + uVar13 * -4 + lVar28 + -4))) {
            uVar35 = uVar32 & 0xfff8;
            pfVar29 = param_7 + 4;
            pauVar20 = (undefined1 (*) [16])(uVar34 * 4 + lVar28 + -0x10);
            pfVar31 = local_2070 + uVar34 + 4;
            uVar17 = uVar35;
            do {
              pauVar1 = pauVar20 + -1;
              auVar36 = *pauVar20;
              uVar17 = uVar17 - 8;
              uVar48 = *(undefined8 *)(pfVar31 + -2);
              uVar9 = *(undefined8 *)(pfVar31 + -4);
              uVar54 = *(undefined8 *)(pfVar31 + 2);
              uVar51 = *(undefined8 *)pfVar31;
              pauVar20 = pauVar20 + -2;
              pfVar31 = pfVar31 + 8;
              auVar36 = NEON_rev64(auVar36,4);
              auVar41 = NEON_rev64(*pauVar1,4);
              auVar36 = NEON_ext(auVar36,auVar36,8,1);
              auVar41 = NEON_ext(auVar41,auVar41,8,1);
              pfVar29[-2] = (float)uVar48 * auVar36._8_4_;
              pfVar29[-1] = (float)((ulong)uVar48 >> 0x20) * auVar36._12_4_;
              pfVar29[-4] = (float)uVar9 * auVar36._0_4_;
              pfVar29[-3] = (float)((ulong)uVar9 >> 0x20) * auVar36._4_4_;
              pfVar29[2] = (float)uVar54 * auVar41._8_4_;
              pfVar29[3] = (float)((ulong)uVar54 >> 0x20) * auVar41._12_4_;
              *pfVar29 = (float)uVar51 * auVar41._0_4_;
              pfVar29[1] = (float)((ulong)uVar51 >> 0x20) * auVar41._4_4_;
              pfVar29 = pfVar29 + 8;
            } while (uVar17 != 0);
            if (uVar35 == uVar32) goto LAB_0014e33c;
          }
        }
      }
      uVar17 = uVar35;
      do {
        uVar33 = ~uVar35;
        iVar10 = uVar35 + uVar32;
        sVar5 = (short)uVar17;
        uVar17 = uVar17 + 1;
        uVar35 = (uint)(short)uVar17;
        param_7[sVar5] = local_2070[iVar10] * *(float *)(lVar28 + (long)(int)(uVar33 + uVar32) * 4);
      } while ((int)uVar35 < (int)uVar32);
    }
    goto LAB_0014e33c;
  }
  pfVar31 = (float *)*puVar12;
  if (param_2 != 0) {
    if (param_2 != 1) goto LAB_0014e33c;
    uVar33 = (uint)param_9;
    uVar21 = uVar33 & 0x7fff;
    uVar9 = 0;
    if (uVar21 * 2 < 0x780) {
      if ((uVar21 == 0x1e0) || (uVar21 == 0x200)) {
        puVar12 = (undefined8 *)(param_1 + 0x38);
LAB_0014d838:
        uVar9 = *puVar12;
      }
    }
    else if ((uVar21 == 0x400) || (uVar21 == 0x3c0)) {
      puVar12 = (undefined8 *)(param_1 + 0x40);
      goto LAB_0014d838;
    }
    faad_imdct(uVar9,param_5,local_2070);
    if (uVar33 != 0) {
      if (uVar33 < 0x4d) {
        uVar11 = 0;
      }
      else {
        uVar33 = uVar33 - 1;
        uVar11 = 0;
        uVar21 = uVar33 >> 2;
        uVar19 = (ulong)uVar21;
        if ((((((((uVar33 >> 0xf & 1) == 0) && ((uVar33 >> 2 & 0xffff) >> 0xe == 0)) &&
               ((uVar33 >> 0xf & 1) == 0)) &&
              (((uVar21 & 0x3fff) << 2 < 0x7ffc && ((uVar21 & 0xc000) == 0)))) &&
             ((uVar33 >> 0x12 == 0 &&
              ((param_6 + 2 <= param_6 + 2 + uVar19 * 4 && (param_6 + 3 <= param_6 + 3 + uVar19 * 4)
               ))))) && (param_6 + 1 <= param_6 + 1 + uVar19 * 4)) &&
           (param_6 <= param_6 + uVar19 * 4)) {
          pfVar23 = param_6 + uVar19 * 4 + 4;
          uVar11 = 0;
          if (((pfVar23 <= param_7 || param_7 + uVar19 * 4 + 4 <= param_6) &&
              (local_2070 + uVar19 * 4 + 4 <= param_6 || pfVar23 <= local_2070)) &&
             (pfVar31 + uVar19 * 4 + 4 <= param_6 || pfVar23 <= pfVar31)) {
            uVar33 = uVar21 + 1 & 0x7ffffffc;
            uVar11 = (ulong)(uVar33 << 2);
            pfVar23 = param_6;
            uVar16 = 0;
            do {
              uVar2 = uVar16 + 4;
              uVar19 = -((ulong)((uVar16 & 0x3fffffff) >> 0xd) & 1) & 0xfffffffffffc0000 |
                       ((ulong)(uVar16 << 2) & 0xffff) << 2;
              pfVar3 = (float *)((long)param_7 + uVar19);
              pfVar4 = (float *)((long)pfVar31 + uVar19);
              fVar40 = pfVar3[1];
              fVar45 = pfVar3[2];
              fVar50 = pfVar3[3];
              fVar37 = pfVar3[4];
              fVar42 = pfVar3[5];
              fVar46 = pfVar3[6];
              fVar52 = pfVar3[7];
              fVar38 = pfVar3[8];
              fVar43 = pfVar3[9];
              fVar47 = pfVar3[10];
              fVar53 = pfVar3[0xb];
              fVar39 = pfVar3[0xc];
              fVar44 = pfVar3[0xd];
              fVar49 = pfVar3[0xe];
              fVar55 = pfVar3[0xf];
              fVar59 = *(float *)((long)local_2070 + uVar19 + 4);
              fVar63 = *(float *)((long)local_2070 + uVar19 + 8);
              fVar67 = *(float *)((long)local_2070 + uVar19 + 0xc);
              fVar56 = *(float *)((long)local_2070 + uVar19 + 0x10);
              fVar60 = *(float *)((long)local_2070 + uVar19 + 0x14);
              fVar64 = *(float *)((long)local_2070 + uVar19 + 0x18);
              fVar68 = *(float *)((long)local_2070 + uVar19 + 0x1c);
              fVar57 = *(float *)((long)local_2070 + uVar19 + 0x20);
              fVar61 = *(float *)((long)local_2070 + uVar19 + 0x24);
              fVar65 = *(float *)((long)local_2070 + uVar19 + 0x28);
              fVar69 = *(float *)((long)local_2070 + uVar19 + 0x2c);
              fVar58 = *(float *)((long)local_2070 + uVar19 + 0x30);
              fVar62 = *(float *)((long)local_2070 + uVar19 + 0x34);
              fVar66 = *(float *)((long)local_2070 + uVar19 + 0x38);
              fVar70 = *(float *)((long)local_2070 + uVar19 + 0x3c);
              fVar75 = pfVar4[1];
              fVar80 = pfVar4[2];
              fVar85 = pfVar4[3];
              fVar72 = pfVar4[4];
              fVar77 = pfVar4[5];
              fVar82 = pfVar4[6];
              fVar86 = pfVar4[7];
              fVar73 = pfVar4[8];
              fVar78 = pfVar4[9];
              fVar83 = pfVar4[10];
              fVar87 = pfVar4[0xb];
              fVar74 = pfVar4[0xc];
              fVar79 = pfVar4[0xd];
              fVar84 = pfVar4[0xe];
              fVar88 = pfVar4[0xf];
              *pfVar23 = *pfVar3 + *pfVar4 * *(float *)((long)local_2070 + uVar19);
              pfVar23[1] = fVar40 + fVar75 * fVar59;
              pfVar23[2] = fVar45 + fVar80 * fVar63;
              pfVar23[3] = fVar50 + fVar85 * fVar67;
              pfVar23[4] = fVar37 + fVar72 * fVar56;
              pfVar23[5] = fVar42 + fVar77 * fVar60;
              pfVar23[6] = fVar46 + fVar82 * fVar64;
              pfVar23[7] = fVar52 + fVar86 * fVar68;
              pfVar23[8] = fVar38 + fVar73 * fVar57;
              pfVar23[9] = fVar43 + fVar78 * fVar61;
              pfVar23[10] = fVar47 + fVar83 * fVar65;
              pfVar23[0xb] = fVar53 + fVar87 * fVar69;
              pfVar23[0xc] = fVar39 + fVar74 * fVar58;
              pfVar23[0xd] = fVar44 + fVar79 * fVar62;
              pfVar23[0xe] = fVar49 + fVar84 * fVar66;
              pfVar23[0xf] = fVar55 + fVar88 * fVar70;
              pfVar23 = pfVar23 + 0x10;
              uVar16 = uVar2;
            } while (uVar33 != uVar2);
            if (uVar21 + 1 == uVar33) goto LAB_0014da84;
          }
        }
      }
      uVar19 = uVar11;
      do {
        uVar22 = -(uVar19 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar19 & 0xffff) << 2;
        uVar14 = -(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2;
        uVar33 = (int)uVar19 + 4;
        uVar19 = (ulong)uVar33;
        *(float *)((long)param_6 + uVar22) =
             *(float *)((long)param_7 + uVar22) +
             *(float *)((long)pfVar31 + uVar22) * *(float *)((long)local_2070 + uVar22);
        uVar11 = uVar14 | 4;
        *(float *)((long)param_6 + uVar11) =
             *(float *)((long)param_7 + uVar11) +
             *(float *)((long)pfVar31 + uVar11) * *(float *)((long)local_2070 + uVar11);
        uVar11 = uVar14 | 8;
        *(float *)((long)param_6 + uVar11) =
             *(float *)((long)param_7 + uVar11) +
             *(float *)((long)pfVar31 + uVar11) * *(float *)((long)local_2070 + uVar11);
        uVar14 = uVar14 | 0xc;
        uVar33 = (uint)(short)uVar33;
        uVar11 = (ulong)uVar33;
        *(float *)((long)param_6 + uVar14) =
             *(float *)((long)param_7 + uVar14) +
             *(float *)((long)pfVar31 + uVar14) * *(float *)((long)local_2070 + uVar14);
      } while ((int)uVar33 < (int)uVar32);
    }
LAB_0014da84:
    uVar33 = uVar17 & 0xffff;
    if (uVar33 != 0) {
      if (uVar33 < 0xc) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        if (((uVar33 - 1 & 0xffff) < 0x7fff) && (uVar33 - 1 >> 0xf == 0)) {
          lVar28 = 0;
          iVar10 = uVar33 - (uVar17 & 7);
          iVar25 = iVar10;
          do {
            iVar27 = (int)uVar34;
            puVar12 = (undefined8 *)((long)param_7 + (lVar28 >> 0x2e));
            iVar25 = iVar25 + -8;
            lVar28 = lVar28 + 0x8000000000000;
            uVar34 = (ulong)(iVar27 + 8);
            uVar9 = *(undefined8 *)(local_2070 + iVar27);
            uVar48 = *(undefined8 *)(local_2070 + (long)iVar27 + 4);
            uVar51 = *(undefined8 *)(local_2070 + (long)iVar27 + 6);
            puVar12[1] = *(undefined8 *)(local_2070 + (long)iVar27 + 2);
            *puVar12 = uVar9;
            puVar12[3] = uVar51;
            puVar12[2] = uVar48;
          } while (iVar25 != 0);
          if ((uVar17 & 7) == 0) goto LAB_0014dbf8;
        }
      }
      iVar25 = iVar10;
      do {
        sVar5 = (short)iVar25;
        iVar25 = iVar25 + 1;
        iVar27 = iVar10 + uVar32;
        iVar10 = (int)(short)iVar25;
        param_7[sVar5] = local_2070[iVar27];
      } while (iVar10 < (int)uVar33);
    }
LAB_0014dbf8:
    if (7 < uVar32) {
      uVar34 = (ulong)(uVar33 + uVar32);
      if (uVar32 < 0x60) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        if ((param_7 + uVar13 + uVar33 <= local_2070 + uVar34 ||
             local_2070 + uVar34 + uVar13 <= param_7 + uVar33) &&
           (pfVar29 + uVar13 <= param_7 + uVar33 || param_7 + uVar13 + uVar33 <= pfVar29)) {
          uVar11 = uVar13 & 0x1ff8;
          pfVar31 = param_7 + (ulong)uVar33 + 4;
          pauVar20 = (undefined1 (*) [16])(pfVar29 + (uVar13 - 4));
          pfVar23 = local_2070 + uVar34 + 4;
          uVar19 = uVar11;
          do {
            pauVar1 = pauVar20 + -1;
            auVar36 = *pauVar20;
            uVar19 = uVar19 - 8;
            uVar48 = *(undefined8 *)(pfVar23 + -2);
            uVar9 = *(undefined8 *)(pfVar23 + -4);
            uVar54 = *(undefined8 *)(pfVar23 + 2);
            uVar51 = *(undefined8 *)pfVar23;
            pfVar23 = pfVar23 + 8;
            pauVar20 = pauVar20 + -2;
            auVar36 = NEON_rev64(auVar36,4);
            auVar41 = NEON_rev64(*pauVar1,4);
            auVar36 = NEON_ext(auVar36,auVar36,8,1);
            auVar41 = NEON_ext(auVar41,auVar41,8,1);
            pfVar31[-2] = (float)uVar48 * auVar36._8_4_;
            pfVar31[-1] = (float)((ulong)uVar48 >> 0x20) * auVar36._12_4_;
            pfVar31[-4] = (float)uVar9 * auVar36._0_4_;
            pfVar31[-3] = (float)((ulong)uVar9 >> 0x20) * auVar36._4_4_;
            pfVar31[2] = (float)uVar54 * auVar41._8_4_;
            pfVar31[3] = (float)((ulong)uVar54 >> 0x20) * auVar41._12_4_;
            *pfVar31 = (float)uVar51 * auVar41._0_4_;
            pfVar31[1] = (float)((ulong)uVar51 >> 0x20) * auVar41._4_4_;
            pfVar31 = pfVar31 + 8;
          } while (uVar19 != 0);
          if (uVar11 == uVar13) goto LAB_0014dc48;
        }
      }
      lVar28 = uVar13 - uVar11;
      pfVar31 = local_2070 + uVar11 + uVar34;
      pfVar23 = param_7 + uVar33 + uVar11;
      do {
        lVar15 = lVar28 + -1;
        lVar28 = lVar28 + -1;
        *pfVar23 = *pfVar31 * pfVar29[lVar15];
        pfVar31 = pfVar31 + 1;
        pfVar23 = pfVar23 + 1;
      } while (lVar28 != 0);
    }
LAB_0014dc48:
    if (uVar33 != 0) {
      if (uVar33 < 0x14) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        if (((uVar33 - 1 & 0xffff) < 0x7fff) && (uVar33 - 1 >> 0xf == 0)) {
          iVar10 = uVar33 - (uVar17 & 7);
          pfVar29 = param_7 + (ulong)(uVar33 + uVar35) + 4;
          iVar25 = iVar10;
          do {
            pfVar29[-2] = 0.0;
            pfVar29[-1] = 0.0;
            pfVar29[-4] = 0.0;
            pfVar29[-3] = 0.0;
            pfVar29[2] = 0.0;
            pfVar29[3] = 0.0;
            pfVar29[0] = 0.0;
            pfVar29[1] = 0.0;
            iVar25 = iVar25 + -8;
            pfVar29 = pfVar29 + 8;
          } while (iVar25 != 0);
          if ((uVar17 & 7) == 0) goto LAB_0014e33c;
        }
      }
      iVar25 = iVar10;
      do {
        iVar25 = iVar25 + 1;
        iVar27 = uVar33 + uVar35 + iVar10;
        iVar10 = (int)(short)iVar25;
        param_7[iVar27] = 0.0;
      } while (iVar10 < (int)uVar33);
    }
    goto LAB_0014e33c;
  }
  uVar35 = uVar32 & 0x7fff;
  uVar9 = 0;
  if (uVar35 * 2 < 0x780) {
    if ((uVar35 == 0x1e0) || (uVar35 == 0x200)) {
      puVar12 = (undefined8 *)(param_1 + 0x38);
LAB_0014d8ac:
      uVar9 = *puVar12;
    }
  }
  else if ((uVar35 == 0x400) || (uVar35 == 0x3c0)) {
    puVar12 = (undefined8 *)(param_1 + 0x40);
    goto LAB_0014d8ac;
  }
  faad_imdct(uVar9,param_5,local_2070);
  if (uVar32 == 0) goto LAB_0014e33c;
  uVar17 = uVar32 - 1;
  uVar35 = uVar17 >> 2;
  uVar13 = (ulong)uVar35;
  if (uVar32 < 0x4d) {
    uVar11 = 0;
LAB_0014e1c4:
    uVar19 = uVar11;
    do {
      uVar22 = -(uVar19 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar19 & 0xffff) << 2;
      uVar14 = -(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2;
      uVar21 = (int)uVar19 + 4;
      uVar19 = (ulong)uVar21;
      *(float *)((long)param_6 + uVar22) =
           *(float *)((long)param_7 + uVar22) +
           *(float *)((long)pfVar31 + uVar22) * *(float *)((long)local_2070 + uVar22);
      uVar11 = uVar14 | 4;
      *(float *)((long)param_6 + uVar11) =
           *(float *)((long)param_7 + uVar11) +
           *(float *)((long)pfVar31 + uVar11) * *(float *)((long)local_2070 + uVar11);
      uVar11 = uVar14 | 8;
      *(float *)((long)param_6 + uVar11) =
           *(float *)((long)param_7 + uVar11) +
           *(float *)((long)pfVar31 + uVar11) * *(float *)((long)local_2070 + uVar11);
      uVar14 = uVar14 | 0xc;
      uVar21 = (uint)(short)uVar21;
      uVar11 = (ulong)uVar21;
      *(float *)((long)param_6 + uVar14) =
           *(float *)((long)param_7 + uVar14) +
           *(float *)((long)pfVar31 + uVar14) * *(float *)((long)local_2070 + uVar14);
    } while ((int)uVar21 < (int)uVar32);
  }
  else {
    uVar11 = 0;
    if ((((((uVar17 >> 0xf & 1) != 0) || ((uVar17 >> 2 & 0xffff) >> 0xe != 0)) ||
         ((uVar17 >> 0xf & 1) != 0)) ||
        (((0x7ffb < (uVar35 & 0x3fff) << 2 || ((uVar35 & 0xc000) != 0)) ||
         ((uVar17 >> 0x12 != 0 ||
          ((param_6 + 2 + uVar13 * 4 < param_6 + 2 || (param_6 + 3 + uVar13 * 4 < param_6 + 3)))))))
        ) || ((param_6 + 1 + uVar13 * 4 < param_6 + 1 || (param_6 + uVar13 * 4 < param_6))))
    goto LAB_0014e1c4;
    pfVar29 = param_6 + uVar13 * 4 + 4;
    uVar11 = 0;
    if ((((param_7 < pfVar29 && param_6 <= param_7 + uVar13 * 4 + 4) &&
          (pfVar29 <= param_7 || param_7 + uVar13 * 4 + 4 != param_6)) ||
        (param_6 < local_2070 + uVar13 * 4 + 4 && local_2070 < pfVar29)) ||
       (param_6 < pfVar31 + uVar13 * 4 + 4 && pfVar31 < pfVar29)) goto LAB_0014e1c4;
    uVar21 = uVar35 + 1 & 0x7ffffffc;
    uVar11 = (ulong)(uVar21 << 2);
    pfVar29 = param_6;
    uVar16 = 0;
    do {
      uVar2 = uVar16 + 4;
      uVar19 = -((ulong)((uVar16 & 0x3fffffff) >> 0xd) & 1) & 0xfffffffffffc0000 |
               ((ulong)(uVar16 << 2) & 0xffff) << 2;
      pfVar23 = (float *)((long)param_7 + uVar19);
      pfVar3 = (float *)((long)pfVar31 + uVar19);
      fVar40 = pfVar23[1];
      fVar45 = pfVar23[2];
      fVar50 = pfVar23[3];
      fVar37 = pfVar23[4];
      fVar42 = pfVar23[5];
      fVar46 = pfVar23[6];
      fVar52 = pfVar23[7];
      fVar38 = pfVar23[8];
      fVar43 = pfVar23[9];
      fVar47 = pfVar23[10];
      fVar53 = pfVar23[0xb];
      fVar39 = pfVar23[0xc];
      fVar44 = pfVar23[0xd];
      fVar49 = pfVar23[0xe];
      fVar55 = pfVar23[0xf];
      fVar59 = *(float *)((long)local_2070 + uVar19 + 4);
      fVar63 = *(float *)((long)local_2070 + uVar19 + 8);
      fVar67 = *(float *)((long)local_2070 + uVar19 + 0xc);
      fVar56 = *(float *)((long)local_2070 + uVar19 + 0x10);
      fVar60 = *(float *)((long)local_2070 + uVar19 + 0x14);
      fVar64 = *(float *)((long)local_2070 + uVar19 + 0x18);
      fVar68 = *(float *)((long)local_2070 + uVar19 + 0x1c);
      fVar57 = *(float *)((long)local_2070 + uVar19 + 0x20);
      fVar61 = *(float *)((long)local_2070 + uVar19 + 0x24);
      fVar65 = *(float *)((long)local_2070 + uVar19 + 0x28);
      fVar69 = *(float *)((long)local_2070 + uVar19 + 0x2c);
      fVar58 = *(float *)((long)local_2070 + uVar19 + 0x30);
      fVar62 = *(float *)((long)local_2070 + uVar19 + 0x34);
      fVar66 = *(float *)((long)local_2070 + uVar19 + 0x38);
      fVar70 = *(float *)((long)local_2070 + uVar19 + 0x3c);
      fVar75 = pfVar3[1];
      fVar80 = pfVar3[2];
      fVar85 = pfVar3[3];
      fVar72 = pfVar3[4];
      fVar77 = pfVar3[5];
      fVar82 = pfVar3[6];
      fVar86 = pfVar3[7];
      fVar73 = pfVar3[8];
      fVar78 = pfVar3[9];
      fVar83 = pfVar3[10];
      fVar87 = pfVar3[0xb];
      fVar74 = pfVar3[0xc];
      fVar79 = pfVar3[0xd];
      fVar84 = pfVar3[0xe];
      fVar88 = pfVar3[0xf];
      *pfVar29 = *pfVar23 + *pfVar3 * *(float *)((long)local_2070 + uVar19);
      pfVar29[1] = fVar40 + fVar75 * fVar59;
      pfVar29[2] = fVar45 + fVar80 * fVar63;
      pfVar29[3] = fVar50 + fVar85 * fVar67;
      pfVar29[4] = fVar37 + fVar72 * fVar56;
      pfVar29[5] = fVar42 + fVar77 * fVar60;
      pfVar29[6] = fVar46 + fVar82 * fVar64;
      pfVar29[7] = fVar52 + fVar86 * fVar68;
      pfVar29[8] = fVar38 + fVar73 * fVar57;
      pfVar29[9] = fVar43 + fVar78 * fVar61;
      pfVar29[10] = fVar47 + fVar83 * fVar65;
      pfVar29[0xb] = fVar53 + fVar87 * fVar69;
      pfVar29[0xc] = fVar39 + fVar74 * fVar58;
      pfVar29[0xd] = fVar44 + fVar79 * fVar62;
      pfVar29[0xe] = fVar49 + fVar84 * fVar66;
      pfVar29[0xf] = fVar55 + fVar88 * fVar70;
      pfVar29 = pfVar29 + 0x10;
      uVar16 = uVar2;
    } while (uVar21 != uVar2);
    if (uVar35 + 1 != uVar21) goto LAB_0014e1c4;
  }
  if (uVar33 != 0) {
    if (uVar33 < 0x6d) {
      iVar10 = 0;
      uVar17 = 0;
    }
    else {
      iVar10 = 0;
      if (((((uVar17 >> 0xf & 1) == 0) && ((uVar17 >> 2 & 0xffff) >> 0xe == 0)) &&
          ((((uVar17 >> 0xf & 1) == 0 &&
            (((uVar35 & 0x3fff) << 2 < 0x7ffc && ((uVar35 & 0xc000) == 0)))) &&
           (uVar17 >> 0x12 == 0)))) &&
         (((((uVar17 & 3) < uVar32 && (param_7 + 2 <= param_7 + 2 + uVar13 * 4)) &&
           (param_7 + 3 <= param_7 + 3 + uVar13 * 4)) && (param_7 + 1 <= param_7 + 1 + uVar13 * 4)))
         ) {
        uVar17 = 0;
        if (param_7 <= param_7 + uVar13 * 4) {
          iVar10 = 0;
          uVar17 = 0;
          if ((param_7 + uVar13 * 4 + 4 <= local_2070 + uVar34 ||
               local_2070 + uVar34 + uVar13 * 4 + 4 <= param_7) &&
             ((float *)(lVar28 + uVar34 * 4) <= param_7 ||
              param_7 + uVar13 * 4 + 4 <= (float *)(uVar34 * 4 + uVar13 * -0x10 + lVar28 + -0x10)))
          {
            uVar16 = uVar35 + 1 & 0x7ffffffc;
            uVar21 = 0;
            uVar17 = uVar16 * 4;
            pfVar29 = local_2070 + uVar34;
            iVar10 = uVar16 * -4;
            puVar8 = (undefined4 *)(uVar34 * 4 + lVar28);
            do {
              fVar37 = *pfVar29;
              fVar42 = pfVar29[1];
              fVar46 = pfVar29[2];
              fVar52 = pfVar29[3];
              fVar38 = pfVar29[4];
              fVar43 = pfVar29[5];
              fVar47 = pfVar29[6];
              fVar53 = pfVar29[7];
              fVar39 = pfVar29[8];
              fVar44 = pfVar29[9];
              fVar49 = pfVar29[10];
              fVar55 = pfVar29[0xb];
              fVar40 = pfVar29[0xc];
              fVar45 = pfVar29[0xd];
              fVar50 = pfVar29[0xe];
              fVar56 = pfVar29[0xf];
              pfVar29 = pfVar29 + 0x10;
              iVar25 = uVar21 << 2;
              uVar21 = uVar21 + 4;
              auVar36._0_4_ = puVar8[-0x10];
              auVar41._0_4_ = puVar8[-0xf];
              auVar76._0_4_ = puVar8[-0xe];
              auVar71._0_4_ = puVar8[-0xd];
              auVar36._4_4_ = puVar8[-0xc];
              auVar41._4_4_ = puVar8[-0xb];
              auVar76._4_4_ = puVar8[-10];
              auVar71._4_4_ = puVar8[-9];
              auVar36._8_4_ = puVar8[-8];
              auVar41._8_4_ = puVar8[-7];
              auVar76._8_4_ = puVar8[-6];
              auVar71._8_4_ = puVar8[-5];
              auVar36._12_4_ = puVar8[-4];
              auVar41._12_4_ = puVar8[-3];
              auVar76._12_4_ = puVar8[-2];
              auVar71._12_4_ = puVar8[-1];
              pfVar31 = param_7 + (short)iVar25;
              auVar71 = NEON_rev64(auVar71,4);
              auVar76 = NEON_rev64(auVar76,4);
              auVar81 = NEON_rev64(auVar41,4);
              auVar36 = NEON_rev64(auVar36,4);
              auVar41 = NEON_ext(auVar71,auVar71,8,1);
              auVar76 = NEON_ext(auVar76,auVar76,8,1);
              auVar71 = NEON_ext(auVar81,auVar81,8,1);
              auVar36 = NEON_ext(auVar36,auVar36,8,1);
              *pfVar31 = fVar37 * auVar41._0_4_;
              pfVar31[1] = fVar42 * auVar76._0_4_;
              pfVar31[2] = fVar46 * auVar71._0_4_;
              pfVar31[3] = fVar52 * auVar36._0_4_;
              pfVar31[4] = fVar38 * auVar41._4_4_;
              pfVar31[5] = fVar43 * auVar76._4_4_;
              pfVar31[6] = fVar47 * auVar71._4_4_;
              pfVar31[7] = fVar53 * auVar36._4_4_;
              pfVar31[8] = fVar39 * auVar41._8_4_;
              pfVar31[9] = fVar44 * auVar76._8_4_;
              pfVar31[10] = fVar49 * auVar71._8_4_;
              pfVar31[0xb] = fVar55 * auVar36._8_4_;
              pfVar31[0xc] = fVar40 * auVar41._12_4_;
              pfVar31[0xd] = fVar45 * auVar76._12_4_;
              pfVar31[0xe] = fVar50 * auVar71._12_4_;
              pfVar31[0xf] = fVar56 * auVar36._12_4_;
              puVar8 = puVar8 + -0x10;
            } while (uVar16 != uVar21);
            if (uVar35 + 1 == uVar16) goto LAB_0014e33c;
          }
        }
      }
      else {
        uVar17 = 0;
      }
    }
    uVar35 = uVar17;
    do {
      pfVar29 = param_7 + (short)uVar35;
      lVar15 = (long)(int)(uVar17 + uVar33);
      uVar35 = uVar35 + 4;
      fVar38 = local_2070[lVar15 + 1];
      *pfVar29 = local_2070[lVar15] * *(float *)(lVar28 + (long)(int)(~uVar17 + uVar33) * 4);
      fVar37 = local_2070[lVar15 + 2];
      fVar39 = local_2070[lVar15 + 3];
      pfVar29[1] = fVar38 * *(float *)(lVar28 + (long)(int)((uVar32 - 2) + iVar10) * 4);
      iVar25 = (uVar33 - 4) + iVar10;
      pfVar29[2] = fVar37 * *(float *)(lVar28 + (long)(int)((uVar33 - 3) + iVar10) * 4);
      uVar17 = (uint)(short)uVar35;
      iVar10 = -uVar17;
      pfVar29[3] = fVar39 * *(float *)(lVar28 + (long)iVar25 * 4);
    } while ((int)uVar17 < (int)uVar33);
  }
LAB_0014e33c:
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

