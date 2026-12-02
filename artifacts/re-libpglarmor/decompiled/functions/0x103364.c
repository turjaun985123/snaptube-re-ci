// rea decompile_all
// name: FUN_00103364
// address: 0x103364
// body: available
// range: 0x103364-0x103437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103364(undefined1 *param_1,undefined1 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_3 == 0) {
    return;
  }
  if ((param_3 < 8) || ((param_1 < param_2 + param_3 && (param_2 < param_1 + param_3)))) {
    uVar3 = param_3;
    puVar4 = param_1;
    puVar6 = param_2;
  }
  else {
    if (param_3 < 0x20) {
      uVar7 = 0;
    }
    else {
      uVar7 = param_3 & 0xffffffffffffffe0;
      puVar2 = (undefined8 *)(param_2 + 0x10);
      puVar5 = (undefined8 *)(param_1 + 0x10);
      uVar3 = uVar7;
      do {
        puVar1 = puVar2 + -1;
        uVar10 = puVar2[-2];
        uVar12 = puVar2[1];
        uVar11 = *puVar2;
        puVar2 = puVar2 + 4;
        uVar3 = uVar3 - 0x20;
        puVar5[-1] = *puVar1;
        puVar5[-2] = uVar10;
        puVar5[1] = uVar12;
        *puVar5 = uVar11;
        puVar5 = puVar5 + 4;
      } while (uVar3 != 0);
      if (uVar7 == param_3) {
        return;
      }
      if ((param_3 & 0x18) == 0) {
        uVar3 = param_3 & 0x1f;
        puVar6 = param_2 + uVar7;
        puVar4 = param_1 + uVar7;
        goto LAB_00103394;
      }
    }
    uVar9 = param_3 & 0xfffffffffffffff8;
    uVar3 = param_3 & 7;
    puVar4 = param_1 + uVar9;
    puVar6 = param_2 + uVar9;
    lVar8 = uVar7 - uVar9;
    puVar2 = (undefined8 *)(param_2 + uVar7);
    puVar5 = (undefined8 *)(param_1 + uVar7);
    do {
      lVar8 = lVar8 + 8;
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (lVar8 != 0);
    if (uVar9 == param_3) {
      return;
    }
  }
LAB_00103394:
  do {
    uVar3 = uVar3 - 1;
    *puVar4 = *puVar6;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar3 != 0);
  return;
}

