// rea decompile_all
// name: FUN_00173098
// address: 0x173098
// body: available
// range: 0x173098-0x173657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17364c to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x173650 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x173654 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00173098(long *param_1,undefined1 *param_2,undefined8 *param_3,long param_4)

{
  long *__src;
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *__ptr;
  bool bVar8;
  byte *pbVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  byte *pbVar13;
  undefined **ppuVar14;
  undefined1 uVar15;
  byte *pbVar16;
  void *pvVar17;
  size_t __n;
  long *plVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  long local_68;
  undefined8 *local_60;
  undefined1 local_58 [4];
  int local_54;
  
  local_68 = param_4;
  local_60 = param_3;
  uVar4 = FUN_001718cc(param_1,&local_68);
  if ((uVar4 & 1) != 0) goto LAB_001730d4;
  pbVar9 = (byte *)*param_1;
  pbVar13 = (byte *)param_1[1];
  puVar5 = param_3;
  if (param_3 == (undefined8 *)0x0) {
LAB_00173110:
    bVar19 = true;
joined_r0x00173118:
    if (pbVar9 == pbVar13) goto LAB_0017327c;
    if (*pbVar9 == 0x4c) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
    }
    if ((pbVar13 != pbVar9) && (bVar3 = *pbVar9, 0x30 < bVar3)) {
      if (bVar3 < 0x3a) {
        puVar6 = (undefined8 *)FUN_00171d38(param_1);
      }
      else {
        if (bVar3 != 0x55) goto LAB_00173178;
        puVar6 = (undefined8 *)FUN_0017a2a8(param_1,param_2);
      }
      goto LAB_00173288;
    }
LAB_00173178:
    if ((1 < (ulong)((long)pbVar13 - (long)pbVar9)) && (*(short *)pbVar9 == 0x4344)) {
      lVar12 = param_1[2];
      lVar10 = param_1[3];
      *param_1 = (long)(pbVar9 + 2);
      lVar7 = FUN_00171d38(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      __src = param_1 + 5;
      while( true ) {
        plVar18 = (long *)param_1[3];
        if (plVar18 == (long *)param_1[4]) {
          __ptr = (long *)param_1[2];
          __n = (long)plVar18 - (long)__ptr;
          if (__ptr == __src) {
            pvVar17 = malloc(__n * 2);
            if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar18 != __src) {
              memcpy(pvVar17,__src,__n);
            }
            param_1[2] = (long)pvVar17;
          }
          else {
            pvVar17 = realloc(__ptr,__n * 2);
            param_1[2] = (long)pvVar17;
            if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar18 = (long *)((long)pvVar17 + __n);
          param_1[4] = (long)((long)pvVar17 + ((long)__n >> 2) * 8);
        }
        param_1[3] = (long)(plVar18 + 1);
        *plVar18 = lVar7;
        pcVar1 = (char *)*param_1;
        if ((pcVar1 != (char *)param_1[1]) && (*pcVar1 == 'E')) break;
        lVar7 = FUN_00171d38(param_1);
        if (lVar7 == 0) {
          return (undefined8 *)0x0;
        }
      }
      *param_1 = (long)(pcVar1 + 1);
      auVar20 = FUN_00170b68(param_1,lVar10 - lVar12 >> 3);
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0017364c;
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar12 + 0x20;
      puVar6 = (undefined8 *)((long)puVar5 + lVar12 + 0x10);
      *puVar6 = &PTR_LAB_001931f8;
      *(undefined1 (*) [16])((long)puVar5 + lVar12 + 0x20) = auVar20;
      *(undefined1 *)((long)puVar5 + lVar12 + 0x18) = 0x35;
      *(ushort *)((long)puVar5 + lVar12 + 0x19) =
           *(ushort *)((long)puVar5 + lVar12 + 0x19) & 0xf000 | 0x540;
      goto LAB_0017328c;
    }
    if ((pbVar13 == pbVar9) || (1 < *pbVar9 - 0x43)) goto LAB_0017327c;
    if (param_3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (local_68 != 0) {
      return (undefined8 *)0x0;
    }
    if (*(char *)(param_3 + 1) == '0') {
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfe0U < 0xfffffffffffff00f || lVar12 == -0x11) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0017364c;
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar12 + 0x10;
      puVar5 = (undefined8 *)(lVar12 + 0x10 + (long)puVar5);
      uVar2 = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined1 *)(puVar5 + 1) = 0x2f;
      *puVar5 = &PTR_LAB_00193130;
      *(undefined4 *)((long)puVar5 + 0xc) = uVar2;
      *(ushort *)((long)puVar5 + 9) = *(ushort *)((long)puVar5 + 9) & 0xf000 | 0x540;
      pbVar9 = (byte *)*param_1;
      pbVar13 = (byte *)param_1[1];
      local_60 = puVar5;
    }
    if (pbVar9 != pbVar13) {
      if (*pbVar9 == 0x43) {
        pbVar16 = pbVar9 + 1;
        *param_1 = (long)pbVar16;
        if (pbVar16 == pbVar13) {
          bVar8 = false;
          pbVar16 = pbVar13;
        }
        else if (*pbVar16 == 0x49) {
          bVar8 = true;
          *param_1 = (long)(pbVar9 + 2);
          pbVar16 = pbVar9 + 2;
        }
        else {
          bVar8 = false;
        }
        if ((pbVar13 == pbVar16) || (4 < *pbVar16 - 0x31)) goto LAB_001730d4;
        local_54 = *pbVar16 - 0x30;
        *param_1 = (long)(pbVar16 + 1);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        if ((bVar8) && (lVar12 = FUN_0016ff94(param_1,param_2), lVar12 == 0)) {
          puVar6 = (undefined8 *)0x0;
          param_3 = puVar5;
          goto LAB_0017328c;
        }
        local_58[0] = 0;
      }
      else {
        if ((ulong)((long)pbVar13 - (long)pbVar9) < 2) {
          return (undefined8 *)0x0;
        }
        if (*pbVar9 != 0x44) {
          return (undefined8 *)0x0;
        }
        bVar3 = pbVar9[1];
        if (0x35 < bVar3) {
          return (undefined8 *)0x0;
        }
        if ((1L << ((ulong)bVar3 & 0x3f) & 0x37000000000000U) == 0) {
          return (undefined8 *)0x0;
        }
        local_54 = bVar3 - 0x30;
        *param_1 = (long)(pbVar9 + 2);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        local_58[0] = 1;
      }
      puVar6 = (undefined8 *)FUN_0018088c(param_1,&local_60,local_58,&local_54);
      goto LAB_00173288;
    }
LAB_001730d4:
    puVar5 = (undefined8 *)0x0;
  }
  else {
    if (pbVar9 != pbVar13) {
      if (*pbVar9 != 0x46) goto LAB_00173110;
      bVar19 = false;
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
      goto joined_r0x00173118;
    }
    bVar19 = true;
LAB_0017327c:
    puVar6 = (undefined8 *)FUN_0017f8e4(param_1,param_2);
LAB_00173288:
    param_3 = puVar5;
LAB_0017328c:
    lVar12 = local_68;
    if ((puVar6 == (undefined8 *)0x0) || (local_68 == 0)) {
      if (puVar6 == (undefined8 *)0x0) goto LAB_001730d4;
    }
    else {
      pvVar17 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0017364c;
        lVar10 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
      puVar11 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
      *puVar11 = &PTR_LAB_001932d8;
      *(long *)((long)puVar5 + lVar10 + 0x20) = lVar12;
      *(undefined8 **)((long)puVar5 + lVar10 + 0x28) = puVar6;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x1c;
      *(ushort *)((long)puVar5 + lVar10 + 0x19) =
           *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
      puVar6 = puVar11;
    }
    puVar6 = (undefined8 *)FUN_0017ffb0(param_1,puVar6);
    if (puVar6 == (undefined8 *)0x0) {
      bVar19 = true;
    }
    if (bVar19) {
      if (param_3 == (undefined8 *)0x0) {
        return puVar6;
      }
      if (puVar6 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_0017364c:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      lVar10 = (long)puVar5 + lVar12;
      uVar15 = 0x18;
      *(long *)((long)puVar5 + 8) = lVar12 + 0x20;
      ppuVar14 = &PTR_LAB_001933b8;
    }
    else {
      pvVar17 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar17 + 8);
      puVar5 = pvVar17;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0017364c;
        lVar12 = 0;
        *puVar5 = pvVar17;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      lVar10 = (long)puVar5 + lVar12;
      uVar15 = 0x19;
      *(long *)((long)puVar5 + 8) = lVar12 + 0x20;
      ppuVar14 = &PTR_LAB_00193348;
    }
    puVar5 = (undefined8 *)(lVar10 + 0x10);
    *puVar5 = ppuVar14;
    *(undefined8 **)(lVar10 + 0x20) = param_3;
    *(undefined8 **)(lVar10 + 0x28) = puVar6;
    *(undefined1 *)(lVar10 + 0x18) = uVar15;
    *(ushort *)(lVar10 + 0x19) = *(ushort *)(lVar10 + 0x19) & 0xf000 | 0x540;
  }
  return puVar5;
}

