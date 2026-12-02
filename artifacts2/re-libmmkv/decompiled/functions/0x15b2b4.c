// rea decompile_all
// name: FUN_0015b2b4
// address: 0x15b2b4
// body: available
// range: 0x15b2b4-0x15b3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015b2b4(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *param_1;
  *param_1 = 0;
  lVar4 = *param_2;
  *param_2 = 0;
  pvVar3 = (void *)*param_1;
  *param_1 = lVar4;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)*param_2;
  *param_2 = lVar9;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  plVar5 = param_2 + 2;
  lVar4 = *plVar5;
  lVar8 = param_1[2];
  lVar9 = param_1[1];
  param_1[1] = param_2[1];
  param_1[2] = lVar4;
  lVar4 = param_1[4];
  param_2[1] = lVar9;
  lVar6 = param_2[3];
  lVar9 = param_1[3];
  *(int *)(param_1 + 4) = (int)param_2[4];
  param_1[3] = lVar6;
  *plVar5 = lVar8;
  param_2[3] = lVar9;
  lVar6 = param_1[3];
  *(int *)(param_2 + 4) = (int)lVar4;
  if (lVar6 != 0) {
    uVar1 = param_1[1];
    uVar7 = *(ulong *)(param_1[2] + 8);
    if ((uVar1 & uVar1 - 1) == 0) {
      uVar7 = uVar1 - 1 & uVar7;
    }
    else if (uVar1 <= uVar7) {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar7 / uVar1;
      }
      uVar7 = uVar7 - uVar2 * uVar1;
    }
    *(long **)(*param_1 + uVar7 * 8) = param_1 + 2;
  }
  if (lVar9 != 0) {
    uVar1 = param_2[1];
    uVar7 = *(ulong *)(param_2[2] + 8);
    if ((uVar1 & uVar1 - 1) == 0) {
      uVar7 = uVar1 - 1 & uVar7;
    }
    else if (uVar1 <= uVar7) {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar7 / uVar1;
      }
      uVar7 = uVar7 - uVar2 * uVar1;
    }
    *(long **)(*param_2 + uVar7 * 8) = plVar5;
  }
  return;
}

