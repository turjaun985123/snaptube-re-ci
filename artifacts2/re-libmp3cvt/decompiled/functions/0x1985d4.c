// rea decompile_all
// name: FUN_001985d4
// address: 0x1985d4
// body: available
// range: 0x1985d4-0x1988e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1988e0 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001985d4(long *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  short *psVar3;
  char *pcVar4;
  byte *pbVar5;
  byte bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ushort uVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  void *pvVar15;
  long local_40;
  undefined8 *local_38;
  
  psVar3 = (short *)*param_1;
  pbVar5 = (byte *)param_1[1];
  if (1 < (ulong)((long)pbVar5 - (long)psVar3)) {
    if (*psVar3 != 0x7644) {
      return (undefined8 *)0x0;
    }
    pbVar1 = (byte *)(psVar3 + 1);
    *param_1 = (long)pbVar1;
    if ((pbVar5 != pbVar1) && (bVar6 = *pbVar1, 0x30 < bVar6)) {
      if (bVar6 < 0x3a) {
        pbVar14 = (byte *)(psVar3 + 1);
        pbVar12 = pbVar1;
        do {
          if (*pbVar12 - 0x3a < 0xfffffff6) goto LAB_0019869c;
          pbVar12 = pbVar12 + 1;
          pbVar14 = pbVar14 + 1;
          *param_1 = (long)pbVar12;
        } while (pbVar12 != pbVar5);
        pbVar14 = pbVar5;
LAB_0019869c:
        pvVar15 = (void *)param_1[0x266];
        lVar13 = *(long *)((long)pvVar15 + 8);
        puVar7 = pvVar15;
        if (0xfffffffffffff00e < lVar13 - 0xfd0U && lVar13 != -0x21) {
LAB_001986d4:
          *(long *)((long)puVar7 + 8) = lVar13 + 0x20;
          local_38 = (undefined8 *)((long)puVar7 + lVar13 + 0x10);
          *local_38 = &PTR_LAB_001a8d68;
          *(undefined1 *)((long)puVar7 + lVar13 + 0x18) = 8;
          *(ushort *)((long)puVar7 + lVar13 + 0x19) =
               *(ushort *)((long)puVar7 + lVar13 + 0x19) & 0xf000 | 0x540;
          *(byte **)((long)puVar7 + lVar13 + 0x20) = pbVar1;
          *(long *)((long)puVar7 + lVar13 + 0x28) = (long)pbVar14 - (long)pbVar1;
          pcVar4 = (char *)*param_1;
          if (pcVar4 == (char *)param_1[1]) {
            return (undefined8 *)0x0;
          }
          if (*pcVar4 != '_') {
            return (undefined8 *)0x0;
          }
          pcVar2 = pcVar4 + 1;
          *param_1 = (long)pcVar2;
          if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'p')) {
            *param_1 = (long)(pcVar4 + 2);
            puVar7 = (undefined8 *)FUN_00199fb4(param_1,&local_38);
            return puVar7;
          }
          local_40 = FUN_001840f8();
          if (local_40 == 0) {
            return (undefined8 *)0x0;
          }
          puVar7 = (undefined8 *)FUN_0019a054(param_1,&local_40,&local_38);
          return puVar7;
        }
        puVar7 = malloc(0x1000);
        if (puVar7 != (void *)0x0) {
          lVar13 = 0;
          *puVar7 = pvVar15;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
          goto LAB_001986d4;
        }
        goto LAB_001988e0;
      }
      if (bVar6 == 0x5f) {
        *param_1 = (long)psVar3 + 3;
        lVar13 = FUN_001840f8();
        if (lVar13 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar15 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar15 + 8);
        puVar7 = pvVar15;
        if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) goto LAB_001988e0;
          lVar10 = 0;
          *puVar7 = pvVar15;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        *(long *)((long)puVar7 + 8) = lVar10 + 0x20;
        puVar8 = (undefined8 *)((long)puVar7 + lVar10 + 0x10);
        *puVar8 = &PTR_LAB_001ab448;
        uVar9 = *(ushort *)((long)puVar7 + lVar10 + 0x19);
        *(long *)((long)puVar7 + lVar10 + 0x20) = lVar13;
        *(undefined8 *)((long)puVar7 + lVar10 + 0x28) = 0;
        goto LAB_00198884;
      }
    }
    lVar13 = FUN_00189344();
    if (lVar13 != 0) {
      pcVar4 = (char *)*param_1;
      if (pcVar4 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar4 != '_') {
        return (undefined8 *)0x0;
      }
      *param_1 = (long)(pcVar4 + 1);
      lVar10 = FUN_001840f8(param_1);
      if (lVar10 != 0) {
        pvVar15 = (void *)param_1[0x266];
        lVar11 = *(long *)((long)pvVar15 + 8);
        puVar7 = pvVar15;
        if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) {
LAB_001988e0:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar11 = 0;
          *puVar7 = pvVar15;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        *(long *)((long)puVar7 + 8) = lVar11 + 0x20;
        puVar8 = (undefined8 *)((long)puVar7 + lVar11 + 0x10);
        *puVar8 = &PTR_LAB_001ab448;
        uVar9 = *(ushort *)((long)puVar7 + lVar11 + 0x19);
        *(long *)((long)puVar7 + lVar11 + 0x20) = lVar10;
        *(long *)((long)puVar7 + lVar11 + 0x28) = lVar13;
LAB_00198884:
        *(undefined1 *)(puVar8 + 1) = 0x1d;
        *(ushort *)((long)puVar8 + 9) = uVar9 & 0xf000 | 0x540;
        return puVar8;
      }
    }
  }
  return (undefined8 *)0x0;
}

