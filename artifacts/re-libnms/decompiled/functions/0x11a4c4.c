// rea decompile_all
// name: FUN_0011a4c4
// address: 0x11a4c4
// body: available
// range: 0x11a4c4-0x11a6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a6f0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011a4c4(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  if (DAT_00151760 == 0) {
    FUN_00115304(&DAT_0010c004,&DAT_00151758,&DAT_0010c05c);
    DAT_00151760 = 1;
  }
  iVar3 = (**(code **)(*param_1 + 0xd0))(param_1,2);
  if (iVar3 < 0) {
    lVar5 = 0;
    lVar6 = 0;
    goto LAB_0011a5f0;
  }
  cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
  if (param_2 != 0) {
    lVar6 = 0;
    lVar5 = 0;
    if (cVar2 != '\0') goto LAB_0011a5f0;
    lVar4 = FUN_00115b24(param_2);
    if (param_3 != 0) {
      lVar6 = 0;
      lVar5 = 0;
      if (lVar4 != 0) {
        lVar6 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
        if ((((lVar6 == 0) || (cVar2 = (**(code **)(*param_1 + 0x720))(param_1), cVar2 != '\0')) ||
            (lVar5 = (**(code **)(*param_1 + 0x108))(param_1,lVar6,&DAT_00151758,param_3),
            lVar5 == 0)) || (cVar2 = (**(code **)(*param_1 + 0x720))(param_1), cVar2 != '\0')) {
          lVar5 = 0;
        }
        else {
          ppuStack_78 = &local_80;
          puStack_70 = auStack_b0;
          uStack_68 = 0xffffff80ffffffd8;
          local_80 = (undefined1 *)register0x00000008;
          lVar5 = (**(code **)(*param_1 + 0xe8))(param_1,lVar6,lVar5,&local_80);
        }
      }
      goto LAB_0011a5f0;
    }
  }
  lVar6 = 0;
  lVar5 = lVar6;
LAB_0011a5f0:
  cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  if (lVar6 != 0) {
    (**(code **)(*param_1 + 0xb8))(param_1,lVar6);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar5;
}

