// rea decompile_all
// name: FUN_0013dfb0
// address: 0x13dfb0
// body: available
// range: 0x13dfb0-0x13e18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e188 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013dfb0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 *__s;
  uint uVar6;
  undefined1 auStack_2100 [4112];
  undefined1 auStack_10f0 [4112];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (DAT_00152884 == 0) {
    FUN_00115304(&DAT_00110d40,&DAT_00152870,&DAT_00110da0);
    DAT_00152884 = 1;
  }
  __s = auStack_2100;
  lVar4 = FUN_00117998(param_1,param_2);
  if (lVar4 == 0) {
    uVar6 = 1;
  }
  else {
    iVar2 = FUN_0013de58(0x121,0xffffff9c,lVar4,0x80000,0x1a0);
    if (-1 < iVar2) {
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      local_c8 = 0;
      uStack_d0 = 0;
      lVar5 = FUN_0013de58(0x139,iVar2,&local_e0);
      if (lVar5 < 0) {
        uVar6 = 4;
      }
      else {
        uVar6 = 0x20;
        if (local_c8._4_4_ == 1000 || (int)local_c8 == 1000) {
          uVar6 = 0;
        }
      }
      memset(auStack_10f0,0,0x1001);
      memset(__s,0,0x1001);
      FUN_00116370(auStack_10f0,&DAT_00152870,iVar2);
      iVar3 = FUN_0013de58(0x137,0xffffff9c,auStack_10f0,__s,0x1000);
      if (iVar3 < 0) {
        uVar6 = uVar6 | 8;
      }
      else {
        iVar3 = FUN_00115b40(lVar4,__s);
        if (iVar3 != 0) {
          uVar6 = uVar6 | 0x10;
        }
      }
      FUN_0013de58(0x122,iVar2);
      goto LAB_0013e158;
    }
    uVar6 = 2;
  }
  __s = (undefined1 *)0x0;
LAB_0013e158:
  FUN_0013e18c(param_1,uVar6,__s);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

