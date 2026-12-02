// rea decompile_all
// name: FUN_0014e5cc
// address: 0x14e5cc
// body: available
// range: 0x14e5cc-0x14f1db inclusive
// range: 0x14f238-0x14f24b inclusive
// range: 0x14f29c-0x14f2bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14f11c to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14f134 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14f168 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14f1b8 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14f2b8 to 0x187acc FUN_00187acc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14f2bc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://git
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0014e5cc(long param_1,char *param_2,long param_3,uint param_4)

{
  void *__src;
  byte bVar1;
  char cVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  long *plVar6;
  undefined4 uVar7;
  uint uVar8;
  void *pvVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  void *pvVar13;
  long *plVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  ulong *puVar27;
  ulong uVar28;
  size_t sVar29;
  ushort *puVar30;
  ulong *puVar31;
  char *pcVar32;
  undefined8 uVar33;
  long lVar34;
  char local_fc;
  byte local_fb;
  ulong local_fa;
  ulong local_f2;
  uint *local_e8;
  uint *local_e0;
  uint *local_d8;
  uint *local_d0;
  uint *local_c8;
  uint *local_c0;
  undefined1 auStack_b8 [16];
  long *local_a8;
  long *local_a0;
  long *local_98;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  lVar24 = *(long *)(*(long *)(param_1 + 0x90) + 0x30);
  uVar19 = *(undefined8 *)(param_2 + 0x18);
  if (param_3 == 1) {
    param_3 = 0;
LAB_0014e65c:
    bVar5 = true;
    pvVar9 = *(void **)(param_1 + 0xa0);
  }
  else {
    if (param_3 == 0) {
      param_3 = *(long *)(param_1 + 0xc0);
    }
    if (param_3 == 0) goto LAB_0014e65c;
    FUN_0015fbe4(auStack_b8);
    FUN_0015fb04(param_3,auStack_b8,0x10);
    bVar5 = false;
    pvVar9 = *(void **)(param_1 + 0xa0);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  pvVar9 = operator_new(0x18);
  lVar24 = lVar24 + 4;
                    /* try { // try from 0014e68c to 0014e693 has its CatchHandler @ 0014f220 */
  FUN_001577b4(pvVar9,lVar24,*(long *)(*(long *)(param_1 + 0x90) + 0x38) + -4);
  lVar20 = *(long *)(param_1 + 0xc0);
  *(void **)(param_1 + 0xa0) = pvVar9;
  if (lVar20 == 0) {
    uVar28 = (ulong)(byte)param_2[1];
    if (*param_2 != '\0') {
      uVar28 = *(ulong *)(param_2 + 2);
    }
    if (uVar28 == 0) {
      lVar25 = *(long *)(param_1 + 0x78);
      lVar20 = FUN_001577c0(pvVar9);
      uVar28 = *(ulong *)(lVar25 + 0x18);
      pvVar13 = (void *)(lVar20 + 4);
      if (uVar28 != 0) {
        local_a8 = (long *)0x0;
        local_a0 = (long *)0x0;
        local_98 = (long *)0x0;
        if (uVar28 >> 0x3d != 0) {
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 0014f1d0 to 0014f1d7 has its CatchHandler @ 0014f1dc */
            uVar19 = FUN_00154408(&local_a8);
                    /* catch() { ... } // from try @ 0014ee38 with catch @ 0014f1d8 */
                    /* catch() { ... } // from try @ 0014f14c with catch @ 0014f238 */
            if (local_a8 != (long *)0x0) {
              local_a0 = local_a8;
              operator_delete(local_a8);
            }
            if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_00187acc(uVar19);
            }
          }
          goto LAB_0014f2bc;
        }
                    /* try { // try from 0014ec8c to 0014ec8f has its CatchHandler @ 0014f1dc */
        local_a8 = operator_new(uVar28 << 3);
        local_98 = local_a8 + uVar28;
        local_a0 = local_a8;
        for (plVar26 = *(long **)(lVar25 + 0x10); plVar26 != (long *)0x0; plVar26 = (long *)*plVar26
            ) {
          while( true ) {
            plVar6 = local_a8;
            if (local_a0 < local_98) break;
            sVar29 = (long)local_a0 - (long)local_a8;
            lVar25 = (long)sVar29 >> 3;
            uVar28 = lVar25 + 1;
            if (uVar28 >> 0x3d != 0) {
              if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 0014f14c to 0014f16b has its CatchHandler @ 0014f238 */
                FUN_00154408(&local_a8);
LAB_0014f154:
                if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_00137294();
                }
              }
              goto LAB_0014f2bc;
            }
            uVar22 = (long)local_98 - (long)local_a8 >> 2;
            if (uVar22 <= uVar28) {
              uVar22 = uVar28;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)local_a8)) {
              uVar22 = 0x1fffffffffffffff;
            }
            if (uVar22 == 0) {
              plVar14 = (long *)0x0;
            }
            else {
              if (uVar22 >> 0x3d != 0) goto LAB_0014f154;
                    /* try { // try from 0014ed18 to 0014ed1b has its CatchHandler @ 0014f1f0 */
              plVar14 = operator_new(uVar22 << 3);
            }
            plVar21 = plVar14 + lVar25;
            *plVar21 = (long)(plVar26 + 5);
            memcpy(plVar14,plVar6,sVar29);
            local_a8 = plVar14;
            local_98 = plVar14 + uVar22;
            if (plVar6 != (long *)0x0) {
              operator_delete(plVar6);
            }
            plVar26 = (long *)*plVar26;
            local_a0 = plVar21 + 1;
            if (plVar26 == (long *)0x0) goto LAB_0014ee00;
          }
          *local_a0 = (long)(plVar26 + 5);
          local_a0 = local_a0 + 1;
        }
LAB_0014ee00:
        lVar25 = 0;
        if (local_a0 != local_a8) {
          lVar25 = LZCOUNT((long)local_a0 - (long)local_a8 >> 3) * -2 + 0x7e;
        }
        FUN_0015441c(local_a8,local_a0,lVar25,1);
        plVar26 = local_a8;
        puVar30 = (ushort *)*local_a8;
        uVar3 = *puVar30;
        iVar18 = *(int *)(puVar30 + 2);
                    /* try { // try from 0014ee38 to 0014ee3f has its CatchHandler @ 0014f1d8 */
        puVar15 = operator_new(8);
        plVar6 = local_a0;
        puVar10 = puVar15 + 2;
        *puVar15 = *(uint *)(puVar30 + 4);
        puVar15[1] = iVar18 + (uint)uVar3;
        uVar28 = (long)local_a0 - (long)plVar26 >> 3;
        local_d0 = puVar15;
        local_c8 = puVar10;
        local_c0 = puVar10;
        if (uVar28 < 2) {
LAB_0014efa4:
          puVar11 = puVar15;
          do {
            memmove(pvVar13,(void *)(lVar24 + (ulong)*puVar11),(ulong)puVar11[1]);
            puVar16 = puVar11 + 1;
            puVar11 = puVar11 + 2;
            pvVar13 = (void *)((long)pvVar13 + (ulong)*puVar16);
          } while (puVar11 != puVar10);
        }
        else {
          lVar25 = uVar28 - 1;
          plVar14 = plVar26 + 1;
          puVar11 = puVar10;
          do {
            while( true ) {
              puVar30 = (ushort *)*plVar14;
              uVar17 = *(uint *)(puVar30 + 4);
              uVar8 = *(int *)(puVar30 + 2) + (uint)*puVar30;
              if (uVar17 == puVar11[-1] + puVar11[-2]) break;
              if (puVar11 < puVar10) {
                *puVar11 = uVar17;
                puVar11[1] = uVar8;
                puVar16 = puVar15;
              }
              else {
                sVar29 = (long)puVar11 - (long)puVar15;
                lVar34 = (long)sVar29 >> 3;
                uVar28 = lVar34 + 1;
                if (uVar28 >> 0x3d != 0) goto LAB_0014f188;
                uVar22 = (long)puVar10 - (long)puVar15 >> 2;
                if (uVar22 <= uVar28) {
                  uVar22 = uVar28;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)puVar10 - (long)puVar15)) {
                  uVar22 = 0x1fffffffffffffff;
                }
                if (uVar22 == 0) {
                  puVar16 = (uint *)0x0;
                }
                else {
                  if (uVar22 >> 0x3d != 0) goto LAB_0014f1a4;
                    /* try { // try from 0014ef24 to 0014ef27 has its CatchHandler @ 0014f1e4 */
                  puVar16 = operator_new(uVar22 << 3);
                  uVar17 = *(uint *)(puVar30 + 4);
                }
                puVar11 = puVar16 + lVar34 * 2;
                puVar10 = puVar16 + uVar22 * 2;
                *puVar11 = uVar17;
                puVar11[1] = uVar8;
                memcpy(puVar16,puVar15,sVar29);
                local_d0 = puVar16;
                local_c0 = puVar10;
                if (puVar15 != (uint *)0x0) {
                  operator_delete(puVar15);
                }
              }
              puVar15 = puVar16;
              plVar14 = plVar14 + 1;
              lVar25 = lVar25 + -1;
              puVar11 = puVar11 + 2;
              local_c8 = puVar11;
              if (lVar25 == 0) goto LAB_0014ef8c;
            }
            puVar11[-1] = uVar8 + puVar11[-1];
            lVar25 = lVar25 + -1;
            plVar14 = plVar14 + 1;
          } while (lVar25 != 0);
LAB_0014ef8c:
          puVar10 = puVar11;
          if (puVar15 != puVar11) goto LAB_0014efa4;
        }
        if ((param_3 == 0) && (plVar26 != plVar6)) {
          iVar18 = 4;
          plVar14 = plVar26;
          do {
            plVar21 = plVar14 + 1;
            puVar30 = (ushort *)*plVar14;
            *(int *)(puVar30 + 4) = iVar18;
            iVar18 = iVar18 + (uint)*puVar30 + *(int *)(puVar30 + 2);
            plVar14 = plVar21;
          } while (plVar21 != plVar6);
        }
        if (puVar15 != (uint *)0x0) {
          operator_delete(puVar15);
        }
        operator_delete(plVar26);
      }
      uVar7 = FUN_0015f9c8(4);
      FUN_00157a6c(pvVar9,uVar7);
      if (!bVar5) {
        FUN_0015fb84(param_3,lVar20,lVar20,(long)pvVar13 - lVar20);
      }
      FUN_00158458(pvVar9,((long)pvVar13 - lVar20) + -4);
      *(undefined8 *)(param_1 + 0x98) = uVar19;
      if (!bVar5) goto LAB_0014f070;
    }
    else {
      FUN_0015c0d0(&local_fc,param_2);
      uVar33 = *(undefined8 *)(param_1 + 0xa0);
                    /* try { // try from 0014e7d8 to 0014e853 has its CatchHandler @ 0014f24c */
      FUN_001577c0(uVar33);
      uVar7 = FUN_0015f9c8(4);
      FUN_00157a6c(uVar33,uVar7);
      uVar28 = (ulong)local_fb;
      if (local_fc != '\0') {
        uVar28 = local_fa;
      }
      if (uVar28 != 0) {
        uVar28 = (ulong)&local_fc | 2;
        if (local_fc != '\0') {
          uVar28 = local_f2;
        }
        FUN_001569cc(&local_a8,uVar28);
        uVar8 = thunk_FUN_00156ee8(&local_a8);
        uVar28 = (ulong)uVar8;
        if (uVar8 != 0) {
          uVar12 = FUN_001589f0(uVar28);
          pvVar9 = (void *)FUN_001577c0(uVar33);
          uVar22 = (ulong)&local_fc | 2;
          if (local_fc != '\0') {
            uVar22 = local_f2;
          }
          memcpy(pvVar9,(void *)(uVar22 + (uVar12 & 0xffffffff)),uVar28);
                    /* try { // try from 0014e86c to 0014e87f has its CatchHandler @ 0014f24c */
          FUN_00158458(uVar33,uVar28);
        }
      }
      FUN_001577c0(uVar33);
      FUN_0015c2d8(&local_fc);
      if (!bVar5) {
        FUN_0015fb84(param_3,lVar24,lVar24,uVar19);
        *(undefined8 *)(param_1 + 0x98) = uVar19;
        goto LAB_0014f070;
      }
      *(undefined8 *)(param_1 + 0x98) = uVar19;
    }
LAB_0014edbc:
    FUN_0014064c(param_1,0);
    *(undefined1 *)(param_1 + 0xa9) = 1;
  }
  else {
    lVar25 = *(long *)(param_1 + 0x80);
    local_d0 = (uint *)0x0;
    local_c8 = (uint *)0x0;
    local_c0 = (uint *)0x0;
    uVar28 = *(ulong *)(lVar25 + 0x18);
    if (uVar28 != 0) {
      if (uVar28 >> 0x3d != 0) {
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 0014f180 to 0014f187 has its CatchHandler @ 0014f214 */
          FUN_00153414(&local_d0);
LAB_0014f188:
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 0014f19c to 0014f1bb has its CatchHandler @ 0014f1f4 */
            FUN_00155398(&local_d0);
LAB_0014f1a4:
            if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_00137294();
            }
          }
        }
        goto LAB_0014f2bc;
      }
                    /* try { // try from 0014e6d4 to 0014e6d7 has its CatchHandler @ 0014f214 */
      puVar10 = operator_new(uVar28 << 3);
      local_c0 = puVar10 + uVar28 * 2;
      puVar15 = puVar10;
      local_c8 = puVar10;
      for (plVar26 = *(long **)(lVar25 + 0x10); local_d0 = puVar15, plVar26 != (long *)0x0;
          plVar26 = (long *)*plVar26) {
        pcVar32 = (char *)(plVar26 + 5);
        if (*pcVar32 == '\x02') {
          if (puVar10 < local_c0) {
            *(char **)puVar10 = pcVar32;
          }
          else {
            sVar29 = (long)puVar10 - (long)puVar15;
            lVar25 = (long)sVar29 >> 3;
            uVar28 = lVar25 + 1;
            if (uVar28 >> 0x3d != 0) {
              if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_0014f2bc;
                    /* try { // try from 0014f0e4 to 0014f0eb has its CatchHandler @ 0014f260 */
              FUN_00153414(&local_d0);
              goto LAB_0014f0ec;
            }
            uVar22 = (long)local_c0 - (long)puVar15 >> 2;
            if (uVar22 <= uVar28) {
              uVar22 = uVar28;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)local_c0 - (long)puVar15)) {
              uVar22 = 0x1fffffffffffffff;
            }
            if (uVar22 == 0) {
              puVar11 = (uint *)0x0;
            }
            else {
              if (uVar22 >> 0x3d != 0) goto LAB_0014f108;
                    /* try { // try from 0014e768 to 0014e76b has its CatchHandler @ 0014f22c */
              puVar11 = operator_new(uVar22 << 3);
            }
            puVar10 = puVar11 + lVar25 * 2;
            *(char **)puVar10 = pcVar32;
            memcpy(puVar11,puVar15,sVar29);
            local_d0 = puVar11;
            local_c0 = puVar11 + uVar22 * 2;
            if (puVar15 != (uint *)0x0) {
              operator_delete(puVar15);
            }
          }
          puVar10 = puVar10 + 2;
          local_c8 = puVar10;
        }
        puVar15 = local_d0;
      }
      lVar25 = 0;
      if (puVar10 != puVar15) {
        lVar25 = LZCOUNT((long)puVar10 - (long)puVar15 >> 3) * -2 + 0x7e;
      }
      FUN_00153428(puVar15,puVar10,lVar25,1);
    }
                    /* try { // try from 0014e8d4 to 0014e8df has its CatchHandler @ 0014f234 */
    uVar7 = FUN_0015f9c8(4);
    if (local_d0 == local_c8) {
      uVar8 = 4;
    }
    else {
      uVar17 = *(uint *)(*(long *)local_d0 + 8);
      uVar8 = 4;
      if ((uVar17 != 4) && (uVar17 < 6)) {
                    /* try { // try from 0014e908 to 0014e913 has its CatchHandler @ 0014f1e0 */
        uVar7 = FUN_0015f9c8(uVar17,uVar7);
        uVar8 = uVar17;
      }
    }
                    /* try { // try from 0014e920 to 0014e927 has its CatchHandler @ 0014f234 */
    FUN_00157a10(pvVar9,uVar7);
                    /* try { // try from 0014e928 to 0014e94f has its CatchHandler @ 0014f218 */
    pvVar13 = (void *)FUN_001577c0(pvVar9);
    if (!bVar5) {
      FUN_0015fb84(param_3,(long)pvVar13 - (ulong)uVar8,(long)pvVar13 - (ulong)uVar8);
    }
    puVar15 = local_c8;
    puVar10 = local_d0;
    if (local_d0 != local_c8) {
      local_e8 = (uint *)0x0;
      local_e0 = (uint *)0x0;
      local_d8 = (uint *)0x0;
      lVar25 = *(long *)local_d0;
      iVar18 = *(int *)(lVar25 + 4);
      uVar7 = *(undefined4 *)(lVar25 + 8);
      bVar1 = *(byte *)(lVar25 + 1);
      uVar3 = *(ushort *)(lVar25 + 2);
                    /* try { // try from 0014e974 to 0014e97b has its CatchHandler @ 0014f1ec */
      local_e8 = operator_new(0x10);
      uVar28 = (long)puVar15 - (long)puVar10 >> 3;
      puVar10 = local_e8 + 4;
      *(ulong *)local_e8 = CONCAT44((uint)uVar3 + (uint)bVar1 + iVar18,uVar7);
      *(long *)(local_e8 + 2) = lVar25 + 0xc;
      puVar15 = puVar10;
      local_e0 = puVar10;
      local_d8 = puVar10;
      if (uVar28 < 2) {
LAB_0014eb20:
        puVar10 = local_e8;
        puVar11 = local_e8;
        do {
                    /* try { // try from 0014eb2c to 0014eb37 has its CatchHandler @ 0014f26c */
          FUN_0015ff2c(&local_a8,lVar20,*(undefined8 *)(puVar11 + 2));
                    /* try { // try from 0014eb3c to 0014eb4b has its CatchHandler @ 0014f274 */
          FUN_0015fbb4(&local_a8,lVar24 + (ulong)*puVar11,pvVar13,puVar11[1]);
          pvVar13 = (void *)((long)pvVar13 + (ulong)puVar11[1]);
          FUN_0015fb30(&local_a8);
          puVar11 = puVar11 + 4;
        } while (puVar11 != puVar15);
      }
      else {
        uVar22 = 1;
        do {
          while( true ) {
            puVar15 = local_e8;
            lVar25 = *(long *)(local_d0 + uVar22 * 2);
            if (*(int *)(lVar25 + 8) == puVar10[-3] + puVar10[-4]) break;
            uVar33 = CONCAT44((uint)*(ushort *)(lVar25 + 2) + (uint)*(byte *)(lVar25 + 1) +
                              *(int *)(lVar25 + 4),*(int *)(lVar25 + 8));
            if (puVar10 < local_d8) {
              *(undefined8 *)puVar10 = uVar33;
              *(long *)(puVar10 + 2) = lVar25 + 0xc;
            }
            else {
              sVar29 = (long)puVar10 - (long)local_e8;
              lVar34 = (long)sVar29 >> 4;
              uVar12 = lVar34 + 1;
              if (uVar12 >> 0x3c != 0) goto LAB_0014f0ec;
              uVar23 = (long)local_d8 - (long)local_e8 >> 3;
              if (uVar23 <= uVar12) {
                uVar23 = uVar12;
              }
              if (0x7fffffffffffffef < (ulong)((long)local_d8 - (long)local_e8)) {
                uVar23 = 0xfffffffffffffff;
              }
              if (uVar23 == 0) {
                puVar11 = (uint *)0x0;
              }
              else {
                if (uVar23 >> 0x3c != 0) {
                  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0014f134 to 0014f137 has its CatchHandler @ 0014f25c */
                    FUN_00137294();
                  }
                  goto LAB_0014f2bc;
                }
                    /* try { // try from 0014ea90 to 0014ea93 has its CatchHandler @ 0014f21c */
                puVar11 = operator_new(uVar23 << 4);
              }
              puVar10 = puVar11 + lVar34 * 4;
              *(undefined8 *)puVar10 = uVar33;
              *(long *)(puVar10 + 2) = lVar25 + 0xc;
              memcpy(puVar11,puVar15,sVar29);
              local_e8 = puVar11;
              local_d8 = puVar11 + uVar23 * 4;
              if (puVar15 != (uint *)0x0) {
                operator_delete(puVar15);
              }
            }
            uVar22 = uVar22 + 1;
            puVar10 = puVar10 + 4;
            local_e0 = puVar10;
            if (uVar28 == uVar22) goto LAB_0014eaf4;
          }
          puVar10[-3] = (uint)*(ushort *)(lVar25 + 2) + (uint)*(byte *)(lVar25 + 1) +
                        puVar10[-3] + *(int *)(lVar25 + 4);
          uVar22 = uVar22 + 1;
        } while (uVar28 != uVar22);
LAB_0014eaf4:
        puVar15 = puVar10;
        if (local_e8 != puVar10) goto LAB_0014eb20;
      }
      puVar15 = local_c8;
      if (!bVar5) {
        puVar11 = local_d0;
        if (local_d0 != local_c8) {
          do {
            lVar20 = *(long *)puVar11;
            bVar1 = *(byte *)(lVar20 + 1);
            uVar3 = *(ushort *)(lVar20 + 2);
            iVar18 = *(int *)(lVar20 + 4);
            *(uint *)(lVar20 + 8) = uVar8;
                    /* try { // try from 0014eb94 to 0014ebbb has its CatchHandler @ 0014f268 */
            FUN_0015ff18(param_3,lVar20 + 0xc);
            iVar18 = (uint)uVar3 + (uint)bVar1 + iVar18;
            FUN_0015fb84(param_3,lVar24 + (ulong)uVar8,lVar24 + (ulong)uVar8,iVar18);
            puVar11 = puVar11 + 2;
            uVar8 = iVar18 + uVar8;
          } while (puVar11 != puVar15);
          puVar10 = local_e8;
        }
      }
      if (puVar10 != (uint *)0x0) {
        operator_delete(puVar10);
      }
    }
    puVar27 = (ulong *)(param_2 + 2);
    uVar28 = (ulong)(byte)param_2[1];
    if (*param_2 != '\0') {
      uVar28 = *puVar27;
    }
    if (uVar28 != 0) {
      puVar31 = puVar27;
      if (*param_2 != '\0') {
        puVar31 = *(ulong **)(param_2 + 10);
      }
                    /* try { // try from 0014ec08 to 0014ec17 has its CatchHandler @ 0014f210 */
      FUN_001569cc(&local_a8,puVar31);
      uVar8 = thunk_FUN_00156ee8(&local_a8);
      uVar28 = (ulong)uVar8;
      if (uVar8 != 0) {
        cVar2 = *param_2;
        puVar31 = *(ulong **)(param_2 + 10);
                    /* try { // try from 0014ec28 to 0014ec2f has its CatchHandler @ 0014f1e8 */
        uVar22 = FUN_001589f0(uVar28);
        if (cVar2 != '\0') {
          puVar27 = puVar31;
        }
        __src = (void *)((long)puVar27 + (uVar22 & 0xffffffff));
        if (bVar5) {
          memcpy(pvVar13,__src,uVar28);
        }
        else {
                    /* try { // try from 0014ed70 to 0014ed7f has its CatchHandler @ 0014f1e8 */
          FUN_0015fb84(param_3,__src,pvVar13,uVar28);
        }
        pvVar13 = (void *)((long)pvVar13 + uVar28);
      }
    }
                    /* try { // try from 0014ed84 to 0014ed9b has its CatchHandler @ 0014f230 */
    lVar24 = FUN_001577c0(pvVar9);
    FUN_00158458(pvVar9,(long)pvVar13 - lVar24);
    if (local_d0 != (uint *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    *(undefined8 *)(param_1 + 0x98) = uVar19;
    if (bVar5) goto LAB_0014edbc;
LAB_0014f070:
    FUN_0014064c(param_1,auStack_b8);
    *(undefined1 *)(param_1 + 0xa9) = 1;
  }
  if ((param_4 & 1) != 0) {
    FUN_0013fd1c(param_1,1);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return 1;
  }
LAB_0014f2bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0014f0ec:
  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 0014f100 to 0014f107 has its CatchHandler @ 0014f25c */
    FUN_001543f4(&local_e8);
LAB_0014f108:
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0014f11c to 0014f11f has its CatchHandler @ 0014f260 */
      FUN_00137294();
    }
  }
  goto LAB_0014f2bc;
}

