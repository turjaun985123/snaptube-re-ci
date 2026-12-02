// rea decompile_all
// name: FUN_0018c5b8
// address: 0x18c5b8
// body: available
// range: 0x18c5b8-0x18cabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18caac to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18cab0 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18cab4 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18cab8 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18cabc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0018c5b8(long *param_1)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  short *psVar6;
  undefined **ppuVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  undefined1 uVar11;
  short *psVar12;
  undefined8 *puVar13;
  long *plVar14;
  void *pvVar15;
  undefined8 *puVar16;
  size_t sVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  psVar6 = (short *)*param_1;
  psVar12 = (short *)param_1[1];
  if ((ulong)((long)psVar12 - (long)psVar6) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar6 == 0x5172) {
    lVar10 = param_1[2];
    lVar2 = param_1[3];
    psVar6 = psVar6 + 1;
    plVar1 = param_1 + 5;
    *param_1 = (long)psVar6;
    while ((psVar6 == psVar12 || ((char)*psVar6 != '_'))) {
      lVar4 = FUN_001840f8(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      plVar14 = (long *)param_1[3];
      if (plVar14 == (long *)param_1[4]) {
        plVar5 = (long *)param_1[2];
        sVar17 = (long)plVar14 - (long)plVar5;
        if (plVar5 == plVar1) {
          pvVar15 = malloc(sVar17 * 2);
          if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar14 != plVar1) {
            memcpy(pvVar15,plVar1,sVar17);
          }
          param_1[2] = (long)pvVar15;
        }
        else {
          pvVar15 = realloc(plVar5,sVar17 * 2);
          param_1[2] = (long)pvVar15;
          if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar14 = (long *)((long)pvVar15 + sVar17);
        param_1[4] = (long)((long)pvVar15 + ((long)sVar17 >> 2) * 8);
      }
      param_1[3] = (long)(plVar14 + 1);
      *plVar14 = lVar4;
      psVar12 = (short *)param_1[1];
      psVar6 = (short *)*param_1;
    }
    *param_1 = (long)((long)psVar6 + 1);
    auVar19 = FUN_00186260(param_1,lVar2 - lVar10 >> 3);
    psVar6 = (short *)*param_1;
    if (psVar6 == (short *)param_1[1]) {
      return (undefined8 *)0x0;
    }
  }
  else {
    if (*psVar6 != 0x7172) {
      return (undefined8 *)0x0;
    }
    auVar19 = ZEXT816(0);
    psVar6 = psVar6 + 1;
    *param_1 = (long)psVar6;
    if (psVar6 == psVar12) {
      return (undefined8 *)0x0;
    }
  }
  lVar10 = param_1[2];
  lVar2 = param_1[3];
  plVar1 = param_1 + 5;
  do {
    if ((char)*psVar6 == 'X') {
      *param_1 = (long)((long)psVar6 + 1);
      lVar4 = FUN_00189344(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar8 = (char *)*param_1;
      pcVar3 = (char *)param_1[1];
      if ((pcVar8 == pcVar3) || (*pcVar8 != 'N')) {
        uVar11 = 0;
        if (pcVar8 == pcVar3) goto LAB_0018c7b8;
LAB_0018c83c:
        if (*pcVar8 == 'R') {
          *param_1 = (long)(pcVar8 + 1);
          lVar18 = FUN_00185630(param_1,0);
          if (lVar18 == 0) {
            return (undefined8 *)0x0;
          }
          goto LAB_0018c864;
        }
        lVar18 = 0;
        puVar13 = (undefined8 *)param_1[0x266];
        lVar9 = *(long *)((long)puVar13 + 8);
        pvVar15 = puVar13;
        if (lVar9 - 0xfc0U < 0xfffffffffffff00f || lVar9 == -0x31) goto LAB_0018c94c;
      }
      else {
        pcVar8 = pcVar8 + 1;
        uVar11 = 1;
        *param_1 = (long)pcVar8;
        if (pcVar8 != pcVar3) goto LAB_0018c83c;
LAB_0018c7b8:
        lVar18 = 0;
LAB_0018c864:
        puVar13 = (undefined8 *)param_1[0x266];
        lVar9 = *(long *)((long)puVar13 + 8);
        pvVar15 = puVar13;
        if (lVar9 - 0xfc0U < 0xfffffffffffff00f || lVar9 == -0x31) {
LAB_0018c94c:
          puVar13 = malloc(0x1000);
          if (puVar13 == (void *)0x0) goto LAB_0018cab0;
          lVar9 = 0;
          *puVar13 = pvVar15;
          puVar13[1] = 0;
          param_1[0x266] = (long)puVar13;
        }
      }
      *(long *)((long)puVar13 + 8) = lVar9 + 0x30;
      puVar16 = (undefined8 *)((long)puVar13 + lVar9 + 0x10);
      *puVar16 = &PTR_LAB_001aa1e8;
      *(undefined1 *)((long)puVar13 + lVar9 + 0x18) = 0x54;
      *(long *)((long)puVar13 + lVar9 + 0x20) = lVar4;
      *(undefined1 *)((long)puVar13 + lVar9 + 0x28) = uVar11;
      *(ushort *)((long)puVar13 + lVar9 + 0x19) =
           *(ushort *)((long)puVar13 + lVar9 + 0x19) & 0xf000 | 0x540;
      *(long *)((long)puVar13 + lVar9 + 0x30) = lVar18;
      plVar14 = (long *)param_1[3];
      if (plVar14 == (long *)param_1[4]) goto LAB_0018c910;
LAB_0018c9a4:
      param_1[3] = (long)(plVar14 + 1);
      *plVar14 = (long)puVar16;
      psVar6 = (short *)*param_1;
      psVar12 = (short *)param_1[1];
      if (psVar6 != psVar12) goto LAB_0018ca10;
    }
    else {
      if ((char)*psVar6 == 'T') {
        *param_1 = (long)((long)psVar6 + 1);
        lVar4 = FUN_001840f8(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar15 = (void *)param_1[0x266];
        lVar18 = *(long *)((long)pvVar15 + 8);
        puVar16 = pvVar15;
        if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
          puVar16 = malloc(0x1000);
          if (puVar16 == (void *)0x0) goto LAB_0018cab0;
          lVar18 = 0;
          *puVar16 = pvVar15;
          puVar16[1] = 0;
          param_1[0x266] = (long)puVar16;
        }
        lVar9 = (long)puVar16 + lVar18;
        ppuVar7 = &PTR_LAB_001aa258;
        *(long *)((long)puVar16 + 8) = lVar18 + 0x20;
        uVar11 = 0x55;
      }
      else {
        if ((char)*psVar6 != 'Q') {
          return (undefined8 *)0x0;
        }
        *param_1 = (long)((long)psVar6 + 1);
        lVar4 = FUN_00189344(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar15 = (void *)param_1[0x266];
        lVar18 = *(long *)((long)pvVar15 + 8);
        puVar16 = pvVar15;
        if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
          puVar16 = malloc(0x1000);
          if (puVar16 == (void *)0x0) goto LAB_0018cab0;
          lVar18 = 0;
          *puVar16 = pvVar15;
          puVar16[1] = 0;
          param_1[0x266] = (long)puVar16;
        }
        lVar9 = (long)puVar16 + lVar18;
        ppuVar7 = &PTR_LAB_001aa2c8;
        *(long *)((long)puVar16 + 8) = lVar18 + 0x20;
        uVar11 = 0x56;
      }
      puVar16 = (undefined8 *)(lVar9 + 0x10);
      *puVar16 = ppuVar7;
      *(undefined1 *)(lVar9 + 0x18) = uVar11;
      *(ushort *)(lVar9 + 0x19) = *(ushort *)(lVar9 + 0x19) & 0xf000 | 0x540;
      *(long *)(lVar9 + 0x20) = lVar4;
      plVar14 = (long *)param_1[3];
      if (plVar14 != (long *)param_1[4]) goto LAB_0018c9a4;
LAB_0018c910:
      plVar5 = (long *)param_1[2];
      sVar17 = (long)plVar14 - (long)plVar5;
      if (plVar5 == plVar1) {
        pvVar15 = malloc(sVar17 * 2);
        if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar14 != plVar1) {
          memcpy(pvVar15,plVar1,sVar17);
        }
        param_1[2] = (long)pvVar15;
      }
      else {
        pvVar15 = realloc(plVar5,sVar17 * 2);
        param_1[2] = (long)pvVar15;
        if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      param_1[3] = (long)((undefined8 *)((long)pvVar15 + sVar17) + 1);
      param_1[4] = (long)((long)pvVar15 + ((long)sVar17 >> 2) * 8);
      *(undefined8 *)((long)pvVar15 + sVar17) = puVar16;
      psVar6 = (short *)*param_1;
      psVar12 = (short *)param_1[1];
      if (psVar6 != psVar12) {
LAB_0018ca10:
        if ((char)*psVar6 == 'E') {
          *param_1 = (long)((long)psVar6 + 1);
          auVar20 = FUN_00186260(param_1,lVar2 - lVar10 >> 3);
          pvVar15 = (void *)param_1[0x266];
          lVar10 = *(long *)((long)pvVar15 + 8);
          puVar16 = pvVar15;
          if (lVar10 - 0xfc0U < 0xfffffffffffff00f || lVar10 == -0x31) {
            puVar16 = malloc(0x1000);
            if (puVar16 == (void *)0x0) {
LAB_0018cab0:
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
            lVar10 = 0;
            *puVar16 = pvVar15;
            puVar16[1] = 0;
            param_1[0x266] = (long)puVar16;
          }
          *(long *)((long)puVar16 + 8) = lVar10 + 0x30;
          puVar13 = (undefined8 *)((long)puVar16 + lVar10 + 0x10);
          *puVar13 = &PTR_LAB_001aa338;
          *(undefined1 *)((long)puVar16 + lVar10 + 0x18) = 0x53;
          *(undefined1 (*) [16])((long)puVar16 + lVar10 + 0x30) = auVar20;
          *(undefined1 (*) [16])((long)puVar16 + lVar10 + 0x20) = auVar19;
          *(ushort *)((long)puVar16 + lVar10 + 0x19) =
               *(ushort *)((long)puVar16 + lVar10 + 0x19) & 0xf000 | 0x540;
          return puVar13;
        }
      }
    }
    if (psVar6 == psVar12) {
      return (undefined8 *)0x0;
    }
  } while( true );
}

