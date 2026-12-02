// rea decompile_all
// name: FUN_0018d2b4
// address: 0x18d2b4
// body: available
// range: 0x18d2b4-0x18d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18d85c to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0018d2b4(long *param_1,ulong param_2)

{
  byte *pbVar1;
  short *psVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  long local_68;
  undefined8 *local_48;
  
  psVar2 = (short *)*param_1;
  uVar11 = param_1[1] - (long)psVar2;
  if (uVar11 < 3) {
    if (uVar11 == 2) goto LAB_0018d318;
  }
  else {
    if (*psVar2 == 0x7273 && (char)psVar2[1] == 'N') {
      *param_1 = (long)psVar2 + 3;
      puVar5 = (undefined8 *)FUN_001947ac(param_1);
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar4 = puVar5;
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        lVar7 = FUN_00187a04(param_1,0);
        if (lVar7 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar12 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar12 + 8);
        puVar8 = pvVar12;
        if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
          puVar8 = malloc(0x1000);
          if (puVar8 == (void *)0x0) goto LAB_0018d85c;
          lVar10 = 0;
          *puVar8 = pvVar12;
          puVar8[1] = 0;
          param_1[0x266] = (long)puVar8;
        }
        *(long *)((long)puVar8 + 8) = lVar10 + 0x20;
        puVar4 = (undefined8 *)((long)puVar8 + lVar10 + 0x10);
        *puVar4 = &PTR_LAB_001aac68;
        *(undefined8 **)((long)puVar8 + lVar10 + 0x20) = puVar5;
        *(long *)((long)puVar8 + lVar10 + 0x28) = lVar7;
        *(undefined1 *)((long)puVar8 + lVar10 + 0x18) = 0x2d;
        *(ushort *)((long)puVar8 + lVar10 + 0x19) =
             *(ushort *)((long)puVar8 + lVar10 + 0x19) & 0xf000 | 0x540;
      }
      while ((pcVar9 = (char *)*param_1, pcVar9 == (char *)param_1[1] || (*pcVar9 != 'E'))) {
        lVar7 = FUN_00194930(param_1);
        if (lVar7 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar12 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar12 + 8);
        puVar5 = pvVar12;
        if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0018d85c;
          lVar10 = 0;
          *puVar5 = pvVar12;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
        puVar8 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
        *puVar8 = &PTR_LAB_001aa568;
        *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x17;
        *(undefined8 **)((long)puVar5 + lVar10 + 0x20) = puVar4;
        *(long *)((long)puVar5 + lVar10 + 0x28) = lVar7;
        *(ushort *)((long)puVar5 + lVar10 + 0x19) =
             *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
        puVar4 = puVar8;
      }
      *param_1 = (long)(pcVar9 + 1);
      lVar7 = FUN_00194a08(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar12 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar12 + 8);
      puVar5 = pvVar12;
      if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0018d85c;
        lVar10 = 0;
        *puVar5 = pvVar12;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
      puVar5 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
      *puVar5 = &PTR_LAB_001aa568;
      goto LAB_0018d818;
    }
LAB_0018d318:
    if (*psVar2 == 0x7273) {
      pbVar1 = (byte *)(psVar2 + 1);
      *param_1 = (long)pbVar1;
      if (((byte *)param_1[1] != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
        puVar4 = (undefined8 *)FUN_00194930(param_1);
        if (puVar4 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        if ((param_2 & 1) == 0) {
          puVar5 = (undefined8 *)0x0;
          do {
            if (puVar5 == (undefined8 *)0x0) {
              pcVar9 = (char *)*param_1;
              puVar8 = puVar4;
              if (pcVar9 != (char *)param_1[1]) goto LAB_0018d7ac;
            }
            else {
              pvVar12 = (void *)param_1[0x266];
              lVar7 = *(long *)((long)pvVar12 + 8);
              puVar6 = pvVar12;
              if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
                puVar6 = malloc(0x1000);
                if (puVar6 == (void *)0x0) goto LAB_0018d85c;
                lVar7 = 0;
                *puVar6 = pvVar12;
                puVar6[1] = 0;
                param_1[0x266] = (long)puVar6;
              }
              *(long *)((long)puVar6 + 8) = lVar7 + 0x20;
              puVar8 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
              *puVar8 = &PTR_LAB_001aa568;
              *(undefined8 **)((long)puVar6 + lVar7 + 0x20) = puVar5;
              *(undefined8 **)((long)puVar6 + lVar7 + 0x28) = puVar4;
              *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 0x17;
              *(ushort *)((long)puVar6 + lVar7 + 0x19) =
                   *(ushort *)((long)puVar6 + lVar7 + 0x19) & 0xf000 | 0x540;
              pcVar9 = (char *)*param_1;
              puVar4 = puVar8;
              if (pcVar9 != (char *)param_1[1]) {
LAB_0018d7ac:
                puVar8 = puVar4;
                if (*pcVar9 == 'E') goto LAB_0018d7b8;
              }
            }
            puVar4 = (undefined8 *)FUN_00194930(param_1);
            puVar5 = puVar8;
            if (puVar4 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
          } while( true );
        }
        puVar5 = (undefined8 *)0x0;
        puVar8 = puVar4;
        do {
          puVar4 = (undefined8 *)param_1[0x266];
          lVar7 = puVar4[1];
          bVar3 = lVar7 - 0xfd0U < 0xfffffffffffff00f;
          if (puVar5 == (undefined8 *)0x0) {
            puVar5 = puVar4;
            if (bVar3 || lVar7 == -0x21) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (undefined8 *)0x0) goto LAB_0018d85c;
              lVar7 = 0;
              *puVar5 = puVar4;
              puVar5[1] = 0;
              param_1[0x266] = (long)puVar5;
            }
            puVar5[1] = lVar7 + 0x20;
            puVar4 = (undefined8 *)((long)puVar5 + lVar7 + 0x10);
            *puVar4 = &PTR_LAB_001aa728;
            *(undefined1 *)((long)puVar5 + lVar7 + 0x18) = 0x2e;
            *(ushort *)((long)puVar5 + lVar7 + 0x19) =
                 *(ushort *)((long)puVar5 + lVar7 + 0x19) & 0xf000 | 0x540;
            *(undefined8 **)((long)puVar5 + lVar7 + 0x20) = puVar8;
            pcVar9 = (char *)*param_1;
            if (pcVar9 != (char *)param_1[1]) {
LAB_0018d694:
              if (*pcVar9 == 'E') goto LAB_0018d7b8;
            }
          }
          else {
            puVar6 = puVar4;
            if (bVar3 || lVar7 == -0x21) {
              puVar6 = malloc(0x1000);
              if (puVar6 == (void *)0x0) goto LAB_0018d85c;
              lVar7 = 0;
              *puVar6 = puVar4;
              puVar6[1] = 0;
              param_1[0x266] = (long)puVar6;
            }
            puVar6[1] = lVar7 + 0x20;
            puVar4 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
            *puVar4 = &PTR_LAB_001aa568;
            *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 0x17;
            *(undefined8 **)((long)puVar6 + lVar7 + 0x20) = puVar5;
            *(ushort *)((long)puVar6 + lVar7 + 0x19) =
                 *(ushort *)((long)puVar6 + lVar7 + 0x19) & 0xf000 | 0x540;
            *(undefined8 **)((long)puVar6 + lVar7 + 0x28) = puVar8;
            pcVar9 = (char *)*param_1;
            if (pcVar9 != (char *)param_1[1]) goto LAB_0018d694;
          }
          puVar8 = (undefined8 *)FUN_00194930(param_1);
          puVar5 = puVar4;
          if (puVar8 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        } while( true );
      }
      puVar4 = (undefined8 *)FUN_001947ac(param_1);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_48 = puVar4;
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        local_68 = FUN_00187a04(param_1,0);
        if (local_68 == 0) {
          return (undefined8 *)0x0;
        }
        puVar4 = (undefined8 *)FUN_00187fa0(param_1,&local_48,&local_68);
      }
      goto LAB_0018d7c0;
    }
  }
  puVar4 = (undefined8 *)FUN_00194a08(param_1);
  if (puVar4 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if ((param_2 & 1) == 0) {
    return puVar4;
  }
  pvVar12 = (void *)param_1[0x266];
  lVar7 = *(long *)((long)pvVar12 + 8);
  puVar5 = pvVar12;
  if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
    puVar5 = malloc(0x1000);
    if (puVar5 == (void *)0x0) {
LAB_0018d85c:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar7 = 0;
    *puVar5 = pvVar12;
    puVar5[1] = 0;
    param_1[0x266] = (long)puVar5;
  }
  *(long *)((long)puVar5 + 8) = lVar7 + 0x20;
  puVar8 = (undefined8 *)((long)puVar5 + lVar7 + 0x10);
  *puVar8 = &PTR_LAB_001aa728;
  *(undefined8 **)((long)puVar5 + lVar7 + 0x20) = puVar4;
  *(undefined1 *)((long)puVar5 + lVar7 + 0x18) = 0x2e;
  *(ushort *)((long)puVar5 + lVar7 + 0x19) =
       *(ushort *)((long)puVar5 + lVar7 + 0x19) & 0xf000 | 0x540;
  return puVar8;
LAB_0018d7b8:
  *param_1 = (long)(pcVar9 + 1);
LAB_0018d7c0:
  lVar7 = FUN_00194a08(param_1);
  if (lVar7 == 0) {
    return (undefined8 *)0x0;
  }
  pvVar12 = (void *)param_1[0x266];
  lVar10 = *(long *)((long)pvVar12 + 8);
  puVar5 = pvVar12;
  if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
    puVar5 = malloc(0x1000);
    if (puVar5 == (void *)0x0) goto LAB_0018d85c;
    lVar10 = 0;
    *puVar5 = pvVar12;
    puVar5[1] = 0;
    param_1[0x266] = (long)puVar5;
  }
  *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
  puVar5 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
  *puVar5 = &PTR_LAB_001aa568;
LAB_0018d818:
  *(undefined1 *)(puVar5 + 1) = 0x17;
  puVar5[2] = puVar4;
  puVar5[3] = lVar7;
  *(ushort *)((long)puVar5 + 9) = *(ushort *)((long)puVar5 + 9) & 0xf000 | 0x540;
  return puVar5;
}

