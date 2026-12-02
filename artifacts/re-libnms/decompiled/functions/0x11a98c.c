// rea decompile_all
// name: FUN_0011a98c
// address: 0x11a98c
// body: available
// range: 0x11a98c-0x11ac43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11ac40 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a98c(long *param_1,char *param_2,long param_3,long param_4,char *param_5)

{
  long lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00116328(&local_60,0,8);
  iVar5 = (**(code **)(*param_1 + 0xd0))(param_1,3);
  if (iVar5 < 0) {
    lVar9 = 0;
    goto LAB_0011aac8;
  }
  cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
  lVar9 = 0;
  if ((param_3 == 0) || (cVar2 != '\0')) goto LAB_0011aac8;
  lVar7 = FUN_00115b24(param_3);
  lVar9 = 0;
  if ((param_4 == 0) || (lVar7 == 0)) goto LAB_0011aac8;
  lVar7 = FUN_00115b24(param_4);
  lVar9 = 0;
  if ((((param_5 == (char *)0x0) || (lVar7 == 0)) ||
      (lVar9 = (**(code **)(*param_1 + 0x30))(param_1,param_3), lVar9 == 0)) ||
     ((cVar2 = (**(code **)(*param_1 + 0x720))(param_1), cVar2 != '\0' ||
      (lVar7 = (**(code **)(*param_1 + 0x480))(param_1,lVar9,param_4,param_5), lVar7 == 0))))
  goto LAB_0011aac8;
  cVar2 = *param_5;
  switch(cVar2) {
  case 'B':
    pcVar8 = *(code **)(*param_1 + 0x498);
    goto LAB_0011ac2c;
  case 'C':
    pcVar8 = *(code **)(*param_1 + 0x4a0);
    goto LAB_0011ac10;
  case 'D':
    local_60 = (**(code **)(*param_1 + 0x4c8))(param_1,lVar9);
    break;
  case 'E':
  case 'G':
  case 'H':
  case 'K':
  case 'M':
  case 'N':
  case 'O':
  case 'P':
  case 'Q':
  case 'R':
switchD_0011aab4_caseD_45:
    (**(code **)(*param_1 + 0x90))(param_1,&DAT_0010c052);
    break;
  case 'F':
    uVar6 = (**(code **)(*param_1 + 0x4c0))(param_1,lVar9);
    local_60 = CONCAT44(local_60._4_4_,uVar6);
    break;
  case 'I':
    uVar6 = (**(code **)(*param_1 + 0x4b0))(param_1,lVar9);
    local_60 = CONCAT44(local_60._4_4_,uVar6);
    break;
  case 'J':
    pcVar8 = *(code **)(*param_1 + 0x4b8);
    goto LAB_0011abf4;
  case 'L':
switchD_0011aab4_caseD_4c:
    pcVar8 = *(code **)(*param_1 + 0x488);
LAB_0011abf4:
    local_60 = (*pcVar8)(param_1,lVar9,lVar7);
    break;
  case 'S':
    pcVar8 = *(code **)(*param_1 + 0x4a8);
LAB_0011ac10:
    uVar4 = (*pcVar8)(param_1,lVar9);
    local_60 = CONCAT62(local_60._2_6_,uVar4);
    break;
  default:
    if (cVar2 != 'Z') {
      if (cVar2 == '[') goto switchD_0011aab4_caseD_4c;
      goto switchD_0011aab4_caseD_45;
    }
    pcVar8 = *(code **)(*param_1 + 0x490);
LAB_0011ac2c:
    uVar3 = (*pcVar8)(param_1,lVar9);
    local_60 = CONCAT71(local_60._1_7_,uVar3);
  }
LAB_0011aac8:
  cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1);
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  if (param_2 != (char *)0x0) {
    *param_2 = cVar2;
  }
  if (lVar9 != 0) {
    (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_60);
  }
  return;
}

