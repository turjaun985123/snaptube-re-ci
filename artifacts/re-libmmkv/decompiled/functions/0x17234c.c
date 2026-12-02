// rea decompile_all
// name: FUN_0017234c
// address: 0x17234c
// body: available
// range: 0x17234c-0x172813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1723cc to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1727f4 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1727f8 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1727fc to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x172800 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x172804 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x172808 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17280c to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x172810 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no mileston
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_0017234c(long *param_1,ulong param_2)

{
  long *__src;
  ushort uVar1;
  long lVar2;
  char cVar3;
  undefined1 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  undefined8 *puVar10;
  ushort uVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  size_t sVar18;
  long *plVar19;
  undefined1 auVar20 [16];
  
  pcVar13 = (char *)*param_1;
  pcVar15 = (char *)param_1[1];
  if ((pcVar13 == pcVar15) || (*pcVar13 != 'I')) {
    return (undefined8 *)0x0;
  }
  pcVar13 = pcVar13 + 1;
  *param_1 = (long)pcVar13;
  if ((param_2 & 1) != 0) {
    plVar5 = (long *)param_1[0x53];
    param_1[0x54] = (long)plVar5;
    if (plVar5 == (long *)param_1[0x55]) {
      if (plVar5 == param_1 + 0x56) {
        plVar5 = malloc(0);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        param_1[0x53] = (long)plVar5;
      }
      else {
        plVar5 = realloc(plVar5,0);
        param_1[0x53] = (long)plVar5;
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      param_1[0x54] = (long)plVar5;
      param_1[0x55] = (long)plVar5;
    }
    param_1[0x54] = (long)(plVar5 + 1);
    *plVar5 = (long)(param_1 + 0x48);
    pcVar13 = (char *)*param_1;
    pcVar15 = (char *)param_1[1];
    param_1[0x49] = param_1[0x48];
  }
  lVar14 = param_1[2];
  lVar2 = param_1[3];
  plVar5 = param_1 + 5;
  __src = param_1 + 0x4b;
LAB_00172424:
  if ((pcVar13 == pcVar15) || (*pcVar13 != 'E')) {
    puVar6 = (undefined8 *)FUN_001706c8(param_1);
    if ((param_2 & 1) == 0) {
      if (puVar6 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      plVar19 = (long *)param_1[3];
      if (plVar19 == (long *)param_1[4]) {
        plVar7 = (long *)param_1[2];
        sVar18 = (long)plVar19 - (long)plVar7;
        if (plVar7 == plVar5) {
          pvVar8 = malloc(sVar18 * 2);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar19 != plVar5) {
            memcpy(pvVar8,plVar5,sVar18);
          }
          param_1[2] = (long)pvVar8;
        }
        else {
          pvVar8 = realloc(plVar7,sVar18 * 2);
          param_1[2] = (long)pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar19 = (long *)((long)pvVar8 + sVar18);
        param_1[3] = (long)plVar19;
        param_1[4] = (long)((long)pvVar8 + ((long)sVar18 >> 2) * 8);
      }
      param_1[3] = (long)(plVar19 + 1);
      goto LAB_001726e0;
    }
    if (puVar6 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    plVar19 = (long *)param_1[3];
    if (plVar19 == (long *)param_1[4]) {
      plVar7 = (long *)param_1[2];
      sVar18 = (long)plVar19 - (long)plVar7;
      if (plVar7 == plVar5) {
        pvVar8 = malloc(sVar18 * 2);
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar19 != plVar5) {
          memcpy(pvVar8,plVar5,sVar18);
        }
        param_1[2] = (long)pvVar8;
      }
      else {
        pvVar8 = realloc(plVar7,sVar18 * 2);
        param_1[2] = (long)pvVar8;
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar19 = (long *)((long)pvVar8 + sVar18);
      param_1[3] = (long)plVar19;
      param_1[4] = (long)((long)pvVar8 + ((long)sVar18 >> 2) * 8);
    }
    cVar3 = *(char *)(puVar6 + 1);
    param_1[3] = (long)(plVar19 + 1);
    *plVar19 = (long)puVar6;
    if (cVar3 != ')') {
      if (cVar3 == '\"') {
        puVar6 = (undefined8 *)puVar6[3];
      }
      goto LAB_0017261c;
    }
    pvVar8 = (void *)param_1[0x266];
    plVar19 = (long *)puVar6[2];
    lVar9 = puVar6[3];
    lVar12 = *(long *)((long)pvVar8 + 8);
    puVar10 = pvVar8;
    if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
      puVar10 = malloc(0x1000);
      if (puVar10 == (void *)0x0) goto LAB_00172800;
      lVar12 = 0;
      *puVar10 = pvVar8;
      puVar10[1] = 0;
      param_1[0x266] = (long)puVar10;
    }
    *(long *)((long)puVar10 + 8) = lVar12 + 0x20;
    lVar16 = lVar9 << 3;
    puVar6 = (undefined8 *)((long)puVar10 + lVar12 + 0x10);
    *puVar6 = &PTR_LAB_00193498;
    *(undefined1 *)((long)puVar10 + lVar12 + 0x18) = 0x28;
    uVar1 = *(ushort *)((long)puVar10 + lVar12 + 0x19) & 0xf000;
    *(long **)((long)puVar10 + lVar12 + 0x20) = plVar19;
    *(long *)((long)puVar10 + lVar12 + 0x28) = lVar9;
    uVar11 = uVar1 | 0xa80;
    *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11;
    if (lVar9 != 0) {
      lVar17 = lVar16;
      plVar7 = plVar19;
      do {
        if ((*(ushort *)(*plVar7 + 9) & 0x300) != 0x100) goto LAB_001725b4;
        lVar17 = lVar17 + -8;
        plVar7 = plVar7 + 1;
      } while (lVar17 != 0);
    }
    uVar11 = uVar1 | 0x980;
    *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11;
LAB_001725b4:
    if (lVar9 != 0) {
      lVar17 = lVar16;
      plVar7 = plVar19;
      do {
        if ((*(ushort *)(*plVar7 + 9) & 0xc00) != 0x400) goto joined_r0x001725ec;
        lVar17 = lVar17 + -8;
        plVar7 = plVar7 + 1;
      } while (lVar17 != 0);
    }
    uVar11 = uVar11 & 0xf3ff | 0x400;
    *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11;
joined_r0x001725ec:
    do {
      if (lVar9 == 0) goto LAB_00172610;
      if ((*(ushort *)(*plVar19 + 9) & 0xc0) != 0x40) goto LAB_0017261c;
      lVar16 = lVar16 + -8;
      plVar19 = plVar19 + 1;
      lVar9 = lVar16;
    } while( true );
  }
  lVar9 = 0;
  goto LAB_00172768;
LAB_00172610:
  *(ushort *)((long)puVar10 + lVar12 + 0x19) = uVar11 & 0xff7f | 0x40;
LAB_0017261c:
  plVar19 = (long *)param_1[0x49];
  if (plVar19 == (long *)param_1[0x4a]) {
    plVar7 = (long *)param_1[0x48];
    sVar18 = (long)plVar19 - (long)plVar7;
    if (plVar7 == __src) {
      pvVar8 = malloc(sVar18 * 2);
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar19 != __src) {
        memcpy(pvVar8,__src,sVar18);
      }
      param_1[0x48] = (long)pvVar8;
    }
    else {
      pvVar8 = realloc(plVar7,sVar18 * 2);
      param_1[0x48] = (long)pvVar8;
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar19 = (long *)((long)pvVar8 + sVar18);
    param_1[0x49] = (long)plVar19;
    param_1[0x4a] = (long)((long)pvVar8 + ((long)sVar18 >> 2) * 8);
  }
  param_1[0x49] = (long)(plVar19 + 1);
LAB_001726e0:
  *plVar19 = (long)puVar6;
  pcVar13 = (char *)*param_1;
  pcVar15 = (char *)param_1[1];
  if ((pcVar13 != pcVar15) && (*pcVar13 == 'Q')) {
    uVar4 = *(undefined1 *)((long)param_1 + 0x30a);
    *param_1 = (long)(pcVar13 + 1);
    *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 00172710 to 00172717 has its CatchHandler @ 00172814 */
    lVar9 = FUN_00173b04(param_1);
    *(undefined1 *)((long)param_1 + 0x30a) = uVar4;
    if (lVar9 == 0) {
      return (undefined8 *)0x0;
    }
    pcVar13 = (char *)*param_1;
    if (pcVar13 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar13 != 'E') {
      return (undefined8 *)0x0;
    }
LAB_00172768:
    *param_1 = (long)(pcVar13 + 1);
    auVar20 = FUN_00170b68(param_1,lVar2 - lVar14 >> 3);
    pvVar8 = (void *)param_1[0x266];
    lVar14 = *(long *)((long)pvVar8 + 8);
    puVar6 = pvVar8;
    if (lVar14 - 0xfc0U < 0xfffffffffffff00f || lVar14 == -0x31) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
LAB_00172800:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar14 = 0;
      *puVar6 = pvVar8;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    *(long *)((long)puVar6 + 8) = lVar14 + 0x30;
    puVar10 = (undefined8 *)((long)puVar6 + lVar14 + 0x10);
    *puVar10 = &PTR_LAB_00193508;
    *(undefined1 *)((long)puVar6 + lVar14 + 0x18) = 0x2b;
    *(undefined1 (*) [16])((long)puVar6 + lVar14 + 0x20) = auVar20;
    *(long *)((long)puVar6 + lVar14 + 0x30) = lVar9;
    *(ushort *)((long)puVar6 + lVar14 + 0x19) =
         *(ushort *)((long)puVar6 + lVar14 + 0x19) & 0xf000 | 0x540;
    return puVar10;
  }
  goto LAB_00172424;
}

