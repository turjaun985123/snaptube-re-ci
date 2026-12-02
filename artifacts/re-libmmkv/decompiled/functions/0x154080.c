// rea decompile_all
// name: FUN_00154080
// address: 0x154080
// body: available
// range: 0x154080-0x1543f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00154080(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  
  uVar4 = (long)param_2 - (long)param_1 >> 3;
  if ((long)uVar4 < 3) {
    if (uVar4 < 2) {
      return true;
    }
    if (uVar4 == 2) {
      lVar5 = *param_1;
      if (*(uint *)(param_2[-1] + 8) < *(uint *)(lVar5 + 8)) {
        *param_1 = param_2[-1];
        param_2[-1] = lVar5;
        return true;
      }
      return true;
    }
  }
  else {
    if (uVar4 == 3) {
      lVar5 = *param_1;
      lVar7 = param_1[1];
      lVar10 = param_2[-1];
      uVar1 = *(uint *)(lVar7 + 8);
      if (*(uint *)(lVar5 + 8) <= uVar1) {
        if (uVar1 <= *(uint *)(lVar10 + 8)) {
          return true;
        }
        param_1[1] = lVar10;
        param_2[-1] = lVar7;
        lVar5 = *param_1;
        if (*(uint *)(param_1[1] + 8) < *(uint *)(lVar5 + 8)) {
          *param_1 = param_1[1];
          param_1[1] = lVar5;
          return true;
        }
        return true;
      }
      if (*(uint *)(lVar10 + 8) < uVar1) {
        *param_1 = lVar10;
        param_2[-1] = lVar5;
        return true;
      }
      *param_1 = lVar7;
      param_1[1] = lVar5;
      if (*(uint *)(param_2[-1] + 8) < *(uint *)(lVar5 + 8)) {
        param_1[1] = param_2[-1];
        param_2[-1] = lVar5;
        return true;
      }
      return true;
    }
    if (uVar4 == 4) {
      lVar10 = *param_1;
      plVar11 = param_1 + 1;
      lVar5 = *plVar11;
      plVar9 = param_1 + 2;
      lVar7 = *plVar9;
      uVar1 = *(uint *)(lVar5 + 8);
      plVar8 = param_1;
      if (uVar1 < *(uint *)(lVar10 + 8)) {
        lVar3 = lVar10;
        plVar12 = plVar9;
        if (uVar1 <= *(uint *)(lVar7 + 8)) {
          *param_1 = lVar5;
          param_1[1] = lVar10;
          plVar8 = plVar11;
          if (*(uint *)(lVar10 + 8) <= *(uint *)(lVar7 + 8)) goto LAB_00154368;
        }
LAB_00154344:
        *plVar8 = lVar7;
        *plVar12 = lVar10;
        lVar5 = lVar3;
      }
      else {
        if (uVar1 <= *(uint *)(lVar7 + 8)) {
LAB_00154368:
          lVar5 = param_2[-1];
          if (*(uint *)(lVar7 + 8) <= *(uint *)(lVar5 + 8)) {
            return true;
          }
          goto LAB_00154380;
        }
        *plVar11 = lVar7;
        *plVar9 = lVar5;
        lVar3 = lVar5;
        plVar12 = plVar11;
        if (*(uint *)(lVar7 + 8) < *(uint *)(lVar10 + 8)) goto LAB_00154344;
      }
      lVar7 = lVar5;
      lVar5 = param_2[-1];
      if (*(uint *)(lVar7 + 8) <= *(uint *)(lVar5 + 8)) {
        return true;
      }
LAB_00154380:
      *plVar9 = lVar5;
      param_2[-1] = lVar7;
      lVar7 = *plVar9;
      lVar5 = *plVar11;
      if (*(uint *)(lVar7 + 8) < *(uint *)(lVar5 + 8)) {
        lVar10 = *param_1;
        param_1[1] = lVar7;
        param_1[2] = lVar5;
        if (*(uint *)(lVar7 + 8) < *(uint *)(lVar10 + 8)) {
          *param_1 = lVar7;
          param_1[1] = lVar10;
          return true;
        }
      }
      return true;
    }
    if (uVar4 == 5) {
      FUN_00153ee0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
      return true;
    }
  }
  lVar5 = *param_1;
  plVar9 = param_1 + 1;
  lVar10 = *plVar9;
  plVar8 = param_1 + 2;
  lVar7 = *plVar8;
  uVar1 = *(uint *)(lVar10 + 8);
  plVar11 = param_1;
  if (uVar1 < *(uint *)(lVar5 + 8)) {
    plVar12 = plVar8;
    if (uVar1 <= *(uint *)(lVar7 + 8)) {
      *param_1 = lVar10;
      param_1[1] = lVar5;
      plVar11 = plVar9;
      if (*(uint *)(lVar5 + 8) <= *(uint *)(lVar7 + 8)) goto LAB_00154268;
    }
  }
  else {
    if (uVar1 <= *(uint *)(lVar7 + 8)) goto LAB_00154268;
    *plVar9 = lVar7;
    *plVar8 = lVar10;
    plVar12 = plVar9;
    if (*(uint *)(lVar5 + 8) <= *(uint *)(lVar7 + 8)) goto LAB_00154268;
  }
  *plVar11 = lVar7;
  *plVar12 = lVar5;
LAB_00154268:
  if (param_1 + 3 == param_2) {
    return true;
  }
  iVar6 = 0;
  lVar5 = 0x18;
  plVar11 = param_1 + 3;
  do {
    plVar9 = plVar11;
    lVar10 = *plVar9;
    lVar7 = *plVar8;
    if (*(uint *)(lVar10 + 8) < *(uint *)(lVar7 + 8)) {
      lVar3 = lVar5;
      do {
        lVar2 = lVar3 + -8;
        *(long *)((long)param_1 + lVar3) = lVar7;
        if (lVar2 == 0) {
          *param_1 = lVar10;
          goto joined_r0x00154290;
        }
        lVar7 = *(long *)((long)param_1 + lVar3 + -0x10);
        lVar3 = lVar2;
      } while (*(uint *)(lVar10 + 8) < *(uint *)(lVar7 + 8));
      *(long *)((long)param_1 + lVar2) = lVar10;
joined_r0x00154290:
      iVar6 = iVar6 + 1;
      if (iVar6 == 8) {
        return plVar9 + 1 == param_2;
      }
    }
    lVar5 = lVar5 + 8;
    plVar11 = plVar9 + 1;
    plVar8 = plVar9;
    if (plVar9 + 1 == param_2) {
      return true;
    }
  } while( true );
}

