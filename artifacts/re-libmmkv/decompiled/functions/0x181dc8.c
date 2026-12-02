// rea decompile_all
// name: FUN_00181dc8
// address: 0x181dc8
// body: available
// range: 0x181dc8-0x18236f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18235c to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182360 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182364 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182368 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18236c to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00181dc8(long *param_1)

{
  long *plVar1;
  short *psVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ushort uVar11;
  short *psVar12;
  long lVar13;
  undefined1 uVar14;
  short *psVar15;
  long *plVar16;
  size_t sVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined1 auVar20 [16];
  
  psVar15 = (short *)*param_1;
  psVar12 = (short *)param_1[1];
  if ((psVar15 == psVar12) || ((char)*psVar15 != 'r')) {
    uVar18 = 0;
    if (psVar15 != psVar12) goto LAB_00181e2c;
LAB_00181e68:
    psVar15 = psVar12;
  }
  else {
    psVar15 = (short *)((long)psVar15 + 1);
    uVar18 = 4;
    *param_1 = (long)psVar15;
    if (psVar15 == psVar12) goto LAB_00181e68;
LAB_00181e2c:
    if ((char)*psVar15 == 'V') {
      psVar15 = (short *)((long)psVar15 + 1);
      uVar18 = uVar18 | 2;
      *param_1 = (long)psVar15;
    }
    if (psVar15 == psVar12) goto LAB_00181e68;
    if ((char)*psVar15 == 'K') {
      psVar15 = (short *)((long)psVar15 + 1);
      uVar18 = uVar18 | 1;
      *param_1 = (long)psVar15;
    }
  }
  if ((ulong)((long)psVar12 - (long)psVar15) < 2) {
LAB_00181e78:
    puVar19 = (undefined8 *)0x0;
  }
  else {
    if (*psVar15 == 0x6f44) {
      pvVar8 = (void *)param_1[0x266];
      *param_1 = (long)(psVar15 + 1);
      lVar5 = *(long *)((long)pvVar8 + 8);
      puVar9 = pvVar8;
      if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
        puVar9 = malloc(0x1000);
        if (puVar9 == (void *)0x0) {
LAB_0018236c:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar5 = 0;
        *puVar9 = pvVar8;
        puVar9[1] = 0;
        param_1[0x266] = (long)puVar9;
      }
      *(long *)((long)puVar9 + 8) = lVar5 + 0x20;
      puVar19 = (undefined8 *)((long)puVar9 + lVar5 + 0x10);
      *puVar19 = &PTR_LAB_00191678;
      *(undefined1 *)((long)puVar9 + lVar5 + 0x18) = 8;
      *(ushort *)((long)puVar9 + lVar5 + 0x19) =
           *(ushort *)((long)puVar9 + lVar5 + 0x19) & 0xf000 | 0x540;
      *(char **)((long)puVar9 + lVar5 + 0x20) = "noexcept";
      *(undefined8 *)((long)puVar9 + lVar5 + 0x28) = 8;
      goto LAB_00182108;
    }
    if (*psVar15 == 0x4f44) {
      *param_1 = (long)(psVar15 + 1);
      lVar5 = FUN_00173b04(param_1);
      if (lVar5 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar3 = (char *)*param_1;
      if (pcVar3 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar3 != 'E') {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      *param_1 = (long)(pcVar3 + 1);
      lVar13 = *(long *)((long)pvVar8 + 8);
      puVar9 = pvVar8;
      if (lVar13 - 0xfd0U < 0xfffffffffffff00f || lVar13 == -0x21) {
        puVar9 = malloc(0x1000);
        if (puVar9 == (void *)0x0) goto LAB_0018236c;
        lVar13 = 0;
        *puVar9 = pvVar8;
        puVar9[1] = 0;
        param_1[0x266] = (long)puVar9;
      }
      *(long *)((long)puVar9 + 8) = lVar13 + 0x20;
      puVar19 = (undefined8 *)((long)puVar9 + lVar13 + 0x10);
      *puVar19 = &PTR_LAB_00193888;
      uVar11 = *(ushort *)((long)puVar9 + lVar13 + 0x19);
      uVar14 = 0x11;
      *(long *)((long)puVar9 + lVar13 + 0x20) = lVar5;
    }
    else {
      if (*psVar15 != 0x7744) goto LAB_00181e78;
      lVar5 = param_1[2];
      lVar13 = param_1[3];
      psVar15 = psVar15 + 1;
      plVar1 = param_1 + 5;
      *param_1 = (long)psVar15;
      while ((psVar15 == psVar12 || ((char)*psVar15 != 'E'))) {
        lVar4 = FUN_0016ea54(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        plVar16 = (long *)param_1[3];
        if (plVar16 == (long *)param_1[4]) {
          plVar7 = (long *)param_1[2];
          sVar17 = (long)plVar16 - (long)plVar7;
          if (plVar7 == plVar1) {
            pvVar8 = malloc(sVar17 * 2);
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar16 != plVar1) {
              memcpy(pvVar8,plVar1,sVar17);
            }
            param_1[2] = (long)pvVar8;
          }
          else {
            pvVar8 = realloc(plVar7,sVar17 * 2);
            param_1[2] = (long)pvVar8;
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar16 = (long *)((long)pvVar8 + sVar17);
          param_1[4] = (long)((long)pvVar8 + ((long)sVar17 >> 2) * 8);
        }
        param_1[3] = (long)(plVar16 + 1);
        *plVar16 = lVar4;
        psVar12 = (short *)param_1[1];
        psVar15 = (short *)*param_1;
      }
      *param_1 = (long)((long)psVar15 + 1);
      auVar20 = FUN_00170b68(param_1,lVar13 - lVar5 >> 3);
      pvVar8 = (void *)param_1[0x266];
      lVar5 = *(long *)((long)pvVar8 + 8);
      puVar9 = pvVar8;
      if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
        puVar9 = malloc(0x1000);
        if (puVar9 == (void *)0x0) goto LAB_0018236c;
        lVar5 = 0;
        *puVar9 = pvVar8;
        puVar9[1] = 0;
        param_1[0x266] = (long)puVar9;
      }
      *(long *)((long)puVar9 + 8) = lVar5 + 0x20;
      puVar19 = (undefined8 *)((long)puVar9 + lVar5 + 0x10);
      *puVar19 = &PTR_LAB_001938f8;
      uVar11 = *(ushort *)((long)puVar9 + lVar5 + 0x19);
      uVar14 = 0x12;
      *(undefined1 (*) [16])((long)puVar9 + lVar5 + 0x20) = auVar20;
    }
    *(undefined1 *)(puVar19 + 1) = uVar14;
    *(ushort *)((long)puVar19 + 9) = uVar11 & 0xf000 | 0x540;
  }
LAB_00182108:
  psVar15 = (short *)*param_1;
  psVar12 = (short *)param_1[1];
  if ((1 < (ulong)((long)psVar12 - (long)psVar15)) && (*psVar15 == 0x7844)) {
    psVar15 = psVar15 + 1;
    *param_1 = (long)psVar15;
  }
  if ((psVar15 == psVar12) || ((char)*psVar15 != 'F')) {
    return (undefined8 *)0x0;
  }
  psVar2 = (short *)((long)psVar15 + 1);
  *param_1 = (long)psVar2;
  if ((psVar2 != psVar12) && (*(char *)psVar2 == 'Y')) {
    *param_1 = (long)(psVar15 + 1);
  }
  lVar5 = FUN_0016ea54(param_1);
  if (lVar5 == 0) {
    return (undefined8 *)0x0;
  }
  lVar13 = param_1[2];
  lVar4 = param_1[3];
  plVar1 = param_1 + 5;
  do {
    while( true ) {
      psVar15 = (short *)*param_1;
      if (psVar15 != (short *)param_1[1]) break;
LAB_001821ec:
      if (1 < (ulong)(param_1[1] - (long)psVar15)) {
        if (*psVar15 == 0x4552) {
          uVar14 = 1;
          lVar6 = 2;
          goto LAB_001822c8;
        }
        if (*psVar15 == 0x454f) {
          lVar6 = 2;
          uVar14 = 2;
          goto LAB_001822c8;
        }
      }
      lVar6 = FUN_0016ea54(param_1);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      plVar16 = (long *)param_1[3];
      if (plVar16 == (long *)param_1[4]) {
        plVar7 = (long *)param_1[2];
        sVar17 = (long)plVar16 - (long)plVar7;
        if (plVar7 == plVar1) {
          pvVar8 = malloc(sVar17 * 2);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar16 != plVar1) {
            memcpy(pvVar8,plVar1,sVar17);
          }
          param_1[2] = (long)pvVar8;
        }
        else {
          pvVar8 = realloc(plVar7,sVar17 * 2);
          param_1[2] = (long)pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar16 = (long *)((long)pvVar8 + sVar17);
        param_1[4] = (long)((long)pvVar8 + ((long)sVar17 >> 2) * 8);
      }
      param_1[3] = (long)(plVar16 + 1);
      *plVar16 = lVar6;
    }
    if ((char)*psVar15 == 'E') break;
    if ((char)*psVar15 != 'v') goto LAB_001821ec;
    *param_1 = (long)((long)psVar15 + 1);
  } while( true );
  uVar14 = 0;
  lVar6 = 1;
LAB_001822c8:
  *param_1 = (long)((long)psVar15 + lVar6);
  auVar20 = FUN_00170b68(param_1,lVar4 - lVar13 >> 3);
  pvVar8 = (void *)param_1[0x266];
  lVar13 = *(long *)((long)pvVar8 + 8);
  puVar9 = pvVar8;
  if (0xfffffffffffff00e < lVar13 - 0xfb0U && lVar13 != -0x41) {
LAB_00182314:
    *(long *)((long)puVar9 + 8) = lVar13 + 0x40;
    puVar10 = (undefined8 *)((long)puVar9 + lVar13 + 0x10);
    *puVar10 = &PTR_LAB_00193968;
    *(undefined1 *)((long)puVar9 + lVar13 + 0x18) = 0x10;
    *(long *)((long)puVar9 + lVar13 + 0x20) = lVar5;
    *(undefined1 (*) [16])((long)puVar9 + lVar13 + 0x28) = auVar20;
    *(uint *)((long)puVar9 + lVar13 + 0x38) = uVar18;
    *(ushort *)((long)puVar9 + lVar13 + 0x19) =
         *(ushort *)((long)puVar9 + lVar13 + 0x19) & 0xf000 | 0x100;
    *(undefined1 *)((long)puVar9 + lVar13 + 0x3c) = uVar14;
    *(undefined8 **)((long)puVar9 + lVar13 + 0x40) = puVar19;
    return puVar10;
  }
  puVar9 = malloc(0x1000);
  if (puVar9 != (void *)0x0) {
    lVar13 = 0;
    *puVar9 = pvVar8;
    puVar9[1] = 0;
    param_1[0x266] = (long)puVar9;
    goto LAB_00182314;
  }
  goto LAB_0018236c;
}

