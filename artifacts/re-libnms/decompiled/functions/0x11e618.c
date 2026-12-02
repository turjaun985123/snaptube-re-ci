// rea decompile_all
// name: FUN_0011e618
// address: 0x11e618
// body: available
// range: 0x11e618-0x11e8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11e8fc to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e618(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_318 [136];
  undefined1 auStack_290 [136];
  undefined1 auStack_208 [136];
  undefined1 auStack_180 [136];
  undefined1 auStack_f8 [136];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    FUN_0011c7a4(&DAT_0010c789,0x10,&DAT_0010c799,4,auStack_f8);
    lVar3 = (**(code **)(*param_1 + 0x30))(param_1,auStack_f8);
    if (lVar3 == 0) {
      uVar10 = 0;
      uVar9 = 0;
    }
    else {
      FUN_0011c7a4(&DAT_0010c79d,0xb,&DAT_0010c7a8,4,auStack_180);
      FUN_0011c7a4(&DAT_0010c7ac,0x26,&DAT_0010c7d2,4,auStack_208);
      lVar4 = (**(code **)(*param_1 + 0x388))(param_1,lVar3,auStack_180,auStack_208);
      if (lVar4 == 0) {
        uVar9 = 0;
        uVar10 = 0;
      }
      else {
        FUN_0011c7a4(&DAT_0010c7d6,0xe,&DAT_0010c7e4,4,auStack_290);
        FUN_0011c7a4(&DAT_0010c7e8,0xe,&DAT_0010c7f6,4,auStack_318);
        lVar5 = FUN_00117ba8(param_1,auStack_290);
        lVar6 = FUN_00117ba8(param_1,auStack_318);
        if (lVar5 == 0) {
          uVar9 = 0;
        }
        else {
          lVar7 = FUN_0011e900(param_1,lVar3,lVar4,lVar5);
          if ((lVar7 == 0) || (cVar2 = (**(code **)(*param_1 + 0x720))(param_1), cVar2 != '\0')) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_00117998(param_1,lVar7);
            (**(code **)(*param_1 + 0xb8))(param_1,lVar7);
          }
          (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
        }
        if (lVar6 == 0) {
          uVar10 = 0;
        }
        else {
          lVar4 = FUN_0011e900(param_1,lVar3,lVar4,lVar6);
          if ((lVar4 == 0) || (cVar2 = (**(code **)(*param_1 + 0x720))(param_1), cVar2 != '\0')) {
            uVar10 = 0;
          }
          else {
            uVar10 = FUN_00117998(param_1,lVar4);
            (**(code **)(*param_1 + 0xb8))(param_1,lVar4);
          }
          (**(code **)(*param_1 + 0xb8))(param_1,lVar6);
        }
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
    }
    cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar2 == '\0') {
      uVar8 = 0;
      if ((param_2 != (undefined8 *)0x0) && (param_3 != (undefined8 *)0x0)) {
        uVar8 = 1;
        *param_2 = uVar9;
        *param_3 = uVar10;
      }
    }
    else {
      (**(code **)(*param_1 + 0x88))(param_1);
      uVar8 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

