// rea decompile_all
// name: FUN_00136750
// address: 0x136750
// body: available
// range: 0x136750-0x136a87 inclusive
// range: 0x136ac8-0x136b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136b08 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00136a88) */

void FUN_00136750(undefined8 param_1,ulong param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  bool bVar11;
  void *local_70 [2];
  undefined4 local_60;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  if (DAT_001525b8 == 0) {
    FUN_00115304(&DAT_0010ff14,&DAT_001525b4,&DAT_00110390);
    DAT_001525b8 = 1;
  }
  if (DAT_001525c4 == 0) {
    FUN_00115304(&DAT_0010ff18,&DAT_001525bc,&DAT_00110388);
    DAT_001525c4 = 1;
  }
  local_70[0] = (void *)0x0;
  if (DAT_00151108 == 999999) {
    bVar4 = true;
    do {
      bVar11 = bVar4;
      iVar5 = FUN_00122a54();
      if ((iVar5 == 1) || (iVar5 == 10)) break;
      bVar4 = false;
    } while (bVar11);
    DAT_00151108 = iVar5;
  }
  iVar5 = DAT_00151108;
  if ((DAT_001525b0 & 1) == 0) {
    if (((DAT_00151108 == 1) && ((param_2 & 1) == 0)) && (DAT_001525a0 == 0)) {
      DAT_001525a0 = FUN_001234cc(param_1,local_70);
      if ((local_70[0] != (void *)0x0) &&
         (DAT_001525a8 = (undefined *)FUN_001162c0(), local_70[0] != (void *)0x0)) {
        free(local_70[0]);
        local_70[0] = (void *)0x0;
      }
      FUN_0012b050(DAT_001525a0);
    }
    DAT_001525b0 = 1;
  }
  if (DAT_001524d8 == (undefined *)0x0) {
    iVar6 = FUN_00121484(&DAT_001524d8);
    if (iVar6 == 0) {
      DAT_001524d8 = (undefined *)FUN_001162c0(&DAT_001525b4);
    }
    else {
      DAT_00151bbf = (long)iVar6 + 0x7a0;
    }
  }
  if (DAT_001524e0 == (undefined *)0x0) {
    iVar6 = FUN_001221ec(&DAT_001524e0);
    if (iVar6 == 0) {
      DAT_001524e0 = (undefined *)FUN_001162c0(&DAT_001525b4);
    }
    else {
      DAT_00151bbf = (long)iVar6 + 0x7a0;
    }
  }
  if (DAT_00151100 == 0) {
    uVar7 = FUN_00122698();
    DAT_00151100 = uVar7 & 1;
    if ((uVar7 & 1) != 0) {
      DAT_00151bbf = 0x7a1;
    }
  }
  if (DAT_001524e8 == (undefined *)0x0) {
    uVar8 = FUN_00122004(&DAT_001524e8);
    if ((uVar8 & 1) == 0) {
      DAT_001524e8 = (undefined *)FUN_001162c0(&DAT_001525bc);
    }
    else {
      DAT_00151bbf = 0x7a1;
    }
  }
  puVar1 = &DAT_001525b4;
  if (DAT_001524d8 != (undefined *)0x0) {
    puVar1 = DAT_001524d8;
  }
  *(long *)(param_3 + 0x20) = (long)iVar5;
  uVar9 = FUN_001162c0(puVar1);
  puVar3 = DAT_001524e0;
  *(undefined8 *)(param_3 + 0x28) = uVar9;
  puVar1 = &DAT_001525b4;
  if (puVar3 != (undefined *)0x0) {
    puVar1 = puVar3;
  }
  uVar9 = FUN_001162c0(puVar1);
  uVar8 = (ulong)DAT_001525a0;
  *(undefined8 *)(param_3 + 0x50) = uVar9;
  *(ulong *)(param_3 + 0x68) = uVar8;
  if (*(long *)(param_3 + 0x20) == 1) {
    puVar1 = &DAT_00152594;
    if (DAT_001525a8 != (undefined *)0x0) {
      puVar1 = DAT_001525a8;
    }
    uVar9 = FUN_001162c0(puVar1);
    *(undefined8 *)(param_3 + 0x70) = uVar9;
  }
  lVar10 = FUN_00115b24(DAT_001524e8);
  local_5c = 0x79;
  local_60 = 0x14f;
  puVar1 = &DAT_00152594;
  if (lVar10 != 0) {
    puVar1 = DAT_001524e8;
  }
  uVar9 = FUN_001162c0(puVar1);
  lVar10 = (long)(int)DAT_00151100;
  *(undefined8 *)(param_3 + 0x80) = uVar9;
  *(long *)(param_3 + 0x88) = lVar10;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

