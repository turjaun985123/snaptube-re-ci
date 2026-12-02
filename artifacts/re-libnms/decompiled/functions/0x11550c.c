// rea decompile_all
// name: _FINI_1
// address: 0x11550c
// body: available
// range: 0x11550c-0x115737 inclusive
// range: 0x115774-0x1157a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1157a0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00115738) */

void _FINI_1(undefined8 *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined8 *puStack_c8;
  code *local_c0;
  char local_b0 [64];
  long *local_70 [2];
  undefined4 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (DAT_00151468 == 0) {
    FUN_00115304(&DAT_0010b544,&DAT_00151460,&DAT_0010b5f4);
    DAT_00151468 = 1;
  }
  if (DAT_001514b4 == 0) {
    FUN_00115304(&DAT_0010b550,&DAT_00151470,&DAT_0010b5b0);
    DAT_001514b4 = 1;
  }
  uVar5 = 0x10006;
  plVar6 = (long *)*param_1;
  local_70[0] = (long *)0x0;
  iVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,local_70,0x10006);
  if (iVar3 == 0) {
    builtin_strncpy(local_b0,"com.pgl.ssdk.ces.a",0x13);
    local_b0[0x18] = '\0';
    local_b0[0x19] = '\0';
    local_b0[0x1a] = '\0';
    local_b0[0x1b] = '\0';
    local_b0[0x1c] = '\0';
    local_b0[0x1d] = '\0';
    local_b0[0x1e] = '\0';
    local_b0[0x1f] = '\0';
    local_b0[0x13] = '\0';
    local_b0[0x14] = '\0';
    local_b0[0x15] = '\0';
    local_b0[0x16] = '\0';
    local_b0[0x17] = '\0';
    cVar2 = 'c';
    local_b0[0x28] = '\0';
    local_b0[0x29] = '\0';
    local_b0[0x2a] = '\0';
    local_b0[0x2b] = '\0';
    local_b0[0x2c] = '\0';
    local_b0[0x2d] = '\0';
    local_b0[0x2e] = '\0';
    local_b0[0x2f] = '\0';
    local_b0[0x20] = '\0';
    local_b0[0x21] = '\0';
    local_b0[0x22] = '\0';
    local_b0[0x23] = '\0';
    local_b0[0x24] = '\0';
    local_b0[0x25] = '\0';
    local_b0[0x26] = '\0';
    local_b0[0x27] = '\0';
    local_b0[0x38] = '\0';
    local_b0[0x39] = '\0';
    local_b0[0x3a] = '\0';
    local_b0[0x3b] = '\0';
    local_b0[0x3c] = '\0';
    local_b0[0x3d] = '\0';
    local_b0[0x3e] = '\0';
    local_b0[0x3f] = '\0';
    local_b0[0x30] = '\0';
    local_b0[0x31] = '\0';
    local_b0[0x32] = '\0';
    local_b0[0x33] = '\0';
    local_b0[0x34] = '\0';
    local_b0[0x35] = '\0';
    local_b0[0x36] = '\0';
    local_b0[0x37] = '\0';
    lVar4 = 0;
    while( true ) {
      if (cVar2 == '.') {
        local_b0[lVar4] = '/';
      }
      if (lVar4 == 0x3f) break;
      cVar2 = local_b0[lVar4 + 1];
      lVar4 = lVar4 + 1;
    }
    DAT_00151450 = plVar6;
    lVar4 = (**(code **)(*local_70[0] + 0x30))(local_70[0],local_b0);
    if ((lVar4 == 0) || (cVar2 = (**(code **)(*local_70[0] + 0x720))(), cVar2 != '\0')) {
      uVar5 = 0xfffffff6;
    }
    else {
      DAT_00151458 = (**(code **)(*local_70[0] + 0xa8))(local_70[0],lVar4);
      local_e0 = 0;
      uStack_d8 = 0;
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      uStack_150 = 0;
      uStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      uStack_130 = 0;
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      FUN_00115dac(&local_e0,&DAT_00151460,0x10);
      FUN_00115dac(&local_160,&DAT_00151470,0x80);
      local_c0 = FUN_0013a0bc;
      local_d0 = &local_e0;
      puStack_c8 = &local_160;
      iVar3 = (**(code **)(*local_70[0] + 0x6b8))(local_70[0],lVar4,&local_d0,1);
      if (iVar3 != 0) {
        uVar5 = 0xfffffffd;
      }
    }
  }
  else {
    uVar5 = 0xffffffec;
  }
  local_5c = 0xa48;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

