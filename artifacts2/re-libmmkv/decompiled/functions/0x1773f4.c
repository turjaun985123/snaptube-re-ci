// rea decompile_all
// name: FUN_001773f4
// address: 0x1773f4
// body: available
// range: 0x1773f4-0x177a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x177a64 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001773f4(long *param_1,ulong param_2)

{
  byte *pbVar1;
  short *psVar2;
  char *pcVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  long local_70;
  undefined8 *local_68;
  
  psVar2 = (short *)*param_1;
  uVar11 = param_1[1] - (long)psVar2;
  if (uVar11 < 3) {
    if (uVar11 == 2) goto LAB_00177458;
  }
  else {
    if (*psVar2 == 0x7273 && (char)psVar2[1] == 'N') {
      *param_1 = (long)psVar2 + 3;
      puVar8 = (undefined8 *)FUN_0017f3b0(param_1);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar5 = puVar8;
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        lVar7 = FUN_0017234c(param_1,0);
        if (lVar7 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar12 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar12 + 8);
        puVar6 = pvVar12;
        if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) goto LAB_00177a64;
          lVar10 = 0;
          *puVar6 = pvVar12;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        *(long *)((long)puVar6 + 8) = lVar10 + 0x20;
        puVar5 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
        *puVar5 = &PTR_LAB_00193578;
        *(undefined8 **)((long)puVar6 + lVar10 + 0x20) = puVar8;
        *(long *)((long)puVar6 + lVar10 + 0x28) = lVar7;
        *(undefined1 *)((long)puVar6 + lVar10 + 0x18) = 0x2d;
        *(ushort *)((long)puVar6 + lVar10 + 0x19) =
             *(ushort *)((long)puVar6 + lVar10 + 0x19) & 0xf000 | 0x540;
      }
      while ((pcVar3 = (char *)*param_1, pcVar3 == (char *)param_1[1] || (*pcVar3 != 'E'))) {
        puVar8 = (undefined8 *)FUN_00171d38(param_1);
        if (puVar8 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar6 = puVar8;
        if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
          lVar7 = FUN_0017234c(param_1,0);
          if (lVar7 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar12 = (void *)param_1[0x266];
          lVar10 = *(long *)((long)pvVar12 + 8);
          puVar9 = pvVar12;
          if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
            puVar9 = malloc(0x1000);
            if (puVar9 == (void *)0x0) goto LAB_00177a64;
            lVar10 = 0;
            *puVar9 = pvVar12;
            puVar9[1] = 0;
            param_1[0x266] = (long)puVar9;
          }
          *(long *)((long)puVar9 + 8) = lVar10 + 0x20;
          puVar6 = (undefined8 *)((long)puVar9 + lVar10 + 0x10);
          *puVar6 = &PTR_LAB_00193578;
          *(undefined8 **)((long)puVar9 + lVar10 + 0x20) = puVar8;
          *(long *)((long)puVar9 + lVar10 + 0x28) = lVar7;
          *(undefined1 *)((long)puVar9 + lVar10 + 0x18) = 0x2d;
          *(ushort *)((long)puVar9 + lVar10 + 0x19) =
               *(ushort *)((long)puVar9 + lVar10 + 0x19) & 0xf000 | 0x540;
        }
        pvVar12 = (void *)param_1[0x266];
        lVar7 = *(long *)((long)pvVar12 + 8);
        puVar8 = pvVar12;
        if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
          puVar8 = malloc(0x1000);
          if (puVar8 == (void *)0x0) goto LAB_00177a64;
          lVar7 = 0;
          *puVar8 = pvVar12;
          puVar8[1] = 0;
          param_1[0x266] = (long)puVar8;
        }
        *(long *)((long)puVar8 + 8) = lVar7 + 0x20;
        puVar9 = (undefined8 *)((long)puVar8 + lVar7 + 0x10);
        *puVar9 = &PTR_LAB_00192e78;
        *(undefined1 *)((long)puVar8 + lVar7 + 0x18) = 0x17;
        *(undefined8 **)((long)puVar8 + lVar7 + 0x20) = puVar5;
        *(undefined8 **)((long)puVar8 + lVar7 + 0x28) = puVar6;
        *(ushort *)((long)puVar8 + lVar7 + 0x19) =
             *(ushort *)((long)puVar8 + lVar7 + 0x19) & 0xf000 | 0x540;
        puVar5 = puVar9;
      }
      *param_1 = (long)(pcVar3 + 1);
      lVar7 = FUN_0017f534(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar12 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar12 + 8);
      puVar8 = pvVar12;
      if (0xfffffffffffff00e < lVar10 - 0xfd0U && lVar10 != -0x21) {
LAB_00177994:
        *(long *)((long)puVar8 + 8) = lVar10 + 0x20;
        puVar6 = (undefined8 *)((long)puVar8 + lVar10 + 0x10);
        *puVar6 = &PTR_LAB_00192e78;
        uVar4 = *(ushort *)((long)puVar8 + lVar10 + 0x19);
        *(undefined1 *)((long)puVar8 + lVar10 + 0x18) = 0x17;
        *(undefined8 **)((long)puVar8 + lVar10 + 0x20) = puVar5;
        *(long *)((long)puVar8 + lVar10 + 0x28) = lVar7;
        goto LAB_00177a38;
      }
      puVar8 = malloc(0x1000);
      if (puVar8 != (void *)0x0) {
        lVar10 = 0;
        *puVar8 = pvVar12;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
        goto LAB_00177994;
      }
      goto LAB_00177a64;
    }
LAB_00177458:
    if (*psVar2 == 0x7273) {
      pbVar1 = (byte *)(psVar2 + 1);
      *param_1 = (long)pbVar1;
      if (((byte *)param_1[1] != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
        puVar5 = (undefined8 *)FUN_00171d38(param_1);
        if (puVar5 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        local_68 = puVar5;
        if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
          local_70 = FUN_0017234c(param_1,0);
          if (local_70 == 0) {
            return (undefined8 *)0x0;
          }
          puVar5 = (undefined8 *)FUN_0017281c(param_1,&local_68,&local_70);
        }
        puVar6 = (undefined8 *)0x0;
        do {
          puVar8 = puVar5;
          if (puVar6 == (undefined8 *)0x0) {
            if ((param_2 & 1) != 0) {
              pvVar12 = (void *)param_1[0x266];
              lVar7 = *(long *)((long)pvVar12 + 8);
              puVar5 = pvVar12;
              if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
                puVar5 = malloc(0x1000);
                if (puVar5 == (void *)0x0) goto LAB_00177a64;
                lVar7 = 0;
                *puVar5 = pvVar12;
                puVar5[1] = 0;
                param_1[0x266] = (long)puVar5;
              }
              *(long *)((long)puVar5 + 8) = lVar7 + 0x20;
              puVar9 = (undefined8 *)((long)puVar5 + lVar7 + 0x10);
              *puVar9 = &PTR_LAB_00193038;
              *(undefined1 *)((long)puVar5 + lVar7 + 0x18) = 0x2e;
              *(ushort *)((long)puVar5 + lVar7 + 0x19) =
                   *(ushort *)((long)puVar5 + lVar7 + 0x19) & 0xf000 | 0x540;
              puVar5 = (undefined8 *)((long)puVar5 + lVar7 + 0x20);
              goto LAB_001778b4;
            }
          }
          else {
            pvVar12 = (void *)param_1[0x266];
            lVar7 = *(long *)((long)pvVar12 + 8);
            puVar5 = pvVar12;
            if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) goto LAB_00177a64;
              lVar7 = 0;
              *puVar5 = pvVar12;
              puVar5[1] = 0;
              param_1[0x266] = (long)puVar5;
            }
            *(long *)((long)puVar5 + 8) = lVar7 + 0x20;
            puVar9 = (undefined8 *)((long)puVar5 + lVar7 + 0x10);
            *puVar9 = &PTR_LAB_00192e78;
            *(undefined1 *)((long)puVar5 + lVar7 + 0x18) = 0x17;
            *(undefined8 **)((long)puVar5 + lVar7 + 0x20) = puVar6;
            *(ushort *)((long)puVar5 + lVar7 + 0x19) =
                 *(ushort *)((long)puVar5 + lVar7 + 0x19) & 0xf000 | 0x540;
            puVar5 = (undefined8 *)((long)puVar5 + lVar7 + 0x28);
LAB_001778b4:
            *puVar5 = puVar8;
            puVar8 = puVar9;
          }
          pcVar3 = (char *)*param_1;
          if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == 'E')) {
            *param_1 = (long)(pcVar3 + 1);
            goto LAB_001779c8;
          }
          puVar5 = (undefined8 *)FUN_00171d38(param_1);
          if (puVar5 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          puVar6 = puVar8;
          if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
            lVar7 = FUN_0017234c(param_1,0);
            if (lVar7 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar12 = (void *)param_1[0x266];
            lVar10 = *(long *)((long)pvVar12 + 8);
            puVar8 = pvVar12;
            if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) goto LAB_00177a64;
              lVar10 = 0;
              *puVar8 = pvVar12;
              puVar8[1] = 0;
              param_1[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar10 + 0x20;
            puVar9 = (undefined8 *)((long)puVar8 + lVar10 + 0x10);
            *puVar9 = &PTR_LAB_00193578;
            *(undefined1 *)((long)puVar8 + lVar10 + 0x18) = 0x2d;
            *(undefined8 **)((long)puVar8 + lVar10 + 0x20) = puVar5;
            *(long *)((long)puVar8 + lVar10 + 0x28) = lVar7;
            *(ushort *)((long)puVar8 + lVar10 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar10 + 0x19) & 0xf000 | 0x540;
            puVar5 = puVar9;
          }
        } while( true );
      }
      puVar8 = (undefined8 *)FUN_0017f3b0(param_1);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_68 = puVar8;
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        local_70 = FUN_0017234c(param_1,0);
        if (local_70 == 0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_0017281c(param_1,&local_68,&local_70);
      }
LAB_001779c8:
      lVar7 = FUN_0017f534(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar12 = (void *)param_1[0x266];
      lVar10 = *(long *)((long)pvVar12 + 8);
      puVar5 = pvVar12;
      if (0xfffffffffffff00e < lVar10 - 0xfd0U && lVar10 != -0x21) {
LAB_00177a08:
        *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
        puVar6 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
        *puVar6 = &PTR_LAB_00192e78;
        uVar4 = *(ushort *)((long)puVar5 + lVar10 + 0x19);
        *(undefined8 **)((long)puVar5 + lVar10 + 0x20) = puVar8;
        *(long *)((long)puVar5 + lVar10 + 0x28) = lVar7;
        *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x17;
LAB_00177a38:
        *(ushort *)((long)puVar6 + 9) = uVar4 & 0xf000 | 0x540;
        return puVar6;
      }
      puVar5 = malloc(0x1000);
      if (puVar5 != (void *)0x0) {
        lVar10 = 0;
        *puVar5 = pvVar12;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
        goto LAB_00177a08;
      }
      goto LAB_00177a64;
    }
  }
  puVar5 = (undefined8 *)FUN_0017f534(param_1);
  puVar8 = puVar5;
  if ((puVar5 != (undefined8 *)0x0) && ((param_2 & 1) != 0)) {
    pvVar12 = (void *)param_1[0x266];
    lVar7 = *(long *)((long)pvVar12 + 8);
    puVar6 = pvVar12;
    if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
LAB_00177a64:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar7 = 0;
      *puVar6 = pvVar12;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    *(long *)((long)puVar6 + 8) = lVar7 + 0x20;
    puVar8 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
    *puVar8 = &PTR_LAB_00193038;
    *(undefined8 **)((long)puVar6 + lVar7 + 0x20) = puVar5;
    *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 0x2e;
    *(ushort *)((long)puVar6 + lVar7 + 0x19) =
         *(ushort *)((long)puVar6 + lVar7 + 0x19) & 0xf000 | 0x540;
  }
  return puVar8;
}

