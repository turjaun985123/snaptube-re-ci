// rea decompile_all
// name: FUN_00119d54
// address: 0x119d54
// body: available
// range: 0x119d54-0x11a0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a0d4 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119d54(long *param_1,char *param_2,long param_3,long param_4,char *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  char *pcVar12;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_98;
  undefined1 *local_90;
  long lStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcVar3 = param_5;
  do {
    pcVar12 = pcVar3 + 1;
    cVar4 = *pcVar3;
    if (cVar4 == '\0') break;
    pcVar3 = pcVar12;
  } while (cVar4 != ')');
  local_d0 = param_6;
  uStack_c8 = param_7;
  local_c0 = param_8;
  FUN_00116328(&local_98,0,8);
  iVar7 = (**(code **)(*param_1 + 0xd0))(param_1,3);
  if (iVar7 < 0) {
    lVar11 = 0;
    goto LAB_00119ef4;
  }
  cVar4 = (**(code **)(*param_1 + 0x720))(param_1);
  lVar11 = 0;
  if ((param_3 == 0) || (cVar4 != '\0')) goto LAB_00119ef4;
  lVar9 = FUN_00115b24(param_3);
  lVar11 = 0;
  if ((param_4 == 0) || (lVar9 == 0)) goto LAB_00119ef4;
  lVar9 = FUN_00115b24(param_4);
  lVar11 = 0;
  if ((((param_5 == (char *)0x0) || (lVar9 == 0)) ||
      (lVar11 = (**(code **)(*param_1 + 0x30))(param_1,param_3), lVar11 == 0)) ||
     ((cVar4 = (**(code **)(*param_1 + 0x720))(param_1), cVar4 != '\0' ||
      (lVar9 = (**(code **)(*param_1 + 0x388))(param_1,lVar11,param_4,param_5), lVar9 == 0))))
  goto LAB_00119ef4;
  lVar1 = (long)register0x00000008 + -0xb8;
  switch(*pcVar12) {
  case 'B':
    pcVar10 = *(code **)(*param_1 + 0x3c8);
    goto LAB_0011a078;
  case 'C':
    pcVar10 = *(code **)(*param_1 + 0x3e0);
    goto LAB_0011a050;
  case 'D':
    uStack_78 = 0xffffff80ffffffe8;
    local_90 = (undefined1 *)register0x00000008;
    lStack_88 = lVar1;
    puStack_80 = &local_d0;
    local_98 = (**(code **)(*param_1 + 0x458))(param_1,lVar11,lVar9,&local_90);
    break;
  default:
    (**(code **)(*param_1 + 0x90))(param_1,&DAT_0010c052);
    break;
  case 'F':
    uStack_78 = 0xffffff80ffffffe8;
    local_90 = (undefined1 *)register0x00000008;
    lStack_88 = lVar1;
    puStack_80 = &local_d0;
    uVar8 = (**(code **)(*param_1 + 0x440))(param_1,lVar11,lVar9,&local_90);
    local_98 = CONCAT44(local_98._4_4_,uVar8);
    break;
  case 'I':
    uStack_78 = 0xffffff80ffffffe8;
    local_90 = (undefined1 *)register0x00000008;
    lStack_88 = lVar1;
    puStack_80 = &local_d0;
    uVar8 = (**(code **)(*param_1 + 0x410))(param_1,lVar11,lVar9,&local_90);
    local_98 = CONCAT44(local_98._4_4_,uVar8);
    break;
  case 'J':
    pcVar10 = *(code **)(*param_1 + 0x428);
    goto LAB_0011a028;
  case 'L':
  case '[':
    pcVar10 = *(code **)(*param_1 + 0x398);
LAB_0011a028:
    uStack_78 = 0xffffff80ffffffe8;
    local_90 = (undefined1 *)register0x00000008;
    lStack_88 = lVar1;
    puStack_80 = &local_d0;
    local_98 = (*pcVar10)(param_1,lVar11,lVar9,&local_90);
    break;
  case 'S':
    pcVar10 = *(code **)(*param_1 + 0x3f8);
LAB_0011a050:
    uStack_78 = 0xffffff80ffffffe8;
    local_90 = (undefined1 *)register0x00000008;
    lStack_88 = lVar1;
    puStack_80 = &local_d0;
    uVar6 = (*pcVar10)(param_1,lVar11,lVar9,&local_90);
    local_98 = CONCAT62(local_98._2_6_,uVar6);
    break;
  case 'V':
    uStack_78 = 0xffffff80ffffffe8;
    local_90 = (undefined1 *)register0x00000008;
    lStack_88 = lVar1;
    puStack_80 = &local_d0;
    (**(code **)(*param_1 + 0x470))(param_1,lVar11,lVar9,&local_90);
    break;
  case 'Z':
    pcVar10 = *(code **)(*param_1 + 0x3b0);
LAB_0011a078:
    uStack_78 = 0xffffff80ffffffe8;
    local_90 = (undefined1 *)register0x00000008;
    lStack_88 = lVar1;
    puStack_80 = &local_d0;
    uVar5 = (*pcVar10)(param_1,lVar11,lVar9,&local_90);
    local_98 = CONCAT71(local_98._1_7_,uVar5);
  }
LAB_00119ef4:
  cVar4 = (**(code **)(*param_1 + 0x720))(param_1);
  if (cVar4 != '\0') {
    (**(code **)(*param_1 + 0x80))(param_1);
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  if (param_2 != (char *)0x0) {
    *param_2 = cVar4;
  }
  if (lVar11 != 0) {
    (**(code **)(*param_1 + 0xb8))(param_1,lVar11);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_98);
  }
  return;
}

