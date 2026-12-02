// rea decompile_all
// name: FUN_001387a0
// address: 0x1387a0
// body: available
// range: 0x1387a0-0x1389ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001387a0(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined *__ptr;
  undefined *__ptr_00;
  undefined *__ptr_01;
  undefined8 uVar6;
  long lVar7;
  
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  iVar4 = FUN_00118750();
  if (DAT_00152430 == (undefined *)0x0) {
    DAT_00152430 = (undefined *)FUN_0011c8e8(param_1,0x1005,0);
  }
  if ((DAT_00152460 == (undefined *)0x0) && (DAT_001523a8 != 1)) {
    FUN_0011cf54(param_1,param_2,&DAT_00152460,0x1068);
  }
  if ((DAT_00152458 == (undefined *)0x0) && (DAT_001523a8 != 1)) {
    FUN_0011cf54(param_1,param_2,&DAT_00152458,0x1067);
  }
  if ((DAT_00152490 == '\0') || (DAT_0015248c == '\0')) {
    __ptr_00 = (undefined *)FUN_001162c0(&DAT_00152594);
    __ptr_01 = (undefined *)FUN_001162c0(&DAT_00152594);
    __ptr = (undefined *)0x0;
    lVar7 = 999999;
  }
  else {
    __ptr = (undefined *)FUN_0011d748();
    __ptr_00 = (undefined *)FUN_0011d858();
    iVar5 = FUN_0011d974();
    __ptr_01 = (undefined *)FUN_0011db44(param_1);
    lVar7 = (long)iVar5;
  }
  puVar1 = &DAT_00152594;
  if (DAT_001523d0 != (undefined *)0x0) {
    puVar1 = DAT_001523d0;
  }
  uVar6 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x70) = uVar6;
  puVar1 = &DAT_00152594;
  if (DAT_00152468 != (undefined *)0x0) {
    puVar1 = DAT_00152468;
  }
  uVar6 = FUN_001162c0(puVar1);
  puVar2 = DAT_00152430;
  bVar3 = DAT_00152430 != (undefined *)0x0;
  *(undefined8 *)(param_3 + 0x38) = uVar6;
  *(long *)(param_3 + 0x40) = (long)iVar4;
  puVar1 = &DAT_00152594;
  if (bVar3) {
    puVar1 = puVar2;
  }
  uVar6 = FUN_001162c0(puVar1);
  puVar2 = DAT_00152458;
  *(undefined8 *)(param_3 + 0x48) = uVar6;
  puVar1 = &DAT_00152594;
  if (puVar2 != (undefined *)0x0) {
    puVar1 = puVar2;
  }
  uVar6 = FUN_001162c0(puVar1);
  puVar2 = DAT_00152460;
  *(undefined8 *)(param_3 + 0x28) = uVar6;
  puVar1 = &DAT_00152594;
  if (puVar2 != (undefined *)0x0) {
    puVar1 = puVar2;
  }
  uVar6 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x50) = uVar6;
  *(long *)(param_3 + 0x58) = lVar7;
  puVar1 = &DAT_00152594;
  if (__ptr != (undefined *)0x0) {
    puVar1 = __ptr;
  }
  uVar6 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x60) = uVar6;
  puVar1 = &DAT_00152594;
  if (__ptr_00 != (undefined *)0x0) {
    puVar1 = __ptr_00;
  }
  uVar6 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x68) = uVar6;
  puVar1 = &DAT_00152594;
  if (__ptr_01 != (undefined *)0x0) {
    puVar1 = __ptr_01;
  }
  uVar6 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x80) = uVar6;
  if (__ptr != (undefined *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (undefined *)0x0) {
    free(__ptr_00);
  }
  if (__ptr_01 != (undefined *)0x0) {
    free(__ptr_01);
  }
  return 0xffffffff;
}

