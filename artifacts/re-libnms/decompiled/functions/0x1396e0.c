// rea decompile_all
// name: FUN_001396e0
// address: 0x1396e0
// body: available
// range: 0x1396e0-0x1397d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001396e0(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  FUN_0013e40c(param_1);
  FUN_0013ecb0(param_1);
  puVar1 = &DAT_00152594;
  if (DAT_001528b0 != (undefined *)0x0) {
    puVar1 = DAT_001528b0;
  }
  uVar2 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x18) = uVar2;
  puVar1 = &DAT_00152594;
  if (DAT_001528b8 != (undefined *)0x0) {
    puVar1 = DAT_001528b8;
  }
  uVar2 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x20) = uVar2;
  puVar1 = &DAT_00152594;
  if (DAT_001528a8 != (undefined *)0x0) {
    puVar1 = DAT_001528a8;
  }
  uVar2 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x28) = uVar2;
  *(uint *)(param_3 + 0x30) = (uint)DAT_001528c1;
  puVar3 = (undefined *)FUN_0013df58(param_1);
  puVar1 = &DAT_00152594;
  if (puVar3 != (undefined *)0x0) {
    puVar1 = puVar3;
  }
  uVar2 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x38) = uVar2;
  return;
}

