// rea decompile_all
// name: FUN_001976e8
// address: 0x1976e8
// body: available
// range: 0x1976e8-0x197cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x197cc4 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x197cc8 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x197ccc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x197cd0 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x197cd4 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001976e8(long *param_1)

{
  long *plVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  short *psVar10;
  short *psVar11;
  long lVar12;
  short *psVar13;
  undefined1 uVar14;
  long *plVar15;
  size_t sVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  
  psVar11 = (short *)*param_1;
  psVar10 = (short *)param_1[1];
  psVar13 = psVar10;
  if ((psVar11 == psVar10) || ((char)*psVar11 != 'r')) {
    uVar17 = 0;
    if (psVar11 != psVar10) goto LAB_00197750;
joined_r0x00197790:
    if ((ulong)((long)psVar10 - (long)psVar13) < 2) goto LAB_001977a4;
    if (*psVar13 == 0x6f44) {
      pvVar7 = (void *)param_1[0x266];
      *param_1 = (long)(psVar13 + 1);
      lVar4 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar4 - 0xfd0U < 0xfffffffffffff00f || lVar4 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00197cd4;
        lVar4 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar4 + 0x20;
      puVar18 = (undefined8 *)((long)puVar8 + lVar4 + 0x10);
      *puVar18 = &PTR_LAB_001a8d68;
      *(undefined1 *)((long)puVar8 + lVar4 + 0x18) = 8;
      *(ushort *)((long)puVar8 + lVar4 + 0x19) =
           *(ushort *)((long)puVar8 + lVar4 + 0x19) & 0xf000 | 0x540;
      *(char **)((long)puVar8 + lVar4 + 0x20) = "noexcept";
      *(undefined8 *)((long)puVar8 + lVar4 + 0x28) = 8;
    }
    else if (*psVar13 == 0x4f44) {
      *param_1 = (long)(psVar13 + 1);
      lVar4 = FUN_00189344(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar2 = (char *)*param_1;
      if (pcVar2 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar2 != 'E') {
        return (undefined8 *)0x0;
      }
      pvVar7 = (void *)param_1[0x266];
      *param_1 = (long)(pcVar2 + 1);
      lVar12 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00197cd4;
        lVar12 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar12 + 0x20;
      puVar18 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
      *puVar18 = &PTR_LAB_001aaf78;
      *(long *)((long)puVar8 + lVar12 + 0x20) = lVar4;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x11;
      *(ushort *)((long)puVar8 + lVar12 + 0x19) =
           *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x540;
    }
    else {
      if (*psVar13 != 0x7744) goto LAB_001977a4;
      lVar4 = param_1[2];
      lVar12 = param_1[3];
      psVar13 = psVar13 + 1;
      plVar1 = param_1 + 5;
      *param_1 = (long)psVar13;
      while ((psVar13 == psVar10 || ((char)*psVar13 != 'E'))) {
        lVar3 = FUN_001840f8(param_1);
        if (lVar3 == 0) {
          return (undefined8 *)0x0;
        }
        plVar15 = (long *)param_1[3];
        if (plVar15 == (long *)param_1[4]) {
          plVar6 = (long *)param_1[2];
          sVar16 = (long)plVar15 - (long)plVar6;
          if (plVar6 == plVar1) {
            pvVar7 = malloc(sVar16 * 2);
            if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar15 != plVar1) {
              memcpy(pvVar7,plVar1,sVar16);
            }
            param_1[2] = (long)pvVar7;
          }
          else {
            pvVar7 = realloc(plVar6,sVar16 * 2);
            param_1[2] = (long)pvVar7;
            if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar15 = (long *)((long)pvVar7 + sVar16);
          param_1[4] = (long)((long)pvVar7 + ((long)sVar16 >> 2) * 8);
        }
        param_1[3] = (long)(plVar15 + 1);
        *plVar15 = lVar3;
        psVar10 = (short *)param_1[1];
        psVar13 = (short *)*param_1;
      }
      *param_1 = (long)((long)psVar13 + 1);
      auVar19 = FUN_00186260(param_1,lVar12 - lVar4 >> 3);
      pvVar7 = (void *)param_1[0x266];
      lVar4 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar4 - 0xfd0U < 0xfffffffffffff00f || lVar4 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00197cd4;
        lVar4 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar4 + 0x20;
      puVar18 = (undefined8 *)((long)puVar8 + lVar4 + 0x10);
      *puVar18 = &PTR_LAB_001aafe8;
      *(undefined1 (*) [16])((long)puVar8 + lVar4 + 0x20) = auVar19;
      *(undefined1 *)((long)puVar8 + lVar4 + 0x18) = 0x12;
      *(ushort *)((long)puVar8 + lVar4 + 0x19) =
           *(ushort *)((long)puVar8 + lVar4 + 0x19) & 0xf000 | 0x540;
    }
  }
  else {
    psVar11 = (short *)((long)psVar11 + 1);
    uVar17 = 4;
    *param_1 = (long)psVar11;
    if (psVar11 == psVar10) goto joined_r0x00197790;
LAB_00197750:
    if ((char)*psVar11 == 'V') {
      psVar11 = (short *)((long)psVar11 + 1);
      uVar17 = uVar17 | 2;
      *param_1 = (long)psVar11;
    }
    if (psVar11 != psVar10) {
      psVar13 = psVar11;
      if ((char)*psVar11 == 'K') {
        uVar17 = uVar17 | 1;
        *param_1 = (long)psVar11 + 1;
        psVar13 = (short *)((long)psVar11 + 1);
      }
      goto joined_r0x00197790;
    }
LAB_001977a4:
    puVar18 = (undefined8 *)0x0;
  }
  psVar11 = (short *)*param_1;
  psVar13 = (short *)param_1[1];
  if ((1 < (ulong)((long)psVar13 - (long)psVar11)) && (*psVar11 == 0x7844)) {
    psVar11 = psVar11 + 1;
    *param_1 = (long)psVar11;
  }
  if ((psVar11 == psVar13) || ((char)*psVar11 != 'F')) {
    return (undefined8 *)0x0;
  }
  psVar10 = (short *)((long)psVar11 + 1);
  *param_1 = (long)psVar10;
  if ((psVar10 != psVar13) && (*(char *)psVar10 == 'Y')) {
    *param_1 = (long)(psVar11 + 1);
  }
  lVar4 = FUN_001840f8(param_1);
  if (lVar4 == 0) {
    return (undefined8 *)0x0;
  }
  lVar12 = param_1[2];
  lVar3 = param_1[3];
  plVar1 = param_1 + 5;
  psVar11 = (short *)*param_1;
  psVar13 = (short *)param_1[1];
  if (psVar11 != psVar13) goto LAB_001979cc;
LAB_00197a20:
  if (1 < (ulong)((long)psVar13 - (long)psVar11)) {
    if (*psVar11 == 0x4552) {
      uVar14 = 1;
      lVar5 = 2;
LAB_00197c30:
      *param_1 = (long)((long)psVar11 + lVar5);
      auVar19 = FUN_00186260(param_1,lVar3 - lVar12 >> 3);
      pvVar7 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar12 - 0xfb0U < 0xfffffffffffff00f || lVar12 == -0x41) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) {
LAB_00197cd4:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar12 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar12 + 0x40;
      puVar9 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
      *puVar9 = &PTR_LAB_001ab058;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x10;
      *(long *)((long)puVar8 + lVar12 + 0x20) = lVar4;
      *(undefined1 (*) [16])((long)puVar8 + lVar12 + 0x28) = auVar19;
      *(uint *)((long)puVar8 + lVar12 + 0x38) = uVar17;
      *(ushort *)((long)puVar8 + lVar12 + 0x19) =
           *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x100;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x3c) = uVar14;
      *(undefined8 **)((long)puVar8 + lVar12 + 0x40) = puVar18;
      return puVar9;
    }
    if (*psVar11 == 0x454f) {
      lVar5 = 2;
      uVar14 = 2;
      goto LAB_00197c30;
    }
  }
  lVar5 = FUN_001840f8(param_1);
  if (lVar5 == 0) {
    return (undefined8 *)0x0;
  }
  plVar15 = (long *)param_1[3];
  if (plVar15 == (long *)param_1[4]) {
    plVar6 = (long *)param_1[2];
    sVar16 = (long)plVar15 - (long)plVar6;
    if (plVar6 == plVar1) {
      pvVar7 = malloc(sVar16 * 2);
      if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar15 != plVar1) {
        memcpy(pvVar7,plVar1,sVar16);
      }
      param_1[2] = (long)pvVar7;
    }
    else {
      pvVar7 = realloc(plVar6,sVar16 * 2);
      param_1[2] = (long)pvVar7;
      if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar15 = (long *)((long)pvVar7 + sVar16);
    param_1[4] = (long)((long)pvVar7 + ((long)sVar16 >> 2) * 8);
  }
  param_1[3] = (long)(plVar15 + 1);
  *plVar15 = lVar5;
  psVar11 = (short *)*param_1;
  psVar13 = (short *)param_1[1];
  if (psVar11 != psVar13) {
LAB_001979cc:
    do {
      if ((char)*psVar11 == 'E') {
        uVar14 = 0;
        lVar5 = 1;
        goto LAB_00197c30;
      }
      if ((char)*psVar11 != 'v') break;
      *param_1 = (long)((long)psVar11 + 1);
      psVar11 = (short *)*param_1;
      psVar13 = (short *)param_1[1];
    } while (psVar11 != psVar13);
  }
  goto LAB_00197a20;
}

