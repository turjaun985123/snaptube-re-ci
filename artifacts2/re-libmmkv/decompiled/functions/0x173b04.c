// rea decompile_all
// name: FUN_00173b04
// address: 0x173b04
// body: available
// range: 0x173b04-0x174e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x173cd4 to 0x1754d8 FUN_001754d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x173cfc to 0x1728c4 FUN_001728c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x173d30 to 0x175e58 FUN_00175e58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x173dbc to 0x176748 FUN_00176748 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174088 to 0x176520 FUN_00176520 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174578 to 0x176c18 FUN_00176c18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174adc to 0x1772a8 FUN_001772a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174ce4 to 0x1773f4 FUN_001773f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x174e38 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x174e58 to 0x16bc78 FUN_0016bc78 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discover
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_00173b04(long *param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  undefined8 *puVar7;
  size_t sVar8;
  long lVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long **pplVar16;
  ushort uVar17;
  int iVar18;
  byte *pbVar19;
  ushort uVar20;
  byte *pbVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long *plVar26;
  char *pcVar27;
  byte *pbVar28;
  undefined1 uVar29;
  long *plVar30;
  size_t sVar31;
  undefined1 auVar32 [16];
  byte local_9c [4];
  undefined1 local_98 [16];
  long *local_88;
  size_t sStack_80;
  long local_78;
  undefined1 local_70 [16];
  undefined1 local_48 [4];
  int local_44;
  
  pbVar19 = (byte *)*param_1;
  pbVar28 = (byte *)param_1[1];
  uVar22 = (long)pbVar28 - (long)pbVar19;
  if (uVar22 < 2) goto LAB_00173b38;
  sVar4 = *(short *)pbVar19;
  if (sVar4 == 0x7367) {
    pbVar19 = pbVar19 + 2;
    uVar29 = 1;
    uVar22 = (long)pbVar28 - (long)pbVar19;
    *param_1 = (long)pbVar19;
    local_48[0] = 1;
    if (uVar22 < 2) goto LAB_00173b38;
  }
  else {
    uVar29 = 0;
    local_48[0] = 0;
  }
  uVar23 = 0;
  uVar24 = 0x3d;
  pbVar21 = pbVar19 + 1;
  bVar2 = *pbVar19;
  do {
    uVar25 = uVar23 + uVar24 >> 1;
    if ((byte)(&UNK_001917b8)[uVar25 * 0x10] < bVar2) {
      uVar23 = uVar25 + 1;
    }
    else if ((&UNK_001917b8)[uVar25 * 0x10] == bVar2) {
      if ((byte)(&UNK_001917b9)[uVar25 * 0x10] < *pbVar21) {
        uVar23 = uVar25 + 1;
        uVar25 = uVar24;
      }
      uVar24 = uVar25;
    }
    else {
      uVar24 = uVar25;
    }
  } while (uVar24 != uVar23);
  lVar14 = uVar23 * 0x10;
  if (((&UNK_001917b8)[lVar14] != bVar2) || ((&UNK_001917b9)[lVar14] != *pbVar21)) {
    if (bVar2 == 0x66) {
      if ((*pbVar21 == 0x70) ||
         (((uVar22 != 2 && (*pbVar21 == 0x4c)) && (0xfffffff5 < pbVar19[2] - 0x3a)))) {
        puVar7 = (undefined8 *)FUN_00175e58(param_1);
        return puVar7;
      }
      if ((pbVar19 != pbVar28) && (*param_1 = (long)pbVar21, pbVar28 != pbVar21)) {
        bVar2 = *pbVar21;
        if (bVar2 < 0x6c) {
          if (bVar2 == 0x4c) {
            bVar6 = true;
            bVar5 = true;
          }
          else {
            if (bVar2 != 0x52) {
              return (undefined8 *)0x0;
            }
            bVar6 = false;
            bVar5 = true;
          }
        }
        else if (bVar2 == 0x6c) {
          bVar5 = false;
          bVar6 = true;
        }
        else {
          if (bVar2 != 0x72) {
            return (undefined8 *)0x0;
          }
          bVar6 = false;
          bVar5 = false;
        }
        *param_1 = (long)(pbVar19 + 2);
        if (1 < (ulong)((long)pbVar28 - (long)(pbVar19 + 2))) {
          bVar2 = pbVar19[2];
          uVar22 = 0;
          uVar23 = 0x3d;
          do {
            uVar24 = uVar22 + uVar23 >> 1;
            if ((byte)(&UNK_001917b8)[uVar24 * 0x10] < bVar2) {
              uVar22 = uVar24 + 1;
            }
            else if ((&UNK_001917b8)[uVar24 * 0x10] == bVar2) {
              if ((byte)(&UNK_001917b9)[uVar24 * 0x10] < pbVar19[3]) {
                uVar22 = uVar24 + 1;
                uVar24 = uVar23;
              }
              uVar23 = uVar24;
            }
            else {
              uVar23 = uVar24;
            }
          } while (uVar23 != uVar22);
          lVar14 = uVar22 * 0x10;
          if (((&UNK_001917b8)[lVar14] == bVar2) && ((&UNK_001917b9)[lVar14] == pbVar19[3])) {
            cVar3 = (&UNK_001917ba)[lVar14];
            *param_1 = (long)(pbVar19 + 4);
            if ((cVar3 == '\x02') ||
               ((cVar3 == '\x04' &&
                (pcVar27 = *(char **)(&UNK_001917c0 + lVar14), sVar8 = strlen(pcVar27),
                pcVar27[sVar8 - 1] == '*')))) {
              lVar12 = FUN_00173b04(param_1);
              if (lVar12 == 0) {
                return (undefined8 *)0x0;
              }
              if (bVar5) {
                lVar13 = FUN_00173b04(param_1);
                if (lVar13 == 0) {
                  return (undefined8 *)0x0;
                }
                lVar1 = lVar13;
                lVar9 = lVar12;
                if (!bVar6) {
                  lVar1 = lVar12;
                  lVar9 = lVar13;
                }
                lVar12 = lVar1;
              }
              else {
                lVar9 = 0;
              }
              plVar26 = *(long **)(&UNK_001917c0 + lVar14);
              sVar8 = strlen((char *)plVar26);
              if ((sVar8 < 8) || (*plVar26 != 0x726f74617265706f)) goto LAB_00174e3c;
              lVar14 = sVar8 - 8;
              plVar30 = plVar26 + 1;
              if ((lVar14 != 0) && ((char)*plVar30 == ' ')) {
                plVar30 = (long *)((long)plVar26 + 9);
                lVar14 = sVar8 - 9;
              }
              pvVar11 = (void *)param_1[0x266];
              lVar13 = *(long *)((long)pvVar11 + 8);
              puVar7 = pvVar11;
              if (lVar13 - 0xfb0U < 0xfffffffffffff00f || lVar13 == -0x41) {
                puVar7 = malloc(0x1000);
                if (puVar7 == (void *)0x0) goto LAB_00174e7c;
                lVar13 = 0;
                *puVar7 = pvVar11;
                puVar7[1] = 0;
                param_1[0x266] = (long)puVar7;
              }
              *(long *)((long)puVar7 + 8) = lVar13 + 0x40;
              puVar15 = (undefined8 *)((long)puVar7 + lVar13 + 0x10);
              *puVar15 = &PTR_LAB_00192858;
              *(undefined1 *)((long)puVar7 + lVar13 + 0x18) = 0x47;
              *(long *)((long)puVar7 + lVar13 + 0x20) = lVar12;
              *(long *)((long)puVar7 + lVar13 + 0x28) = lVar9;
              *(long **)((long)puVar7 + lVar13 + 0x30) = plVar30;
              *(long *)((long)puVar7 + lVar13 + 0x38) = lVar14;
              *(ushort *)((long)puVar7 + lVar13 + 0x19) =
                   *(ushort *)((long)puVar7 + lVar13 + 0x19) & 0xf000 | 0x540;
              *(bool *)((long)puVar7 + lVar13 + 0x40) = bVar6;
              return puVar15;
            }
          }
        }
      }
      goto LAB_00173b38;
    }
    if (bVar2 == 0x54) {
      puVar7 = (undefined8 *)FUN_001728c4(param_1);
      return puVar7;
    }
    if (bVar2 == 0x4c) {
      puVar7 = (undefined8 *)FUN_001754d8(param_1);
      return puVar7;
    }
    if (*(short *)pbVar19 == 0x6c69) {
      lVar14 = param_1[2];
      lVar12 = param_1[3];
      pbVar19 = pbVar19 + 2;
      plVar26 = param_1 + 5;
      *param_1 = (long)pbVar19;
      while ((pbVar19 == pbVar28 || (*pbVar19 != 0x45))) {
        lVar9 = FUN_00176214(param_1);
        if (lVar9 == 0) {
          return (undefined8 *)0x0;
        }
        plVar30 = (long *)param_1[3];
        if (plVar30 == (long *)param_1[4]) {
          plVar10 = (long *)param_1[2];
          sVar8 = (long)plVar30 - (long)plVar10;
          if (plVar10 == plVar26) {
            pvVar11 = malloc(sVar8 * 2);
            if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar30 != plVar26) {
              memcpy(pvVar11,plVar26,sVar8);
            }
            param_1[2] = (long)pvVar11;
          }
          else {
            pvVar11 = realloc(plVar10,sVar8 * 2);
            param_1[2] = (long)pvVar11;
            if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar30 = (long *)((long)pvVar11 + sVar8);
          param_1[3] = (long)plVar30;
          param_1[4] = (long)((long)pvVar11 + ((long)sVar8 >> 2) * 8);
        }
        param_1[3] = (long)(plVar30 + 1);
        *plVar30 = lVar9;
        pbVar28 = (byte *)param_1[1];
        pbVar19 = (byte *)*param_1;
      }
      *param_1 = (long)(pbVar19 + 1);
      local_70 = FUN_00170b68(param_1,lVar12 - lVar14 >> 3);
      puVar7 = (undefined8 *)FUN_0017647c(param_1,local_70);
      return puVar7;
    }
    uVar22 = (long)pbVar28 - (long)pbVar19;
    if (1 < uVar22) {
      if (*(short *)pbVar19 == 0x636d) {
        *param_1 = (long)(pbVar19 + 2);
        puVar7 = (undefined8 *)FUN_00176520(param_1);
        return puVar7;
      }
      if (*(short *)pbVar19 == 0x786e) {
        *param_1 = (long)(pbVar19 + 2);
        local_70._0_8_ = FUN_00173b04(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
        local_88 = (long *)CONCAT44(local_88._4_4_,2);
        puVar7 = (undefined8 *)FUN_00176688(param_1,local_70,&local_88);
        return puVar7;
      }
    }
    if (((pbVar28 == pbVar19) || (uVar22 < 2)) || (bVar2 != 0x72)) {
      if (1 < uVar22) goto LAB_00173f9c;
    }
    else {
      if ((*pbVar21 | 0x20) == 0x71) {
        puVar7 = (undefined8 *)FUN_00176748(param_1);
        return puVar7;
      }
LAB_00173f9c:
      if (*(short *)pbVar19 == 0x6f73) {
        *param_1 = (long)(pbVar19 + 2);
        puVar7 = (undefined8 *)FUN_00176c18(param_1);
        return puVar7;
      }
    }
    uVar22 = FUN_0016dea0(param_1,&DAT_0011e1e4,2);
    if ((uVar22 & 1) != 0) {
      local_70._0_8_ = FUN_00173b04(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      puVar7 = (undefined8 *)FUN_00176f6c(param_1,local_70);
      return puVar7;
    }
    uVar22 = FUN_0016dea0(param_1,&DAT_0011c5ac,2);
    if ((uVar22 & 1) != 0) {
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'T')) {
        local_70._0_8_ = FUN_001728c4(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
        puVar7 = (undefined8 *)FUN_0017700c(param_1,local_70);
        return puVar7;
      }
      local_70._0_8_ = FUN_00175e58(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
LAB_00174b50:
      puVar7 = (undefined8 *)FUN_001770ac(param_1,local_70);
      return puVar7;
    }
    uVar22 = FUN_0016dea0(param_1,&DAT_0011ccc3,2);
    if ((uVar22 & 1) != 0) {
      lVar14 = param_1[2];
      lVar12 = param_1[3];
      plVar26 = param_1 + 5;
      while ((pcVar27 = (char *)*param_1, pcVar27 == (char *)param_1[1] || (*pcVar27 != 'E'))) {
        lVar9 = FUN_001706c8(param_1);
        if (lVar9 == 0) {
          return (undefined8 *)0x0;
        }
        plVar30 = (long *)param_1[3];
        if (plVar30 == (long *)param_1[4]) {
          plVar10 = (long *)param_1[2];
          sVar8 = (long)plVar30 - (long)plVar10;
          if (plVar10 == plVar26) {
            pvVar11 = malloc(sVar8 * 2);
            if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar30 != plVar26) {
              memcpy(pvVar11,plVar26,sVar8);
            }
            param_1[2] = (long)pvVar11;
          }
          else {
            pvVar11 = realloc(plVar10,sVar8 * 2);
            param_1[2] = (long)pvVar11;
            if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar30 = (long *)((long)pvVar11 + sVar8);
          param_1[3] = (long)plVar30;
          param_1[4] = (long)((long)pvVar11 + ((long)sVar8 >> 2) * 8);
        }
        param_1[3] = (long)(plVar30 + 1);
        *plVar30 = lVar9;
      }
      *param_1 = (long)(pcVar27 + 1);
      local_70 = FUN_00170b68(param_1,lVar12 - lVar14 >> 3);
      lVar14 = FUN_00177160(param_1,local_70);
      local_70._0_8_ = lVar14;
      goto LAB_00174b50;
    }
    uVar22 = FUN_0016dea0(param_1,&DAT_0011efd4,2);
    if ((uVar22 & 1) != 0) {
      local_88 = (long *)FUN_0016ea54(param_1);
      if (local_88 == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      lVar14 = param_1[2];
      lVar12 = param_1[3];
      while ((pcVar27 = (char *)*param_1, pcVar27 == (char *)param_1[1] || (*pcVar27 != 'E'))) {
        local_70._0_8_ = FUN_00176214(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
        FUN_001709f0(param_1 + 2,local_70);
      }
      *param_1 = (long)(pcVar27 + 1);
      local_70 = FUN_00170b68(param_1,lVar12 - lVar14 >> 3);
      puVar7 = (undefined8 *)FUN_001771fc(param_1,&local_88,local_70);
      return puVar7;
    }
    uVar22 = FUN_0016dea0(param_1,&DAT_0011ec0f,2);
    if ((uVar22 & 1) != 0) {
      puVar7 = (undefined8 *)FUN_001772a8(param_1,"throw");
      return puVar7;
    }
    uVar22 = FUN_0016dea0(param_1,&DAT_0011efdd,2);
    if ((uVar22 & 1) != 0) {
      local_70._0_8_ = FUN_00173b04(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      puVar7 = (undefined8 *)FUN_00177354(param_1,local_70);
      return puVar7;
    }
    pcVar27 = (char *)*param_1;
    if ((pcVar27 == (char *)param_1[1]) || (*pcVar27 != 'u')) {
      puVar7 = (undefined8 *)FUN_001773f4(param_1,sVar4 == 0x7367);
      return puVar7;
    }
    *param_1 = (long)(pcVar27 + 1);
    local_88 = (long *)FUN_00171d38(param_1);
    if (local_88 == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    auVar32 = (**(code **)(*local_88 + 0x30))();
    if (((auVar32._8_8_ == 8) && (*auVar32._0_8_ == 0x666f646975755f5f)) &&
       (pcVar27 = (char *)*param_1, pcVar27 != (char *)param_1[1])) {
      if (*pcVar27 == 'z') {
        *param_1 = (long)(pcVar27 + 1);
        local_98._0_8_ = FUN_00173b04(param_1);
      }
      else {
        if (*pcVar27 != 't') goto LAB_00174c48;
        *param_1 = (long)(pcVar27 + 1);
        local_98._0_8_ = FUN_0016ea54(param_1);
      }
      if ((long *)local_98._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      lVar14 = param_1[3] - param_1[2];
      FUN_001709f0(param_1 + 2,local_98);
    }
    else {
LAB_00174c48:
      lVar14 = param_1[3] - param_1[2];
      while( true ) {
        pcVar27 = (char *)*param_1;
        if ((pcVar27 != (char *)param_1[1]) && (*pcVar27 == 'E')) break;
        local_70._0_8_ = FUN_001706c8(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
        FUN_001709f0(param_1 + 2,local_70);
      }
      *param_1 = (long)(pcVar27 + 1);
    }
    local_70 = FUN_00170b68(param_1,lVar14 >> 3);
    iVar18 = 1;
    pplVar16 = &local_88;
LAB_00174a6c:
    local_78 = CONCAT44(local_78._4_4_,iVar18);
    puVar7 = (undefined8 *)FUN_001751c8(param_1,pplVar16,local_70,&local_78);
    return puVar7;
  }
  plVar26 = *(long **)(&UNK_001917c0 + lVar14);
  pbVar21 = pbVar19 + 2;
  *param_1 = (long)pbVar21;
  sVar8 = strlen((char *)plVar26);
  if ((byte)(&UNK_001917ba)[lVar14] < 0xb) {
    if ((sVar8 < 8) || (*plVar26 != 0x726f74617265706f)) {
LAB_00174e3c:
                    /* WARNING: Subroutine does not return */
      FUN_0016bc78("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xb49,
                   "operator name does not start with \'operator\'");
    }
    sVar31 = sVar8 - 8;
    plVar30 = plVar26 + 1;
    if (sVar31 != 0) {
      if ((char)*plVar30 == ' ') {
        plVar30 = (long *)((long)plVar26 + 9);
        sVar31 = sVar8 - 9;
      }
    }
  }
  else {
    plVar30 = plVar26;
    sVar31 = sVar8;
  }
  puVar7 = (undefined8 *)0x0;
  local_88 = plVar30;
  sStack_80 = sVar31;
  local_70._0_8_ = plVar30;
  local_70._8_8_ = sVar31;
  switch((&UNK_001917ba)[lVar14]) {
  case 0:
    bVar2 = (&UNK_001917bb)[lVar14];
    lVar14 = FUN_00173b04(param_1);
    if (lVar14 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar11 = (void *)param_1[0x266];
    lVar12 = *(long *)((long)pvVar11 + 8);
    puVar15 = pvVar11;
    if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) {
LAB_00174e7c:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar12 = 0;
      *puVar15 = pvVar11;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar12 + 0x30;
    puVar7 = (undefined8 *)((long)puVar15 + lVar12 + 0x10);
    *puVar7 = &PTR_LAB_00191c18;
    *(undefined1 *)((long)puVar15 + lVar12 + 0x18) = 0x42;
    uVar20 = bVar2 >> 1 | 0x540;
    *(long **)((long)puVar15 + lVar12 + 0x20) = plVar30;
    *(size_t *)((long)puVar15 + lVar12 + 0x28) = sVar31;
    uVar17 = *(ushort *)((long)puVar15 + lVar12 + 0x19) & 0xf000;
    goto LAB_001746f8;
  case 1:
    if ((pbVar21 == pbVar28) || (*pbVar21 != 0x5f)) {
      local_70._0_8_ = FUN_00173b04(param_1);
      puVar7 = (undefined8 *)0x0;
      if (local_70._0_8_ != 0) {
        local_98._0_4_ = (int)(char)(&UNK_001917bb)[lVar14] >> 1;
        puVar7 = (undefined8 *)FUN_00174e94(param_1,local_70,&local_88,local_98);
      }
    }
    else {
      cVar3 = (&UNK_001917bb)[lVar14];
      *param_1 = (long)(pbVar19 + 3);
      local_78 = CONCAT44(local_78._4_4_,(int)cVar3 >> 1);
      local_98._0_8_ = FUN_00173b04(param_1);
      puVar7 = (undefined8 *)0x0;
      if ((long *)local_98._0_8_ != (long *)0x0) {
        puVar7 = (undefined8 *)FUN_00178048(param_1,local_70,local_98,&local_78);
      }
    }
    break;
  case 2:
    local_44 = (int)(char)(&UNK_001917bb)[lVar14] >> 1;
    local_98._0_8_ = FUN_00173b04(param_1);
    puVar7 = (undefined8 *)0x0;
    if ((long *)local_98._0_8_ != (long *)0x0) {
      local_78 = FUN_00173b04(param_1);
      puVar7 = (undefined8 *)0x0;
      if (local_78 != 0) {
        puVar7 = (undefined8 *)FUN_00177a68(param_1,local_98,local_70,&local_78,&local_44);
      }
    }
    break;
  case 3:
    local_70._0_8_ = FUN_00173b04(param_1);
    puVar7 = (undefined8 *)0x0;
    if (local_70._0_8_ != 0) {
      local_98._0_8_ = FUN_00173b04(param_1);
      puVar7 = (undefined8 *)0x0;
      if ((long *)local_98._0_8_ != (long *)0x0) {
        local_78 = CONCAT44(local_78._4_4_,(int)(char)(&UNK_001917bb)[lVar14] >> 1);
        puVar7 = (undefined8 *)FUN_00174f54(param_1,local_70,local_98,&local_78);
      }
    }
    break;
  case 4:
    local_70._0_8_ = FUN_00173b04(param_1);
    puVar7 = (undefined8 *)0x0;
    if (local_70._0_8_ != 0) {
      local_98._0_8_ = FUN_00173b04(param_1);
      puVar7 = (undefined8 *)0x0;
      if ((long *)local_98._0_8_ != (long *)0x0) {
        local_78 = CONCAT44(local_78._4_4_,(int)(char)(&UNK_001917bb)[lVar14] >> 1);
        puVar7 = (undefined8 *)FUN_00175010(param_1,local_70,&local_88,local_98,&local_78);
      }
    }
    break;
  case 5:
    lVar12 = param_1[2];
    lVar9 = param_1[3];
    plVar26 = param_1 + 5;
    while ((pbVar21 == pbVar28 || (*pbVar21 != 0x5f))) {
      lVar13 = FUN_00173b04(param_1);
      if (lVar13 == 0) {
        return (undefined8 *)0x0;
      }
      plVar30 = (long *)param_1[3];
      if (plVar30 == (long *)param_1[4]) {
        plVar10 = (long *)param_1[2];
        sVar8 = (long)plVar30 - (long)plVar10;
        if (plVar10 == plVar26) {
          pvVar11 = malloc(sVar8 * 2);
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar30 != plVar26) {
            memcpy(pvVar11,plVar26,sVar8);
          }
          param_1[2] = (long)pvVar11;
        }
        else {
          pvVar11 = realloc(plVar10,sVar8 * 2);
          param_1[2] = (long)pvVar11;
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar30 = (long *)((long)pvVar11 + sVar8);
        param_1[3] = (long)plVar30;
        param_1[4] = (long)((long)pvVar11 + ((long)sVar8 >> 2) * 8);
      }
      param_1[3] = (long)(plVar30 + 1);
      *plVar30 = lVar13;
      pbVar28 = (byte *)param_1[1];
      pbVar21 = (byte *)*param_1;
    }
    *param_1 = (long)(pbVar21 + 1);
    local_70 = FUN_00170b68(param_1,lVar9 - lVar12 >> 3);
    local_78 = FUN_0016ea54(param_1);
    if (local_78 == 0) {
      return (undefined8 *)0x0;
    }
    uVar22 = FUN_0016dea0(param_1,&DAT_0011ddee,2);
    lVar12 = param_1[2];
    lVar9 = param_1[3];
    while( true ) {
      pcVar27 = (char *)*param_1;
      if ((pcVar27 != (char *)param_1[1]) && (*pcVar27 == 'E')) {
        *param_1 = (long)(pcVar27 + 1);
        local_98 = FUN_00170b68(param_1,lVar9 - lVar12 >> 3);
        local_9c[0] = (&UNK_001917bb)[lVar14] & 1;
        local_44 = (int)(char)(&UNK_001917bb)[lVar14] >> 1;
        puVar7 = (undefined8 *)
                 FUN_001750dc(param_1,local_70,&local_78,local_98,local_48,local_9c,&local_44);
        return puVar7;
      }
      if ((uVar22 & 1) == 0) break;
      lVar13 = FUN_00173b04(param_1);
      if (lVar13 == 0) {
        return (undefined8 *)0x0;
      }
      plVar30 = (long *)param_1[3];
      if (plVar30 == (long *)param_1[4]) {
        plVar10 = (long *)param_1[2];
        sVar8 = (long)plVar30 - (long)plVar10;
        if (plVar10 == plVar26) {
          pvVar11 = malloc(sVar8 * 2);
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar30 != plVar26) {
            memcpy(pvVar11,plVar26,sVar8);
          }
          param_1[2] = (long)pvVar11;
        }
        else {
          pvVar11 = realloc(plVar10,sVar8 * 2);
          param_1[2] = (long)pvVar11;
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar30 = (long *)((long)pvVar11 + sVar8);
        param_1[3] = (long)plVar30;
        param_1[4] = (long)((long)pvVar11 + ((long)sVar8 >> 2) * 8);
      }
      param_1[3] = (long)(plVar30 + 1);
      *plVar30 = lVar13;
    }
    goto LAB_00173b38;
  case 6:
    lVar12 = FUN_00173b04(param_1);
    puVar7 = (undefined8 *)0x0;
    if (lVar12 != 0) {
      pvVar11 = (void *)param_1[0x266];
      bVar2 = (&UNK_001917bb)[lVar14];
      lVar14 = *(long *)((long)pvVar11 + 8);
      puVar15 = pvVar11;
      if (lVar14 - 0xfd0U < 0xfffffffffffff00f || lVar14 == -0x21) {
        puVar15 = malloc(0x1000);
        if (puVar15 == (void *)0x0) goto LAB_00174e7c;
        lVar14 = 0;
        *puVar15 = pvVar11;
        puVar15[1] = 0;
        param_1[0x266] = (long)puVar15;
      }
      *(long *)((long)puVar15 + 8) = lVar14 + 0x20;
      puVar7 = (undefined8 *)((long)puVar15 + lVar14 + 0x10);
      *puVar7 = &PTR_LAB_00191e48;
      *(undefined1 *)((long)puVar15 + lVar14 + 0x18) = 0x41;
      *(long *)((long)puVar15 + lVar14 + 0x20) = lVar12;
      *(undefined1 *)((long)puVar15 + lVar14 + 0x28) = uVar29;
      *(ushort *)((long)puVar15 + lVar14 + 0x19) =
           *(ushort *)((long)puVar15 + lVar14 + 0x19) & 0xf000 | bVar2 >> 1 | 0x540;
      *(byte *)((long)puVar15 + lVar14 + 0x29) = bVar2 & 1;
    }
    break;
  case 7:
    local_98._0_8_ = FUN_00173b04(param_1);
    puVar7 = (undefined8 *)0x0;
    if ((long *)local_98._0_8_ != (long *)0x0) {
      lVar12 = param_1[2];
      lVar9 = param_1[3];
      plVar26 = param_1 + 5;
      while( true ) {
        pcVar27 = (char *)*param_1;
        if ((pcVar27 != (char *)param_1[1]) && (*pcVar27 == 'E')) {
          *param_1 = (long)(pcVar27 + 1);
          local_70 = FUN_00170b68(param_1,lVar9 - lVar12 >> 3);
          pplVar16 = (long **)local_98;
          iVar18 = (int)(char)(&UNK_001917bb)[lVar14] >> 1;
          goto LAB_00174a6c;
        }
        lVar13 = FUN_00173b04(param_1);
        puVar7 = (undefined8 *)0x0;
        if (lVar13 == 0) break;
        plVar30 = (long *)param_1[3];
        if (plVar30 == (long *)param_1[4]) {
          plVar10 = (long *)param_1[2];
          sVar8 = (long)plVar30 - (long)plVar10;
          if (plVar10 == plVar26) {
            pvVar11 = malloc(sVar8 * 2);
            if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar30 != plVar26) {
              memcpy(pvVar11,plVar26,sVar8);
            }
            param_1[2] = (long)pvVar11;
          }
          else {
            pvVar11 = realloc(plVar10,sVar8 * 2);
            param_1[2] = (long)pvVar11;
            if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar30 = (long *)((long)pvVar11 + sVar8);
          param_1[3] = (long)plVar30;
          param_1[4] = (long)((long)pvVar11 + ((long)sVar8 >> 2) * 8);
        }
        param_1[3] = (long)(plVar30 + 1);
        *plVar30 = lVar13;
      }
    }
    break;
  case 8:
    lVar12 = param_1[0x61];
    *(undefined1 *)(param_1 + 0x61) = 0;
                    /* try { // try from 00174144 to 0017414b has its CatchHandler @ 00174e8c */
    local_98._0_8_ = FUN_0016ea54(param_1);
    *(char *)(param_1 + 0x61) = (char)lVar12;
    if ((long *)local_98._0_8_ == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar27 = (char *)*param_1;
    lVar12 = param_1[3] - param_1[2] >> 3;
    if ((pcVar27 == (char *)param_1[1]) || (*pcVar27 != '_')) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
      *param_1 = (long)(pcVar27 + 1);
    }
    plVar26 = param_1 + 5;
    do {
      pcVar27 = (char *)*param_1;
      if ((pcVar27 != (char *)param_1[1]) && (*pcVar27 == 'E')) {
        *param_1 = (long)(pcVar27 + 1);
        local_70 = FUN_00170b68(param_1,lVar12);
        if (bVar5) goto LAB_00174b04;
        goto LAB_00174afc;
      }
      lVar9 = FUN_00173b04(param_1);
      if (lVar9 == 0) {
        return (undefined8 *)0x0;
      }
      plVar30 = (long *)param_1[3];
      if (plVar30 == (long *)param_1[4]) {
        plVar10 = (long *)param_1[2];
        sVar8 = (long)plVar30 - (long)plVar10;
        if (plVar10 == plVar26) {
          pvVar11 = malloc(sVar8 * 2);
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar30 != plVar26) {
            memcpy(pvVar11,plVar26,sVar8);
          }
          param_1[2] = (long)pvVar11;
        }
        else {
          pvVar11 = realloc(plVar10,sVar8 * 2);
          param_1[2] = (long)pvVar11;
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar30 = (long *)((long)pvVar11 + sVar8);
        param_1[3] = (long)plVar30;
        param_1[4] = (long)((long)pvVar11 + ((long)sVar8 >> 2) * 8);
      }
      param_1[3] = (long)(plVar30 + 1);
      *plVar30 = lVar9;
    } while (bVar5);
    local_70 = FUN_00170b68(param_1,lVar12);
LAB_00174afc:
    if (local_70._8_8_ == 1) {
LAB_00174b04:
      local_78 = CONCAT44(local_78._4_4_,(int)(char)(&UNK_001917bb)[lVar14] >> 1);
      puVar7 = (undefined8 *)FUN_00175288(param_1,local_98,local_70,&local_78);
      return puVar7;
    }
LAB_00173b38:
    puVar7 = (undefined8 *)0x0;
    break;
  case 9:
    local_70._0_8_ = FUN_00173b04(param_1);
    puVar7 = (undefined8 *)0x0;
    if (local_70._0_8_ != 0) {
      local_98._0_8_ = FUN_00173b04(param_1);
      puVar7 = (undefined8 *)0x0;
      if ((long *)local_98._0_8_ != (long *)0x0) {
        local_78 = FUN_00173b04(param_1);
        puVar7 = (undefined8 *)0x0;
        if (local_78 != 0) {
          local_44 = (int)(char)(&UNK_001917bb)[lVar14] >> 1;
          puVar7 = (undefined8 *)FUN_00175348(param_1,local_70,local_98,&local_78,&local_44);
        }
      }
    }
    break;
  case 10:
    break;
  case 0xb:
    local_70._0_8_ = FUN_0016ea54(param_1);
    puVar7 = (undefined8 *)0x0;
    if (local_70._0_8_ != 0) {
      local_98._0_8_ = FUN_00173b04(param_1);
      puVar7 = (undefined8 *)0x0;
      if ((long *)local_98._0_8_ != (long *)0x0) {
        local_78 = CONCAT44(local_78._4_4_,(int)(char)(&UNK_001917bb)[lVar14] >> 1);
        puVar7 = (undefined8 *)FUN_00175410(param_1,&local_88,local_70,local_98,&local_78);
      }
    }
    break;
  case 0xc:
    bVar2 = (&UNK_001917bb)[lVar14];
    if ((bVar2 & 1) == 0) {
      lVar14 = FUN_00173b04(param_1);
    }
    else {
      lVar14 = FUN_0016ea54(param_1);
    }
    if (lVar14 == 0) goto LAB_00173b38;
    pvVar11 = (void *)param_1[0x266];
    lVar12 = *(long *)((long)pvVar11 + 8);
    puVar15 = pvVar11;
    if (lVar12 - 0xfb0U < 0xfffffffffffff00f || lVar12 == -0x41) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto LAB_00174e7c;
      lVar12 = 0;
      *puVar15 = pvVar11;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar12 + 0x40;
    puVar7 = (undefined8 *)((long)puVar15 + lVar12 + 0x10);
    *puVar7 = &PTR_LAB_00192078;
    *(undefined1 *)((long)puVar15 + lVar12 + 0x18) = 0x3c;
    uVar20 = 0x540;
    *(long **)((long)puVar15 + lVar12 + 0x20) = plVar30;
    *(size_t *)((long)puVar15 + lVar12 + 0x28) = sVar31;
    uVar17 = *(ushort *)((long)puVar15 + lVar12 + 0x19) & 0xf000 | (ushort)(bVar2 >> 1);
    *(undefined8 *)((long)puVar15 + lVar12 + 0x38) = 0;
    *(undefined8 *)((long)puVar15 + lVar12 + 0x40) = 0;
LAB_001746f8:
    puVar7[4] = lVar14;
    *(ushort *)((long)puVar7 + 9) = uVar17 | uVar20;
    break;
  default:
                    /* catch() { ... } // from try @ 00174144 with catch @ 00174e8c */
    *(char *)(param_1 + 0x61) = (char)plVar26;
                    /* WARNING: Subroutine does not return */
    FUN_00187acc();
  }
  return puVar7;
}

