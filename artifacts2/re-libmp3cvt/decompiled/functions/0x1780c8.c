// rea decompile_all
// name: shine_window_filter_subband
// address: 0x1780c8
// body: available
// range: 0x1780c8-0x1785a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1785a4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_window_filter_subband(long *param_1,long param_2,int param_3,long param_4,ulong param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  int *piVar30;
  bool bVar31;
  ulong uVar32;
  long lVar33;
  short sVar34;
  long lVar35;
  ushort *puVar36;
  int iVar37;
  undefined1 *puVar38;
  long lVar39;
  long lVar40;
  undefined8 *puVar41;
  long lVar42;
  long lVar43;
  ushort uVar44;
  undefined1 auVar45 [16];
  ulong uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 uVar52;
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined8 uVar55;
  int local_68 [4];
  undefined8 uStack_58;
  int aiStack_50 [2];
  long local_48;
  
  lVar12 = tpidr_el0;
  lVar33 = (long)param_3;
  local_48 = *(long *)(lVar12 + 0x28);
  iVar37 = -0x20;
  lVar35 = param_4 + lVar33 * 0x800;
  lVar40 = 0x1f;
  puVar36 = (ushort *)*param_1;
  lVar39 = param_4 + 0x14690;
  do {
    uVar44 = *puVar36;
    bVar31 = iVar37 != -1;
    iVar37 = iVar37 + 1;
    puVar36 = (ushort *)
              ((long)puVar36 +
              (-(param_5 >> 0x1f & 1) & 0xfffffffe00000000 | (param_5 & 0xffffffff) << 1));
    lVar42 = lVar40 + *(int *)(lVar39 + lVar33 * 4);
    lVar40 = lVar40 + -1;
    *(uint *)(lVar35 + lVar42 * 4 + 0x16698) = (uint)uVar44 << 0x10;
  } while (bVar31);
  uVar11 = *(uint *)(lVar39 + lVar33 * 4);
  *param_1 = (long)puVar36;
  sVar34 = (short)uVar11;
  uVar46 = CONCAT26(sVar34 + 0x1bf,CONCAT24(sVar34 + 0x17f,CONCAT22(sVar34 + 0xff,sVar34 + 0xbf))) &
           0x1ff01ff01ff01ff;
  uVar32 = CONCAT26(sVar34 + 0x180,CONCAT24(sVar34 + 0x140,CONCAT22(sVar34 + 0xc0,sVar34 + 0x80))) &
           0x1ff01ff01ff01ff;
  uVar44 = NEON_umaxv(CONCAT26(-(ushort)((ushort)(uVar46 >> 0x30) < (ushort)(uVar32 >> 0x30)),
                               CONCAT24(-(ushort)((ushort)(uVar46 >> 0x20) <
                                                 (ushort)(uVar32 >> 0x20)),
                                        CONCAT22(-(ushort)((ushort)(uVar46 >> 0x10) <
                                                          (ushort)(uVar32 >> 0x10)),
                                                 -(ushort)((ushort)uVar46 < (ushort)uVar32)))),2);
  if (((((uVar44 & 1) == 0) && ((uVar11 + 0x40 & 0x1ff) <= (uVar11 + 0x7f & 0x1ff))) &&
      ((uVar11 & 0x1ff) < 0x1c1)) && ((uVar11 + 0x1c0 & 0x1ff) <= (uVar11 + 0x1ff & 0x1ff))) {
    puVar38 = shine_enwindow;
    lVar35 = param_4 + -0xc + lVar33 * 0x800;
    lVar40 = 0;
    puVar41 = &uStack_58;
    do {
      iVar37 = uVar11 + (int)lVar40;
      piVar1 = (int *)(puVar38 + 0x1f0);
      piVar19 = (int *)(puVar38 + 500);
      piVar20 = (int *)(puVar38 + 0x1f8);
      piVar21 = (int *)(puVar38 + 0x1fc);
      uVar32 = (ulong)(iVar37 + 0x3f) & 0x1ff;
      piVar2 = (int *)(puVar38 + 0xf0);
      piVar22 = (int *)(puVar38 + 0xf4);
      piVar23 = (int *)(puVar38 + 0xf8);
      piVar24 = (int *)(puVar38 + 0xfc);
      lVar42 = lVar35 + uVar32 * 4;
      lVar7 = lVar35 + ((ulong)(iVar37 + 0x7f) & 0x1ff) * 4;
      lVar8 = param_4 + 0x16698 + lVar33 * 0x800;
      uVar16 = *(undefined8 *)(lVar42 + 0x166a0);
      uVar15 = *(undefined8 *)(lVar42 + 0x16698);
      lVar42 = lVar35 + ((ulong)(iVar37 + 0xbf) & 0x1ff) * 4;
      lVar9 = lVar35 + ((ulong)(iVar37 + 0xff) & 0x1ff) * 4;
      piVar3 = (int *)(puVar38 + 0x2f0);
      piVar25 = (int *)(puVar38 + 0x2f4);
      piVar26 = (int *)(puVar38 + 0x2f8);
      piVar27 = (int *)(puVar38 + 0x2fc);
      puVar4 = (undefined8 *)(puVar38 + 0x3f0);
      puVar13 = (undefined8 *)(puVar38 + 0x3f8);
      lVar10 = lVar35 + ((ulong)(iVar37 + 0x17f) & 0x1ff) * 4;
      uVar55 = *(undefined8 *)(lVar10 + 0x166a0);
      uVar53 = *(undefined8 *)(lVar10 + 0x16698);
      puVar5 = (undefined8 *)(puVar38 + 0x5f0);
      puVar14 = (undefined8 *)(puVar38 + 0x5f8);
      auVar18._12_4_ = (int)((ulong)*(undefined8 *)(puVar38 + 0x4f8) >> 0x20);
      auVar18._0_12_ = *(undefined1 (*) [12])(puVar38 + 0x4f0);
      auVar54 = NEON_rev64(auVar18,4);
      lVar10 = lVar35 + ((ulong)(iVar37 + 0x1bf) & 0x1ff) * 4;
      auVar49 = NEON_ext(auVar54,auVar54,8,1);
      uVar52 = *(undefined8 *)(lVar10 + 0x166a0);
      uVar17 = *(undefined8 *)(lVar10 + 0x16698);
      piVar6 = (int *)(puVar38 + 0x6f0);
      piVar28 = (int *)(puVar38 + 0x6f4);
      piVar29 = (int *)(puVar38 + 0x6f8);
      piVar30 = (int *)(puVar38 + 0x6fc);
      auVar18 = *(undefined1 (*) [16])(puVar38 + 0x7f0);
      lVar10 = lVar35 + ((ulong)(iVar37 - 1) & 0x1ff) * 4;
      puVar38 = puVar38 + -0x10;
      auVar51._4_4_ =
           (int)((ulong)((long)(int)((ulong)*puVar5 >> 0x20) * (long)(int)((ulong)uVar53 >> 0x20))
                >> 0x20);
      auVar51._0_4_ = (int)((ulong)((long)(int)*puVar5 * (long)(int)uVar53) >> 0x20);
      auVar51._8_4_ = (int)((ulong)((long)(int)*puVar14 * (long)(int)uVar55) >> 0x20);
      auVar51._12_4_ =
           (int)((ulong)((long)(int)((ulong)*puVar14 >> 0x20) * (long)(int)((ulong)uVar55 >> 0x20))
                >> 0x20);
      auVar54 = NEON_rev64(auVar51,4);
      auVar50._4_4_ = (int)((ulong)((long)*piVar28 * (long)(int)((ulong)uVar17 >> 0x20)) >> 0x20);
      auVar50._0_4_ = (int)((ulong)((long)*piVar6 * (long)(int)uVar17) >> 0x20);
      auVar50._8_4_ = (int)((ulong)((long)*piVar29 * (long)(int)uVar52) >> 0x20);
      auVar50._12_4_ = (int)((ulong)((long)*piVar30 * (long)(int)((ulong)uVar52 >> 0x20)) >> 0x20);
      uVar53 = *(undefined8 *)(lVar10 + 0x166a0);
      uVar17 = *(undefined8 *)(lVar10 + 0x16698);
      bVar31 = lVar40 != -0x3c;
      auVar48._0_4_ =
           (int)((ulong)((long)*piVar1 * (long)*(int *)(lVar7 + 0x16698)) >> 0x20) +
           (int)((ulong)((long)*piVar2 * (long)(int)uVar15) >> 0x20) +
           (int)((ulong)((long)*piVar3 * (long)*(int *)(lVar42 + 0x16698)) >> 0x20) +
           (int)((ulong)((long)(int)*puVar4 * (long)*(int *)(lVar9 + 0x16698)) >> 0x20);
      auVar48._4_4_ =
           (int)((ulong)((long)*piVar19 * (long)*(int *)(lVar7 + 0x1669c)) >> 0x20) +
           (int)((ulong)((long)*piVar22 * (long)(int)((ulong)uVar15 >> 0x20)) >> 0x20) +
           (int)((ulong)((long)*piVar25 * (long)*(int *)(lVar42 + 0x1669c)) >> 0x20) +
           (int)((ulong)((long)(int)((ulong)*puVar4 >> 0x20) * (long)*(int *)(lVar9 + 0x1669c)) >>
                0x20);
      auVar48._8_4_ =
           (int)((ulong)((long)*piVar20 * (long)*(int *)(lVar7 + 0x166a0)) >> 0x20) +
           (int)((ulong)((long)*piVar23 * (long)(int)uVar16) >> 0x20) +
           (int)((ulong)((long)*piVar26 * (long)*(int *)(lVar42 + 0x166a0)) >> 0x20) +
           (int)((ulong)((long)(int)*puVar13 * (long)*(int *)(lVar9 + 0x166a0)) >> 0x20);
      auVar48._12_4_ =
           (int)((ulong)((long)*piVar21 * (long)*(int *)(lVar7 + 0x166a4)) >> 0x20) +
           (int)((ulong)((long)*piVar24 * (long)(int)((ulong)uVar16 >> 0x20)) >> 0x20) +
           (int)((ulong)((long)*piVar27 * (long)*(int *)(lVar42 + 0x166a4)) >> 0x20) +
           (int)((ulong)((long)(int)((ulong)*puVar13 >> 0x20) * (long)*(int *)(lVar9 + 0x166a4)) >>
                0x20);
      auVar47 = NEON_ext(auVar54,auVar54,8,1);
      auVar51 = NEON_rev64(auVar50,4);
      auVar54 = NEON_rev64(auVar48,4);
      auVar48 = NEON_ext(auVar51,auVar51,8,1);
      auVar51 = NEON_ext(auVar54,auVar54,8,1);
      auVar54._4_4_ =
           (int)((ulong)((long)auVar18._4_4_ * (long)(int)((ulong)uVar17 >> 0x20)) >> 0x20);
      auVar54._0_4_ = (int)((ulong)((long)auVar18._0_4_ * (long)(int)uVar17) >> 0x20);
      auVar54._8_4_ = (int)((ulong)((long)auVar18._8_4_ * (long)(int)uVar53) >> 0x20);
      auVar54._12_4_ =
           (int)((ulong)((long)auVar18._12_4_ * (long)(int)((ulong)uVar53 >> 0x20)) >> 0x20);
      auVar54 = NEON_rev64(auVar54,4);
      auVar54 = NEON_ext(auVar54,auVar54,8,1);
      auVar45._0_4_ =
           auVar51._0_4_ +
           (int)((ulong)((long)auVar49._0_4_ * (long)*(int *)(lVar8 + (uVar32 ^ 0x100) * 4)) >> 0x20
                ) + auVar47._0_4_ + auVar48._0_4_ + auVar54._0_4_;
      auVar45._4_4_ =
           auVar51._4_4_ +
           (int)((ulong)((long)auVar49._4_4_ *
                        (long)*(int *)(lVar8 + ((ulong)(iVar37 + 0x3e) & 0x1ff ^ 0x100) * 4)) >>
                0x20) + auVar47._4_4_ + auVar48._4_4_ + auVar54._4_4_;
      auVar45._8_4_ =
           auVar51._8_4_ +
           (int)((ulong)((long)auVar49._8_4_ *
                        (long)*(int *)(lVar8 + ((ulong)(iVar37 + 0x3d) & 0x1ff ^ 0x100) * 4)) >>
                0x20) + auVar47._8_4_ + auVar48._8_4_ + auVar54._8_4_;
      auVar45._12_4_ =
           auVar51._12_4_ +
           (int)((ulong)((long)auVar49._12_4_ *
                        (long)*(int *)(lVar8 + ((ulong)(iVar37 + 0x3c) & 0x1ff ^ 0x100) * 4)) >>
                0x20) + auVar47._12_4_ + auVar48._12_4_ + auVar54._12_4_;
      auVar54 = NEON_rev64(auVar45,4);
      auVar54 = NEON_ext(auVar54,auVar54,8,1);
      puVar41[1] = auVar54._8_8_;
      *puVar41 = auVar54._0_8_;
      lVar40 = lVar40 + -4;
      puVar41 = puVar41 + -2;
    } while (bVar31);
  }
  else {
    lVar42 = 0x4fc;
    lVar35 = lVar35 + 0x16698;
    lVar40 = 0;
    do {
      iVar37 = uVar11 + (int)lVar40;
      lVar43 = lVar40 * 4;
      uVar32 = (ulong)(iVar37 + 0x3f) & 0x1ff;
      piVar1 = (int *)(shine_enwindow + lVar42);
      lVar7 = lVar42 + 0x23c;
      lVar8 = lVar42 + 0x200;
      lVar9 = lVar42 + 0x100;
      lVar10 = lVar42 + 0x300;
      bVar31 = lVar40 != -0x3f;
      lVar42 = lVar42 + -4;
      aiStack_50[lVar40 + 1] =
           (int)((ulong)((long)*(int *)(shine_enwindow + lVar43 + 0x1fc) *
                        (long)*(int *)(lVar35 + ((ulong)(iVar37 + 0x7f) & 0x1ff) * 4)) >> 0x20) +
           (int)((ulong)((long)*(int *)(shine_enwindow + lVar43 + 0xfc) *
                        (long)*(int *)(lVar35 + uVar32 * 4)) >> 0x20) +
           (int)((ulong)((long)*(int *)(shine_enwindow + lVar43 + 0x2fc) *
                        (long)*(int *)(lVar35 + ((ulong)(iVar37 + 0xbf) & 0x1ff) * 4)) >> 0x20) +
           (int)((ulong)((long)*(int *)(shine_scale_fact_band_index + lVar7) *
                        (long)*(int *)(lVar35 + ((ulong)(iVar37 + 0xff) & 0x1ff) * 4)) >> 0x20) +
           (int)((ulong)((long)*piVar1 * (long)*(int *)(lVar35 + (uVar32 ^ 0x100) * 4)) >> 0x20) +
           (int)((ulong)((long)*(int *)(shine_enwindow + lVar9) *
                        (long)*(int *)(lVar35 + ((ulong)(iVar37 + 0x17f) & 0x1ff) * 4)) >> 0x20) +
           (int)((ulong)((long)*(int *)(shine_enwindow + lVar8) *
                        (long)*(int *)(lVar35 + ((ulong)(iVar37 + 0x1bf) & 0x1ff) * 4)) >> 0x20) +
           (int)((ulong)((long)*(int *)(shine_enwindow + lVar10) *
                        (long)*(int *)(lVar35 + ((ulong)(iVar37 - 1) & 0x1ff) * 4)) >> 0x20);
      lVar40 = lVar40 + -1;
    } while (bVar31);
  }
  lVar35 = param_4 + 0x16684;
  *(uint *)(lVar39 + lVar33 * 4) = *(int *)(lVar39 + lVar33 * 4) + 0x1e0U & 0x1ff;
  lVar39 = 0x1f;
  do {
    uVar32 = (ulong)((long)aiStack_50[1] * (long)*(int *)(param_4 + lVar39 * 0x100 + 0x14794)) >>
             0x20;
    lVar33 = 0;
    do {
      piVar1 = (int *)(lVar35 + lVar33);
      bVar31 = lVar33 != -0xe0;
      uVar11 = (int)uVar32 +
               (int)((ulong)((long)*(int *)((long)aiStack_50 + lVar33) * (long)piVar1[3]) >> 0x20) +
               (int)((ulong)((long)*(int *)((long)aiStack_50 + lVar33 + -4) * (long)piVar1[2]) >>
                    0x20) +
               (int)((ulong)((long)*(int *)((long)local_68 + lVar33 + 0x10) * (long)piVar1[1]) >>
                    0x20) +
               (int)((ulong)((long)*(int *)((long)local_68 + lVar33 + 0xc) * (long)*piVar1) >> 0x20)
               + (int)((ulong)((long)*(int *)((long)local_68 + lVar33 + 8) * (long)piVar1[-1]) >>
                      0x20) +
               (int)((ulong)((long)*(int *)((long)local_68 + lVar33 + 4) * (long)piVar1[-2]) >> 0x20
                    ) + (int)((ulong)((long)*(int *)((long)local_68 + lVar33) * (long)piVar1[-3]) >>
                             0x20);
      uVar32 = (ulong)uVar11;
      lVar33 = lVar33 + -0x1c;
    } while (bVar31);
    lVar35 = lVar35 + -0x100;
    *(uint *)(param_2 + lVar39 * 4) = uVar11;
    bVar31 = lVar39 != 0;
    lVar39 = lVar39 + -1;
  } while (bVar31);
  if (*(long *)(lVar12 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

