// rea decompile_all
// name: FUN_0018f52c
// address: 0x18f52c
// body: available
// range: 0x18f52c-0x18fbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18fb78 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fb7c to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fb80 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fba0 to 0x181134 FUN_00181134 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fba4 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fbc4 to 0x181134 FUN_00181134 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18fbc8 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_0018f52c(long *param_1,long param_2)

{
  long *plVar1;
  short *psVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  uint __c;
  char cVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  char *pcVar14;
  byte *pbVar15;
  byte *pbVar16;
  void *pvVar17;
  byte *pbVar18;
  size_t sVar19;
  long *plVar20;
  long lVar21;
  byte *local_110;
  long lStack_108;
  long local_100;
  undefined1 local_f8 [16];
  long local_e8;
  undefined1 local_e0 [16];
  long local_d0;
  ulong uStack_c8;
  undefined1 *local_c0 [3];
  undefined1 auStack_a8 [72];
  
  if (param_2 != 0) {
    param_1[0x54] = param_1[0x53];
  }
  psVar2 = (short *)*param_1;
  pbVar15 = (byte *)param_1[1];
  if ((ulong)((long)pbVar15 - (long)psVar2) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar2 == 0x7455) {
    pbVar12 = (byte *)(psVar2 + 1);
    *param_1 = (long)pbVar12;
    if (pbVar15 == pbVar12) {
      return (undefined8 *)0x0;
    }
    if (*pbVar12 - 0x3a < 0xfffffff6) {
      pbVar18 = (byte *)0x0;
      lVar11 = 0;
    }
    else {
      pbVar18 = (byte *)(psVar2 + 1);
      pbVar16 = pbVar12;
      do {
        if (*pbVar16 - 0x3a < 0xfffffff6) goto LAB_0018fa20;
        pbVar16 = pbVar16 + 1;
        pbVar18 = pbVar18 + 1;
        *param_1 = (long)pbVar16;
      } while (pbVar16 != pbVar15);
      pbVar18 = pbVar15;
      pbVar16 = pbVar15;
LAB_0018fa20:
      lVar11 = (long)pbVar18 - (long)pbVar12;
      pbVar18 = pbVar12;
      pbVar12 = pbVar16;
    }
    if (pbVar12 == pbVar15) {
      return (undefined8 *)0x0;
    }
    if (*pbVar12 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar17 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar12 + 1);
    lVar9 = *(long *)((long)pvVar17 + 8);
    puVar4 = pvVar17;
    if (lVar9 - 0xfd0U < 0xfffffffffffff00f || lVar9 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) {
LAB_0018fbc8:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar9 = 0;
      *puVar4 = pvVar17;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar9 + 0x20;
    puVar5 = (undefined8 *)((long)puVar4 + lVar9 + 0x10);
    *puVar5 = &PTR_LAB_001a9a78;
    *(byte **)((long)puVar4 + lVar9 + 0x20) = pbVar18;
    *(long *)((long)puVar4 + lVar9 + 0x28) = lVar11;
    *(undefined1 *)((long)puVar4 + lVar9 + 0x18) = 0x33;
    *(ushort *)((long)puVar4 + lVar9 + 0x19) =
         *(ushort *)((long)puVar4 + lVar9 + 0x19) & 0xf000 | 0x540;
    return puVar5;
  }
  if (*psVar2 != 0x6c55) {
    if (*psVar2 != 0x6255) {
      return (undefined8 *)0x0;
    }
    pbVar12 = (byte *)(psVar2 + 1);
    *param_1 = (long)pbVar12;
    if (pbVar15 == pbVar12) {
      return (undefined8 *)0x0;
    }
    if (0xfffffff5 < *pbVar12 - 0x3a) {
      while (0xfffffff5 < *pbVar12 - 0x3a) {
        pbVar12 = pbVar12 + 1;
        *param_1 = (long)pbVar12;
        if (pbVar12 == pbVar15) {
          return (undefined8 *)0x0;
        }
      }
    }
    if (pbVar12 == pbVar15) {
      return (undefined8 *)0x0;
    }
    if (*pbVar12 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar17 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar12 + 1);
    lVar11 = *(long *)((long)pvVar17 + 8);
    puVar4 = pvVar17;
    if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_0018fbc8;
      lVar11 = 0;
      *puVar4 = pvVar17;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar11 + 0x20;
    puVar5 = (undefined8 *)((long)puVar4 + lVar11 + 0x10);
    *puVar5 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar11 + 0x18) = 8;
    *(ushort *)((long)puVar4 + lVar11 + 0x19) =
         *(ushort *)((long)puVar4 + lVar11 + 0x19) & 0xf000 | 0x540;
    *(char **)((long)puVar4 + lVar11 + 0x20) = "\'block-literal\'";
    *(undefined8 *)((long)puVar4 + lVar11 + 0x28) = 0xf;
    return puVar5;
  }
  lVar21 = param_1[0x62];
  *param_1 = (long)(psVar2 + 1);
  param_1[0x62] = param_1[0x54] - param_1[0x53] >> 3;
                    /* try { // try from 0018f6f8 to 0018f703 has its CatchHandler @ 0018fc08 */
  FUN_0019091c(&local_d0,param_1);
  pcVar6 = (char *)*param_1;
  lVar11 = param_1[2];
  lVar9 = param_1[3];
  uVar13 = param_1[1] - (long)pcVar6;
  if (uVar13 != 0) {
    plVar1 = param_1 + 5;
    while (*pcVar6 == 'T') {
      if (uVar13 < 2) {
        __c = 0;
      }
      else {
        __c = (uint)(byte)pcVar6[1];
      }
      pcVar6 = memchr("yptnk",__c,5);
      if ((pcVar6 == (char *)0x0) || (pcVar6 == "")) break;
                    /* try { // try from 0018f79c to 0018f7a7 has its CatchHandler @ 0018fc58 */
      lVar7 = FUN_00190a44(param_1,local_c0);
      puVar4 = (undefined8 *)0x0;
      if (lVar7 == 0) goto LAB_0018fb2c;
      plVar20 = (long *)param_1[3];
      if (plVar20 == (long *)param_1[4]) {
        plVar8 = (long *)param_1[2];
        sVar19 = (long)plVar20 - (long)plVar8;
        if (plVar8 == plVar1) {
          pvVar17 = malloc(sVar19 * 2);
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018fba4 to 0018fba7 has its CatchHandler @ 0018fc28 */
            abort();
          }
          if (plVar20 != plVar1) {
            memcpy(pvVar17,plVar1,sVar19);
          }
          param_1[2] = (long)pvVar17;
        }
        else {
          pvVar17 = realloc(plVar8,sVar19 * 2);
          param_1[2] = (long)pvVar17;
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018fb7c to 0018fb7f has its CatchHandler @ 0018fc28 */
            abort();
          }
        }
        plVar20 = (long *)((long)pvVar17 + sVar19);
        param_1[3] = (long)plVar20;
        param_1[4] = (long)((long)pvVar17 + ((long)sVar19 >> 2) * 8);
      }
      param_1[3] = (long)(plVar20 + 1);
      *plVar20 = lVar7;
      pcVar6 = (char *)*param_1;
      uVar13 = param_1[1] - (long)pcVar6;
      if (uVar13 == 0) break;
    }
  }
                    /* try { // try from 0018f800 to 0018f813 has its CatchHandler @ 0018fc10 */
  lVar11 = lVar9 - lVar11 >> 3;
  local_e0 = FUN_00186260(param_1,lVar11);
  if (local_e0._8_8_ == 0) {
    if (param_1[0x54] == param_1[0x53]) {
                    /* try { // try from 0018fba8 to 0018fbc7 has its CatchHandler @ 0018fc10 */
                    /* WARNING: Subroutine does not return */
      FUN_00181134("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x83,
                   "Popping empty vector!");
    }
    param_1[0x54] = param_1[0x54] + -8;
  }
  pcVar6 = (char *)*param_1;
  pcVar14 = (char *)param_1[1];
  local_e8 = 0;
  if (pcVar6 == pcVar14) {
LAB_0018f89c:
    plVar1 = param_1 + 5;
    do {
                    /* try { // try from 0018f8b0 to 0018f8b7 has its CatchHandler @ 0018fc70 */
      lVar9 = FUN_001840f8(param_1);
      puVar4 = (undefined8 *)0x0;
      if (lVar9 == 0) goto LAB_0018fb2c;
      plVar20 = (long *)param_1[3];
      if (plVar20 == (long *)param_1[4]) {
        plVar8 = (long *)param_1[2];
        sVar19 = (long)plVar20 - (long)plVar8;
        if (plVar8 == plVar1) {
          pvVar17 = malloc(sVar19 * 2);
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018fb80 to 0018fb83 has its CatchHandler @ 0018fc40 */
            abort();
          }
          if (plVar20 != plVar1) {
            memcpy(pvVar17,plVar1,sVar19);
          }
          param_1[2] = (long)pvVar17;
        }
        else {
          pvVar17 = realloc(plVar8,sVar19 * 2);
          param_1[2] = (long)pvVar17;
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018fb78 to 0018fb7b has its CatchHandler @ 0018fc40 */
            abort();
          }
        }
        plVar20 = (long *)((long)pvVar17 + sVar19);
        param_1[3] = (long)plVar20;
        param_1[4] = (long)((long)pvVar17 + ((long)sVar19 >> 2) * 8);
      }
      param_1[3] = (long)(plVar20 + 1);
      *plVar20 = lVar9;
      if ((char *)param_1[1] == (char *)*param_1) {
        cVar10 = '\0';
      }
      else {
        cVar10 = *(char *)*param_1;
        if (cVar10 == 'E') break;
      }
    } while (cVar10 != 'Q');
  }
  else {
    if (*pcVar6 == 'Q') {
      uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
      *param_1 = (long)(pcVar6 + 1);
      *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 0018f864 to 0018f86b has its CatchHandler @ 0018fbd0 */
      local_e8 = FUN_00189344(param_1);
      *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
      puVar4 = (undefined8 *)0x0;
      if (local_e8 == 0) goto LAB_0018fb2c;
      pcVar6 = (char *)*param_1;
      pcVar14 = (char *)param_1[1];
    }
    if ((pcVar14 == pcVar6) || (*pcVar6 != 'v')) goto LAB_0018f89c;
    *param_1 = (long)(pcVar6 + 1);
  }
                    /* try { // try from 0018f954 to 0018f95f has its CatchHandler @ 0018fbec */
  local_f8 = FUN_00186260(param_1,lVar11);
  pbVar15 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  local_100 = 0;
  if (pbVar15 != pbVar12) {
    if (*pbVar15 == 0x51) {
      uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
      *param_1 = (long)(pbVar15 + 1);
      *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 0018f994 to 0018f99b has its CatchHandler @ 0018fbcc */
      local_100 = FUN_00189344(param_1);
      *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
      puVar4 = (undefined8 *)0x0;
      if (local_100 == 0) goto LAB_0018fb2c;
      pbVar15 = (byte *)*param_1;
      pbVar12 = (byte *)param_1[1];
    }
    if ((pbVar15 != pbVar12) && (*pbVar15 == 0x45)) {
      pbVar15 = pbVar15 + 1;
      *param_1 = (long)pbVar15;
      if (pbVar12 != pbVar15) {
        pbVar18 = pbVar15;
        if (*pbVar15 - 0x3a < 0xfffffff6) {
          lStack_108 = 0;
          pbVar15 = (byte *)0x0;
        }
        else {
          do {
            if (*pbVar18 - 0x3a < 0xfffffff6) goto LAB_0018fadc;
            pbVar18 = pbVar18 + 1;
            *param_1 = (long)pbVar18;
          } while (pbVar18 != pbVar12);
          pbVar18 = pbVar12;
LAB_0018fadc:
          lStack_108 = (long)pbVar18 - (long)pbVar15;
        }
        local_110 = pbVar15;
        if ((pbVar18 != pbVar12) && (*pbVar18 == 0x5f)) {
          *param_1 = (long)(pbVar18 + 1);
          puVar4 = (undefined8 *)
                   FUN_00190f44(param_1,local_e0,&local_e8,local_f8,&local_100,&local_110);
          goto LAB_0018fb2c;
        }
      }
    }
  }
  puVar4 = (undefined8 *)0x0;
LAB_0018fb2c:
  if ((ulong)(*(long *)(local_d0 + 0x2a0) - *(long *)(local_d0 + 0x298) >> 3) < uStack_c8) {
                    /* try { // try from 0018fb84 to 0018fba3 has its CatchHandler @ 0018fc04 */
                    /* WARNING: Subroutine does not return */
    FUN_00181134("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa50,
                 &DAT_0011b501);
  }
  *(ulong *)(local_d0 + 0x2a0) = *(long *)(local_d0 + 0x298) + uStack_c8 * 8;
  if (local_c0[0] != auStack_a8) {
    free(local_c0[0]);
  }
  param_1[0x62] = lVar21;
  return puVar4;
}

