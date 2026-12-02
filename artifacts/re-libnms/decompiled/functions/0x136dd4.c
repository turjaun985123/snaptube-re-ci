// rea decompile_all
// name: FUN_00136dd4
// address: 0x136dd4
// body: available
// range: 0x136dd4-0x13706f inclusive
// range: 0x1370a8-0x1370d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1370d4 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00137070) */

void FUN_00136dd4(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  void *local_80 [2];
  undefined *local_70 [2];
  undefined4 local_60;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  if (DAT_00152658 == 0) {
    FUN_00115304(&DAT_0010ff88,&DAT_0015264c,&DAT_00110314);
    DAT_00152658 = 1;
  }
  if (DAT_00152660 == 0) {
    FUN_00115304(&DAT_0010ff94,&DAT_0015265c,&DAT_00110310);
    DAT_00152660 = 1;
  }
  if (((DAT_00151c48 == (undefined4 *)0x0) || (iVar3 = FUN_00118750(), 0x1c < iVar3)) ||
     (DAT_00150820 == 0xff)) {
    uVar8 = 1;
  }
  else {
    if (DAT_00150820 == 1) {
      puVar7 = (undefined4 *)((ulong)DAT_00151c48 & 0xfffffffffffffffe);
    }
    else {
      puVar7 = DAT_00151c48;
    }
    uVar8 = *puVar7;
  }
  iVar3 = FUN_0013de58(400,3,0,0,0,0);
  if (DAT_00152440 == 0) {
    iVar6 = -1;
    uVar9 = 0xffffffffffffffff;
  }
  else {
    iVar4 = FUN_00116354(DAT_00152440);
    if ((iVar3 == 1) && (iVar4 == 1)) {
      uVar9 = 0;
      iVar6 = 1;
    }
    else {
      uVar9 = 0xffffffffffffffff;
      if (iVar3 == 1 && iVar4 == 0) {
        uVar9 = 1;
      }
      iVar6 = 0;
      if (iVar3 != 1 || iVar4 != 0) {
        iVar6 = iVar4;
      }
    }
  }
  local_70[0] = (undefined *)0x0;
  FUN_001164a0(local_70,&DAT_0015264c,DAT_001524d0,iVar3,iVar6);
  *(undefined4 *)(param_3 + 0x28) = uVar8;
  puVar1 = &DAT_00152594;
  if (local_70[0] != (undefined *)0x0) {
    puVar1 = local_70[0];
  }
  uVar5 = FUN_001162c0(puVar1);
  *(undefined8 *)(param_3 + 0x50) = uVar5;
  local_80[0] = (void *)0x0;
  *(long *)(param_3 + 0x38) = (long)iVar3;
  *(undefined8 *)(param_3 + 0x40) = uVar9;
  FUN_00136b0c(param_1,local_80);
  if (local_80[0] == (void *)0x0) {
    uVar9 = FUN_001162c0(&DAT_0015265c);
    *(undefined8 *)(param_3 + 0x58) = uVar9;
  }
  else {
    uVar9 = FUN_001162c0();
    *(undefined8 *)(param_3 + 0x58) = uVar9;
    if (local_80[0] != (void *)0x0) {
      free(local_80[0]);
      local_80[0] = (void *)0x0;
    }
  }
  if (local_70[0] != (undefined *)0x0) {
    free(local_70[0]);
    local_70[0] = (undefined *)0x0;
  }
  local_5c = 0xf9;
  local_60 = 0x41;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

