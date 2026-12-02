// rea decompile_all
// name: FUN_0011e0ec
// address: 0x11e0ec
// body: available
// range: 0x11e0ec-0x11e5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11e5cc to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e0ec(long *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char local_70 [24];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (DAT_001519d4 == 0) {
    FUN_00115304(&DAT_0010c640,&DAT_001519c0,&DAT_0010c930);
    DAT_001519d4 = 1;
  }
  if (DAT_00151a08 == 0) {
    FUN_00115304(&DAT_0010c660,&DAT_001519e0,&DAT_0010c900);
    DAT_00151a08 = 1;
  }
  if (DAT_00151a1c == 0) {
    FUN_00115304(&DAT_0010c688,&DAT_00151a0c,&DAT_0010c8e4);
    DAT_00151a1c = 1;
  }
  if (DAT_00151a34 == 0) {
    FUN_00115304(&DAT_0010c6a0,&DAT_00151a20,&DAT_0010c8d0);
    DAT_00151a34 = 1;
  }
  if (DAT_00151a58 == 0) {
    FUN_00115304(&DAT_0010c6c0,&DAT_00151a40,&DAT_0010c8b0);
    DAT_00151a58 = 1;
  }
  if (DAT_00151a78 == 0) {
    FUN_00115304(&DAT_0010c6e0,&DAT_00151a60,&DAT_0010c890);
    DAT_00151a78 = 1;
  }
  if (DAT_00151abc == 0) {
    FUN_00115304(&DAT_0010c700,&DAT_00151a80,&DAT_0010c850);
    DAT_00151abc = 1;
  }
  if (DAT_00151ae0 == 0) {
    FUN_00115304(&DAT_0010c740,&DAT_00151ac0,&DAT_0010c830);
    DAT_00151ae0 = 1;
  }
  if (DAT_00151af4 == 0) {
    FUN_00115304(&DAT_0010c760,&DAT_00151ae4,&DAT_0010c818);
    DAT_00151af4 = 1;
  }
  if (DAT_00151afc == 0) {
    FUN_00115304(&DAT_0010c770,&DAT_00151af8,&DAT_0010c814);
    DAT_00151afc = 1;
  }
  if (DAT_00151b10 == 0) {
    FUN_00115304(&DAT_0010c774,&DAT_00151b00,&DAT_0010c804);
    DAT_00151b10 = 1;
  }
  if (DAT_00151b1c == 0) {
    FUN_00115304(&DAT_0010c784,&DAT_00151b14,&LAB_0010c7fc);
    DAT_00151b1c = 1;
  }
  bVar2 = false;
  if ((param_1 == (long *)0x0) || (param_2 == 0)) goto LAB_0011e4f8;
  local_70[0] = '\0';
  uVar5 = (**(code **)(*param_1 + 0x538))(param_1,&DAT_00151a0c);
  lVar6 = FUN_0011a0d8(param_1,local_70,param_2,&DAT_001519c0,&DAT_001519e0,uVar5);
  bVar2 = false;
  if ((local_70[0] != '\0') || (lVar6 == 0)) goto LAB_0011e4f8;
  lVar7 = FUN_0011a0d8(param_1,local_70,lVar6,&DAT_00151a20,&DAT_00151a40);
  if ((local_70[0] == '\0') && (lVar7 != 0)) {
    lVar8 = FUN_0011a0d8(param_1,local_70,lVar6,&DAT_00151a60,&DAT_00151a80,lVar7);
    if ((local_70[0] != '\0') || (lVar8 == 0)) {
      (**(code **)(*param_1 + 0xb8))(param_1,lVar6);
      lVar9 = *param_1;
      lVar6 = lVar7;
      goto LAB_0011e4ec;
    }
    uVar5 = FUN_0011a98c(param_1,local_70,&DAT_00151ac0,&DAT_00151ae4,&DAT_00151af8);
    if (local_70[0] != '\0') {
      (**(code **)(*param_1 + 0xb8))(param_1,lVar6);
      (**(code **)(*param_1 + 0xb8))(param_1,lVar7);
      lVar9 = *param_1;
      lVar6 = lVar8;
      goto LAB_0011e4ec;
    }
    cVar3 = FUN_0011a0d8(param_1,local_70,lVar8,&DAT_00151b00,&DAT_00151b14,uVar5);
    bVar2 = local_70[0] == '\0';
    (**(code **)(*param_1 + 0xb8))(param_1,lVar6);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar7);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
    cVar4 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar4 == '\0') {
      bVar2 = bVar2 && cVar3 != '\0';
      goto LAB_0011e4f8;
    }
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  else {
    lVar9 = *param_1;
LAB_0011e4ec:
    (**(code **)(lVar9 + 0xb8))(param_1,lVar6);
  }
  bVar2 = false;
LAB_0011e4f8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}

