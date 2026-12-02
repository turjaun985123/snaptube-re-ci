// rea decompile_all
// name: FUN_00176748
// address: 0x176748
// body: available
// range: 0x176748-0x176c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176c04 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x176c08 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x176c0c to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x176c10 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x176c14 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00176748(long *param_1)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  short *psVar7;
  undefined **ppuVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  short *psVar12;
  void *pvVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined1 uVar16;
  size_t sVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  psVar7 = (short *)*param_1;
  psVar12 = (short *)param_1[1];
  if ((ulong)((long)psVar12 - (long)psVar7) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar7 == 0x5172) {
    lVar11 = param_1[2];
    lVar2 = param_1[3];
    psVar7 = psVar7 + 1;
    plVar1 = param_1 + 5;
    *param_1 = (long)psVar7;
    while ((psVar7 == psVar12 || ((char)*psVar7 != '_'))) {
      lVar4 = FUN_0016ea54(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      plVar14 = (long *)param_1[3];
      if (plVar14 == (long *)param_1[4]) {
        plVar6 = (long *)param_1[2];
        sVar17 = (long)plVar14 - (long)plVar6;
        if (plVar6 == plVar1) {
          pvVar13 = malloc(sVar17 * 2);
          if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar14 != plVar1) {
            memcpy(pvVar13,plVar1,sVar17);
          }
          param_1[2] = (long)pvVar13;
        }
        else {
          pvVar13 = realloc(plVar6,sVar17 * 2);
          param_1[2] = (long)pvVar13;
          if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar14 = (long *)((long)pvVar13 + sVar17);
        param_1[4] = (long)((long)pvVar13 + ((long)sVar17 >> 2) * 8);
      }
      param_1[3] = (long)(plVar14 + 1);
      *plVar14 = lVar4;
      psVar12 = (short *)param_1[1];
      psVar7 = (short *)*param_1;
    }
    *param_1 = (long)((long)psVar7 + 1);
    auVar19 = FUN_00170b68(param_1,lVar2 - lVar11 >> 3);
    psVar7 = (short *)*param_1;
    if (psVar7 == (short *)param_1[1]) {
      return (undefined8 *)0x0;
    }
  }
  else {
    if (*psVar7 != 0x7172) {
      return (undefined8 *)0x0;
    }
    auVar19 = ZEXT816(0);
    psVar7 = psVar7 + 1;
    *param_1 = (long)psVar7;
    if (psVar7 == psVar12) {
      return (undefined8 *)0x0;
    }
  }
  lVar11 = param_1[2];
  lVar2 = param_1[3];
  plVar1 = param_1 + 5;
  do {
    if ((char)*psVar7 == 'X') {
      *param_1 = (long)((long)psVar7 + 1);
      lVar4 = FUN_00173b04(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar9 = (char *)*param_1;
      pcVar3 = (char *)param_1[1];
      if ((pcVar9 == pcVar3) || (*pcVar9 != 'N')) {
        uVar16 = 0;
        if (pcVar9 != pcVar3) goto LAB_001769c8;
LAB_001769f4:
        lVar18 = 0;
      }
      else {
        pcVar9 = pcVar9 + 1;
        uVar16 = 1;
        *param_1 = (long)pcVar9;
        if (pcVar9 == pcVar3) goto LAB_001769f4;
LAB_001769c8:
        if (*pcVar9 != 'R') goto LAB_001769f4;
        *param_1 = (long)(pcVar9 + 1);
        lVar18 = FUN_0016ff94(param_1,0);
        if (lVar18 == 0) {
          return (undefined8 *)0x0;
        }
      }
      pvVar13 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar13 + 8);
      puVar5 = pvVar13;
      if (lVar10 - 0xfc0U < 0xfffffffffffff00f || lVar10 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_00176c08;
        lVar10 = 0;
        *puVar5 = pvVar13;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar10 + 0x30;
      puVar15 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
      *puVar15 = &PTR_LAB_00192af8;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x54;
      *(long *)((long)puVar5 + lVar10 + 0x20) = lVar4;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x28) = uVar16;
      *(ushort *)((long)puVar5 + lVar10 + 0x19) =
           *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
      *(long *)((long)puVar5 + lVar10 + 0x30) = lVar18;
    }
    else {
      if ((char)*psVar7 == 'T') {
        *param_1 = (long)((long)psVar7 + 1);
        lVar4 = FUN_0016ea54(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar13 = (void *)param_1[0x266];
        lVar18 = *(long *)((long)pvVar13 + 8);
        puVar15 = pvVar13;
        if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
          puVar15 = malloc(0x1000);
          if (puVar15 == (void *)0x0) goto LAB_00176c08;
          lVar18 = 0;
          *puVar15 = pvVar13;
          puVar15[1] = 0;
          param_1[0x266] = (long)puVar15;
        }
        lVar10 = (long)puVar15 + lVar18;
        ppuVar8 = &PTR_LAB_00192b68;
        *(long *)((long)puVar15 + 8) = lVar18 + 0x20;
        uVar16 = 0x55;
      }
      else {
        if ((char)*psVar7 != 'Q') {
          return (undefined8 *)0x0;
        }
        *param_1 = (long)((long)psVar7 + 1);
        lVar4 = FUN_00173b04(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar13 = (void *)param_1[0x266];
        lVar18 = *(long *)((long)pvVar13 + 8);
        puVar15 = pvVar13;
        if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
          puVar15 = malloc(0x1000);
          if (puVar15 == (void *)0x0) goto LAB_00176c08;
          lVar18 = 0;
          *puVar15 = pvVar13;
          puVar15[1] = 0;
          param_1[0x266] = (long)puVar15;
        }
        lVar10 = (long)puVar15 + lVar18;
        ppuVar8 = &PTR_LAB_00192bd8;
        *(long *)((long)puVar15 + 8) = lVar18 + 0x20;
        uVar16 = 0x56;
      }
      puVar15 = (undefined8 *)(lVar10 + 0x10);
      *puVar15 = ppuVar8;
      *(undefined1 *)(lVar10 + 0x18) = uVar16;
      *(ushort *)(lVar10 + 0x19) = *(ushort *)(lVar10 + 0x19) & 0xf000 | 0x540;
      *(long *)(lVar10 + 0x20) = lVar4;
    }
    plVar14 = (long *)param_1[3];
    if (plVar14 == (long *)param_1[4]) {
      plVar6 = (long *)param_1[2];
      sVar17 = (long)plVar14 - (long)plVar6;
      if (plVar6 == plVar1) {
        pvVar13 = malloc(sVar17 * 2);
        if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar14 != plVar1) {
          memcpy(pvVar13,plVar1,sVar17);
        }
        param_1[2] = (long)pvVar13;
      }
      else {
        pvVar13 = realloc(plVar6,sVar17 * 2);
        param_1[2] = (long)pvVar13;
        if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar14 = (long *)((long)pvVar13 + sVar17);
      param_1[4] = (long)((long)pvVar13 + ((long)sVar17 >> 2) * 8);
    }
    param_1[3] = (long)(plVar14 + 1);
    *plVar14 = (long)puVar15;
    psVar7 = (short *)*param_1;
    if ((psVar7 != (short *)param_1[1]) && ((char)*psVar7 == 'E')) {
      *param_1 = (long)((long)psVar7 + 1);
      auVar20 = FUN_00170b68(param_1,lVar2 - lVar11 >> 3);
      pvVar13 = (void *)param_1[0x266];
      lVar11 = *(long *)((long)pvVar13 + 8);
      puVar15 = pvVar13;
      if (lVar11 - 0xfc0U < 0xfffffffffffff00f || lVar11 == -0x31) {
        puVar15 = malloc(0x1000);
        if (puVar15 == (void *)0x0) {
LAB_00176c08:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar11 = 0;
        *puVar15 = pvVar13;
        puVar15[1] = 0;
        param_1[0x266] = (long)puVar15;
      }
      *(long *)((long)puVar15 + 8) = lVar11 + 0x30;
      puVar5 = (undefined8 *)((long)puVar15 + lVar11 + 0x10);
      *puVar5 = &PTR_LAB_00192c48;
      *(undefined1 *)((long)puVar15 + lVar11 + 0x18) = 0x53;
      *(undefined1 (*) [16])((long)puVar15 + lVar11 + 0x30) = auVar20;
      *(undefined1 (*) [16])((long)puVar15 + lVar11 + 0x20) = auVar19;
      *(ushort *)((long)puVar15 + lVar11 + 0x19) =
           *(ushort *)((long)puVar15 + lVar11 + 0x19) & 0xf000 | 0x540;
      return puVar5;
    }
    if (psVar7 == (short *)param_1[1]) {
      return (undefined8 *)0x0;
    }
  } while( true );
}

