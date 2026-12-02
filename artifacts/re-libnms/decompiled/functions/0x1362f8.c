// rea decompile_all
// name: FUN_001362f8
// address: 0x1362f8
// body: available
// range: 0x1362f8-0x1366af inclusive
// range: 0x1366e4-0x13674f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136634 to 0x13fcf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00136680) */
/* WARNING: Removing unreachable block (ram,0x001366b0) */

void FUN_001362f8(undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *__ptr;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *__ptr_00;
  undefined *__ptr_01;
  undefined8 uVar5;
  undefined *__ptr_02;
  undefined8 uVar6;
  
  if (DAT_0015251c == 0) {
    FUN_00115304(&DAT_0010feac,&DAT_00152510,&DAT_001103f8);
    DAT_0015251c = 1;
  }
  if (DAT_00152528 == 0) {
    FUN_00115304(&DAT_0010feb8,&DAT_00152520,&LAB_001103f0);
    DAT_00152528 = 1;
  }
  if (DAT_00152530 == 0) {
    FUN_00115304(&DAT_0010fec0,&DAT_0015252c,&DAT_001103ec);
    DAT_00152530 = 1;
  }
  if (DAT_00152544 == 0) {
    FUN_00115304(&DAT_0010fec4,&DAT_00152534,&DAT_001103dc);
    DAT_00152544 = 1;
  }
  if (DAT_00152550 == 0) {
    FUN_00115304(&DAT_0010fed4,&DAT_00152548,&DAT_001103d4);
    DAT_00152550 = 1;
  }
  if (DAT_00152564 == 0) {
    FUN_00115304(&DAT_0010fedc,&DAT_00152554,&DAT_001103c4);
    DAT_00152564 = 1;
  }
  if (DAT_00152584 == 0) {
    FUN_00115304(&DAT_0010fef0,&DAT_00152570,&DAT_001103b0);
    DAT_00152584 = 1;
  }
  if (DAT_00152590 == 0) {
    FUN_00115304(&DAT_0010ff04,&DAT_00152588,&DAT_0011039c);
    DAT_00152590 = 1;
  }
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  if (param_2 == 0) {
    uVar2 = FUN_001162c0(&DAT_00152594);
    *(undefined8 *)(param_3 + 0x18) = uVar2;
    *(undefined8 *)(param_3 + 0x30) = 0xa2c2a;
    *(undefined8 *)(param_3 + 0x28) = 0xa2c2a;
    *(undefined8 *)(param_3 + 0x20) = 0xa2c2a;
    uVar2 = FUN_001162c0(&DAT_00152594);
    *(undefined8 *)(param_3 + 0x38) = uVar2;
    uVar2 = FUN_001162c0(&DAT_00152594);
    *(undefined8 *)(param_3 + 0x40) = uVar2;
    *(undefined8 *)(param_3 + 0x48) = 0xa2c2a;
    uVar2 = FUN_001162c0(&DAT_00152594);
    *(undefined8 *)(param_3 + 0x50) = uVar2;
  }
  else {
    __ptr = (undefined *)FUN_001199b8(param_1,param_2,&DAT_00152510);
    uVar2 = FUN_00119a28(param_1,param_2,&DAT_00152520);
    uVar3 = FUN_00119a28(param_1,param_2,&DAT_0015252c);
    uVar4 = FUN_00119a28(param_1,param_2,&DAT_00152534);
    __ptr_00 = (undefined *)FUN_001199b8(param_1,param_2,&DAT_00152548);
    __ptr_01 = (undefined *)FUN_001199b8(param_1,param_2,&DAT_00152554);
    uVar5 = FUN_00119a28(param_1,param_2,&DAT_00152570);
    __ptr_02 = (undefined *)FUN_001199b8(param_1,param_2,&DAT_00152588);
    puVar1 = &DAT_00152594;
    if (__ptr != (undefined *)0x0) {
      puVar1 = __ptr;
    }
    uVar6 = FUN_001162c0(puVar1);
    *(undefined8 *)(param_3 + 0x18) = uVar6;
    *(undefined8 *)(param_3 + 0x20) = uVar2;
    puVar1 = &DAT_00152594;
    if (__ptr_00 != (undefined *)0x0) {
      puVar1 = __ptr_00;
    }
    *(undefined8 *)(param_3 + 0x28) = uVar3;
    *(undefined8 *)(param_3 + 0x30) = uVar4;
    uVar2 = FUN_001162c0(puVar1);
    *(undefined8 *)(param_3 + 0x38) = uVar2;
    puVar1 = &DAT_00152594;
    if (__ptr_01 != (undefined *)0x0) {
      puVar1 = __ptr_01;
    }
    uVar2 = FUN_001162c0(puVar1);
    *(undefined8 *)(param_3 + 0x40) = uVar2;
    *(undefined8 *)(param_3 + 0x48) = uVar5;
    puVar1 = &DAT_00152594;
    if (__ptr_02 != (undefined *)0x0) {
      puVar1 = __ptr_02;
    }
    uVar2 = FUN_001162c0(puVar1);
    *(undefined8 *)(param_3 + 0x50) = uVar2;
    if (__ptr != (undefined *)0x0) {
      free(__ptr);
    }
    if (__ptr_00 != (undefined *)0x0) {
      free(__ptr_00);
    }
    if (__ptr_01 != (undefined *)0x0) {
      free(__ptr_01);
    }
    if (__ptr_02 != (undefined *)0x0) {
      free(__ptr_02);
      return;
    }
  }
  return;
}

