// rea decompile_all
// name: FUN_00136b0c
// address: 0x136b0c
// body: available
// range: 0x136b0c-0x136d57 inclusive
// range: 0x136da0-0x136dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136dd0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00136d58) */

void FUN_00136b0c(long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined *__ptr;
  ulong uVar9;
  int local_80 [4];
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (DAT_00152648 == 0) {
    FUN_00115304(&DAT_0010ff20,&DAT_001525e0,&DAT_00110320);
    DAT_00152648 = 1;
  }
  lVar8 = FUN_00135a9c(param_1,0x94,0);
  if (lVar8 == 0) {
    __ptr = (undefined *)0x0;
  }
  else {
    __ptr = (undefined *)FUN_00117998(param_1,lVar8);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
  }
  if (DAT_0015110c == -1) {
    lVar8 = FUN_00135a9c(param_1,0x96,0);
    local_80[0] = -1;
    if (lVar8 != 0) {
      uVar9 = FUN_0011826c(param_1,lVar8,local_80);
      if ((uVar9 & 1) != 0) {
        DAT_0015110c = local_80[0];
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
    }
  }
  if ((DAT_001525c8 == (undefined *)0x0) && (lVar8 = FUN_00135a9c(param_1,0x97,0), lVar8 != 0)) {
    DAT_001525c8 = (undefined *)FUN_00117998(param_1,lVar8);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
  }
  if ((DAT_001525d0 == (undefined *)0x0) && (lVar8 = FUN_00135a9c(param_1,0x95,0), lVar8 != 0)) {
    DAT_001525d0 = (undefined *)FUN_00117998(param_1,lVar8);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
  }
  uVar5 = FUN_0013e340();
  uVar6 = FUN_0013e34c();
  uVar7 = FUN_0013e370(param_1);
  puVar1 = &DAT_0010c052;
  if (__ptr != (undefined *)0x0) {
    puVar1 = __ptr;
  }
  puVar2 = &DAT_0010c052;
  if (DAT_001525c8 != (undefined *)0x0) {
    puVar2 = DAT_001525c8;
  }
  puVar3 = &DAT_0010c052;
  if (DAT_001525d0 != (undefined *)0x0) {
    puVar3 = DAT_001525d0;
  }
  FUN_001164a0(param_2,&DAT_001525e0,uVar5,uVar6,uVar7,DAT_0015110c,puVar1,puVar2,puVar3);
  if (__ptr != (undefined *)0x0) {
    free(__ptr);
  }
  local_6c = 0xbb;
  local_70 = 0x160;
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

