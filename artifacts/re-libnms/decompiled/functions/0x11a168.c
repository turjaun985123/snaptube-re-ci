// rea decompile_all
// name: FUN_0011a168
// address: 0x11a168
// body: available
// range: 0x11a168-0x11a4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a4c0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a168(long *param_1,char *param_2,long param_3,long param_4,char *param_5,
                 undefined8 *param_6)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  char *pcVar11;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pcVar2 = param_5;
  do {
    pcVar11 = pcVar2 + 1;
    cVar3 = *pcVar2;
    if (cVar3 == '\0') break;
    pcVar2 = pcVar11;
  } while (cVar3 != ')');
  FUN_00116328(&local_98,0,8);
  iVar6 = (**(code **)(*param_1 + 0xd0))(param_1,3);
  if ((iVar6 < 0) || (cVar3 = (**(code **)(*param_1 + 0x720))(param_1), cVar3 != '\0')) {
    lVar10 = 0;
    goto LAB_0011a20c;
  }
  lVar10 = 0;
  if ((((param_3 == 0) || (param_4 == 0)) || (param_5 == (char *)0x0)) ||
     (((lVar10 = (**(code **)(*param_1 + 0xf8))(param_1,param_3), lVar10 == 0 ||
       (cVar3 = (**(code **)(*param_1 + 0x720))(param_1), cVar3 != '\0')) ||
      ((lVar8 = (**(code **)(*param_1 + 0x108))(param_1,lVar10,param_4,param_5), lVar8 == 0 ||
       (cVar3 = (**(code **)(*param_1 + 0x720))(param_1), cVar3 != '\0')))))) goto LAB_0011a20c;
  switch(*pcVar11) {
  case 'B':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    pcVar9 = *(code **)(*param_1 + 0x148);
    goto LAB_0011a484;
  case 'C':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    pcVar9 = *(code **)(*param_1 + 0x160);
    goto LAB_0011a430;
  case 'D':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    local_98 = (**(code **)(*param_1 + 0x1d8))(param_1,param_3,lVar8,&local_90);
    break;
  default:
    (**(code **)(*param_1 + 0x90))(param_1,&DAT_0010c052);
    break;
  case 'F':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    uVar7 = (**(code **)(*param_1 + 0x1c0))(param_1,param_3,lVar8,&local_90);
    local_98 = CONCAT44(local_98._4_4_,uVar7);
    break;
  case 'I':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    uVar7 = (**(code **)(*param_1 + 400))(param_1,param_3,lVar8,&local_90);
    local_98 = CONCAT44(local_98._4_4_,uVar7);
    break;
  case 'J':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    pcVar9 = *(code **)(*param_1 + 0x1a8);
    goto LAB_0011a404;
  case 'L':
  case '[':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    pcVar9 = *(code **)(*param_1 + 0x118);
LAB_0011a404:
    local_98 = (*pcVar9)(param_1,param_3,lVar8,&local_90);
    break;
  case 'S':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    pcVar9 = *(code **)(*param_1 + 0x178);
LAB_0011a430:
    uVar5 = (*pcVar9)(param_1,param_3,lVar8,&local_90);
    local_98 = CONCAT62(local_98._2_6_,uVar5);
    break;
  case 'V':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    (**(code **)(*param_1 + 0x1f0))(param_1,param_3,lVar8,&local_90);
    break;
  case 'Z':
    uStack_88 = param_6[1];
    local_90 = *param_6;
    uStack_78 = param_6[3];
    uStack_80 = param_6[2];
    pcVar9 = *(code **)(*param_1 + 0x130);
LAB_0011a484:
    uVar4 = (*pcVar9)(param_1,param_3,lVar8,&local_90);
    local_98 = CONCAT71(local_98._1_7_,uVar4);
  }
LAB_0011a20c:
  cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1);
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  if (param_2 != (char *)0x0) {
    *param_2 = cVar3;
  }
  if (lVar10 != 0) {
    (**(code **)(*param_1 + 0xb8))(param_1,lVar10);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_98);
  }
  return;
}

