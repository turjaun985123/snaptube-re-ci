// rea decompile_all
// name: FUN_00189344
// address: 0x189344
// body: available
// range: 0x189344-0x18a753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x189500 to 0x18ada0 FUN_0018ada0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x189528 to 0x188048 FUN_00188048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18955c to 0x18bc88 FUN_0018bc88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1895e8 to 0x18c5b8 FUN_0018c5b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x189938 to 0x18c37c FUN_0018c37c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x189eb0 to 0x18cac0 FUN_0018cac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18a2cc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a388 to 0x18d16c FUN_0018d16c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18a594 to 0x18d2b4 FUN_0018d2b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18a6fc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager f
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_00189344(long *param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  size_t sVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long **pplVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  char *pcVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 uVar22;
  char *pcVar23;
  long *plVar24;
  long lVar25;
  byte *pbVar26;
  long *plVar27;
  size_t sVar28;
  undefined1 auVar29 [16];
  undefined1 local_a0 [16];
  long *local_90;
  size_t sStack_88;
  long local_80;
  int local_74;
  undefined1 local_70 [16];
  
  pplVar12 = (long **)local_a0;
  pbVar14 = (byte *)*param_1;
  pbVar26 = (byte *)param_1[1];
  uVar17 = (long)pbVar26 - (long)pbVar14;
  if (uVar17 < 2) {
    return (undefined8 *)0x0;
  }
  sVar3 = *(short *)pbVar14;
  if (sVar3 == 0x7367) {
    pbVar14 = pbVar14 + 2;
    uVar17 = (long)pbVar26 - (long)pbVar14;
    *param_1 = (long)pbVar14;
    if (uVar17 < 2) {
      return (undefined8 *)0x0;
    }
    uVar22 = 1;
  }
  else {
    uVar22 = 0;
  }
  uVar18 = 0;
  uVar20 = 0x3d;
  pbVar15 = pbVar14 + 1;
  bVar1 = *pbVar14;
  do {
    uVar21 = uVar18 + uVar20 >> 1;
    if (((byte)(&UNK_001a8ea8)[uVar21 * 0x10] < bVar1) ||
       ((bVar1 == (&UNK_001a8ea8)[uVar21 * 0x10] &&
        ((byte)(&UNK_001a8ea9)[uVar21 * 0x10] < *pbVar15)))) {
      uVar18 = uVar21 + 1;
      uVar21 = uVar20;
    }
    uVar20 = uVar21;
  } while (uVar20 != uVar18);
  lVar10 = uVar18 * 0x10;
  if ((bVar1 == (&UNK_001a8ea8)[lVar10]) && (*pbVar15 == (&UNK_001a8ea9)[lVar10])) {
    plVar24 = *(long **)(&UNK_001a8eb0 + lVar10);
    pbVar15 = pbVar14 + 2;
    bVar1 = (&UNK_001a8eaa)[lVar10];
    *param_1 = (long)pbVar15;
    sVar4 = strlen((char *)plVar24);
    if (bVar1 < 0xb) {
      if ((sVar4 < 8) || (*plVar24 != 0x726f74617265706f)) goto LAB_0018a700;
      sVar28 = sVar4 - 8;
      plVar27 = plVar24 + 1;
      if (sVar28 != 0) {
        if ((char)*plVar27 == ' ') {
          plVar27 = (long *)((long)plVar24 + 9);
          sVar28 = sVar4 - 9;
        }
      }
    }
    else {
      plVar27 = plVar24;
      sVar28 = sVar4;
    }
    local_90 = plVar27;
    sStack_88 = sVar28;
    local_70._0_8_ = plVar27;
    local_70._8_8_ = sVar28;
    switch(bVar1) {
    case 0:
      bVar1 = (&UNK_001a8eab)[lVar10];
      lVar10 = FUN_00189344(param_1);
      if (lVar10 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      lVar9 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar9 - 0xfc0U < 0xfffffffffffff00f || lVar9 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_0018a738:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar9 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar9 + 0x30;
      puVar11 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
      *puVar11 = &PTR_LAB_001a9308;
      *(undefined1 *)((long)puVar5 + lVar9 + 0x18) = 0x42;
      *(long **)((long)puVar5 + lVar9 + 0x20) = plVar27;
      *(size_t *)((long)puVar5 + lVar9 + 0x28) = sVar28;
      *(long *)((long)puVar5 + lVar9 + 0x30) = lVar10;
      *(ushort *)((long)puVar5 + lVar9 + 0x19) =
           *(ushort *)((long)puVar5 + lVar9 + 0x19) & 0xf000 | bVar1 >> 1 | 0x540;
      return puVar11;
    case 1:
      if ((pbVar15 == pbVar26) || (*pbVar15 != 0x5f)) {
        local_70._0_8_ = FUN_00189344(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
        local_a0._0_4_ = (int)(char)(&UNK_001a8eab)[lVar10] >> 1;
        puVar5 = (undefined8 *)FUN_0018a754(param_1,local_70,&local_90,local_a0);
        return puVar5;
      }
      cVar2 = (&UNK_001a8eab)[lVar10];
      *param_1 = (long)(pbVar14 + 3);
      local_80 = CONCAT44(local_80._4_4_,(int)cVar2 >> 1);
      local_a0._0_8_ = FUN_00189344(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar5 = (undefined8 *)FUN_0018dd70(param_1,local_70,local_a0,&local_80);
      return puVar5;
    case 2:
      local_74 = (int)(char)(&UNK_001a8eab)[lVar10] >> 1;
      local_a0._0_8_ = FUN_00189344(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      local_80 = FUN_00189344(param_1);
      if (local_80 == 0) {
        return (undefined8 *)0x0;
      }
      puVar5 = (undefined8 *)FUN_0018d860(param_1,local_a0,local_70,&local_80,&local_74);
      return puVar5;
    case 3:
      local_70._0_8_ = FUN_00189344(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_a0._0_8_ = FUN_00189344(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_001a8eab)[lVar10] >> 1);
      puVar5 = (undefined8 *)FUN_0018a814(param_1,local_70,local_a0,&local_80);
      return puVar5;
    case 4:
      local_70._0_8_ = FUN_00189344(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_a0._0_8_ = FUN_00189344(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_001a8eab)[lVar10] >> 1);
      puVar5 = (undefined8 *)FUN_0018a8d0(param_1,local_70,&local_90,local_a0,&local_80);
      return puVar5;
    case 5:
      lVar9 = param_1[2];
      lVar6 = param_1[3];
      plVar24 = param_1 + 5;
      while ((pbVar15 == pbVar26 || (*pbVar15 != 0x5f))) {
        lVar25 = FUN_00189344(param_1);
        if (lVar25 == 0) {
          return (undefined8 *)0x0;
        }
        plVar27 = (long *)param_1[3];
        if (plVar27 == (long *)param_1[4]) {
          plVar7 = (long *)param_1[2];
          sVar4 = (long)plVar27 - (long)plVar7;
          if (plVar7 == plVar24) {
            pvVar8 = malloc(sVar4 * 2);
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar27 != plVar24) {
              memcpy(pvVar8,plVar24,sVar4);
            }
            param_1[2] = (long)pvVar8;
          }
          else {
            pvVar8 = realloc(plVar7,sVar4 * 2);
            param_1[2] = (long)pvVar8;
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar27 = (long *)((long)pvVar8 + sVar4);
          param_1[3] = (long)plVar27;
          param_1[4] = (long)((long)pvVar8 + ((long)sVar4 >> 2) * 8);
        }
        param_1[3] = (long)(plVar27 + 1);
        *plVar27 = lVar25;
        pbVar26 = (byte *)param_1[1];
        pbVar15 = (byte *)*param_1;
      }
      *param_1 = (long)(pbVar15 + 1);
      local_70 = FUN_00186260(param_1,lVar6 - lVar9 >> 3);
      local_80 = FUN_001840f8(param_1);
      if (local_80 == 0) {
        return (undefined8 *)0x0;
      }
      uVar17 = FUN_00183458(param_1,&DAT_0011c672,2);
      lVar9 = param_1[2];
      lVar6 = param_1[3];
      if ((uVar17 & 1) == 0) {
        pcVar23 = (char *)*param_1;
        if (pcVar23 == (char *)param_1[1]) {
          return (undefined8 *)0x0;
        }
        if (*pcVar23 != 'E') {
          return (undefined8 *)0x0;
        }
      }
      else {
        while ((pcVar23 = (char *)*param_1, pcVar23 == (char *)param_1[1] || (*pcVar23 != 'E'))) {
          lVar25 = FUN_00189344(param_1);
          if (lVar25 == 0) {
            return (undefined8 *)0x0;
          }
          plVar27 = (long *)param_1[3];
          if (plVar27 == (long *)param_1[4]) {
            plVar7 = (long *)param_1[2];
            sVar4 = (long)plVar27 - (long)plVar7;
            if (plVar7 == plVar24) {
              pvVar8 = malloc(sVar4 * 2);
              if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar27 != plVar24) {
                memcpy(pvVar8,plVar24,sVar4);
              }
              param_1[2] = (long)pvVar8;
            }
            else {
              pvVar8 = realloc(plVar7,sVar4 * 2);
              param_1[2] = (long)pvVar8;
              if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar27 = (long *)((long)pvVar8 + sVar4);
            param_1[3] = (long)plVar27;
            param_1[4] = (long)((long)pvVar8 + ((long)sVar4 >> 2) * 8);
          }
          param_1[3] = (long)(plVar27 + 1);
          *plVar27 = lVar25;
        }
      }
      *param_1 = (long)(pcVar23 + 1);
      local_a0 = FUN_00186260(param_1,lVar6 - lVar9 >> 3);
      local_74 = (int)(char)(&UNK_001a8eab)[lVar10] >> 1;
      puVar5 = (undefined8 *)
               FUN_0018a99c(param_1,local_70,&local_80,local_a0,uVar22,
                            (int)(char)(&UNK_001a8eab)[lVar10] & 1,&local_74);
      return puVar5;
    case 6:
      lVar9 = FUN_00189344(param_1);
      if (lVar9 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      bVar1 = (&UNK_001a8eab)[lVar10];
      lVar10 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0018a738;
        lVar10 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
      puVar11 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
      *puVar11 = &PTR_LAB_001a9538;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x41;
      *(long *)((long)puVar5 + lVar10 + 0x20) = lVar9;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x28) = uVar22;
      *(ushort *)((long)puVar5 + lVar10 + 0x19) =
           *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | bVar1 >> 1 | 0x540;
      *(byte *)((long)puVar5 + lVar10 + 0x29) = bVar1 & 1;
      return puVar11;
    case 7:
      local_a0._0_8_ = FUN_00189344(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      lVar9 = param_1[2];
      lVar6 = param_1[3];
      plVar24 = param_1 + 5;
      while( true ) {
        pcVar23 = (char *)*param_1;
        if ((pcVar23 != (char *)param_1[1]) && (*pcVar23 == 'E')) break;
        lVar25 = FUN_00189344(param_1);
        if (lVar25 == 0) {
          return (undefined8 *)0x0;
        }
        plVar27 = (long *)param_1[3];
        if (plVar27 == (long *)param_1[4]) {
          plVar7 = (long *)param_1[2];
          sVar4 = (long)plVar27 - (long)plVar7;
          if (plVar7 == plVar24) {
            pvVar8 = malloc(sVar4 * 2);
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar27 != plVar24) {
              memcpy(pvVar8,plVar24,sVar4);
            }
            param_1[2] = (long)pvVar8;
          }
          else {
            pvVar8 = realloc(plVar7,sVar4 * 2);
            param_1[2] = (long)pvVar8;
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar27 = (long *)((long)pvVar8 + sVar4);
          param_1[3] = (long)plVar27;
          param_1[4] = (long)((long)pvVar8 + ((long)sVar4 >> 2) * 8);
        }
        param_1[3] = (long)(plVar27 + 1);
        *plVar27 = lVar25;
      }
      *param_1 = (long)(pcVar23 + 1);
      local_70 = FUN_00186260(param_1,lVar6 - lVar9 >> 3);
      iVar13 = (int)(char)(&UNK_001a8eab)[lVar10] >> 1;
      goto LAB_0018a240;
    case 8:
      goto code_r0x001899ec;
    case 9:
      local_70._0_8_ = FUN_00189344(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_a0._0_8_ = FUN_00189344(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      local_80 = FUN_00189344(param_1);
      if (local_80 == 0) {
        return (undefined8 *)0x0;
      }
      local_74 = (int)(char)(&UNK_001a8eab)[lVar10] >> 1;
      puVar5 = (undefined8 *)FUN_0018ac10(param_1,local_70,local_a0,&local_80,&local_74);
      return puVar5;
    case 10:
      return (undefined8 *)0x0;
    case 0xb:
      local_70._0_8_ = FUN_001840f8(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_a0._0_8_ = FUN_00189344(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_001a8eab)[lVar10] >> 1);
      puVar5 = (undefined8 *)FUN_0018acd8(param_1,&local_90,local_70,local_a0,&local_80);
      return puVar5;
    case 0xc:
      bVar1 = (&UNK_001a8eab)[lVar10];
      if ((bVar1 & 1) == 0) {
        lVar10 = FUN_00189344(param_1);
      }
      else {
        lVar10 = FUN_001840f8(param_1);
      }
      if (lVar10 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      lVar9 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar9 - 0xfb0U < 0xfffffffffffff00f || lVar9 == -0x41) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0018a738;
        lVar9 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar9 + 0x40;
      puVar11 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
      *puVar11 = &PTR_LAB_001a9768;
      *(undefined1 *)((long)puVar5 + lVar9 + 0x18) = 0x3c;
      *(long **)((long)puVar5 + lVar9 + 0x20) = plVar27;
      *(size_t *)((long)puVar5 + lVar9 + 0x28) = sVar28;
      *(undefined8 *)((long)puVar5 + lVar9 + 0x38) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + 0x40) = 0;
      *(long *)((long)puVar5 + lVar9 + 0x30) = lVar10;
      *(ushort *)((long)puVar5 + lVar9 + 0x19) =
           *(ushort *)((long)puVar5 + lVar9 + 0x19) & 0xf000 | (ushort)(bVar1 >> 1) | 0x540;
      return puVar11;
    default:
                    /* catch() { ... } // from try @ 001899f4 with catch @ 0018a74c */
      *(undefined1 *)(param_1 + 0x61) = uVar22;
                    /* WARNING: Subroutine does not return */
      FUN_0019db8c();
    }
  }
  if (bVar1 == 0x66) {
    if ((*pbVar15 == 0x70) ||
       (((uVar17 != 2 && (*pbVar15 == 0x4c)) && (0xfffffff5 < pbVar14[2] - 0x3a)))) {
      puVar5 = (undefined8 *)FUN_0018bc88(param_1);
      return puVar5;
    }
    if (pbVar14 == pbVar26) {
      return (undefined8 *)0x0;
    }
    *param_1 = (long)pbVar15;
    if (pbVar26 == pbVar15) {
      return (undefined8 *)0x0;
    }
    uVar17 = (ulong)(*pbVar15 - 0x4c);
    if (0x26 < *pbVar15 - 0x4c) {
      return (undefined8 *)0x0;
    }
    if ((0x4100000041U >> (uVar17 & 0x3f) & 1) == 0) {
      return (undefined8 *)0x0;
    }
    *param_1 = (long)(pbVar14 + 2);
    if ((ulong)((long)pbVar26 - (long)(pbVar14 + 2)) < 2) {
      return (undefined8 *)0x0;
    }
    uVar18 = 0;
    bVar1 = pbVar14[2];
    uVar21 = 0x3fffffffbfU >> (uVar17 & 0x3f) & 1;
    uVar20 = 0x3d;
    do {
      uVar19 = uVar18 + uVar20 >> 1;
      if (((byte)(&UNK_001a8ea8)[uVar19 * 0x10] < bVar1) ||
         ((bVar1 == (&UNK_001a8ea8)[uVar19 * 0x10] &&
          ((byte)(&UNK_001a8ea9)[uVar19 * 0x10] < pbVar14[3])))) {
        uVar18 = uVar19 + 1;
        uVar19 = uVar20;
      }
      uVar20 = uVar19;
    } while (uVar20 != uVar18);
    lVar10 = uVar18 * 0x10;
    if (bVar1 != (&UNK_001a8ea8)[lVar10]) {
      return (undefined8 *)0x0;
    }
    if (pbVar14[3] != (&UNK_001a8ea9)[lVar10]) {
      return (undefined8 *)0x0;
    }
    cVar2 = (&UNK_001a8eaa)[lVar10];
    *param_1 = (long)(pbVar14 + 4);
    if (cVar2 != '\x02') {
      if (cVar2 != '\x04') {
        return (undefined8 *)0x0;
      }
      pcVar23 = *(char **)(&UNK_001a8eb0 + lVar10);
      sVar4 = strlen(pcVar23);
      if (pcVar23[sVar4 - 1] != '*') {
        return (undefined8 *)0x0;
      }
    }
    lVar9 = FUN_00189344(param_1);
    if (lVar9 == 0) {
      return (undefined8 *)0x0;
    }
    lVar6 = lVar9;
    if ((0x3effffffffU >> (uVar17 & 0x3f) & 1) == 0) {
      lVar25 = 0;
    }
    else {
      lVar25 = FUN_00189344(param_1);
      if (lVar25 == 0) {
        return (undefined8 *)0x0;
      }
      if (uVar21 != 0) {
        lVar6 = lVar25;
        lVar25 = lVar9;
      }
    }
    plVar24 = *(long **)(&UNK_001a8eb0 + lVar10);
    sVar4 = strlen((char *)plVar24);
    if ((sVar4 < 8) || (*plVar24 != 0x726f74617265706f)) {
LAB_0018a700:
                    /* WARNING: Subroutine does not return */
      FUN_00181134("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xb4a,
                   "operator name does not start with \'operator\'");
    }
    lVar10 = sVar4 - 8;
    plVar27 = plVar24 + 1;
    if ((lVar10 != 0) && ((char)*plVar27 == ' ')) {
      plVar27 = (long *)((long)plVar24 + 9);
      lVar10 = sVar4 - 9;
    }
    pvVar8 = (void *)param_1[0x266];
    lVar9 = *(long *)((long)pvVar8 + 8);
    puVar5 = pvVar8;
    if (lVar9 - 0xfb0U < 0xfffffffffffff00f || lVar9 == -0x41) {
      puVar5 = malloc(0x1000);
      if (puVar5 == (void *)0x0) goto LAB_0018a738;
      lVar9 = 0;
      *puVar5 = pvVar8;
      puVar5[1] = 0;
      param_1[0x266] = (long)puVar5;
    }
    *(long *)((long)puVar5 + 8) = lVar9 + 0x40;
    puVar11 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
    *puVar11 = &PTR_LAB_001a9f48;
    *(undefined1 *)((long)puVar5 + lVar9 + 0x18) = 0x47;
    *(long *)((long)puVar5 + lVar9 + 0x20) = lVar6;
    *(long *)((long)puVar5 + lVar9 + 0x28) = lVar25;
    *(long **)((long)puVar5 + lVar9 + 0x30) = plVar27;
    *(long *)((long)puVar5 + lVar9 + 0x38) = lVar10;
    *(ushort *)((long)puVar5 + lVar9 + 0x19) =
         *(ushort *)((long)puVar5 + lVar9 + 0x19) & 0xf000 | 0x540;
    *(char *)((long)puVar5 + lVar9 + 0x40) = (char)uVar21;
    return puVar11;
  }
  if (bVar1 == 0x54) {
    puVar5 = (undefined8 *)FUN_00188048(param_1);
    return puVar5;
  }
  if (bVar1 == 0x4c) {
    puVar5 = (undefined8 *)FUN_0018ada0(param_1);
    return puVar5;
  }
  if (*(short *)pbVar14 == 0x6c69) {
    lVar10 = param_1[2];
    lVar9 = param_1[3];
    plVar24 = param_1 + 5;
    pbVar14 = pbVar14 + 2;
    *param_1 = (long)pbVar14;
    while ((pbVar14 == pbVar26 || (*pbVar14 != 0x45))) {
      lVar6 = FUN_0018c044(param_1);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      plVar27 = (long *)param_1[3];
      if (plVar27 == (long *)param_1[4]) {
        plVar7 = (long *)param_1[2];
        sVar4 = (long)plVar27 - (long)plVar7;
        if (plVar7 == plVar24) {
          pvVar8 = malloc(sVar4 * 2);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar27 != plVar24) {
            memcpy(pvVar8,plVar24,sVar4);
          }
          param_1[2] = (long)pvVar8;
        }
        else {
          pvVar8 = realloc(plVar7,sVar4 * 2);
          param_1[2] = (long)pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar27 = (long *)((long)pvVar8 + sVar4);
        param_1[3] = (long)plVar27;
        param_1[4] = (long)((long)pvVar8 + ((long)sVar4 >> 2) * 8);
      }
      param_1[3] = (long)(plVar27 + 1);
      *plVar27 = lVar6;
      pbVar26 = (byte *)param_1[1];
      pbVar14 = (byte *)*param_1;
    }
    *param_1 = (long)(pbVar14 + 1);
    local_70 = FUN_00186260(param_1,lVar9 - lVar10 >> 3);
    puVar5 = (undefined8 *)FUN_0018c2d8(param_1,local_70);
    return puVar5;
  }
  uVar17 = (long)pbVar26 - (long)pbVar14;
  if (1 < uVar17) {
    if (*(short *)pbVar14 == 0x636d) {
      *param_1 = (long)(pbVar14 + 2);
      puVar5 = (undefined8 *)FUN_0018c37c(param_1);
      return puVar5;
    }
    if (*(short *)pbVar14 == 0x786e) {
      *param_1 = (long)(pbVar14 + 2);
      local_70._0_8_ = FUN_00189344(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_90 = (long *)CONCAT44(local_90._4_4_,2);
      puVar5 = (undefined8 *)FUN_0018c4f8(param_1,local_70,&local_90);
      return puVar5;
    }
  }
  if (((pbVar26 == pbVar14) || (uVar17 < 2)) || (bVar1 != 0x72)) {
    if (1 < uVar17) goto LAB_0018984c;
  }
  else {
    if ((*pbVar15 | 0x20) == 0x71) {
      puVar5 = (undefined8 *)FUN_0018c5b8(param_1);
      return puVar5;
    }
LAB_0018984c:
    if (*(short *)pbVar14 == 0x6f73) {
      *param_1 = (long)(pbVar14 + 2);
      puVar5 = (undefined8 *)FUN_0018cac0(param_1);
      return puVar5;
    }
  }
  uVar17 = FUN_00183458(param_1,&DAT_0011cb0e,2);
  if ((uVar17 & 1) != 0) {
    local_70._0_8_ = FUN_00189344(param_1);
    if (local_70._0_8_ == 0) {
      return (undefined8 *)0x0;
    }
    puVar5 = (undefined8 *)FUN_0018ce30(param_1,local_70);
    return puVar5;
  }
  uVar17 = FUN_00183458(param_1,&DAT_0011b02e,2);
  if ((uVar17 & 1) != 0) {
    if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'T')) {
      local_70._0_8_ = FUN_00188048(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      puVar5 = (undefined8 *)FUN_0018ced0(param_1,local_70);
      return puVar5;
    }
    local_70._0_8_ = FUN_0018bc88(param_1);
    if (local_70._0_8_ == 0) {
      return (undefined8 *)0x0;
    }
LAB_0018a3b4:
    puVar5 = (undefined8 *)FUN_0018cf70(param_1,local_70);
    return puVar5;
  }
  uVar17 = FUN_00183458(param_1,&DAT_0011b583,2);
  if ((uVar17 & 1) != 0) {
    lVar10 = param_1[2];
    lVar9 = param_1[3];
    plVar24 = param_1 + 5;
    while ((pcVar23 = (char *)*param_1, pcVar23 == (char *)param_1[1] || (*pcVar23 != 'E'))) {
      lVar6 = FUN_00185d74(param_1);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      plVar27 = (long *)param_1[3];
      if (plVar27 == (long *)param_1[4]) {
        plVar7 = (long *)param_1[2];
        sVar4 = (long)plVar27 - (long)plVar7;
        if (plVar7 == plVar24) {
          pvVar8 = malloc(sVar4 * 2);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar27 != plVar24) {
            memcpy(pvVar8,plVar24,sVar4);
          }
          param_1[2] = (long)pvVar8;
        }
        else {
          pvVar8 = realloc(plVar7,sVar4 * 2);
          param_1[2] = (long)pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar27 = (long *)((long)pvVar8 + sVar4);
        param_1[3] = (long)plVar27;
        param_1[4] = (long)((long)pvVar8 + ((long)sVar4 >> 2) * 8);
      }
      param_1[3] = (long)(plVar27 + 1);
      *plVar27 = lVar6;
    }
    *param_1 = (long)(pcVar23 + 1);
    local_70 = FUN_00186260(param_1,lVar9 - lVar10 >> 3);
    lVar10 = FUN_0018d024(param_1,local_70);
    local_70._0_8_ = lVar10;
    goto LAB_0018a3b4;
  }
  uVar17 = FUN_00183458(param_1,&DAT_0011d823,2);
  if ((uVar17 & 1) != 0) {
    local_90 = (long *)FUN_001840f8(param_1);
    if (local_90 == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar10 = param_1[2];
    lVar9 = param_1[3];
    pcVar23 = (char *)*param_1;
    if (pcVar23 == (char *)param_1[1]) goto LAB_0018a1f0;
    do {
      if (*pcVar23 == 'E') {
        *param_1 = (long)(pcVar23 + 1);
        local_70 = FUN_00186260(param_1,lVar9 - lVar10 >> 3);
        puVar5 = (undefined8 *)FUN_0018d0c0(param_1,&local_90,local_70);
        return puVar5;
      }
LAB_0018a1f0:
      do {
        local_70._0_8_ = FUN_0018c044(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
        FUN_001860e8(param_1 + 2,local_70);
        pcVar23 = (char *)*param_1;
      } while (pcVar23 == (char *)param_1[1]);
    } while( true );
  }
  uVar17 = FUN_00183458(param_1,&DAT_0011d4bb,2);
  if ((uVar17 & 1) != 0) {
    puVar5 = (undefined8 *)FUN_0018d16c(param_1,"throw");
    return puVar5;
  }
  uVar17 = FUN_00183458(param_1,&DAT_0011d82c,2);
  if ((uVar17 & 1) != 0) {
    local_70._0_8_ = FUN_00189344(param_1);
    if (local_70._0_8_ == 0) {
      return (undefined8 *)0x0;
    }
    puVar5 = (undefined8 *)FUN_0018d214(param_1,local_70);
    return puVar5;
  }
  pcVar23 = (char *)*param_1;
  if ((pcVar23 == (char *)param_1[1]) || (*pcVar23 != 'u')) {
    puVar5 = (undefined8 *)FUN_0018d2b4(param_1,sVar3 == 0x7367);
    return puVar5;
  }
  *param_1 = (long)(pcVar23 + 1);
  local_90 = (long *)FUN_00187450(param_1);
  if (local_90 == (long *)0x0) {
    return (undefined8 *)0x0;
  }
  auVar29 = (**(code **)(*local_90 + 0x30))();
  if (((auVar29._8_8_ == 8) && (*auVar29._0_8_ == 0x666f646975755f5f)) &&
     (pcVar23 = (char *)*param_1, pcVar23 != (char *)param_1[1])) {
    if (*pcVar23 == 'z') {
      *param_1 = (long)(pcVar23 + 1);
      local_a0._0_8_ = FUN_00189344(param_1);
    }
    else {
      if (*pcVar23 != 't') goto LAB_0018a45c;
      *param_1 = (long)(pcVar23 + 1);
      local_a0._0_8_ = FUN_001840f8(param_1);
    }
    if ((long *)local_a0._0_8_ == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar10 = param_1[3] - param_1[2];
    FUN_001860e8(param_1 + 2,local_a0);
  }
  else {
LAB_0018a45c:
    lVar10 = param_1[3] - param_1[2];
    pcVar23 = (char *)*param_1;
    if (pcVar23 == (char *)param_1[1]) goto LAB_0018a480;
    while (*pcVar23 != 'E') {
LAB_0018a480:
      do {
        local_70._0_8_ = FUN_00185d74(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
        FUN_001860e8(param_1 + 2,local_70);
        pcVar23 = (char *)*param_1;
      } while (pcVar23 == (char *)param_1[1]);
    }
    *param_1 = (long)(pcVar23 + 1);
  }
  local_70 = FUN_00186260(param_1,lVar10 >> 3);
  iVar13 = 1;
  pplVar12 = &local_90;
LAB_0018a240:
  local_80 = CONCAT44(local_80._4_4_,iVar13);
  puVar5 = (undefined8 *)FUN_0018aa90(param_1,pplVar12,local_70,&local_80);
  return puVar5;
code_r0x001899ec:
  lVar9 = param_1[0x61];
  *(undefined1 *)(param_1 + 0x61) = 0;
                    /* try { // try from 001899f4 to 001899fb has its CatchHandler @ 0018a74c */
  local_a0._0_8_ = FUN_001840f8(param_1);
  *(char *)(param_1 + 0x61) = (char)lVar9;
  if ((long *)local_a0._0_8_ == (long *)0x0) {
    return (undefined8 *)0x0;
  }
  pcVar23 = (char *)*param_1;
  pcVar16 = (char *)param_1[1];
  lVar9 = param_1[3] - param_1[2] >> 3;
  if (pcVar23 == pcVar16) {
LAB_0018a284:
    lVar6 = FUN_00189344(param_1);
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    plVar24 = (long *)param_1[3];
    if (plVar24 == (long *)param_1[4]) {
      plVar7 = (long *)param_1[2];
      plVar27 = param_1 + 5;
      sVar4 = (long)plVar24 - (long)plVar7;
      if (plVar7 == plVar27) {
        pvVar8 = malloc(sVar4 * 2);
        if (pvVar8 == (void *)0x0) {
LAB_0018a740:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar24 != plVar27) {
          memcpy(pvVar8,plVar27,sVar4);
        }
        param_1[2] = (long)pvVar8;
      }
      else {
        pvVar8 = realloc(plVar7,sVar4 * 2);
        param_1[2] = (long)pvVar8;
        if (pvVar8 == (void *)0x0) {
LAB_0018a2cc:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar24 = (long *)((long)pvVar8 + sVar4);
      param_1[3] = (long)plVar24;
      param_1[4] = (long)((long)pvVar8 + ((long)sVar4 >> 2) * 8);
    }
    param_1[3] = (long)(plVar24 + 1);
    *plVar24 = lVar6;
    local_70 = FUN_00186260(param_1,lVar9);
  }
  else {
    cVar2 = *pcVar23;
    if (cVar2 == '_') {
      pcVar23 = pcVar23 + 1;
      plVar24 = param_1 + 5;
      *param_1 = (long)pcVar23;
      do {
        if ((pcVar23 != pcVar16) && (*pcVar23 == 'E')) goto LAB_0018a260;
        lVar6 = FUN_00189344(param_1);
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        plVar27 = (long *)param_1[3];
        if (plVar27 == (long *)param_1[4]) {
          plVar7 = (long *)param_1[2];
          sVar4 = (long)plVar27 - (long)plVar7;
          if (plVar7 == plVar24) {
            pvVar8 = malloc(sVar4 * 2);
            if (pvVar8 == (void *)0x0) goto LAB_0018a740;
            if (plVar27 != plVar24) {
              memcpy(pvVar8,plVar24,sVar4);
            }
            param_1[2] = (long)pvVar8;
          }
          else {
            pvVar8 = realloc(plVar7,sVar4 * 2);
            param_1[2] = (long)pvVar8;
            if (pvVar8 == (void *)0x0) goto LAB_0018a2cc;
          }
          plVar27 = (long *)((long)pvVar8 + sVar4);
          param_1[3] = (long)plVar27;
          param_1[4] = (long)((long)pvVar8 + ((long)sVar4 >> 2) * 8);
        }
        param_1[3] = (long)(plVar27 + 1);
        *plVar27 = lVar6;
        pcVar23 = (char *)*param_1;
        pcVar16 = (char *)param_1[1];
      } while( true );
    }
    if (cVar2 != 'E') goto LAB_0018a284;
LAB_0018a260:
    *param_1 = (long)(pcVar23 + 1);
    local_70 = FUN_00186260(param_1,lVar9);
    if (cVar2 == '_') goto LAB_0018a544;
  }
  if (local_70._8_8_ != 1) {
    return (undefined8 *)0x0;
  }
LAB_0018a544:
  local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_001a8eab)[lVar10] >> 1);
  puVar5 = (undefined8 *)FUN_0018ab50(param_1,local_a0,local_70,&local_80);
  return puVar5;
}

