// rea decompile_all
// name: FUN_00155050
// address: 0x155050
// body: available
// range: 0x155050-0x155397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00155050(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  
  uVar6 = (long)param_2 - (long)param_1 >> 3;
  if ((long)uVar6 < 3) {
    if (uVar6 < 2) {
      return true;
    }
    if (uVar6 == 2) {
      lVar7 = *param_1;
      if (*(uint *)(param_2[-1] + 8) < *(uint *)(lVar7 + 8)) {
        *param_1 = param_2[-1];
        param_2[-1] = lVar7;
        return true;
      }
      return true;
    }
  }
  else {
    if (uVar6 == 3) {
      lVar7 = *param_1;
      lVar9 = param_1[1];
      lVar12 = param_2[-1];
      uVar1 = *(uint *)(lVar9 + 8);
      uVar2 = *(uint *)(lVar7 + 8);
      if (uVar2 <= uVar1) {
        if (uVar1 <= *(uint *)(lVar12 + 8)) {
          return true;
        }
        param_1[1] = lVar12;
        param_2[-1] = lVar9;
        lVar7 = *param_1;
        if (*(uint *)(param_1[1] + 8) < *(uint *)(lVar7 + 8)) {
          *param_1 = param_1[1];
          param_1[1] = lVar7;
          return true;
        }
        return true;
      }
      if (*(uint *)(lVar12 + 8) < uVar1) {
        *param_1 = lVar12;
        param_2[-1] = lVar7;
        return true;
      }
      *param_1 = lVar9;
      param_1[1] = lVar7;
      if (*(uint *)(param_2[-1] + 8) < uVar2) {
        param_1[1] = param_2[-1];
        param_2[-1] = lVar7;
        return true;
      }
      return true;
    }
    if (uVar6 == 4) {
      lVar12 = *param_1;
      plVar10 = param_1 + 1;
      lVar7 = *plVar10;
      plVar11 = param_1 + 2;
      lVar9 = *plVar11;
      uVar1 = *(uint *)(lVar12 + 8);
      uVar2 = *(uint *)(lVar7 + 8);
      uVar3 = *(uint *)(lVar9 + 8);
      plVar13 = param_1;
      if (uVar2 < uVar1) {
        lVar5 = lVar12;
        plVar14 = plVar11;
        if (uVar2 <= uVar3) {
          *param_1 = lVar7;
          param_1[1] = lVar12;
          plVar13 = plVar10;
          if (uVar1 <= uVar3) goto LAB_00155314;
        }
LAB_001552f0:
        *plVar13 = lVar9;
        *plVar14 = lVar12;
        lVar7 = lVar5;
      }
      else {
        if (uVar2 <= uVar3) {
LAB_00155314:
          lVar7 = param_2[-1];
          if (*(uint *)(lVar9 + 8) <= *(uint *)(lVar7 + 8)) {
            return true;
          }
          goto LAB_0015532c;
        }
        *plVar10 = lVar9;
        *plVar11 = lVar7;
        lVar5 = lVar7;
        plVar14 = plVar10;
        if (uVar3 < uVar1) goto LAB_001552f0;
      }
      lVar9 = lVar7;
      lVar7 = param_2[-1];
      if (*(uint *)(lVar9 + 8) <= *(uint *)(lVar7 + 8)) {
        return true;
      }
LAB_0015532c:
      *plVar11 = lVar7;
      param_2[-1] = lVar9;
      lVar9 = *plVar11;
      lVar7 = *plVar10;
      uVar1 = *(uint *)(lVar9 + 8);
      if (uVar1 < *(uint *)(lVar7 + 8)) {
        lVar12 = *param_1;
        param_1[1] = lVar9;
        param_1[2] = lVar7;
        if (uVar1 < *(uint *)(lVar12 + 8)) {
          *param_1 = lVar9;
          param_1[1] = lVar12;
          return true;
        }
      }
      return true;
    }
    if (uVar6 == 5) {
      FUN_00154eb4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
      return true;
    }
  }
  lVar7 = *param_1;
  plVar11 = param_1 + 1;
  lVar12 = *plVar11;
  plVar10 = param_1 + 2;
  lVar9 = *plVar10;
  uVar1 = *(uint *)(lVar7 + 8);
  uVar2 = *(uint *)(lVar12 + 8);
  uVar3 = *(uint *)(lVar9 + 8);
  plVar13 = param_1;
  if (uVar2 < uVar1) {
    plVar14 = plVar10;
    if (uVar2 <= uVar3) {
      *param_1 = lVar12;
      param_1[1] = lVar7;
      plVar13 = plVar11;
      goto joined_r0x00155214;
    }
  }
  else {
    if (uVar2 <= uVar3) goto LAB_00155220;
    *plVar11 = lVar9;
    *plVar10 = lVar12;
    plVar14 = plVar11;
joined_r0x00155214:
    if (uVar1 <= uVar3) goto LAB_00155220;
  }
  *plVar13 = lVar9;
  *plVar14 = lVar7;
LAB_00155220:
  if (param_1 + 3 == param_2) {
    return true;
  }
  iVar8 = 0;
  lVar7 = 0x18;
  plVar13 = param_1 + 3;
  do {
    plVar11 = plVar13;
    lVar9 = *plVar11;
    lVar12 = *plVar10;
    uVar1 = *(uint *)(lVar9 + 8);
    if (uVar1 < *(uint *)(lVar12 + 8)) {
      lVar5 = lVar7;
      do {
        lVar4 = lVar5 + -8;
        *(long *)((long)param_1 + lVar5) = lVar12;
        if (lVar4 == 0) {
          *param_1 = lVar9;
          goto joined_r0x00155248;
        }
        lVar12 = *(long *)((long)param_1 + lVar5 + -0x10);
        lVar5 = lVar4;
      } while (uVar1 < *(uint *)(lVar12 + 8));
      *(long *)((long)param_1 + lVar4) = lVar9;
joined_r0x00155248:
      iVar8 = iVar8 + 1;
      if (iVar8 == 8) {
        return plVar11 + 1 == param_2;
      }
    }
    lVar7 = lVar7 + 8;
    plVar13 = plVar11 + 1;
    plVar10 = plVar11;
    if (plVar11 + 1 == param_2) {
      return true;
    }
  } while( true );
}

