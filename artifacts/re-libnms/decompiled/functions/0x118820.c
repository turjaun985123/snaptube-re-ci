// rea decompile_all
// name: FUN_00118820
// address: 0x118820
// body: available
// range: 0x118820-0x118aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118aa4 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00118820(long *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  char local_38c [4];
  undefined1 auStack_388 [136];
  undefined1 auStack_300 [136];
  undefined1 auStack_278 [136];
  undefined1 auStack_1f0 [136];
  undefined1 auStack_168 [136];
  undefined1 auStack_e0 [136];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((param_2 == 0) || (lVar3 = FUN_00117ba8(param_1,param_3), lVar3 == 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar2 = FUN_00118750();
    if (iVar2 < 0x17) {
      FUN_0011c7a4(&DAT_0010ba85,0x11,&DAT_0010ba96,4,auStack_e0);
      FUN_0011c7a4(&DAT_0010ba9a,0x25,&DAT_0010babf,4,auStack_168);
      lVar4 = FUN_0011a0d8(param_1,local_38c,param_2,auStack_e0,auStack_168);
      uVar6 = 0xffffffff;
      if ((lVar4 != 0) && (local_38c[0] == '\0')) {
        FUN_0011c7a4(&DAT_0010bac3,0xe,&DAT_0010bad1,4,auStack_1f0);
        FUN_0011c7a4(&DAT_0010bad5,0x14,&DAT_0010bae9,4,auStack_278);
        lVar5 = FUN_0011a0d8(param_1,local_38c,param_2,auStack_1f0,auStack_278);
        uVar6 = 0xffffffff;
        if ((lVar5 != 0) && (local_38c[0] == '\0')) {
          FUN_0011c7a4(&DAT_0010baed,0xf,&DAT_0010bafc,4,auStack_300);
          FUN_0011c7a4(&DAT_0010bb00,0x27,&DAT_0010bb27,4,auStack_388);
          iVar2 = FUN_0011a0d8(param_1,local_38c,lVar4,auStack_300,auStack_388,lVar3,lVar5);
          uVar6 = (uint)(iVar2 == 0);
          if (local_38c[0] != '\0') {
            uVar6 = 0xffffffff;
          }
          (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
        }
        (**(code **)(*param_1 + 0xb8))(param_1,lVar4);
      }
    }
    else {
      FUN_0011c7a4(&DAT_0010ba55,0x13,&DAT_0010ba68,4,auStack_e0);
      FUN_0011c7a4(&DAT_0010ba6c,0x15,&DAT_0010ba81,4,auStack_168);
      iVar2 = FUN_0011a0d8(param_1,local_38c,param_2,auStack_e0,auStack_168,lVar3);
      uVar6 = (uint)(iVar2 == 0);
      if (local_38c[0] != '\0') {
        uVar6 = 0xffffffff;
      }
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

