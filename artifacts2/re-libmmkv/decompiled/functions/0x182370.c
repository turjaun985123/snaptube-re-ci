// rea decompile_all
// name: FUN_00182370
// address: 0x182370
// body: available
// range: 0x182370-0x182747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182744 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00182370(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  uint uVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *pbVar18;
  void *pvVar19;
  
  pbVar10 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  if (pbVar10 == pbVar1) {
LAB_001824c0:
    uVar15 = 0;
  }
  else {
    if (*pbVar10 == 0x55) {
      pbVar18 = pbVar10 + 1;
      *param_1 = (long)pbVar18;
      if ((pbVar1 == pbVar18) || (*pbVar18 - 0x3a < 0xfffffff6)) {
        return (undefined8 *)0x0;
      }
      lVar4 = 0;
      pbVar18 = (byte *)0x0;
      do {
        pbVar17 = pbVar18;
        lVar6 = lVar4;
        pbVar14 = pbVar10 + lVar6 + 2;
        *param_1 = (long)pbVar14;
        uVar12 = (ulong)pbVar10[lVar6 + 1];
        pbVar18 = (byte *)(uVar12 + (long)pbVar17 * 10 + -0x30);
        if (pbVar14 == pbVar1) break;
        lVar4 = lVar6 + 1;
      } while (*pbVar14 - 0x30 < 10);
      if (pbVar1 + (-lVar6 - (long)pbVar10) + -2 < pbVar18) {
        return (undefined8 *)0x0;
      }
      pbVar11 = pbVar10 + uVar12 + (long)pbVar17 * 10 + lVar6 + -0x2e;
      *param_1 = (long)pbVar11;
      if (pbVar18 == (byte *)0x0) {
        return (undefined8 *)0x0;
      }
      if (((byte *)0x8 < pbVar18) &&
         (*(long *)(pbVar10 + lVar6 + 2) == 0x746f7270636a626f && pbVar10[lVar6 + 10] == 0x6f)) {
        *param_1 = (long)(pbVar10 + lVar6 + 0xb);
        param_1[1] = (long)pbVar11;
        if ((pbVar18 != (byte *)0x9) && (0xfffffff5 < pbVar10[lVar6 + 0xb] - 0x3a)) {
          uVar16 = 0;
          pbVar18 = pbVar10 + lVar6 + 0xc;
          uVar12 = (uVar12 + (long)pbVar17 * 10) - 0x3a;
          pbVar10 = pbVar10 + lVar6 + 0xc;
          do {
            pbVar14 = pbVar10;
            uVar13 = uVar12;
            *param_1 = (long)pbVar18;
            uVar16 = ((ulong)pbVar18[-1] + uVar16 * 10) - 0x30;
            if (uVar13 == 0) break;
            bVar2 = *pbVar18;
            pbVar18 = pbVar18 + 1;
            uVar12 = uVar13 - 1;
            pbVar10 = pbVar14 + 1;
          } while (bVar2 - 0x30 < 10);
          if (uVar16 <= uVar13) {
            *param_1 = (long)pbVar11;
            param_1[1] = (long)pbVar1;
            if (uVar16 == 0) {
              return (undefined8 *)0x0;
            }
            lVar4 = FUN_00182370(param_1);
            if (lVar4 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar19 = (void *)param_1[0x266];
            lVar6 = *(long *)((long)pvVar19 + 8);
            puVar7 = pvVar19;
            if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
              puVar7 = malloc(0x1000);
              if (puVar7 == (void *)0x0) goto LAB_00182744;
              lVar6 = 0;
              *puVar7 = pvVar19;
              puVar7[1] = 0;
              param_1[0x266] = (long)puVar7;
            }
            *(long *)((long)puVar7 + 8) = lVar6 + 0x30;
            puVar8 = (undefined8 *)((long)puVar7 + lVar6 + 0x10);
            *puVar8 = &PTR_LAB_001939d8;
            *(undefined1 *)((long)puVar7 + lVar6 + 0x18) = 0xb;
            *(long *)((long)puVar7 + lVar6 + 0x20) = lVar4;
            *(byte **)((long)puVar7 + lVar6 + 0x28) = pbVar14;
            *(ulong *)((long)puVar7 + lVar6 + 0x30) = uVar16;
            *(ushort *)((long)puVar7 + lVar6 + 0x19) =
                 *(ushort *)((long)puVar7 + lVar6 + 0x19) & 0xf000 | 0x540;
            return puVar8;
          }
        }
        *param_1 = (long)pbVar11;
        param_1[1] = (long)pbVar1;
        return (undefined8 *)0x0;
      }
      if ((pbVar11 == pbVar1) || (*pbVar11 != 0x49)) {
        lVar4 = 0;
      }
      else {
        lVar4 = FUN_0017234c(param_1,0);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
      }
      lVar6 = FUN_00182370(param_1);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar19 = (void *)param_1[0x266];
      lVar9 = *(long *)((long)pvVar19 + 8);
      puVar7 = pvVar19;
      if (0xfffffffffffff00e < lVar9 - 0xfc0U && lVar9 != -0x31) {
LAB_001825d8:
        *(long *)((long)puVar7 + 8) = lVar9 + 0x30;
        puVar8 = (undefined8 *)((long)puVar7 + lVar9 + 0x10);
        *puVar8 = &PTR_LAB_00193a48;
        *(undefined1 *)((long)puVar7 + lVar9 + 0x18) = 2;
        *(long *)((long)puVar7 + lVar9 + 0x20) = lVar6;
        *(byte **)((long)puVar7 + lVar9 + 0x28) = pbVar14;
        *(byte **)((long)puVar7 + lVar9 + 0x30) = pbVar18;
        *(long *)((long)puVar7 + lVar9 + 0x38) = lVar4;
        *(ushort *)((long)puVar7 + lVar9 + 0x19) =
             *(ushort *)((long)puVar7 + lVar9 + 0x19) & 0xf000 | 0x540;
        return puVar8;
      }
      puVar7 = malloc(0x1000);
      if (puVar7 != (void *)0x0) {
        lVar9 = 0;
        *puVar7 = pvVar19;
        puVar7[1] = 0;
        param_1[0x266] = (long)puVar7;
        goto LAB_001825d8;
      }
      goto LAB_00182744;
    }
    if (*pbVar10 != 0x72) goto LAB_001824c0;
    pbVar10 = pbVar10 + 1;
    uVar15 = 4;
    *param_1 = (long)pbVar10;
  }
  if (pbVar10 != pbVar1) {
    if (*pbVar10 == 0x56) {
      pbVar10 = pbVar10 + 1;
      uVar15 = uVar15 | 2;
      *param_1 = (long)pbVar10;
    }
    if ((pbVar10 != pbVar1) && (*pbVar10 == 0x4b)) {
      uVar15 = uVar15 | 1;
      *param_1 = (long)(pbVar10 + 1);
    }
  }
  puVar8 = (undefined8 *)FUN_0016ea54(param_1);
  puVar7 = puVar8;
  if ((puVar8 != (undefined8 *)0x0) && (uVar15 != 0)) {
    pvVar19 = (void *)param_1[0x266];
    lVar4 = *(long *)((long)pvVar19 + 8);
    puVar5 = pvVar19;
    if (lVar4 - 0xfd0U < 0xfffffffffffff00f || lVar4 == -0x21) {
      puVar5 = malloc(0x1000);
      if (puVar5 == (void *)0x0) {
LAB_00182744:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar4 = 0;
      *puVar5 = pvVar19;
      puVar5[1] = 0;
      param_1[0x266] = (long)puVar5;
    }
    *(long *)((long)puVar5 + 8) = lVar4 + 0x20;
    uVar3 = *(ushort *)((long)puVar8 + 9);
    puVar7 = (undefined8 *)((long)puVar5 + lVar4 + 0x10);
    *puVar7 = &PTR_LAB_00193ab8;
    *(undefined8 **)((long)puVar5 + lVar4 + 0x20) = puVar8;
    *(undefined1 *)((long)puVar5 + lVar4 + 0x18) = 3;
    *(uint *)((long)puVar5 + lVar4 + 0x1c) = uVar15;
    *(ushort *)((long)puVar5 + lVar4 + 0x19) =
         *(ushort *)((long)puVar5 + lVar4 + 0x19) & 0xf000 | uVar3 & 0xfc0;
  }
  return puVar7;
}

