// rea decompile_all
// name: FUN_0016ff94
// address: 0x16ff94
// body: available
// range: 0x16ff94-0x1706af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x170080 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1706a0 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1706a4 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1706a8 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1706ac to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0016ff94(long *param_1,long param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  undefined1 uVar12;
  uint uVar13;
  long lVar14;
  size_t sVar15;
  long *plVar16;
  void *pvVar17;
  long *plVar18;
  long local_110;
  ulong local_108 [19];
  long local_70 [2];
  
  pbVar2 = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  if (pbVar11 == pbVar2) {
LAB_00170014:
    local_108[0] = local_108[0] & 0xffffffffffffff00;
    puVar5 = (undefined8 *)FUN_001721dc(param_1,param_2,local_108);
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) {
      if ((char)local_108[0] != '\0') {
        puVar5 = (undefined8 *)0x0;
      }
      return puVar5;
    }
    if ((local_108[0] & 1) == 0) {
      plVar16 = (long *)param_1[0x26];
      if (plVar16 == (long *)param_1[0x27]) {
        plVar7 = (long *)param_1[0x25];
        plVar18 = param_1 + 0x28;
        sVar15 = (long)plVar16 - (long)plVar7;
        if (plVar7 == plVar18) {
          pvVar17 = malloc(sVar15 * 2);
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar16 != plVar18) {
            memcpy(pvVar17,plVar18,sVar15);
          }
          param_1[0x25] = (long)pvVar17;
        }
        else {
          pvVar17 = realloc(plVar7,sVar15 * 2);
          param_1[0x25] = (long)pvVar17;
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar16 = (long *)((long)pvVar17 + sVar15);
        param_1[0x26] = (long)plVar16;
        param_1[0x27] = (long)((long)pvVar17 + ((long)sVar15 >> 2) * 8);
      }
      param_1[0x26] = (long)(plVar16 + 1);
      *plVar16 = (long)puVar5;
    }
    lVar14 = FUN_0017234c(param_1,param_2 != 0);
    if (lVar14 == 0) {
      return (undefined8 *)0x0;
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_2 + 1) = 1;
    }
    puVar8 = (undefined8 *)param_1[0x266];
    lVar10 = *(long *)((long)puVar8 + 8);
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
LAB_001706a8:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar10 = 0;
      *puVar6 = puVar8;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
      puVar8 = puVar6;
    }
    *(long *)((long)puVar8 + 8) = lVar10 + 0x20;
    puVar6 = (undefined8 *)((long)puVar8 + lVar10 + 0x10);
    *puVar6 = &PTR_LAB_00193578;
    *(undefined8 **)((long)puVar8 + lVar10 + 0x20) = puVar5;
    *(long *)((long)puVar8 + lVar10 + 0x28) = lVar14;
    *(undefined1 *)((long)puVar8 + lVar10 + 0x18) = 0x2d;
    *(ushort *)((long)puVar8 + lVar10 + 0x19) =
         *(ushort *)((long)puVar8 + lVar10 + 0x19) & 0xf000 | 0x540;
    return puVar6;
  }
  if (*pbVar2 == 0x5a) {
    *param_1 = (long)(pbVar2 + 1);
    local_70[0] = FUN_0016df00(param_1);
    if (local_70[0] == 0) {
      return (undefined8 *)0x0;
    }
    pcVar3 = (char *)*param_1;
    if (pcVar3 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar3 != 'E') {
      return (undefined8 *)0x0;
    }
    pcVar1 = pcVar3 + 1;
    *param_1 = (long)pcVar1;
    if ((pcVar1 != (char *)param_1[1]) && (*pcVar1 == 's')) {
      *param_1 = (long)(pcVar3 + 2);
      lVar14 = FUN_00180dc8();
      *param_1 = lVar14;
      local_108[0] = FUN_00180e78(param_1,"string literal");
      puVar5 = (undefined8 *)FUN_00180f24(param_1,local_70,local_108);
      return puVar5;
    }
    FUN_0016fdec(local_108,param_1);
    pcVar3 = (char *)*param_1;
    if ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != 'd')) {
                    /* try { // try from 0017053c to 00170547 has its CatchHandler @ 001706b4 */
      local_110 = FUN_0016ff94(param_1,param_2);
      if (local_110 != 0) {
        lVar14 = FUN_00180dc8(*param_1,param_1[1]);
        *param_1 = lVar14;
LAB_0017055c:
        puVar5 = (undefined8 *)FUN_00180f24(param_1,local_70,&local_110);
        goto LAB_00170578;
      }
    }
    else {
      *param_1 = (long)(pcVar3 + 1);
      FUN_0016e914(param_1,1);
      pcVar3 = (char *)*param_1;
      if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == '_')) {
        *param_1 = (long)(pcVar3 + 1);
                    /* try { // try from 00170524 to 0017052f has its CatchHandler @ 001706b0 */
        local_110 = FUN_0016ff94(param_1,param_2);
        if (local_110 != 0) goto LAB_0017055c;
      }
    }
    puVar5 = (undefined8 *)0x0;
LAB_00170578:
    FUN_00170db8(local_108);
    return puVar5;
  }
  if (*pbVar2 != 0x4e) goto LAB_00170014;
  pbVar9 = pbVar2 + 1;
  *param_1 = (long)pbVar9;
  if (pbVar9 == pbVar11) {
    uVar13 = 0;
    goto LAB_00170120;
  }
  if (*pbVar9 == 0x48) {
    pbVar9 = pbVar2 + 2;
    *param_1 = (long)pbVar9;
    if (param_2 == 0) goto LAB_001701a8;
    uVar12 = 1;
    lVar14 = 0x18;
  }
  else {
    if (*pbVar9 == 0x72) {
      pbVar9 = pbVar2 + 2;
      uVar13 = 4;
      *param_1 = (long)pbVar9;
      if (pbVar9 != pbVar11) goto LAB_00170490;
LAB_00170120:
      pbVar9 = pbVar11;
    }
    else {
      uVar13 = 0;
      if (pbVar9 == pbVar11) goto LAB_00170120;
LAB_00170490:
      if (*pbVar9 == 0x56) {
        pbVar9 = pbVar9 + 1;
        uVar13 = uVar13 | 2;
        *param_1 = (long)pbVar9;
      }
      if (pbVar9 == pbVar11) goto LAB_00170120;
      if (*pbVar9 == 0x4b) {
        pbVar9 = pbVar9 + 1;
        uVar13 = uVar13 | 1;
        *param_1 = (long)pbVar9;
      }
    }
    if (param_2 != 0) {
      *(uint *)(param_2 + 4) = uVar13;
    }
    if (pbVar9 == pbVar11) {
LAB_00170198:
      if (param_2 == 0) goto LAB_001701a8;
      uVar12 = 0;
    }
    else if (*pbVar9 == 0x4f) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
      if (param_2 == 0) goto LAB_001701a8;
      uVar12 = 2;
    }
    else {
      if (*pbVar9 != 0x52) goto LAB_00170198;
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
      if (param_2 == 0) goto LAB_001701a8;
      uVar12 = 1;
    }
    lVar14 = 8;
  }
  *(undefined1 *)(param_2 + lVar14) = uVar12;
LAB_001701a8:
  plVar16 = param_1 + 0x28;
  puVar5 = (undefined8 *)0x0;
  do {
    while( true ) {
      if ((pbVar9 != pbVar11) && (*pbVar9 == 0x45)) {
        *param_1 = (long)(pbVar9 + 1);
        if (puVar5 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        if (param_1[0x25] == param_1[0x26]) {
          return (undefined8 *)0x0;
        }
        param_1[0x26] = param_1[0x26] + -8;
        return puVar5;
      }
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 1) = 0;
      }
      if (pbVar11 != pbVar9) break;
LAB_001702e0:
      puVar8 = (undefined8 *)0x0;
LAB_001702e4:
      puVar8 = (undefined8 *)FUN_00173098(param_1,param_2,puVar5,puVar8);
LAB_001702f4:
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
LAB_001702fc:
      plVar18 = (long *)param_1[0x26];
      if (plVar18 == (long *)param_1[0x27]) {
        plVar7 = (long *)param_1[0x25];
        sVar15 = (long)plVar18 - (long)plVar7;
        if (plVar7 == plVar16) {
          pvVar17 = malloc(sVar15 * 2);
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar18 != plVar16) {
            memcpy(pvVar17,plVar16,sVar15);
          }
          param_1[0x25] = (long)pvVar17;
        }
        else {
          pvVar17 = realloc(plVar7,sVar15 * 2);
          param_1[0x25] = (long)pvVar17;
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar18 = (long *)((long)pvVar17 + sVar15);
        param_1[0x26] = (long)plVar18;
        param_1[0x27] = (long)((long)pvVar17 + ((long)sVar15 >> 2) * 8);
      }
      param_1[0x26] = (long)(plVar18 + 1);
      *plVar18 = (long)puVar8;
      pbVar9 = (byte *)*param_1;
      pbVar2 = (byte *)param_1[1];
      pbVar11 = pbVar9;
      puVar5 = puVar8;
      if ((pbVar9 != pbVar2) && (pbVar11 = pbVar2, *pbVar9 == 0x4d)) {
        pbVar9 = pbVar9 + 1;
        *param_1 = (long)pbVar9;
      }
    }
    bVar4 = *pbVar9;
    puVar8 = (undefined8 *)0x0;
    if (bVar4 < 0x53) {
      if (bVar4 == 0x44) {
        if (((ulong)((long)pbVar11 - (long)pbVar9) < 2) || ((pbVar9[1] | 0x20) != 0x74))
        goto LAB_001702e0;
        if (puVar5 != (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_00172c88(param_1);
        goto LAB_001702f4;
      }
      if (bVar4 != 0x49) goto LAB_001702e4;
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      lVar14 = FUN_0017234c(param_1,param_2 != 0);
      if (lVar14 == 0) {
        return (undefined8 *)0x0;
      }
      if (*(char *)(puVar5 + 1) == '-') {
        return (undefined8 *)0x0;
      }
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 1) = 1;
      }
      pvVar17 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar17 + 8);
      puVar6 = pvVar17;
      if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_001706a8;
        lVar10 = 0;
        *puVar6 = pvVar17;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar10 + 0x20;
      puVar8 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
      *puVar8 = &PTR_LAB_00193578;
      *(undefined8 **)((long)puVar6 + lVar10 + 0x20) = puVar5;
      *(long *)((long)puVar6 + lVar10 + 0x28) = lVar14;
      *(undefined1 *)((long)puVar6 + lVar10 + 0x18) = 0x2d;
      *(ushort *)((long)puVar6 + lVar10 + 0x19) =
           *(ushort *)((long)puVar6 + lVar10 + 0x19) & 0xf000 | 0x540;
      goto LAB_001702fc;
    }
    if (bVar4 != 0x53) {
      if (bVar4 == 0x54) {
        if (puVar5 != (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_001728c4(param_1);
        goto LAB_001702f4;
      }
      goto LAB_001702e4;
    }
    if (((ulong)((long)pbVar11 - (long)pbVar9) < 2) || (pbVar9[1] != 0x74)) {
      puVar8 = (undefined8 *)FUN_00172dbc(param_1);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      if (*(char *)(puVar8 + 1) == '\x1b') goto LAB_001702e4;
    }
    else {
      pvVar17 = (void *)param_1[0x266];
      *param_1 = (long)(pbVar9 + 2);
      lVar14 = *(long *)((long)pvVar17 + 8);
      puVar6 = pvVar17;
      if (lVar14 - 0xfd0U < 0xfffffffffffff00f || lVar14 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_001706a8;
        lVar14 = 0;
        *puVar6 = pvVar17;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar14 + 0x20;
      puVar8 = (undefined8 *)((long)puVar6 + lVar14 + 0x10);
      *puVar8 = &PTR_LAB_00191678;
      *(undefined1 *)((long)puVar6 + lVar14 + 0x18) = 8;
      *(ushort *)((long)puVar6 + lVar14 + 0x19) =
           *(ushort *)((long)puVar6 + lVar14 + 0x19) & 0xf000 | 0x540;
      *(undefined **)((long)puVar6 + lVar14 + 0x20) = &DAT_0011eafd;
      *(undefined8 *)((long)puVar6 + lVar14 + 0x28) = 3;
    }
    if (puVar5 != (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pbVar9 = (byte *)*param_1;
    pbVar11 = (byte *)param_1[1];
    puVar5 = puVar8;
  } while( true );
}

