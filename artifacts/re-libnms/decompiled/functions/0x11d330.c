// rea decompile_all
// name: FUN_0011d330
// address: 0x11d330
// body: available
// range: 0x11d330-0x11d747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d744 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d330(long *param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_5b0 [144];
  undefined1 auStack_520 [144];
  undefined1 auStack_490 [144];
  undefined1 auStack_400 [144];
  undefined1 auStack_370 [144];
  undefined1 auStack_2e0 [144];
  undefined1 auStack_250 [144];
  undefined1 auStack_1c0 [144];
  undefined1 auStack_130 [144];
  char local_a0 [16];
  undefined1 *local_90;
  undefined1 *local_88;
  char *local_80;
  uint local_74;
  long local_70;
  long local_68;
  
  local_70 = tpidr_el0;
  local_68 = *(long *)(local_70 + 0x28);
  if (DAT_001518d8 == 0) {
    FUN_00115304(&DAT_0010c310,&DAT_001518b0,&DAT_0010c5a0);
    DAT_001518d8 = 1;
  }
  uVar4 = 0xa2c2a;
  if (param_2 == 0) {
    lVar11 = local_70;
    goto LAB_0011d714;
  }
  local_74 = 0xa2c2a;
  local_a0[0] = '\x01';
  local_90 = auStack_5b0;
  local_88 = auStack_520;
  local_80 = local_a0;
  lVar5 = (**(code **)(*param_1 + 0x538))(param_1,&DAT_001518b0);
  if ((lVar5 == 0) || (uVar6 = FUN_00119cc8(param_1), (uVar6 & 1) != 0)) {
    lVar11 = local_70;
LAB_0011d700:
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  else {
    FUN_0011c7a4(&DAT_0010c336,0x15,&DAT_0010c34b,4,auStack_130);
    FUN_0011c7a4(&DAT_0010c34f,0x1c,&DAT_0010c36b,4,auStack_1c0);
    lVar7 = FUN_0011a4c4(param_1,auStack_1c0,auStack_130,lVar5);
    if ((lVar7 == 0) || (uVar6 = FUN_00119cc8(param_1), (uVar6 & 1) != 0)) {
      lVar11 = local_70;
    }
    else {
      FUN_0011c7a4(&DAT_0010c36f,0x10,&DAT_0010c37f,4,auStack_250);
      FUN_0011c7a4(&DAT_0010c383,0x5b,&DAT_0010c3de,4,auStack_2e0);
      pcVar3 = local_80;
      lVar8 = FUN_0011a0d8(param_1,local_80,param_2,auStack_250,auStack_2e0,0,lVar7);
      if ((lVar8 == 0) || (*pcVar3 != '\0')) {
        lVar11 = local_70;
      }
      else {
        FUN_0011c7a4(&DAT_0010c3e2,0x15,&DAT_0010c3f7,4,auStack_370);
        FUN_0011c7a4(&DAT_0010c3fb,9,&DAT_0010c404,4,auStack_400);
        lVar9 = FUN_0011a0d8(param_1,pcVar3,lVar8,auStack_400,auStack_370);
        if ((lVar9 == 0) || (*pcVar3 != '\0')) {
          lVar11 = local_70;
        }
        else {
          FUN_0011c7a4(&DAT_0010c408,9,&DAT_0010c411,4,auStack_490);
          lVar10 = (**(code **)(*param_1 + 0x538))(param_1,auStack_490);
          if ((lVar10 == 0) || (uVar6 = FUN_00119cc8(param_1), puVar2 = local_88, (uVar6 & 1) != 0))
          {
            lVar11 = local_70;
          }
          else {
            FUN_0011c7a4(&DAT_0010c415,10,&DAT_0010c41f,4,local_88);
            puVar1 = local_90;
            FUN_0011c7a4(&DAT_0010c423,0x15,&LAB_0010c438,4,local_90);
            pcVar3 = local_80;
            uVar4 = FUN_0011a0d8(param_1,local_80,lVar9,puVar2,puVar1,lVar10);
            if (*pcVar3 == '\0') {
              local_74 = uVar4 & 0xff;
            }
            else {
              (**(code **)(*param_1 + 0x88))(param_1);
            }
            lVar11 = local_70;
            (**(code **)(*param_1 + 0xb8))(param_1,lVar10);
          }
          (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
        }
        (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar7);
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
    if (*local_80 != '\0') goto LAB_0011d700;
  }
  uVar4 = local_74;
LAB_0011d714:
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

