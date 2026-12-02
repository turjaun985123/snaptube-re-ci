// rea decompile_all
// name: FUN_00185630
// address: 0x185630
// body: available
// range: 0x185630-0x185d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18571c to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185d3c to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185d40 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185d44 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185d48 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00185630(long *param_1,long param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  long lVar11;
  byte *pbVar12;
  uint uVar13;
  size_t sVar14;
  long *plVar15;
  void *pvVar16;
  long *plVar17;
  long local_110;
  ulong local_108 [19];
  long local_70 [2];
  
  pbVar2 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  if (pbVar12 == pbVar2) {
LAB_001856b0:
    local_108[0] = local_108[0] & 0xffffffffffffff00;
    puVar5 = (undefined8 *)FUN_00187884(param_1,param_2,local_108);
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) {
      if ((char)local_108[0] != '\0') {
        puVar5 = (undefined8 *)0x0;
      }
      return puVar5;
    }
    if ((char)local_108[0] == '\0') {
      plVar15 = (long *)param_1[0x26];
      if (plVar15 == (long *)param_1[0x27]) {
        plVar8 = (long *)param_1[0x25];
        plVar17 = param_1 + 0x28;
        sVar14 = (long)plVar15 - (long)plVar8;
        if (plVar8 == plVar17) {
          pvVar16 = malloc(sVar14 * 2);
          if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar15 != plVar17) {
            memcpy(pvVar16,plVar17,sVar14);
          }
          param_1[0x25] = (long)pvVar16;
        }
        else {
          pvVar16 = realloc(plVar8,sVar14 * 2);
          param_1[0x25] = (long)pvVar16;
          if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar15 = (long *)((long)pvVar16 + sVar14);
        param_1[0x26] = (long)plVar15;
        param_1[0x27] = (long)((long)pvVar16 + ((long)sVar14 >> 2) * 8);
      }
      param_1[0x26] = (long)(plVar15 + 1);
      *plVar15 = (long)puVar5;
    }
    lVar6 = FUN_00187a04(param_1,param_2 != 0);
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_2 + 1) = 1;
    }
    puVar9 = (undefined8 *)param_1[0x266];
    lVar11 = *(long *)((long)puVar9 + 8);
    if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
      puVar7 = malloc(0x1000);
      if (puVar7 == (void *)0x0) {
LAB_00185d44:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar11 = 0;
      *puVar7 = puVar9;
      puVar7[1] = 0;
      param_1[0x266] = (long)puVar7;
      puVar9 = puVar7;
    }
    *(long *)((long)puVar9 + 8) = lVar11 + 0x20;
    puVar7 = (undefined8 *)((long)puVar9 + lVar11 + 0x10);
    *puVar7 = &PTR_LAB_001aac68;
    *(undefined8 **)((long)puVar9 + lVar11 + 0x20) = puVar5;
    *(long *)((long)puVar9 + lVar11 + 0x28) = lVar6;
    *(undefined1 *)((long)puVar9 + lVar11 + 0x18) = 0x2d;
    *(ushort *)((long)puVar9 + lVar11 + 0x19) =
         *(ushort *)((long)puVar9 + lVar11 + 0x19) & 0xf000 | 0x540;
    return puVar7;
  }
  if (*pbVar2 == 0x5a) {
    *param_1 = (long)(pbVar2 + 1);
    local_70[0] = FUN_001834e0(param_1);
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
      lVar6 = FUN_0019637c();
      *param_1 = lVar6;
      local_108[0] = FUN_0019642c(param_1,"string literal");
      puVar5 = (undefined8 *)FUN_001964d4(param_1,local_70,local_108);
      return puVar5;
    }
    FUN_0018547c(local_108,param_1);
    pcVar3 = (char *)*param_1;
    if ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != 'd')) {
                    /* try { // try from 00185bd8 to 00185be3 has its CatchHandler @ 00185d60 */
      local_110 = FUN_00185630(param_1,param_2);
      if (local_110 != 0) {
        lVar6 = FUN_0019637c(*param_1,param_1[1]);
        *param_1 = lVar6;
LAB_00185bf8:
        puVar5 = (undefined8 *)FUN_001964d4(param_1,local_70,&local_110);
        goto LAB_00185c14;
      }
    }
    else {
      *param_1 = (long)(pcVar3 + 1);
      FUN_00183fb8(param_1,1);
      pcVar3 = (char *)*param_1;
      if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == '_')) {
        *param_1 = (long)(pcVar3 + 1);
                    /* try { // try from 00185bc0 to 00185bcb has its CatchHandler @ 00185d4c */
        local_110 = FUN_00185630(param_1,param_2);
        if (local_110 != 0) goto LAB_00185bf8;
      }
    }
    puVar5 = (undefined8 *)0x0;
LAB_00185c14:
    FUN_001864b0(local_108);
    return puVar5;
  }
  if (*pbVar2 != 0x4e) goto LAB_001856b0;
  pbVar10 = pbVar2 + 1;
  *param_1 = (long)pbVar10;
  if (pbVar10 == pbVar12) {
    uVar13 = 0;
    goto LAB_001857bc;
  }
  if (*pbVar10 == 0x48) {
    pbVar10 = pbVar2 + 2;
    *param_1 = (long)pbVar10;
    if (param_2 != 0) {
      *(undefined1 *)(param_2 + 0x18) = 1;
    }
    goto LAB_00185844;
  }
  if (*pbVar10 == 0x72) {
    pbVar10 = pbVar2 + 2;
    uVar13 = 4;
    *param_1 = (long)pbVar10;
    if (pbVar10 != pbVar12) goto LAB_00185b2c;
LAB_001857bc:
    pbVar10 = pbVar12;
  }
  else {
    uVar13 = 0;
    if (pbVar10 == pbVar12) goto LAB_001857bc;
LAB_00185b2c:
    if (*pbVar10 == 0x56) {
      pbVar10 = pbVar10 + 1;
      uVar13 = uVar13 | 2;
      *param_1 = (long)pbVar10;
    }
    if (pbVar10 == pbVar12) goto LAB_001857bc;
    if (*pbVar10 == 0x4b) {
      pbVar10 = pbVar10 + 1;
      uVar13 = uVar13 | 1;
      *param_1 = (long)pbVar10;
    }
  }
  if (param_2 != 0) {
    *(uint *)(param_2 + 4) = uVar13;
  }
  if (pbVar10 != pbVar12) {
    if (*pbVar10 == 0x4f) {
      pbVar10 = pbVar10 + 1;
      *param_1 = (long)pbVar10;
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 8) = 2;
      }
      goto LAB_00185844;
    }
    if (*pbVar10 == 0x52) {
      pbVar10 = pbVar10 + 1;
      *param_1 = (long)pbVar10;
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 8) = 1;
      }
      goto LAB_00185844;
    }
  }
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 8) = 0;
  }
LAB_00185844:
  plVar15 = param_1 + 0x28;
  puVar5 = (undefined8 *)0x0;
LAB_00185860:
  do {
    if ((pbVar10 != pbVar12) && (*pbVar10 == 0x45)) {
      *param_1 = (long)(pbVar10 + 1);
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
    if (pbVar12 == pbVar10) {
LAB_0018597c:
      puVar9 = (undefined8 *)0x0;
      goto LAB_00185980;
    }
    bVar4 = *pbVar10;
    puVar9 = (undefined8 *)0x0;
    if (bVar4 < 0x53) {
      if (bVar4 == 0x44) {
        if ((1 < (ulong)((long)pbVar12 - (long)pbVar10)) && ((pbVar10[1] | 0x20) == 0x74)) {
          if (puVar5 != (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          puVar9 = (undefined8 *)FUN_00188418(param_1);
          goto LAB_00185990;
        }
        goto LAB_0018597c;
      }
      if (bVar4 != 0x49) goto LAB_00185980;
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      lVar6 = FUN_00187a04(param_1,param_2 != 0);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      if (*(char *)(puVar5 + 1) == '-') {
        return (undefined8 *)0x0;
      }
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 1) = 1;
      }
      pvVar16 = (void *)param_1[0x266];
      lVar11 = *(long *)((long)pvVar16 + 8);
      puVar7 = pvVar16;
      if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
        puVar7 = malloc(0x1000);
        if (puVar7 == (void *)0x0) goto LAB_00185d44;
        lVar11 = 0;
        *puVar7 = pvVar16;
        puVar7[1] = 0;
        param_1[0x266] = (long)puVar7;
      }
      *(long *)((long)puVar7 + 8) = lVar11 + 0x20;
      puVar9 = (undefined8 *)((long)puVar7 + lVar11 + 0x10);
      *puVar9 = &PTR_LAB_001aac68;
      *(undefined8 **)((long)puVar7 + lVar11 + 0x20) = puVar5;
      *(long *)((long)puVar7 + lVar11 + 0x28) = lVar6;
      *(undefined1 *)((long)puVar7 + lVar11 + 0x18) = 0x2d;
      *(ushort *)((long)puVar7 + lVar11 + 0x19) =
           *(ushort *)((long)puVar7 + lVar11 + 0x19) & 0xf000 | 0x540;
    }
    else {
      if (bVar4 == 0x53) {
        if (((ulong)((long)pbVar12 - (long)pbVar10) < 2) || (pbVar10[1] != 0x74)) {
          puVar9 = (undefined8 *)FUN_0018855c(param_1);
          if (puVar9 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        }
        else {
          pvVar16 = (void *)param_1[0x266];
          *param_1 = (long)(pbVar10 + 2);
          lVar6 = *(long *)((long)pvVar16 + 8);
          puVar7 = pvVar16;
          if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
            puVar7 = malloc(0x1000);
            if (puVar7 == (void *)0x0) goto LAB_00185d44;
            lVar6 = 0;
            *puVar7 = pvVar16;
            puVar7[1] = 0;
            param_1[0x266] = (long)puVar7;
          }
          *(long *)((long)puVar7 + 8) = lVar6 + 0x20;
          puVar9 = (undefined8 *)((long)puVar7 + lVar6 + 0x10);
          *puVar9 = &PTR_LAB_001a8d68;
          *(undefined1 *)((long)puVar7 + lVar6 + 0x18) = 8;
          *(ushort *)((long)puVar7 + lVar6 + 0x19) =
               *(ushort *)((long)puVar7 + lVar6 + 0x19) & 0xf000 | 0x540;
          *(undefined **)((long)puVar7 + lVar6 + 0x20) = &DAT_0011d2d7;
          *(undefined8 *)((long)puVar7 + lVar6 + 0x28) = 3;
        }
        if (*(char *)(puVar9 + 1) != '\x1b') {
          if (puVar5 != (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          pbVar10 = (byte *)*param_1;
          pbVar12 = (byte *)param_1[1];
          puVar5 = puVar9;
          goto LAB_00185860;
        }
LAB_00185980:
        puVar9 = (undefined8 *)FUN_00188838(param_1,param_2,puVar5,puVar9);
      }
      else {
        if (bVar4 != 0x54) goto LAB_00185980;
        if (puVar5 != (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar9 = (undefined8 *)FUN_00188048(param_1);
      }
LAB_00185990:
      if (puVar9 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
    }
    plVar17 = (long *)param_1[0x26];
    if (plVar17 == (long *)param_1[0x27]) {
      plVar8 = (long *)param_1[0x25];
      sVar14 = (long)plVar17 - (long)plVar8;
      if (plVar8 == plVar15) {
        pvVar16 = malloc(sVar14 * 2);
        if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar17 != plVar15) {
          memcpy(pvVar16,plVar15,sVar14);
        }
        param_1[0x25] = (long)pvVar16;
      }
      else {
        pvVar16 = realloc(plVar8,sVar14 * 2);
        param_1[0x25] = (long)pvVar16;
        if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar17 = (long *)((long)pvVar16 + sVar14);
      param_1[0x26] = (long)plVar17;
      param_1[0x27] = (long)((long)pvVar16 + ((long)sVar14 >> 2) * 8);
    }
    param_1[0x26] = (long)(plVar17 + 1);
    *plVar17 = (long)puVar9;
    pbVar10 = (byte *)*param_1;
    pbVar2 = (byte *)param_1[1];
    pbVar12 = pbVar10;
    puVar5 = puVar9;
    if ((pbVar10 != pbVar2) && (pbVar12 = pbVar2, *pbVar10 == 0x4d)) {
      pbVar10 = pbVar10 + 1;
      *param_1 = (long)pbVar10;
    }
  } while( true );
}

