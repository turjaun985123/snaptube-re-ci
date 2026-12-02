// rea decompile_all
// name: FUN_00188838
// address: 0x188838
// body: available
// range: 0x188838-0x188e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188e0c to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188e10 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188e14 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00188838(long *param_1,undefined1 *param_2,undefined8 *param_3,long param_4)

{
  long *__src;
  char *pcVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *__ptr;
  undefined8 uVar8;
  bool bVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  ushort uVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 uVar16;
  byte *pbVar17;
  void *pvVar18;
  size_t __n;
  long *plVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  long local_60;
  undefined8 *local_58;
  
  local_60 = param_4;
  local_58 = param_3;
  uVar3 = FUN_00186fc8(param_1,&local_60);
  if ((uVar3 & 1) != 0) goto LAB_00188874;
  pbVar10 = (byte *)*param_1;
  pbVar15 = (byte *)param_1[1];
  if (param_3 == (undefined8 *)0x0) {
LAB_001888b0:
    bVar20 = true;
    if (pbVar10 == pbVar15) goto LAB_00188a40;
LAB_001888bc:
    if (*pbVar10 == 0x4c) {
      pbVar10 = pbVar10 + 1;
      *param_1 = (long)pbVar10;
    }
    if ((pbVar15 != pbVar10) && (bVar2 = *pbVar10, 0x30 < bVar2)) {
      if (bVar2 < 0x3a) {
        puVar5 = (undefined8 *)FUN_00187450(param_1);
        lVar12 = local_60;
      }
      else {
        if (bVar2 != 0x55) goto LAB_0018893c;
        puVar5 = (undefined8 *)FUN_0018f52c(param_1,param_2);
        lVar12 = local_60;
      }
      goto joined_r0x00188c20;
    }
LAB_0018893c:
    if ((1 < (ulong)((long)pbVar15 - (long)pbVar10)) && (*(short *)pbVar10 == 0x4344)) {
      lVar12 = param_1[2];
      lVar11 = param_1[3];
      *param_1 = (long)(pbVar10 + 2);
      lVar7 = FUN_00187450(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      __src = param_1 + 5;
      while( true ) {
        plVar19 = (long *)param_1[3];
        if (plVar19 == (long *)param_1[4]) {
          __ptr = (long *)param_1[2];
          __n = (long)plVar19 - (long)__ptr;
          if (__ptr == __src) {
            pvVar18 = malloc(__n * 2);
            if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar19 != __src) {
              memcpy(pvVar18,__src,__n);
            }
            param_1[2] = (long)pvVar18;
          }
          else {
            pvVar18 = realloc(__ptr,__n * 2);
            param_1[2] = (long)pvVar18;
            if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar19 = (long *)((long)pvVar18 + __n);
          param_1[4] = (long)((long)pvVar18 + ((long)__n >> 2) * 8);
        }
        param_1[3] = (long)(plVar19 + 1);
        *plVar19 = lVar7;
        pcVar1 = (char *)*param_1;
        if ((pcVar1 != (char *)param_1[1]) && (*pcVar1 == 'E')) break;
        lVar7 = FUN_00187450(param_1);
        if (lVar7 == 0) {
          return (undefined8 *)0x0;
        }
      }
      *param_1 = (long)(pcVar1 + 1);
      auVar21 = FUN_00186260(param_1,lVar11 - lVar12 >> 3);
      pvVar18 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar18 + 8);
      puVar6 = pvVar18;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_00188e0c;
        lVar12 = 0;
        *puVar6 = pvVar18;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar12 + 0x20;
      puVar5 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
      *puVar5 = &PTR_LAB_001aa8e8;
      *(undefined1 (*) [16])((long)puVar6 + lVar12 + 0x20) = auVar21;
      *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x35;
      *(ushort *)((long)puVar6 + lVar12 + 0x19) =
           *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
      lVar12 = local_60;
      goto joined_r0x00188c20;
    }
    if ((pbVar15 == pbVar10) || (1 < *pbVar10 - 0x43)) goto LAB_00188a40;
    if (param_3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (local_60 != 0) {
      return (undefined8 *)0x0;
    }
    puVar6 = param_3;
    if (*(char *)(param_3 + 1) == '0') {
      pvVar18 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar18 + 8);
      puVar6 = pvVar18;
      if (lVar12 - 0xfe0U < 0xfffffffffffff00f || lVar12 == -0x11) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_00188e0c;
        lVar12 = 0;
        *puVar6 = pvVar18;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar12 + 0x10;
      puVar6 = (undefined8 *)(lVar12 + 0x10 + (long)puVar6);
      *(undefined1 *)(puVar6 + 1) = 0x2f;
      *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
      *(ushort *)((long)puVar6 + 9) = *(ushort *)((long)puVar6 + 9) & 0xf000 | 0x540;
      *puVar6 = &PTR_LAB_001aa820;
      pbVar10 = (byte *)*param_1;
      pbVar15 = (byte *)param_1[1];
      local_58 = puVar6;
    }
    if (pbVar10 != pbVar15) {
      if (*pbVar10 == 0x43) {
        pbVar17 = pbVar10 + 1;
        *param_1 = (long)pbVar17;
        if (pbVar17 == pbVar15) {
          bVar9 = false;
          pbVar17 = pbVar15;
        }
        else if (*pbVar17 == 0x49) {
          bVar9 = true;
          *param_1 = (long)(pbVar10 + 2);
          pbVar17 = pbVar10 + 2;
        }
        else {
          bVar9 = false;
        }
        if ((pbVar15 == pbVar17) || (uVar14 = (uint)*pbVar17, 4 < uVar14 - 0x31)) goto LAB_00188874;
        *param_1 = (long)(pbVar17 + 1);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        if ((bVar9) && (lVar12 = FUN_00185630(param_1,param_2), lVar12 == 0)) {
          return (undefined8 *)0x0;
        }
        uVar8 = 0;
      }
      else {
        if ((ulong)((long)pbVar15 - (long)pbVar10) < 2) {
          return (undefined8 *)0x0;
        }
        if (*pbVar10 != 0x44) {
          return (undefined8 *)0x0;
        }
        bVar2 = pbVar10[1];
        if (0x35 < bVar2) {
          return (undefined8 *)0x0;
        }
        if ((1L << ((ulong)bVar2 & 0x3f) & 0x37000000000000U) == 0) {
          return (undefined8 *)0x0;
        }
        uVar14 = (uint)bVar2;
        *param_1 = (long)(pbVar10 + 2);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
        uVar8 = 1;
      }
      puVar5 = (undefined8 *)FUN_00195e40(param_1,&local_58,uVar8,uVar14 - 0x30);
      param_3 = puVar6;
      lVar12 = local_60;
      goto joined_r0x00188c20;
    }
LAB_00188874:
    puVar4 = (undefined8 *)0x0;
  }
  else {
    if (pbVar10 == pbVar15) {
      bVar20 = true;
      puVar5 = (undefined8 *)FUN_00194d5c(param_1,param_2);
      lVar12 = local_60;
      goto joined_r0x00188c20;
    }
    if (*pbVar10 != 0x46) goto LAB_001888b0;
    bVar20 = false;
    pbVar10 = pbVar10 + 1;
    *param_1 = (long)pbVar10;
    if (pbVar10 != pbVar15) goto LAB_001888bc;
LAB_00188a40:
    puVar5 = (undefined8 *)FUN_00194d5c(param_1,param_2);
    lVar12 = local_60;
joined_r0x00188c20:
    local_60 = lVar12;
    if ((puVar5 == (undefined8 *)0x0) || (lVar12 == 0)) {
      if (puVar5 == (undefined8 *)0x0) goto LAB_00188874;
    }
    else {
      pvVar18 = (void *)param_1[0x266];
      lVar11 = *(long *)((long)pvVar18 + 8);
      puVar6 = pvVar18;
      if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_00188e0c;
        lVar11 = 0;
        *puVar6 = pvVar18;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar11 + 0x20;
      puVar4 = (undefined8 *)((long)puVar6 + lVar11 + 0x10);
      *puVar4 = &PTR_LAB_001aa9c8;
      *(long *)((long)puVar6 + lVar11 + 0x20) = lVar12;
      *(undefined8 **)((long)puVar6 + lVar11 + 0x28) = puVar5;
      *(undefined1 *)((long)puVar6 + lVar11 + 0x18) = 0x1c;
      *(ushort *)((long)puVar6 + lVar11 + 0x19) =
           *(ushort *)((long)puVar6 + lVar11 + 0x19) & 0xf000 | 0x540;
      puVar5 = puVar4;
    }
    puVar5 = (undefined8 *)FUN_00195460(param_1,puVar5);
    if (puVar5 == (undefined8 *)0x0) {
      bVar20 = true;
    }
    if (bVar20) {
      if (param_3 == (undefined8 *)0x0) {
        return puVar5;
      }
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pvVar18 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar18 + 8);
      puVar6 = pvVar18;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) {
LAB_00188e0c:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar12 = 0;
        *puVar6 = pvVar18;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar12 + 0x20;
      puVar4 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
      *puVar4 = &PTR_LAB_001aaaa8;
      uVar13 = *(ushort *)((long)puVar6 + lVar12 + 0x19);
      uVar16 = 0x18;
    }
    else {
      pvVar18 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar18 + 8);
      puVar6 = pvVar18;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_00188e0c;
        lVar12 = 0;
        *puVar6 = pvVar18;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar12 + 0x20;
      puVar4 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
      *puVar4 = &PTR_LAB_001aaa38;
      uVar13 = *(ushort *)((long)puVar6 + lVar12 + 0x19);
      uVar16 = 0x19;
    }
    puVar4[2] = param_3;
    puVar4[3] = puVar5;
    *(undefined1 *)(puVar4 + 1) = uVar16;
    *(ushort *)((long)puVar4 + 9) = uVar13 & 0xf000 | 0x540;
  }
  return puVar4;
}

