// rea decompile_all
// name: filter_bank_ltp
// address: 0x14e76c
// body: available
// range: 0x14e76c-0x14f10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14f10c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void filter_bank_ltp(long param_1,char param_2,ulong param_3,ulong param_4,float *param_5,
                    undefined8 param_6,char param_7,uint param_8)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  undefined8 uVar16;
  ulong uVar17;
  float *pfVar18;
  long lVar19;
  int iVar20;
  undefined8 *puVar21;
  float *pfVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  undefined8 *puVar26;
  float *pfVar27;
  undefined1 (*pauVar28) [16];
  float *pfVar29;
  ulong uVar30;
  long lVar31;
  float *pfVar32;
  long lVar33;
  ulong uVar34;
  int iVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  float afStack_2074 [3];
  float local_2068 [2];
  undefined8 uStack_2060;
  float afStack_2058 [2];
  undefined8 uStack_2050;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  memset(local_2068,0,0x2000);
  uVar23 = param_8 >> 3 & 0x1fff;
  uVar24 = (ulong)uVar23;
  uVar5 = param_8 & 0xffff;
  iVar20 = uVar5 - uVar23;
  if (uVar5 < uVar23) {
    iVar20 = iVar20 + 1;
  }
  if (param_7 == '\x17') {
    pfVar29 = (float *)0x0;
    puVar21 = (undefined8 *)(param_1 + 0x20 + (param_3 & 0xff) * 8);
    puVar26 = (undefined8 *)(param_1 + 0x20 + (param_4 & 0xff) * 8);
    lVar33 = 0;
  }
  else {
    lVar31 = (param_3 & 0xff) * 8;
    lVar19 = (param_4 & 0xff) * 8;
    pfVar29 = *(float **)(param_1 + 0x10 + lVar31);
    lVar33 = *(long *)(param_1 + 0x10 + lVar19);
    puVar21 = (undefined8 *)(param_1 + lVar31);
    puVar26 = (undefined8 *)(param_1 + lVar19);
  }
  pfVar22 = (float *)*puVar21;
  pfVar27 = (float *)*puVar26;
  if (param_2 == '\0') {
    uVar23 = uVar5 - 1;
    uVar24 = (ulong)uVar23;
    if ((uVar23 >> 0xf & 1) == 0) {
      uVar30 = uVar24;
      if (0x2e < uVar23) {
        uVar23 = uVar5 * 2 - 1;
        if (((uVar5 <= uVar23) && ((param_8 & 0xffff) != 0)) && (local_2068 <= local_2068 + uVar24))
        {
          uVar25 = uVar5 * 2 - 2;
          uVar17 = (ulong)(uVar25 >> 1) << 3 | 4;
          uVar34 = (long)local_2068 + uVar17;
          if (((uVar34 + uVar24 * -4 <= uVar34) && (param_5 <= param_5 + uVar24)) &&
             ((pfVar27 <= pfVar27 + uVar24 &&
              (uVar17 = (long)param_5 + uVar17, uVar17 + uVar24 * -4 <= uVar17)))) {
            pfVar29 = local_2068 + (ulong)uVar25 + 2;
            pfVar18 = local_2068 + uVar24 + 1;
            lVar31 = ((ulong)(uVar25 >> 1) << 3 | 4) + uVar24 * -4;
            pfVar32 = (float *)((long)local_2068 + lVar31);
            pfVar4 = (float *)((long)param_5 + lVar31);
            if (((pfVar22 + uVar24 + 1 <= local_2068 || pfVar18 <= pfVar22) &&
                (pfVar29 <= pfVar22 || pfVar22 + uVar24 + 1 <= pfVar32)) &&
               ((pfVar29 <= local_2068 || pfVar18 <= pfVar32 &&
                (((((param_5 + uVar24 + 1 <= local_2068 || pfVar18 <= param_5 &&
                    (pfVar27 + uVar24 + 1 <= local_2068 || pfVar18 <= pfVar27)) &&
                   (param_5 + (ulong)uVar25 + 2 <= local_2068 || pfVar18 <= pfVar4)) &&
                  ((param_5 + uVar24 + 1 <= pfVar32 || pfVar29 <= param_5 &&
                   (pfVar27 + uVar24 + 1 <= pfVar32 || pfVar29 <= pfVar27)))) &&
                 (param_5 + (ulong)uVar25 + 2 <= pfVar32 || pfVar29 <= pfVar4)))))) {
              uVar17 = uVar24 + 1 & 0xfffffffc;
              lVar31 = 0;
              uVar30 = uVar24 - uVar17;
              pfVar29 = pfVar27 + (uVar24 - 3);
              pfVar18 = param_5 + (uVar24 - 3);
              uVar34 = uVar17;
              pfVar32 = afStack_2074 + uVar24;
              do {
                lVar19 = lVar31 >> 0x1e;
                fVar9 = *pfVar18;
                fVar10 = pfVar18[1];
                fVar11 = pfVar18[3];
                uVar39 = *(undefined8 *)(pfVar29 + 2);
                uVar16 = *(undefined8 *)pfVar29;
                uVar34 = uVar34 - 4;
                lVar31 = lVar31 + 0x400000000;
                auVar36 = NEON_rev64(*(undefined1 (*) [16])((long)pfVar22 + lVar19),4);
                uVar40 = *(undefined8 *)(param_5 + ((ulong)uVar23 - 3) + 2);
                uVar38 = *(undefined8 *)(param_5 + ((ulong)uVar23 - 3));
                pfVar32[2] = pfVar18[2] * (float)uVar39;
                pfVar32[3] = fVar11 * (float)((ulong)uVar39 >> 0x20);
                *pfVar32 = fVar9 * (float)uVar16;
                pfVar32[1] = fVar10 * (float)((ulong)uVar16 >> 0x20);
                auVar36 = NEON_ext(auVar36,auVar36,8,1);
                afStack_2074[(ulong)uVar23 + 2] = (float)uVar40 * auVar36._8_4_;
                local_2068[uVar23] = (float)((ulong)uVar40 >> 0x20) * auVar36._12_4_;
                afStack_2074[uVar23] = (float)uVar38 * auVar36._0_4_;
                afStack_2074[(ulong)uVar23 + 1] = (float)((ulong)uVar38 >> 0x20) * auVar36._4_4_;
                pfVar29 = pfVar29 + -4;
                pfVar18 = pfVar18 + -4;
                pfVar32 = pfVar32 + -4;
                uVar23 = uVar23 - 4;
              } while (uVar34 != 0);
              if (uVar24 + 1 == uVar17) goto LAB_0014eca4;
            }
          }
        }
      }
      iVar20 = ~(uint)uVar30 + uVar5;
      uVar24 = 0;
      do {
        uVar23 = (param_8 & 0xffff) + (uint)uVar30 + (int)uVar24;
        uVar34 = uVar24 - 1;
        local_2068[uVar30 + uVar24] = param_5[uVar30 + uVar24] * pfVar27[uVar30 + uVar24];
        lVar31 = (long)iVar20;
        iVar20 = iVar20 + 1;
        local_2068[uVar23] = param_5[uVar23] * pfVar22[lVar31];
        uVar24 = uVar34;
      } while (~uVar30 != uVar34);
    }
LAB_0014eca4:
    param_8 = param_8 & 0x7fff;
    uVar16 = 0;
    if (param_8 * 2 < 0x400) {
      if ((param_8 != 0x78) && (param_8 != 0x80)) {
        if (param_8 == 0x1e0) goto LAB_0014ecf0;
        goto LAB_0014ed00;
      }
      puVar21 = (undefined8 *)(param_1 + 0x30);
    }
    else if (param_8 == 0x200) {
LAB_0014ecf0:
      puVar21 = (undefined8 *)(param_1 + 0x38);
    }
    else {
      if ((param_8 != 0x400) && (param_8 != 0x3c0)) goto LAB_0014ed00;
      puVar21 = (undefined8 *)(param_1 + 0x40);
    }
    uVar16 = *puVar21;
  }
  else {
    uVar25 = iVar20 >> 1;
    if (param_2 == '\x01') {
      if ((param_8 & 0xffff) != 0) {
        if ((param_8 & 0xffff) < 0x10) {
          uVar30 = 0;
        }
        else {
          uVar30 = 0;
          if ((((uVar5 - 1 & 0xffff) < 0x7fff) && (uVar5 - 1 >> 0xf == 0)) &&
             ((uVar30 = 0, 0x1f < (ulong)((long)local_2068 - (long)param_5) &&
              (0x1f < (ulong)((long)local_2068 - (long)pfVar27))))) {
            uVar30 = (ulong)(param_8 & 0xfff8);
            pfVar22 = param_5 + 4;
            pfVar18 = pfVar27 + 4;
            pfVar32 = afStack_2058;
            uVar34 = uVar30;
            do {
              fVar9 = pfVar22[-4];
              fVar10 = pfVar22[-3];
              pfVar4 = pfVar22 + -2;
              fVar11 = pfVar22[-1];
              uVar38 = *(undefined8 *)(pfVar22 + 2);
              uVar16 = *(undefined8 *)pfVar22;
              uVar6 = (int)uVar34 - 8;
              uVar34 = (ulong)uVar6;
              fVar12 = pfVar18[-4];
              fVar13 = pfVar18[-3];
              pfVar14 = pfVar18 + -2;
              fVar15 = pfVar18[-1];
              uVar40 = *(undefined8 *)(pfVar18 + 2);
              uVar39 = *(undefined8 *)pfVar18;
              pfVar22 = pfVar22 + 8;
              pfVar18 = pfVar18 + 8;
              pfVar32[-2] = *pfVar4 * *pfVar14;
              pfVar32[-1] = fVar11 * fVar15;
              pfVar32[-4] = fVar9 * fVar12;
              pfVar32[-3] = fVar10 * fVar13;
              pfVar32[2] = (float)uVar38 * (float)uVar40;
              pfVar32[3] = (float)((ulong)uVar38 >> 0x20) * (float)((ulong)uVar40 >> 0x20);
              *pfVar32 = (float)uVar16 * (float)uVar39;
              pfVar32[1] = (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar39 >> 0x20);
              pfVar32 = pfVar32 + 8;
            } while (uVar6 != 0);
            if ((param_8 & 0xfff8) == uVar5) goto LAB_0014e898;
          }
        }
        do {
          uVar34 = -(uVar30 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar30 & 0xffff) << 2;
          uVar6 = (int)uVar30 + 1;
          uVar30 = (ulong)uVar6;
          *(float *)((long)local_2068 + uVar34) =
               *(float *)((long)param_5 + uVar34) * *(float *)((long)pfVar27 + uVar34);
        } while ((int)(short)uVar6 < (int)uVar5);
      }
LAB_0014e898:
      uVar6 = uVar25 & 0xffff;
      if (uVar6 != 0) {
        if (uVar6 < 0xc) {
          iVar20 = 0;
        }
        else {
          iVar20 = 0;
          if (((uVar6 - 1 & 0xffff) < 0x7fff) && (uVar6 - 1 >> 0xf == 0)) {
            iVar20 = uVar6 - (uVar25 & 7);
            iVar35 = iVar20;
            uVar2 = uVar5;
            do {
              uVar30 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
              iVar35 = iVar35 + -8;
              uVar2 = uVar2 + 8;
              puVar21 = (undefined8 *)((long)param_5 + uVar30);
              uVar16 = *puVar21;
              uVar38 = puVar21[2];
              uVar39 = puVar21[3];
              *(undefined8 *)((long)local_2068 + uVar30 + 8) = puVar21[1];
              *(undefined8 *)((long)local_2068 + uVar30) = uVar16;
              *(undefined8 *)((long)afStack_2058 + uVar30 + 8) = uVar39;
              *(undefined8 *)((long)afStack_2058 + uVar30) = uVar38;
            } while (iVar35 != 0);
            if ((uVar25 & 7) == 0) goto LAB_0014ea30;
          }
        }
        iVar35 = iVar20;
        do {
          iVar35 = iVar35 + 1;
          uVar30 = -(ulong)(iVar20 + uVar5 >> 0x1f) & 0xfffffffc00000000 |
                   (ulong)(iVar20 + uVar5) << 2;
          iVar20 = (int)(short)iVar35;
          *(undefined4 *)((long)local_2068 + uVar30) = *(undefined4 *)((long)param_5 + uVar30);
        } while (iVar20 < (int)uVar6);
      }
LAB_0014ea30:
      if (7 < (param_8 & 0xffff)) {
        uVar30 = (ulong)(uVar6 + uVar5);
        if ((param_8 & 0xffff) < 0x40) {
          uVar34 = 0;
        }
        else {
          uVar34 = 0;
          if ((local_2068 + uVar30 + uVar24 <= param_5 + uVar30 ||
               param_5 + uVar30 + uVar24 <= local_2068 + uVar30) &&
             (pfVar29 + uVar24 <= local_2068 + uVar30 || local_2068 + uVar30 + uVar24 <= pfVar29)) {
            uVar34 = uVar24 & 0x1ff8;
            pfVar27 = afStack_2058 + uVar30;
            pfVar22 = param_5 + uVar30 + 4;
            pauVar28 = (undefined1 (*) [16])(pfVar29 + (uVar24 - 4));
            uVar17 = uVar34;
            do {
              pauVar1 = pauVar28 + -1;
              auVar36 = *pauVar28;
              uVar17 = uVar17 - 8;
              uVar38 = *(undefined8 *)(pfVar22 + -2);
              uVar16 = *(undefined8 *)(pfVar22 + -4);
              uVar40 = *(undefined8 *)(pfVar22 + 2);
              uVar39 = *(undefined8 *)pfVar22;
              pauVar28 = pauVar28 + -2;
              pfVar22 = pfVar22 + 8;
              auVar36 = NEON_rev64(auVar36,4);
              auVar37 = NEON_rev64(*pauVar1,4);
              auVar36 = NEON_ext(auVar36,auVar36,8,1);
              auVar37 = NEON_ext(auVar37,auVar37,8,1);
              pfVar27[-2] = (float)uVar38 * auVar36._8_4_;
              pfVar27[-1] = (float)((ulong)uVar38 >> 0x20) * auVar36._12_4_;
              pfVar27[-4] = (float)uVar16 * auVar36._0_4_;
              pfVar27[-3] = (float)((ulong)uVar16 >> 0x20) * auVar36._4_4_;
              pfVar27[2] = (float)uVar40 * auVar37._8_4_;
              pfVar27[3] = (float)((ulong)uVar40 >> 0x20) * auVar37._12_4_;
              *pfVar27 = (float)uVar39 * auVar37._0_4_;
              pfVar27[1] = (float)((ulong)uVar39 >> 0x20) * auVar37._4_4_;
              pfVar27 = pfVar27 + 8;
            } while (uVar17 != 0);
            if (uVar34 == uVar24) goto LAB_0014ea80;
          }
        }
        lVar31 = uVar24 - uVar34;
        pfVar22 = local_2068 + uVar34 + uVar30;
        pfVar27 = param_5 + uVar34 + uVar30;
        do {
          lVar19 = lVar31 + -1;
          lVar31 = lVar31 + -1;
          *pfVar22 = *pfVar27 * pfVar29[lVar19];
          pfVar22 = pfVar22 + 1;
          pfVar27 = pfVar27 + 1;
        } while (lVar31 != 0);
      }
LAB_0014ea80:
      if (uVar6 != 0) {
        uVar23 = uVar23 + uVar5 + uVar6;
        if (uVar6 < 0x14) {
          iVar20 = 0;
        }
        else {
          iVar20 = 0;
          if (((uVar6 - 1 & 0xffff) < 0x7fff) && (uVar6 - 1 >> 0xf == 0)) {
            iVar20 = uVar6 - (uVar25 & 7);
            pfVar29 = afStack_2058 + uVar23;
            iVar35 = iVar20;
            do {
              pfVar29[-2] = 0.0;
              pfVar29[-1] = 0.0;
              pfVar29[-4] = 0.0;
              pfVar29[-3] = 0.0;
              pfVar29[2] = 0.0;
              pfVar29[3] = 0.0;
              pfVar29[0] = 0.0;
              pfVar29[1] = 0.0;
              iVar35 = iVar35 + -8;
              pfVar29 = pfVar29 + 8;
            } while (iVar35 != 0);
            if ((uVar25 & 7) == 0) goto LAB_0014eca4;
          }
        }
        iVar35 = iVar20;
        do {
          iVar35 = iVar35 + 1;
          iVar3 = uVar23 + iVar20;
          iVar20 = (int)(short)iVar35;
          local_2068[iVar3] = 0.0;
        } while (iVar20 < (int)uVar6);
      }
      goto LAB_0014eca4;
    }
    if (param_2 != '\x03') goto LAB_0014ed0c;
    uVar6 = uVar25 & 0xffff;
    if (uVar6 != 0) {
      if (uVar6 < 0x14) {
        iVar20 = 0;
      }
      else {
        iVar20 = 0;
        if (((uVar6 - 1 & 0xffff) < 0x7fff) && (uVar6 - 1 >> 0xf == 0)) {
          lVar31 = 0;
          iVar20 = uVar6 - (uVar25 & 7);
          iVar35 = iVar20;
          do {
            lVar19 = lVar31 >> 0x2e;
            iVar35 = iVar35 + -8;
            lVar31 = lVar31 + 0x8000000000000;
            *(undefined8 *)((long)local_2068 + lVar19 + 8) = 0;
            *(undefined8 *)((long)local_2068 + lVar19) = 0;
            *(undefined8 *)((long)afStack_2058 + lVar19 + 8) = 0;
            *(undefined8 *)((long)afStack_2058 + lVar19) = 0;
          } while (iVar35 != 0);
          if ((uVar25 & 7) == 0) goto LAB_0014eb74;
        }
      }
      do {
        sVar7 = (short)iVar20;
        iVar20 = iVar20 + 1;
        local_2068[sVar7] = 0.0;
      } while ((int)(short)iVar20 < (int)uVar6);
    }
LAB_0014eb74:
    if (7 < (param_8 & 0xffff)) {
      if ((param_8 & 0xffff) < 0x40) {
        uVar30 = 0;
      }
      else {
        uVar30 = 0;
        if ((0x1f < (ulong)((long)local_2068 - (long)param_5)) &&
           (uVar34 = (ulong)((uVar25 & 0xffff) << 2), 0x1f < (long)local_2068 + (uVar34 - lVar33)))
        {
          uVar30 = uVar24 & 0x1ff8;
          puVar26 = (undefined8 *)((long)param_5 + uVar34 + 0x10);
          puVar21 = (undefined8 *)(lVar33 + 0x10);
          pfVar29 = (float *)((long)afStack_2058 + uVar34);
          uVar34 = uVar30;
          do {
            fVar9 = *(float *)(puVar26 + -2);
            fVar10 = *(float *)((long)puVar26 + -0xc);
            pfVar27 = (float *)(puVar26 + -1);
            fVar11 = *(float *)((long)puVar26 + -4);
            uVar38 = puVar26[1];
            uVar16 = *puVar26;
            uVar34 = uVar34 - 8;
            fVar12 = *(float *)(puVar21 + -2);
            fVar13 = *(float *)((long)puVar21 + -0xc);
            pfVar18 = (float *)(puVar21 + -1);
            fVar15 = *(float *)((long)puVar21 + -4);
            uVar40 = puVar21[1];
            uVar39 = *puVar21;
            puVar26 = puVar26 + 4;
            puVar21 = puVar21 + 4;
            pfVar29[-2] = *pfVar27 * *pfVar18;
            pfVar29[-1] = fVar11 * fVar15;
            pfVar29[-4] = fVar9 * fVar12;
            pfVar29[-3] = fVar10 * fVar13;
            pfVar29[2] = (float)uVar38 * (float)uVar40;
            pfVar29[3] = (float)((ulong)uVar38 >> 0x20) * (float)((ulong)uVar40 >> 0x20);
            *pfVar29 = (float)uVar16 * (float)uVar39;
            pfVar29[1] = (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar39 >> 0x20);
            pfVar29 = pfVar29 + 8;
          } while (uVar34 != 0);
          if (uVar30 == uVar24) goto LAB_0014ebbc;
        }
      }
      lVar31 = uVar24 - uVar30;
      pfVar29 = (float *)(lVar33 + uVar30 * 4);
      uVar2 = uVar6 + (int)uVar30;
      do {
        lVar31 = lVar31 + -1;
        local_2068[uVar2] = param_5[uVar2] * *pfVar29;
        pfVar29 = pfVar29 + 1;
        uVar2 = uVar2 + 1;
      } while (lVar31 != 0);
    }
LAB_0014ebbc:
    if (uVar6 != 0) {
      uVar23 = uVar6 + uVar23;
      if (uVar6 < 0x10) {
        iVar20 = 0;
      }
      else {
        iVar20 = 0;
        if (((uVar6 - 1 & 0xffff) < 0x7fff) && (uVar6 - 1 >> 0xf == 0)) {
          iVar20 = uVar6 - (uVar25 & 7);
          pfVar27 = afStack_2058 + uVar23;
          pfVar29 = param_5 + (ulong)uVar23 + 4;
          iVar35 = iVar20;
          do {
            uVar16 = *(undefined8 *)(pfVar29 + -4);
            pfVar18 = pfVar29 + -2;
            uVar38 = *(undefined8 *)pfVar29;
            uVar39 = *(undefined8 *)(pfVar29 + 2);
            iVar35 = iVar35 + -8;
            pfVar29 = pfVar29 + 8;
            *(undefined8 *)(pfVar27 + -2) = *(undefined8 *)pfVar18;
            *(undefined8 *)(pfVar27 + -4) = uVar16;
            *(undefined8 *)(pfVar27 + 2) = uVar39;
            *(undefined8 *)pfVar27 = uVar38;
            pfVar27 = pfVar27 + 8;
          } while (iVar35 != 0);
          if ((uVar25 & 7) == 0) goto LAB_0014ec54;
        }
      }
      iVar35 = iVar20;
      do {
        iVar35 = iVar35 + 1;
        uVar24 = -(ulong)(uVar23 + iVar20 >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uVar23 + iVar20) << 2;
        iVar20 = (int)(short)iVar35;
        *(undefined4 *)((long)local_2068 + uVar24) = *(undefined4 *)((long)param_5 + uVar24);
      } while (iVar20 < (int)uVar6);
    }
LAB_0014ec54:
    if ((param_8 & 0xffff) != 0) {
      if ((param_8 & 0xffff) < 0x18) {
        uVar23 = 0;
      }
      else {
        uVar25 = uVar5 - 1;
        uVar24 = (ulong)uVar25;
        uVar23 = 0;
        if (((uVar25 & 0xffff) < 0x7fff) && (uVar25 >> 0xf == 0)) {
          uVar30 = (ulong)param_8 & 0xffff;
          pfVar29 = local_2068 + uVar24 + uVar30 + 1;
          uVar23 = 0;
          if ((pfVar29 <= param_5 + uVar30 || param_5 + uVar24 + uVar30 + 1 <= local_2068 + uVar30)
             && (pfVar22 <= local_2068 || pfVar29 <= pfVar22 + ((uVar30 - 1) - uVar24))) {
            uVar24 = (ulong)param_8 & 0xffff;
            uVar23 = param_8 & 0xfff8;
            pfVar27 = afStack_2058 + uVar24;
            pauVar28 = (undefined1 (*) [16])(pfVar22 + (uVar24 - 4));
            pfVar29 = param_5 + uVar24 + 4;
            uVar25 = uVar23;
            do {
              pauVar1 = pauVar28 + -1;
              auVar36 = *pauVar28;
              uVar25 = uVar25 - 8;
              uVar38 = *(undefined8 *)(pfVar29 + -2);
              uVar16 = *(undefined8 *)(pfVar29 + -4);
              uVar40 = *(undefined8 *)(pfVar29 + 2);
              uVar39 = *(undefined8 *)pfVar29;
              pauVar28 = pauVar28 + -2;
              pfVar29 = pfVar29 + 8;
              auVar36 = NEON_rev64(auVar36,4);
              auVar37 = NEON_rev64(*pauVar1,4);
              auVar36 = NEON_ext(auVar36,auVar36,8,1);
              auVar37 = NEON_ext(auVar37,auVar37,8,1);
              pfVar27[-2] = (float)uVar38 * auVar36._8_4_;
              pfVar27[-1] = (float)((ulong)uVar38 >> 0x20) * auVar36._12_4_;
              pfVar27[-4] = (float)uVar16 * auVar36._0_4_;
              pfVar27[-3] = (float)((ulong)uVar16 >> 0x20) * auVar36._4_4_;
              pfVar27[2] = (float)uVar40 * auVar37._8_4_;
              pfVar27[3] = (float)((ulong)uVar40 >> 0x20) * auVar37._12_4_;
              *pfVar27 = (float)uVar39 * auVar37._0_4_;
              pfVar27[1] = (float)((ulong)uVar39 >> 0x20) * auVar37._4_4_;
              pfVar27 = pfVar27 + 8;
            } while (uVar25 != 0);
            if (uVar23 == uVar5) goto LAB_0014eca4;
          }
        }
      }
      uVar25 = uVar23;
      do {
        uVar6 = ~uVar23;
        uVar25 = uVar25 + 1;
        uVar24 = -(ulong)(uVar23 + uVar5 >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uVar23 + uVar5) << 2;
        uVar23 = (uint)(short)uVar25;
        *(float *)((long)local_2068 + uVar24) =
             *(float *)((long)param_5 + uVar24) * pfVar22[(int)(uVar6 + uVar5)];
      } while ((int)uVar23 < (int)uVar5);
      goto LAB_0014eca4;
    }
    uVar16 = 0;
  }
LAB_0014ed00:
  faad_mdct(uVar16,local_2068,param_6);
LAB_0014ed0c:
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

