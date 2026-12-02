// rea decompile_all
// name: FUN_001834e0
// address: 0x1834e0
// body: available
// range: 0x1834e0-0x183eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x183ed4 to 0x181134 FUN_00181134 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x183ed8 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x183edc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x183ee0 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x183ee4 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x183ee8 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, no
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_001834e0(long *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  long extraout_x1;
  long lVar16;
  byte *pbVar17;
  long lVar18;
  char *pcVar19;
  byte *pbVar20;
  char *pcVar21;
  undefined8 *puVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  ulong uVar26;
  void *pvVar27;
  size_t sVar28;
  long *plVar29;
  undefined1 auVar30 [16];
  long local_150;
  long local_148;
  undefined1 local_140 [16];
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined1 local_118 [8];
  ulong local_110;
  char local_108;
  undefined1 auStack_100 [160];
  
  FUN_0018547c(auStack_100,param_1);
  auVar7._8_8_ = local_140._8_8_;
  auVar7._0_8_ = local_140._0_8_;
  auVar30._8_8_ = local_140._8_8_;
  auVar30._0_8_ = local_140._0_8_;
  pcVar21 = (char *)*param_1;
  pcVar19 = (char *)param_1[1];
  if (pcVar19 == pcVar21) {
LAB_001835a8:
    local_120 = (local_120 >> 0x10 & 0xffff) << 0x10;
    local_110 = param_1[0x5b] - param_1[0x5a] >> 3;
    local_118[0] = 0;
    local_108 = '\0';
                    /* try { // try from 001835d0 to 001835db has its CatchHandler @ 00183fa4 */
    puVar13 = (undefined8 *)FUN_00185630(param_1,&local_120);
    auVar30._8_8_ = local_140._8_8_;
    auVar30._0_8_ = local_140._0_8_;
    auVar4._8_8_ = local_140._8_8_;
    auVar4._0_8_ = local_140._0_8_;
    local_128 = puVar13;
    if (puVar13 == (undefined8 *)0x0) goto LAB_00183e50;
    lVar16 = param_1[0x5a];
    uVar12 = param_1[0x5b] - lVar16 >> 3;
    if (local_110 < uVar12) {
      puVar22 = (undefined8 *)param_1[0x53];
      if ((puVar22 != (undefined8 *)param_1[0x54]) &&
         (plVar24 = (long *)*puVar22, plVar24 != (long *)0x0)) {
        plVar29 = (long *)(lVar16 + local_110 * 8);
        lVar18 = *plVar24;
        lVar23 = *plVar29;
        uVar25 = *(ulong *)(lVar23 + 0x10);
        if (uVar25 < (ulong)(plVar24[1] - lVar18 >> 3)) {
          uVar26 = local_110;
          do {
            uVar26 = uVar26 + 1;
            *(undefined8 *)(lVar23 + 0x18) = *(undefined8 *)(lVar18 + uVar25 * 8);
            if (uVar12 == uVar26) goto LAB_00183748;
            plVar24 = (long *)*puVar22;
            if (plVar24 == (long *)0x0) break;
            lVar23 = *(long *)(lVar16 + uVar26 * 8);
            lVar18 = *plVar24;
            uVar25 = *(ulong *)(lVar23 + 0x10);
          } while (uVar25 < (ulong)(plVar24[1] - lVar18 >> 3));
          if (uVar12 <= uVar26) goto LAB_0018374c;
        }
      }
    }
    else {
      if (uVar12 < local_110) {
                    /* try { // try from 00183eb8 to 00183ed7 has its CatchHandler @ 00183fa4 */
                    /* WARNING: Subroutine does not return */
        FUN_00181134("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x88,
                     "shrinkToSize() can\'t expand!");
      }
      plVar29 = (long *)(lVar16 + local_110 * 8);
LAB_00183748:
      param_1[0x5b] = (long)plVar29;
LAB_0018374c:
      pbVar17 = (byte *)*param_1;
      pbVar20 = (byte *)param_1[1];
      local_140 = auVar4;
      if ((pbVar20 == pbVar17) ||
         ((local_140 = auVar30, *pbVar17 - 0x2e < 0x32 &&
          ((1L << ((ulong)(*pbVar17 - 0x2e) & 0x3f) & 0x2000000800001U) != 0)))) goto LAB_00183e50;
      local_130 = 0;
      if (((ulong)((long)pbVar20 - (long)pbVar17) < 0xd) ||
         (*(long *)pbVar17 != 0x6c62616e65396155 || *(long *)(pbVar17 + 5) != 0x4966695f656c6261)) {
        uVar12 = local_120;
joined_r0x00183eb0:
        local_148 = 0;
        bVar10 = (char)local_120 == '\0';
        local_120 = uVar12;
        if (bVar10) {
          local_148 = 0;
          local_120._1_1_ = (char)(uVar12 >> 8);
          bVar10 = local_120._1_1_ != '\0';
          if (bVar10) {
                    /* try { // try from 001837d8 to 001837df has its CatchHandler @ 00183f2c */
            local_148 = FUN_001840f8(param_1);
            auVar30 = local_140;
            if (local_148 == 0) goto LAB_00183e4c;
          }
        }
        pcVar21 = (char *)*param_1;
        pcVar19 = (char *)param_1[1];
        local_140._0_8_ = 0;
        local_140._8_8_ = 0;
        auVar30 = ZEXT816(0);
        if ((pcVar21 == pcVar19) || (*pcVar21 != 'v')) {
          plVar24 = param_1 + 5;
          lVar16 = param_1[3] - param_1[2] >> 3;
          do {
                    /* try { // try from 00183af8 to 00183aff has its CatchHandler @ 00183f68 */
            puVar22 = (undefined8 *)FUN_001840f8(param_1);
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if (puVar22 == (undefined8 *)0x0) goto LAB_00183e4c;
            plVar29 = (long *)param_1[3];
            puVar13 = puVar22;
            if ((local_108 != '\0') && (lVar16 == (long)plVar29 - param_1[2] >> 3)) {
              pvVar27 = (void *)param_1[0x266];
              lVar18 = *(long *)((long)pvVar27 + 8);
              puVar14 = pvVar27;
              if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
                puVar14 = malloc(0x1000);
                if (puVar14 == (void *)0x0) goto LAB_00183ed8;
                lVar18 = 0;
                *puVar14 = pvVar27;
                puVar14[1] = 0;
                param_1[0x266] = (long)puVar14;
              }
              *(long *)((long)puVar14 + 8) = lVar18 + 0x20;
              puVar13 = (undefined8 *)((long)puVar14 + lVar18 + 0x10);
              *puVar13 = &PTR_LAB_001aae28;
              *(undefined1 *)((long)puVar14 + lVar18 + 0x18) = 0x57;
              *(undefined8 **)((long)puVar14 + lVar18 + 0x20) = puVar22;
              *(ushort *)((long)puVar14 + lVar18 + 0x19) =
                   *(ushort *)((long)puVar14 + lVar18 + 0x19) & 0xf000 | 0x540;
              plVar29 = (long *)param_1[3];
            }
            if (plVar29 == (long *)param_1[4]) {
              plVar15 = (long *)param_1[2];
              sVar28 = (long)plVar29 - (long)plVar15;
              if (plVar15 == plVar24) {
                pvVar27 = malloc(sVar28 * 2);
                if (pvVar27 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00183ee8 to 00183eeb has its CatchHandler @ 00183f40 */
                  abort();
                }
                if (plVar29 != plVar24) {
                  memcpy(pvVar27,plVar24,sVar28);
                }
                param_1[2] = (long)pvVar27;
              }
              else {
                pvVar27 = realloc(plVar15,sVar28 * 2);
                param_1[2] = (long)pvVar27;
                if (pvVar27 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00183ee0 to 00183ee3 has its CatchHandler @ 00183f40 */
                  abort();
                }
              }
              plVar29 = (long *)((long)pvVar27 + sVar28);
              param_1[3] = (long)plVar29;
              param_1[4] = (long)((long)pvVar27 + ((long)sVar28 >> 2) * 8);
            }
            param_1[3] = (long)(plVar29 + 1);
            *plVar29 = (long)puVar13;
          } while (((byte *)param_1[1] != (byte *)*param_1) &&
                  ((uVar11 = *(byte *)*param_1 - 0x2e, 0x31 < uVar11 ||
                   ((1L << ((ulong)uVar11 & 0x3f) & 0x2000800800001U) == 0))));
                    /* try { // try from 00183c34 to 00183c3f has its CatchHandler @ 00183f18 */
          auVar30 = FUN_00186260(param_1,lVar16);
          pcVar21 = (char *)*param_1;
          pcVar19 = (char *)param_1[1];
        }
        else {
          pcVar21 = pcVar21 + 1;
          *param_1 = (long)pcVar21;
        }
        local_150 = 0;
        local_140 = auVar30;
        if ((pcVar21 != pcVar19) && (*pcVar21 == 'Q')) {
          uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
          *param_1 = (long)(pcVar21 + 1);
          *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 00183c74 to 00183c7b has its CatchHandler @ 00183f00 */
          local_150 = FUN_00189344(param_1);
          *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
          auVar30 = local_140;
          if (local_150 == 0) goto LAB_00183e4c;
        }
        puVar13 = (undefined8 *)
                  FUN_001863bc(param_1,&local_148,&local_128,local_140,&local_130,&local_150,
                               (ulong)&local_120 | 4,local_118);
        goto LAB_00183d84;
      }
      lVar16 = param_1[2];
      lVar18 = param_1[3];
      pbVar17 = pbVar17 + 0xd;
      plVar24 = param_1 + 5;
      *param_1 = (long)pbVar17;
      while( true ) {
        if ((pbVar17 != pbVar20) && (*pbVar17 == 0x45)) {
          *param_1 = (long)(pbVar17 + 1);
                    /* try { // try from 00183e88 to 00183e93 has its CatchHandler @ 00183eec */
          local_140 = FUN_00186260(param_1,lVar18 - lVar16 >> 3);
          local_130 = FUN_001861c0(param_1,local_140);
          uVar12 = local_120;
          goto joined_r0x00183eb0;
        }
                    /* try { // try from 00183dec to 00183df3 has its CatchHandler @ 00183f7c */
        lVar23 = FUN_00185d74(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (lVar23 == 0) break;
        plVar29 = (long *)param_1[3];
        if (plVar29 == (long *)param_1[4]) {
          plVar15 = (long *)param_1[2];
          sVar28 = (long)plVar29 - (long)plVar15;
          if (plVar15 == plVar24) {
            pvVar27 = malloc(sVar28 * 2);
            if (pvVar27 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00183ee4 to 00183ee7 has its CatchHandler @ 00183f54 */
              abort();
            }
            if (plVar29 != plVar24) {
              memcpy(pvVar27,plVar24,sVar28);
            }
            param_1[2] = (long)pvVar27;
          }
          else {
            pvVar27 = realloc(plVar15,sVar28 * 2);
            param_1[2] = (long)pvVar27;
            if (pvVar27 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00183edc to 00183edf has its CatchHandler @ 00183f54 */
              abort();
            }
          }
          plVar29 = (long *)((long)pvVar27 + sVar28);
          param_1[3] = (long)plVar29;
          param_1[4] = (long)((long)pvVar27 + ((long)sVar28 >> 2) * 8);
        }
        param_1[3] = (long)(plVar29 + 1);
        *plVar29 = lVar23;
        pbVar17 = (byte *)*param_1;
        pbVar20 = (byte *)param_1[1];
      }
    }
LAB_00183e4c:
    puVar13 = (undefined8 *)0x0;
    local_140 = auVar30;
  }
  else {
    if (*pcVar21 == 'G') {
      if (1 < (ulong)((long)pcVar19 - (long)pcVar21)) {
        cVar2 = pcVar21[1];
        if (cVar2 == 'I') {
          local_120 = 0;
          *param_1 = (long)(pcVar21 + 2);
          uVar11 = FUN_00186fc8(param_1,&local_120);
          uVar12 = local_120;
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if ((uVar11 & 1) == 0 && local_120 != 0) {
            pvVar27 = (void *)param_1[0x266];
            lVar16 = *(long *)((long)pvVar27 + 8);
            puVar22 = pvVar27;
            if (lVar16 - 0xfc0U < 0xfffffffffffff00f || lVar16 == -0x31) {
              puVar22 = malloc(0x1000);
              if (puVar22 == (void *)0x0) {
LAB_00183ed8:
                    /* WARNING: Subroutine does not return */
                std::terminate();
              }
              lVar16 = 0;
              *puVar22 = pvVar27;
              puVar22[1] = 0;
              param_1[0x266] = (long)puVar22;
            }
            *(long *)((long)puVar22 + 8) = lVar16 + 0x30;
            puVar13 = (undefined8 *)((long)puVar22 + lVar16 + 0x10);
            *puVar13 = &PTR_LAB_001a8c78;
            *(ulong *)((long)puVar22 + lVar16 + 0x30) = uVar12;
            *(undefined1 *)((long)puVar22 + lVar16 + 0x18) = 0x15;
            *(char **)((long)puVar22 + lVar16 + 0x20) = "initializer for module ";
            *(undefined8 *)((long)puVar22 + lVar16 + 0x28) = 0x17;
            *(ushort *)((long)puVar22 + lVar16 + 0x19) =
                 *(ushort *)((long)puVar22 + lVar16 + 0x19) & 0xf000 | 0x540;
            goto LAB_00183e50;
          }
        }
        else if (cVar2 == 'R') {
          *param_1 = (long)(pcVar21 + 2);
          local_120 = FUN_00185630(param_1,0);
          auVar9._8_8_ = local_140._8_8_;
          auVar9._0_8_ = local_140._0_8_;
          auVar8._8_8_ = local_140._8_8_;
          auVar8._0_8_ = local_140._0_8_;
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            pbVar17 = (byte *)*param_1;
            pbVar20 = (byte *)param_1[1];
            if (((pbVar20 == pbVar17) || (bVar1 = *pbVar17, bVar1 < 0x30)) ||
               ((0x39 < bVar1 && (0x19 < bVar1 - 0x41)))) {
              bVar10 = true;
joined_r0x00183938:
              if ((pbVar17 == pbVar20) || (*pbVar17 != 0x5f)) {
                auVar30 = auVar8;
                if (!bVar10) goto LAB_00183e4c;
              }
              else {
                *param_1 = (long)(pbVar17 + 1);
              }
              puVar13 = (undefined8 *)FUN_00186f18(param_1,&local_120);
              goto LAB_00183d84;
            }
            do {
              bVar1 = *pbVar17;
              if ((bVar1 < 0x30) || ((0x39 < bVar1 && (0x19 < bVar1 - 0x41)))) {
                bVar10 = false;
                goto joined_r0x00183938;
              }
              pbVar17 = pbVar17 + 1;
              *param_1 = (long)pbVar17;
              auVar30 = auVar9;
            } while (pbVar17 != pbVar20);
          }
        }
        else {
          auVar30 = auVar7;
          if (cVar2 == 'V') {
            *param_1 = (long)(pcVar21 + 2);
                    /* try { // try from 001836ac to 001836b7 has its CatchHandler @ 00183f90 */
            lVar16 = FUN_00185630(param_1,0);
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if (lVar16 != 0) {
              pvVar27 = (void *)param_1[0x266];
              lVar18 = *(long *)((long)pvVar27 + 8);
              puVar22 = pvVar27;
              if (lVar18 - 0xfc0U < 0xfffffffffffff00f || lVar18 == -0x31) {
                puVar22 = malloc(0x1000);
                if (puVar22 == (void *)0x0) goto LAB_00183ed8;
                lVar18 = 0;
                *puVar22 = pvVar27;
                puVar22[1] = 0;
                param_1[0x266] = (long)puVar22;
              }
              *(long *)((long)puVar22 + 8) = lVar18 + 0x30;
              puVar13 = (undefined8 *)((long)puVar22 + lVar18 + 0x10);
              *puVar13 = &PTR_LAB_001a8c78;
              *(long *)((long)puVar22 + lVar18 + 0x30) = lVar16;
              *(undefined1 *)((long)puVar22 + lVar18 + 0x18) = 0x15;
              *(char **)((long)puVar22 + lVar18 + 0x20) = "guard variable for ";
              *(undefined8 *)((long)puVar22 + lVar18 + 0x28) = 0x13;
              *(ushort *)((long)puVar22 + lVar18 + 0x19) =
                   *(ushort *)((long)puVar22 + lVar18 + 0x19) & 0xf000 | 0x540;
              goto LAB_00183e50;
            }
          }
        }
      }
      goto LAB_00183e4c;
    }
    if (*pcVar21 != 'T') goto LAB_001835a8;
    if ((ulong)((long)pcVar19 - (long)pcVar21) < 2) {
LAB_00183a68:
      pcVar21 = pcVar21 + 1;
      *param_1 = (long)pcVar21;
      if (pcVar19 == pcVar21) {
        bVar10 = false;
        uVar12 = FUN_00186a04(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
      }
      else {
        bVar10 = *pcVar21 == 'v';
        uVar12 = FUN_00186a04(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
      }
      if ((uVar12 & 1) == 0) {
        local_120 = FUN_001834e0(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 != 0) {
          if (bVar10) {
            puVar13 = (undefined8 *)FUN_00186dbc();
          }
          else {
            puVar13 = (undefined8 *)FUN_00186e6c(param_1,&local_120);
          }
          goto LAB_00183d84;
        }
      }
      goto LAB_00183e4c;
    }
    bVar1 = pcVar21[1];
    if (bVar1 < 0x53) {
      if (bVar1 < 0x48) {
        if (bVar1 == 0x41) {
          *param_1 = (long)(pcVar21 + 2);
                    /* try { // try from 00183cb8 to 00183d67 has its CatchHandler @ 00183f90 */
          local_120 = FUN_00185d74(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)FUN_00186694(param_1,&local_120);
            goto LAB_00183d84;
          }
        }
        else {
          if (bVar1 != 0x43) goto LAB_00183a68;
          *param_1 = (long)(pcVar21 + 2);
                    /* try { // try from 00183830 to 00183aab has its CatchHandler @ 00183f90 */
          local_120 = FUN_001840f8(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            FUN_00183fb8(param_1,1);
            auVar6._8_8_ = local_140._8_8_;
            auVar6._0_8_ = local_140._0_8_;
            auVar5._8_8_ = local_140._8_8_;
            auVar5._0_8_ = local_140._0_8_;
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if (((extraout_x1 != 0) &&
                (pcVar21 = (char *)*param_1, auVar30 = auVar5, pcVar21 != (char *)param_1[1])) &&
               (auVar30 = auVar6, *pcVar21 == '_')) {
              *param_1 = (long)(pcVar21 + 1);
              local_140._0_8_ = FUN_001840f8(param_1);
              auVar30._8_8_ = local_140._8_8_;
              auVar30._0_8_ = local_140._0_8_;
              if (local_140._0_8_ != 0) {
                puVar13 = (undefined8 *)FUN_00186c64(param_1,local_140,&local_120);
                goto LAB_00183d84;
              }
            }
          }
        }
        goto LAB_00183e4c;
      }
      if (bVar1 == 0x48) {
        *param_1 = (long)(pcVar21 + 2);
        local_120 = FUN_00185630(param_1,0);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00183e4c;
        puVar13 = (undefined8 *)FUN_00186d0c(param_1,&local_120);
      }
      else {
        if (bVar1 != 0x49) goto LAB_00183a68;
        *param_1 = (long)(pcVar21 + 2);
        local_120 = FUN_001840f8(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00183e4c;
        puVar13 = (undefined8 *)FUN_001868a4(param_1,&local_120);
      }
    }
    else {
      if (0x55 < bVar1) {
        if (bVar1 == 0x56) {
          *param_1 = (long)(pcVar21 + 2);
          local_120 = FUN_001840f8(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)FUN_00186744(param_1,&local_120);
            goto LAB_00183d84;
          }
        }
        else if (bVar1 == 0x57) {
          *param_1 = (long)(pcVar21 + 2);
          local_120 = FUN_00185630(param_1,0);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)
                      FUN_00184044(param_1,"thread-local wrapper routine for ",&local_120);
            goto LAB_00183d84;
          }
        }
        else {
          if (bVar1 != 99) goto LAB_00183a68;
          *param_1 = (long)(pcVar21 + 2);
          uVar12 = FUN_00186a04(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if ((uVar12 & 1) == 0) {
            uVar12 = FUN_00186a04(param_1);
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if ((uVar12 & 1) == 0) {
                    /* try { // try from 00183588 to 0018358f has its CatchHandler @ 00183f90 */
              local_120 = FUN_001834e0(param_1);
              auVar30._8_8_ = local_140._8_8_;
              auVar30._0_8_ = local_140._0_8_;
              if (local_120 != 0) {
                puVar13 = (undefined8 *)FUN_00186bb4(param_1,&local_120);
                goto LAB_00183d84;
              }
            }
          }
        }
        goto LAB_00183e4c;
      }
      if (bVar1 == 0x53) {
        *param_1 = (long)(pcVar21 + 2);
        local_120 = FUN_001840f8(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00183e4c;
        puVar13 = (undefined8 *)FUN_00186954(param_1,&local_120);
      }
      else {
        if (bVar1 != 0x54) goto LAB_00183a68;
        *param_1 = (long)(pcVar21 + 2);
        local_120 = FUN_001840f8(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 == 0) goto LAB_00183e4c;
        puVar13 = (undefined8 *)FUN_001867f4(param_1,&local_120);
      }
    }
LAB_00183d84:
  }
LAB_00183e50:
  FUN_001864b0(auStack_100);
  return puVar13;
}

