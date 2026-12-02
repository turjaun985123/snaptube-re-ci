// rea decompile_all
// name: FUN_0017a2a8
// address: 0x17a2a8
// body: available
// range: 0x17a2a8-0x17a9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17a4d4 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17a994 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17a998 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17a99c to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17a9bc to 0x16bc78 FUN_0016bc78 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17a9c0 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17a9e0 to 0x16bc78 FUN_0016bc78 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17a9e4 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Gh
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_0017a2a8(long *param_1,long param_2)

{
  short *psVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint __c;
  char cVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  void *pvVar16;
  byte *pbVar17;
  size_t sVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  byte *local_110;
  long lStack_108;
  long local_100;
  undefined1 local_f8 [16];
  long local_e8;
  undefined1 local_e0 [16];
  long *local_d0;
  ulong uStack_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  
  if (param_2 != 0) {
    param_1[0x54] = param_1[0x53];
  }
  psVar1 = (short *)*param_1;
  pbVar14 = (byte *)param_1[1];
  if ((ulong)((long)pbVar14 - (long)psVar1) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar1 == 0x7455) {
    pbVar11 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar11;
    if (pbVar14 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 - 0x3a < 0xfffffff6) {
      pbVar17 = (byte *)0x0;
      lVar10 = 0;
    }
    else {
      pbVar17 = (byte *)(psVar1 + 1);
      pbVar15 = pbVar11;
      do {
        if (*pbVar15 - 0x3a < 0xfffffff6) goto LAB_0017a50c;
        pbVar15 = pbVar15 + 1;
        pbVar17 = pbVar17 + 1;
        *param_1 = (long)pbVar15;
      } while (pbVar15 != pbVar14);
      pbVar17 = pbVar14;
      pbVar15 = pbVar14;
LAB_0017a50c:
      lVar10 = (long)pbVar17 - (long)pbVar11;
      pbVar17 = pbVar11;
      pbVar11 = pbVar15;
    }
    if (pbVar11 == pbVar14) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar16 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar11 + 1);
    lVar19 = *(long *)((long)pvVar16 + 8);
    puVar3 = pvVar16;
    if (lVar19 - 0xfd0U < 0xfffffffffffff00f || lVar19 == -0x21) {
      puVar3 = malloc(0x1000);
      if (puVar3 == (void *)0x0) {
LAB_0017a9e4:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar19 = 0;
      *puVar3 = pvVar16;
      puVar3[1] = 0;
      param_1[0x266] = (long)puVar3;
    }
    *(long *)((long)puVar3 + 8) = lVar19 + 0x20;
    puVar4 = (undefined8 *)((long)puVar3 + lVar19 + 0x10);
    *puVar4 = &PTR_LAB_00192388;
    *(byte **)((long)puVar3 + lVar19 + 0x20) = pbVar17;
    *(long *)((long)puVar3 + lVar19 + 0x28) = lVar10;
    *(undefined1 *)((long)puVar3 + lVar19 + 0x18) = 0x33;
    *(ushort *)((long)puVar3 + lVar19 + 0x19) =
         *(ushort *)((long)puVar3 + lVar19 + 0x19) & 0xf000 | 0x540;
    return puVar4;
  }
  if (*psVar1 != 0x6c55) {
    if (*psVar1 != 0x6255) {
      return (undefined8 *)0x0;
    }
    pbVar11 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar11;
    if (pbVar14 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (0xfffffff5 < *pbVar11 - 0x3a) {
      while (0xfffffff5 < *pbVar11 - 0x3a) {
        pbVar11 = pbVar11 + 1;
        *param_1 = (long)pbVar11;
        if (pbVar11 == pbVar14) {
          return (undefined8 *)0x0;
        }
      }
    }
    if (pbVar11 == pbVar14) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar16 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar11 + 1);
    lVar10 = *(long *)((long)pvVar16 + 8);
    puVar3 = pvVar16;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar3 = malloc(0x1000);
      if (puVar3 == (void *)0x0) goto LAB_0017a9e4;
      lVar10 = 0;
      *puVar3 = pvVar16;
      puVar3[1] = 0;
      param_1[0x266] = (long)puVar3;
    }
    *(long *)((long)puVar3 + 8) = lVar10 + 0x20;
    puVar4 = (undefined8 *)((long)puVar3 + lVar10 + 0x10);
    *puVar4 = &PTR_LAB_00191678;
    *(undefined1 *)((long)puVar3 + lVar10 + 0x18) = 8;
    *(ushort *)((long)puVar3 + lVar10 + 0x19) =
         *(ushort *)((long)puVar3 + lVar10 + 0x19) & 0xf000 | 0x540;
    *(char **)((long)puVar3 + lVar10 + 0x20) = "\'block-literal\'";
    *(undefined8 *)((long)puVar3 + lVar10 + 0x28) = 0xf;
    return puVar4;
  }
  plVar21 = (long *)param_1[0x54];
  plVar20 = (long *)param_1[0x53];
  *param_1 = (long)(psVar1 + 1);
  lVar10 = param_1[0x62];
  sVar18 = (long)plVar21 - (long)plVar20;
  uStack_c8 = (long)sVar18 >> 3;
  local_b0 = auStack_68;
  param_1[0x62] = uStack_c8;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_d0 = param_1;
  local_c0 = &local_a8;
  puStack_b8 = &local_a8;
  if (plVar21 == (long *)param_1[0x55]) {
    if (plVar20 == param_1 + 0x56) {
      pvVar16 = malloc(sVar18 * 2);
      if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar21 != plVar20) {
        memmove(pvVar16,plVar20,sVar18);
      }
      param_1[0x53] = (long)pvVar16;
    }
    else {
      pvVar16 = realloc(plVar20,sVar18 * 2);
      param_1[0x53] = (long)pvVar16;
      if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar21 = (long *)((long)pvVar16 + sVar18);
    param_1[0x54] = (long)plVar21;
    param_1[0x55] = (long)((long)pvVar16 + ((long)sVar18 >> 2) * 8);
  }
  param_1[0x54] = (long)(plVar21 + 1);
  *plVar21 = (long)&local_c0;
  pcVar5 = (char *)*param_1;
  lVar19 = param_1[2];
  lVar8 = param_1[3];
  uVar12 = param_1[1] - (long)pcVar5;
  if (uVar12 != 0) {
    plVar21 = param_1 + 5;
    while (*pcVar5 == 'T') {
      if (uVar12 < 2) {
        __c = 0;
      }
      else {
        __c = (uint)(byte)pcVar5[1];
      }
      pcVar5 = memchr("yptnk",__c,5);
      if ((pcVar5 == (char *)0x0) || (pcVar5 == "")) break;
                    /* try { // try from 0017a684 to 0017a68f has its CatchHandler @ 0017aa08 */
      lVar6 = FUN_0017b5bc(param_1,&local_c0);
      puVar3 = (undefined8 *)0x0;
      if (lVar6 == 0) goto LAB_0017a94c;
      plVar20 = (long *)param_1[3];
      if (plVar20 == (long *)param_1[4]) {
        plVar7 = (long *)param_1[2];
        sVar18 = (long)plVar20 - (long)plVar7;
        if (plVar7 == plVar21) {
          pvVar16 = malloc(sVar18 * 2);
          if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar20 != plVar21) {
            memcpy(pvVar16,plVar21,sVar18);
          }
          param_1[2] = (long)pvVar16;
        }
        else {
          pvVar16 = realloc(plVar7,sVar18 * 2);
          param_1[2] = (long)pvVar16;
          if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar20 = (long *)((long)pvVar16 + sVar18);
        param_1[3] = (long)plVar20;
        param_1[4] = (long)((long)pvVar16 + ((long)sVar18 >> 2) * 8);
      }
      param_1[3] = (long)(plVar20 + 1);
      *plVar20 = lVar6;
      pcVar5 = (char *)*param_1;
      uVar12 = param_1[1] - (long)pcVar5;
      if (uVar12 == 0) break;
    }
  }
                    /* try { // try from 0017a6e8 to 0017a6fb has its CatchHandler @ 0017aa04 */
  lVar19 = lVar8 - lVar19 >> 3;
  local_e0 = FUN_00170b68(param_1,lVar19);
  if (local_e0._8_8_ == 0) {
    if (param_1[0x54] == param_1[0x53]) {
                    /* try { // try from 0017a9c4 to 0017a9e3 has its CatchHandler @ 0017aa04 */
                    /* WARNING: Subroutine does not return */
      FUN_0016bc78("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x82,
                   "Popping empty vector!");
    }
    param_1[0x54] = param_1[0x54] + -8;
  }
  pcVar5 = (char *)*param_1;
  pcVar13 = (char *)param_1[1];
  local_e8 = 0;
  if (pcVar5 == pcVar13) {
LAB_0017a784:
    plVar21 = param_1 + 5;
    do {
                    /* try { // try from 0017a798 to 0017a79f has its CatchHandler @ 0017aa0c */
      lVar8 = FUN_0016ea54(param_1);
      puVar3 = (undefined8 *)0x0;
      if (lVar8 == 0) goto LAB_0017a94c;
      plVar20 = (long *)param_1[3];
      if (plVar20 == (long *)param_1[4]) {
        plVar7 = (long *)param_1[2];
        sVar18 = (long)plVar20 - (long)plVar7;
        if (plVar7 == plVar21) {
          pvVar16 = malloc(sVar18 * 2);
          if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar20 != plVar21) {
            memcpy(pvVar16,plVar21,sVar18);
          }
          param_1[2] = (long)pvVar16;
        }
        else {
          pvVar16 = realloc(plVar7,sVar18 * 2);
          param_1[2] = (long)pvVar16;
          if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar20 = (long *)((long)pvVar16 + sVar18);
        param_1[3] = (long)plVar20;
        param_1[4] = (long)((long)pvVar16 + ((long)sVar18 >> 2) * 8);
      }
      param_1[3] = (long)(plVar20 + 1);
      *plVar20 = lVar8;
      if ((char *)param_1[1] == (char *)*param_1) {
        cVar9 = '\0';
      }
      else {
        cVar9 = *(char *)*param_1;
        if (cVar9 == 'E') break;
      }
    } while (cVar9 != 'Q');
  }
  else {
    if (*pcVar5 == 'Q') {
      uVar2 = *(undefined1 *)((long)param_1 + 0x30a);
      *param_1 = (long)(pcVar5 + 1);
      *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 0017a74c to 0017a753 has its CatchHandler @ 0017a9f0 */
      local_e8 = FUN_00173b04(param_1);
      *(undefined1 *)((long)param_1 + 0x30a) = uVar2;
      puVar3 = (undefined8 *)0x0;
      if (local_e8 == 0) goto LAB_0017a94c;
      pcVar5 = (char *)*param_1;
      pcVar13 = (char *)param_1[1];
    }
    if ((pcVar13 == pcVar5) || (*pcVar5 != 'v')) goto LAB_0017a784;
    *param_1 = (long)(pcVar5 + 1);
  }
                    /* try { // try from 0017a83c to 0017a847 has its CatchHandler @ 0017a9fc */
  local_f8 = FUN_00170b68(param_1,lVar19);
  pbVar14 = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  local_100 = 0;
  if (pbVar14 != pbVar11) {
    if (*pbVar14 == 0x51) {
      uVar2 = *(undefined1 *)((long)param_1 + 0x30a);
      *param_1 = (long)(pbVar14 + 1);
      *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 0017a87c to 0017a883 has its CatchHandler @ 0017a9ec */
      local_100 = FUN_00173b04(param_1);
      *(undefined1 *)((long)param_1 + 0x30a) = uVar2;
      puVar3 = (undefined8 *)0x0;
      if (local_100 == 0) goto LAB_0017a94c;
      pbVar14 = (byte *)*param_1;
      pbVar11 = (byte *)param_1[1];
    }
    if ((pbVar14 != pbVar11) && (*pbVar14 == 0x45)) {
      pbVar14 = pbVar14 + 1;
      *param_1 = (long)pbVar14;
      if (pbVar11 != pbVar14) {
        pbVar17 = pbVar14;
        if (*pbVar14 - 0x3a < 0xfffffff6) {
          lStack_108 = 0;
          pbVar14 = (byte *)0x0;
        }
        else {
          do {
            if (*pbVar17 - 0x3a < 0xfffffff6) goto LAB_0017a8fc;
            pbVar17 = pbVar17 + 1;
            *param_1 = (long)pbVar17;
          } while (pbVar17 != pbVar11);
          pbVar17 = pbVar11;
LAB_0017a8fc:
          lStack_108 = (long)pbVar17 - (long)pbVar14;
        }
        local_110 = pbVar14;
        if ((pbVar17 != pbVar11) && (*pbVar17 == 0x5f)) {
          *param_1 = (long)(pbVar17 + 1);
          puVar3 = (undefined8 *)
                   FUN_0017bf28(param_1,local_e0,&local_e8,local_f8,&local_100,&local_110);
          goto LAB_0017a94c;
        }
      }
    }
  }
  puVar3 = (undefined8 *)0x0;
LAB_0017a94c:
  if ((ulong)(local_d0[0x54] - local_d0[0x53] >> 3) < uStack_c8) {
                    /* try { // try from 0017a9a0 to 0017a9bf has its CatchHandler @ 0017aa00 */
                    /* WARNING: Subroutine does not return */
    FUN_0016bc78("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f,
                 &DAT_0011cc8e);
  }
  local_d0[0x54] = local_d0[0x53] + uStack_c8 * 8;
  if (local_c0 != &local_a8) {
    free(local_c0);
  }
  param_1[0x62] = lVar10;
  return puVar3;
}

