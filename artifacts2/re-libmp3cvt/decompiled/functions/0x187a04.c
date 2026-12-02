// rea decompile_all
// name: FUN_00187a04
// address: 0x187a04
// body: available
// range: 0x187a04-0x187f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x187a80 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f78 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f7c to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f80 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f84 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f88 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f8c to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f90 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x187f94 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no mileston
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_00187a04(long *param_1,ulong param_2)

{
  ushort uVar1;
  long *plVar2;
  undefined1 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  char cVar10;
  ushort uVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  size_t sVar18;
  void *pvVar19;
  undefined1 auVar20 [16];
  
  pcVar13 = (char *)*param_1;
  if (pcVar13 == (char *)param_1[1]) {
    return (undefined8 *)0x0;
  }
  if (*pcVar13 != 'I') {
    return (undefined8 *)0x0;
  }
  *param_1 = (long)(pcVar13 + 1);
  if ((param_2 & 1) != 0) {
    plVar4 = (long *)param_1[0x53];
    param_1[0x54] = (long)plVar4;
    if (plVar4 == (long *)param_1[0x55]) {
      if (plVar4 == param_1 + 0x56) {
        plVar4 = malloc(0);
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        param_1[0x53] = (long)plVar4;
      }
      else {
        plVar4 = realloc(plVar4,0);
        param_1[0x53] = (long)plVar4;
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      param_1[0x54] = (long)plVar4;
      param_1[0x55] = (long)plVar4;
    }
    param_1[0x54] = (long)(plVar4 + 1);
    plVar2 = param_1 + 5;
    plVar5 = param_1 + 0x4b;
    *plVar4 = (long)(param_1 + 0x48);
    param_1[0x49] = param_1[0x48];
    lVar12 = param_1[3] - param_1[2] >> 3;
    pcVar13 = (char *)*param_1;
    pcVar15 = (char *)param_1[1];
LAB_00187be8:
    if ((pcVar13 != pcVar15) && (*pcVar13 == 'E')) goto LAB_00187e7c;
    puVar6 = (undefined8 *)FUN_00185d74(param_1);
    if (puVar6 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    plVar4 = (long *)param_1[3];
    if (plVar4 == (long *)param_1[4]) {
      plVar8 = (long *)param_1[2];
      sVar18 = (long)plVar4 - (long)plVar8;
      if (plVar8 == plVar2) {
        pvVar19 = malloc(sVar18 * 2);
        if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar4 != plVar2) {
          memcpy(pvVar19,plVar2,sVar18);
        }
        param_1[2] = (long)pvVar19;
      }
      else {
        pvVar19 = realloc(plVar8,sVar18 * 2);
        param_1[2] = (long)pvVar19;
        if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      puVar7 = (undefined8 *)((long)pvVar19 + sVar18);
      param_1[3] = (long)puVar7;
      param_1[4] = (long)((long)pvVar19 + ((long)sVar18 >> 2) * 8);
      cVar10 = *(char *)(puVar6 + 1);
      param_1[3] = (long)(puVar7 + 1);
      *puVar7 = puVar6;
      if (cVar10 != '\"') goto LAB_00187c30;
LAB_00187de4:
      puVar6 = (undefined8 *)puVar6[3];
      plVar4 = (long *)param_1[0x49];
      if (plVar4 == (long *)param_1[0x4a]) goto LAB_00187df8;
      goto LAB_00187d50;
    }
    cVar10 = *(char *)(puVar6 + 1);
    param_1[3] = (long)(plVar4 + 1);
    *plVar4 = (long)puVar6;
    if (cVar10 == '\"') goto LAB_00187de4;
LAB_00187c30:
    if (cVar10 != ')') goto LAB_00187d40;
    pvVar19 = (void *)param_1[0x266];
    plVar4 = (long *)puVar6[2];
    lVar9 = puVar6[3];
    lVar14 = *(long *)((long)pvVar19 + 8);
    puVar7 = pvVar19;
    if (lVar14 - 0xfd0U < 0xfffffffffffff00f || lVar14 == -0x21) {
      puVar7 = malloc(0x1000);
      if (puVar7 == (void *)0x0) goto LAB_00187f84;
      lVar14 = 0;
      *puVar7 = pvVar19;
      puVar7[1] = 0;
      param_1[0x266] = (long)puVar7;
    }
    *(long *)((long)puVar7 + 8) = lVar14 + 0x20;
    lVar16 = lVar9 << 3;
    puVar6 = (undefined8 *)((long)puVar7 + lVar14 + 0x10);
    *puVar6 = &PTR_LAB_001aab88;
    *(undefined1 *)((long)puVar7 + lVar14 + 0x18) = 0x28;
    uVar1 = *(ushort *)((long)puVar7 + lVar14 + 0x19) & 0xf000;
    *(long **)((long)puVar7 + lVar14 + 0x20) = plVar4;
    *(long *)((long)puVar7 + lVar14 + 0x28) = lVar9;
    uVar11 = uVar1 | 0xa80;
    *(ushort *)((long)puVar7 + lVar14 + 0x19) = uVar11;
    if (lVar9 != 0) {
      lVar17 = lVar16;
      plVar8 = plVar4;
      do {
        if ((*(ushort *)(*plVar8 + 9) & 0x300) != 0x100) goto LAB_00187cd8;
        lVar17 = lVar17 + -8;
        plVar8 = plVar8 + 1;
      } while (lVar17 != 0);
    }
    uVar11 = uVar1 | 0x980;
    *(ushort *)((long)puVar7 + lVar14 + 0x19) = uVar11;
LAB_00187cd8:
    if (lVar9 != 0) {
      lVar17 = lVar16;
      plVar8 = plVar4;
      do {
        if ((*(ushort *)(*plVar8 + 9) & 0xc00) != 0x400) goto joined_r0x00187d10;
        lVar17 = lVar17 + -8;
        plVar8 = plVar8 + 1;
      } while (lVar17 != 0);
    }
    uVar11 = uVar11 & 0xf3ff | 0x400;
    *(ushort *)((long)puVar7 + lVar14 + 0x19) = uVar11;
joined_r0x00187d10:
    do {
      if (lVar9 == 0) goto LAB_00187d34;
      if ((*(ushort *)(*plVar4 + 9) & 0xc0) != 0x40) goto LAB_00187d40;
      lVar16 = lVar16 + -8;
      plVar4 = plVar4 + 1;
      lVar9 = lVar16;
    } while( true );
  }
  plVar4 = param_1 + 5;
  lVar12 = param_1[3] - param_1[2] >> 3;
  pcVar13 = (char *)*param_1;
  pcVar15 = (char *)param_1[1];
LAB_00187ab0:
  do {
    if ((pcVar13 != pcVar15) && (*pcVar13 == 'E')) goto LAB_00187e7c;
    lVar9 = FUN_00185d74(param_1);
    if (lVar9 == 0) {
      return (undefined8 *)0x0;
    }
    plVar2 = (long *)param_1[3];
    if (plVar2 == (long *)param_1[4]) {
      plVar5 = (long *)param_1[2];
      sVar18 = (long)plVar2 - (long)plVar5;
      if (plVar5 == plVar4) {
        pvVar19 = malloc(sVar18 * 2);
        if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar2 != plVar4) {
          memcpy(pvVar19,plVar4,sVar18);
        }
        param_1[2] = (long)pvVar19;
      }
      else {
        pvVar19 = realloc(plVar5,sVar18 * 2);
        param_1[2] = (long)pvVar19;
        if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar2 = (long *)((long)pvVar19 + sVar18);
      param_1[3] = (long)plVar2;
      param_1[4] = (long)((long)pvVar19 + ((long)sVar18 >> 2) * 8);
      param_1[3] = (long)(plVar2 + 1);
      *plVar2 = lVar9;
      pcVar13 = (char *)*param_1;
      pcVar15 = (char *)param_1[1];
      if (pcVar13 == pcVar15) goto LAB_00187ab0;
    }
    else {
      param_1[3] = (long)(plVar2 + 1);
      *plVar2 = lVar9;
      pcVar13 = (char *)*param_1;
      pcVar15 = (char *)param_1[1];
      if (pcVar13 == pcVar15) goto LAB_00187ab0;
    }
  } while (*pcVar13 != 'Q');
LAB_00187f10:
  uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
  *param_1 = (long)(pcVar13 + 1);
  *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 00187f24 to 00187f2b has its CatchHandler @ 00187f98 */
  lVar9 = FUN_00189344(param_1);
  *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
  if (((lVar9 == 0) || (pcVar13 = (char *)*param_1, pcVar13 == (char *)param_1[1])) ||
     (*pcVar13 != 'E')) {
    return (undefined8 *)0x0;
  }
LAB_00187e80:
  *param_1 = (long)(pcVar13 + 1);
  auVar20 = FUN_00186260(param_1,lVar12);
  pvVar19 = (void *)param_1[0x266];
  lVar12 = *(long *)((long)pvVar19 + 8);
  puVar6 = pvVar19;
  if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
    puVar6 = malloc(0x1000);
    if (puVar6 == (void *)0x0) {
LAB_00187f84:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar12 = 0;
    *puVar6 = pvVar19;
    puVar6[1] = 0;
    param_1[0x266] = (long)puVar6;
  }
  *(long *)((long)puVar6 + 8) = lVar12 + 0x30;
  puVar7 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
  *puVar7 = &PTR_LAB_001aabf8;
  *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x2b;
  *(undefined1 (*) [16])((long)puVar6 + lVar12 + 0x20) = auVar20;
  *(long *)((long)puVar6 + lVar12 + 0x30) = lVar9;
  *(ushort *)((long)puVar6 + lVar12 + 0x19) =
       *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
  return puVar7;
LAB_00187d34:
  *(ushort *)((long)puVar7 + lVar14 + 0x19) = uVar11 & 0xff7f | 0x40;
LAB_00187d40:
  plVar4 = (long *)param_1[0x49];
  if (plVar4 == (long *)param_1[0x4a]) {
LAB_00187df8:
    plVar8 = (long *)param_1[0x48];
    sVar18 = (long)plVar4 - (long)plVar8;
    if (plVar8 == plVar5) {
      pvVar19 = malloc(sVar18 * 2);
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar4 != plVar5) {
        memcpy(pvVar19,plVar5,sVar18);
      }
      param_1[0x48] = (long)pvVar19;
    }
    else {
      pvVar19 = realloc(plVar8,sVar18 * 2);
      param_1[0x48] = (long)pvVar19;
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar4 = (long *)((long)pvVar19 + sVar18);
    param_1[0x49] = (long)plVar4;
    param_1[0x4a] = (long)((long)pvVar19 + ((long)sVar18 >> 2) * 8);
    param_1[0x49] = (long)(plVar4 + 1);
    *plVar4 = (long)puVar6;
    pcVar13 = (char *)*param_1;
    pcVar15 = (char *)param_1[1];
    if (pcVar13 == pcVar15) goto LAB_00187be8;
  }
  else {
LAB_00187d50:
    param_1[0x49] = (long)(plVar4 + 1);
    *plVar4 = (long)puVar6;
    pcVar13 = (char *)*param_1;
    pcVar15 = (char *)param_1[1];
    if (pcVar13 == pcVar15) goto LAB_00187be8;
  }
  if (*pcVar13 == 'Q') goto LAB_00187f10;
  goto LAB_00187be8;
LAB_00187e7c:
  lVar9 = 0;
  goto LAB_00187e80;
}

