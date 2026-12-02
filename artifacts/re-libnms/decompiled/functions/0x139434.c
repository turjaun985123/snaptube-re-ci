// rea decompile_all
// name: FUN_00139434
// address: 0x139434
// body: available
// range: 0x139434-0x139683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139680 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00139434(long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 local_70;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_00135a9c(param_1,0x86,0);
  if (lVar3 != 0) {
    local_5c = 0x497423f0;
    local_64 = 0x497423f0;
    uStack_60 = 0x497423f0;
    uVar4 = (**(code **)(*param_1 + 0x568))(param_1,lVar3,0);
    FUN_00118438(param_1,uVar4,&local_5c);
    uVar4 = (**(code **)(*param_1 + 0x568))(param_1,lVar3,1);
    FUN_00118438(param_1,uVar4,&uStack_60);
    uVar4 = (**(code **)(*param_1 + 0x568))(param_1,lVar3,2);
    FUN_00118438(param_1,uVar4,&local_64);
    local_70 = 999999;
    uVar4 = (**(code **)(*param_1 + 0x568))(param_1,lVar3,3);
    FUN_001180a0(param_1,uVar4,&local_70);
    *(undefined8 *)(param_2 + 0x40) = local_70;
    *(undefined4 *)(param_2 + 0x34) = uStack_60;
    *(undefined4 *)(param_2 + 0x38) = local_64;
    *(undefined4 *)(param_2 + 0x30) = local_5c;
    lVar5 = (**(code **)(*param_1 + 0x568))(param_1,lVar3,4);
    lVar3 = (**(code **)(*param_1 + 0x568))(param_1,lVar3,5);
    if (lVar5 != 0) {
      iVar2 = (**(code **)(*param_1 + 0x558))(param_1,lVar5);
      pvVar6 = calloc((long)iVar2,4);
      (**(code **)(*param_1 + 0x668))(param_1,lVar5,0,iVar2,pvVar6);
      *(long *)(param_2 + 0x48) = (long)iVar2;
      *(void **)(param_2 + 0x50) = pvVar6;
      (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
    }
    if (lVar3 != 0) {
      iVar2 = (**(code **)(*param_1 + 0x558))(param_1,lVar3);
      pvVar6 = calloc((long)iVar2,4);
      (**(code **)(*param_1 + 0x668))(param_1,lVar3,0,iVar2,pvVar6);
      *(long *)(param_2 + 0x58) = (long)iVar2;
      *(void **)(param_2 + 0x60) = pvVar6;
      (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

