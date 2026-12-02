// rea decompile_all
// name: FUN_00197cd8
// address: 0x197cd8
// body: available
// range: 0x197cd8-0x198133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x198130 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00197cd8(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *pbVar18;
  void *pvVar19;
  
  pbVar10 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if (pbVar10 == pbVar2) {
LAB_00197d58:
    uVar13 = 0;
  }
  else {
    if (*pbVar10 == 0x55) {
      pbVar18 = pbVar10 + 1;
      *param_1 = (long)pbVar18;
      if (pbVar2 == pbVar18) {
        return (undefined8 *)0x0;
      }
      if (*pbVar18 - 0x3a < 0xfffffff6) {
        return (undefined8 *)0x0;
      }
      lVar4 = 0;
      uVar16 = 0;
      do {
        uVar15 = uVar16;
        lVar5 = lVar4;
        pbVar18 = pbVar10 + lVar5 + 2;
        *param_1 = (long)pbVar18;
        uVar11 = (ulong)pbVar10[lVar5 + 1];
        uVar16 = (uVar11 + uVar15 * 10) - 0x30;
        if (pbVar18 == pbVar2) {
          pbVar18 = pbVar2;
          if (uVar16 != 0) {
            return (undefined8 *)0x0;
          }
          goto LAB_00197eb4;
        }
        lVar4 = lVar5 + 1;
      } while (*pbVar18 - 0x30 < 10);
      pbVar18 = pbVar10 + lVar5 + 2;
      if ((ulong)((long)pbVar2 - (long)pbVar18) < uVar16) {
        return (undefined8 *)0x0;
      }
LAB_00197eb4:
      pbVar1 = pbVar18 + uVar16;
      *param_1 = (long)pbVar1;
      if (uVar16 == 0) {
        return (undefined8 *)0x0;
      }
      if ((uVar16 < 9) || (*(long *)pbVar18 != 0x746f7270636a626f || pbVar18[8] != 0x6f)) {
        if ((pbVar2 == pbVar1) || (*pbVar1 != 0x49)) {
          lVar4 = 0;
        }
        else {
          lVar4 = FUN_00187a04(param_1,0);
          if (lVar4 == 0) {
            return (undefined8 *)0x0;
          }
        }
        lVar5 = FUN_00197cd8(param_1);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar19 = (void *)param_1[0x266];
        lVar9 = *(long *)((long)pvVar19 + 8);
        puVar6 = pvVar19;
        if (lVar9 - 0xfc0U < 0xfffffffffffff00f || lVar9 == -0x31) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) goto LAB_00198130;
          lVar9 = 0;
          *puVar6 = pvVar19;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        *(long *)((long)puVar6 + 8) = lVar9 + 0x30;
        puVar7 = (undefined8 *)((long)puVar6 + lVar9 + 0x10);
        *puVar7 = &PTR_LAB_001ab138;
        uVar3 = *(ushort *)((long)puVar6 + lVar9 + 0x19);
        *(undefined1 *)((long)puVar6 + lVar9 + 0x18) = 2;
        *(long *)((long)puVar6 + lVar9 + 0x20) = lVar5;
        *(byte **)((long)puVar6 + lVar9 + 0x28) = pbVar18;
        *(ulong *)((long)puVar6 + lVar9 + 0x30) = uVar16;
        *(long *)((long)puVar6 + lVar9 + 0x38) = lVar4;
      }
      else {
        pbVar18 = pbVar10 + lVar5 + 0xb;
        pbVar14 = pbVar10 + uVar11 + uVar15 * 10 + lVar5 + -0x2e;
        *param_1 = (long)pbVar18;
        param_1[1] = (long)pbVar14;
        if ((pbVar18 == pbVar14) || (*pbVar18 - 0x3a < 0xfffffff6)) {
LAB_00198058:
          *param_1 = (long)pbVar1;
          param_1[1] = (long)pbVar2;
          return (undefined8 *)0x0;
        }
        pbVar17 = (byte *)0x0;
        lVar4 = uVar15 * 10 + uVar11 + -0x3a;
        pbVar18 = pbVar10 + lVar5 + 0xc;
        do {
          pbVar12 = pbVar18;
          *param_1 = (long)pbVar12;
          pbVar17 = (byte *)((ulong)pbVar12[-1] + (long)pbVar17 * 10 + -0x30);
          if (lVar4 == 0) goto LAB_0019803c;
          lVar4 = lVar4 + -1;
          pbVar18 = pbVar12 + 1;
        } while (*pbVar12 - 0x30 < 10);
        pbVar14 = pbVar12;
LAB_0019803c:
        if (pbVar10 + lVar5 + (uVar15 * 10 - (long)pbVar14) + uVar11 + -0x2e < pbVar17)
        goto LAB_00198058;
        *param_1 = (long)pbVar1;
        param_1[1] = (long)pbVar2;
        if (pbVar17 == (byte *)0x0) {
          return (undefined8 *)0x0;
        }
        lVar4 = FUN_00197cd8(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar19 = (void *)param_1[0x266];
        lVar5 = *(long *)((long)pvVar19 + 8);
        puVar6 = pvVar19;
        if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) goto LAB_00198130;
          lVar5 = 0;
          *puVar6 = pvVar19;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        *(long *)((long)puVar6 + 8) = lVar5 + 0x30;
        puVar7 = (undefined8 *)((long)puVar6 + lVar5 + 0x10);
        *puVar7 = &PTR_LAB_001ab0c8;
        uVar3 = *(ushort *)((long)puVar6 + lVar5 + 0x19);
        *(undefined1 *)((long)puVar6 + lVar5 + 0x18) = 0xb;
        *(long *)((long)puVar6 + lVar5 + 0x20) = lVar4;
        *(byte **)((long)puVar6 + lVar5 + 0x28) = pbVar14;
        *(byte **)((long)puVar6 + lVar5 + 0x30) = pbVar17;
      }
      *(ushort *)((long)puVar7 + 9) = uVar3 & 0xf000 | 0x540;
      return puVar7;
    }
    if (*pbVar10 != 0x72) goto LAB_00197d58;
    pbVar10 = pbVar10 + 1;
    uVar13 = 4;
    *param_1 = (long)pbVar10;
  }
  if (pbVar10 != pbVar2) {
    if (*pbVar10 == 0x56) {
      pbVar10 = pbVar10 + 1;
      uVar13 = uVar13 | 2;
      *param_1 = (long)pbVar10;
    }
    if ((pbVar10 != pbVar2) && (*pbVar10 == 0x4b)) {
      uVar13 = uVar13 | 1;
      *param_1 = (long)(pbVar10 + 1);
    }
  }
  puVar6 = (undefined8 *)FUN_001840f8(param_1);
  if ((puVar6 == (undefined8 *)0x0) || (uVar13 == 0)) {
    return puVar6;
  }
  pvVar19 = (void *)param_1[0x266];
  lVar4 = *(long *)((long)pvVar19 + 8);
  puVar7 = pvVar19;
  if (lVar4 - 0xfd0U < 0xfffffffffffff00f || lVar4 == -0x21) {
    puVar7 = malloc(0x1000);
    if (puVar7 == (void *)0x0) {
LAB_00198130:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = 0;
    *puVar7 = pvVar19;
    puVar7[1] = 0;
    param_1[0x266] = (long)puVar7;
  }
  *(long *)((long)puVar7 + 8) = lVar4 + 0x20;
  uVar3 = *(ushort *)((long)puVar6 + 9);
  puVar8 = (undefined8 *)((long)puVar7 + lVar4 + 0x10);
  *puVar8 = &PTR_LAB_001ab1a8;
  *(undefined8 **)((long)puVar7 + lVar4 + 0x20) = puVar6;
  *(undefined1 *)((long)puVar7 + lVar4 + 0x18) = 3;
  *(uint *)((long)puVar7 + lVar4 + 0x1c) = uVar13;
  *(ushort *)((long)puVar7 + lVar4 + 0x19) =
       *(ushort *)((long)puVar7 + lVar4 + 0x19) & 0xf000 | uVar3 & 0xfc0;
  return puVar8;
}

