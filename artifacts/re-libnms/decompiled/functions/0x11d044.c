// rea decompile_all
// name: FUN_0011d044
// address: 0x11d044
// body: available
// range: 0x11d044-0x11d32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d32c to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d044(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_290 [8];
  long local_288;
  long local_280;
  long local_278;
  undefined1 auStack_210 [144];
  undefined1 auStack_180 [8];
  long local_178;
  long local_170;
  long local_168;
  undefined1 auStack_100 [32];
  long local_e0;
  long local_d8;
  uint local_98;
  void *local_90 [2];
  void *local_80 [3];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (DAT_0015189c == 0) {
    FUN_00115304(&DAT_0010c2f0,&DAT_00151894,&DAT_0010c5d0);
    DAT_0015189c = 1;
  }
  if (DAT_001518a8 == 0) {
    FUN_00115304(&DAT_0010c300,&DAT_001518a0,&DAT_0010c5c8);
    DAT_001518a8 = 1;
  }
  local_80[0] = (void *)0x0;
  local_90[0] = (void *)0x0;
  if (param_1 == 0x1069) {
    iVar2 = FUN_00117100(&DAT_001518a0,auStack_290);
    uVar4 = 0;
    if ((iVar2 != 0) || (local_280 == 0)) goto LAB_0011d2f8;
    FUN_001164a0(local_80,&DAT_00151894,local_288 * local_280);
    if (local_80[0] == (void *)0x0) {
      uVar4 = 0;
    }
    else if (param_2 == (undefined8 *)0x0) {
      free(local_80[0]);
      uVar4 = 0xffffffff;
      local_80[0] = (void *)0x0;
    }
    else {
      uVar4 = 1;
      *param_2 = local_80[0];
    }
    local_168 = local_278;
    local_178 = local_288;
LAB_0011d2bc:
    local_d8 = local_178 * local_168;
  }
  else {
    if (param_1 == 0x106a) {
      FUN_0011c7a4(&DAT_0010c2f5,5,&DAT_0010c2fa,4,auStack_210);
      iVar2 = FUN_00117100(auStack_210,auStack_180);
      uVar4 = 0;
      if ((iVar2 != 0) || (local_170 == 0)) goto LAB_0011d2f8;
      FUN_001164a0(local_80,&DAT_00151894,local_178 * local_170);
      if (local_80[0] == (void *)0x0) {
        uVar4 = 0;
      }
      else if (param_2 == (undefined8 *)0x0) {
        free(local_80[0]);
        uVar4 = 0xffffffff;
        local_80[0] = (void *)0x0;
      }
      else {
        uVar4 = 1;
        *param_2 = local_80[0];
      }
      goto LAB_0011d2bc;
    }
    if (param_1 != 0x106b) {
      uVar4 = 0xffffffff;
      goto LAB_0011d2f8;
    }
    lVar3 = FUN_0013de58(0x19c,auStack_100);
    uVar4 = 0;
    if (((lVar3 != 0) || (local_e0 == 0)) || (local_98 == 0)) goto LAB_0011d2f8;
    FUN_001164a0(local_80,&DAT_00151894,local_e0 * (ulong)local_98);
    if (local_80[0] == (void *)0x0) {
      uVar4 = 0;
    }
    else if (param_2 == (undefined8 *)0x0) {
      free(local_80[0]);
      uVar4 = 0xffffffff;
      local_80[0] = (void *)0x0;
    }
    else {
      uVar4 = 1;
      *param_2 = local_80[0];
    }
    local_d8 = local_d8 * (ulong)local_98;
  }
  FUN_001164a0(local_90,&DAT_00151894,local_d8);
  if (local_90[0] == (void *)0x0) {
    uVar4 = 0;
  }
  else if (param_3 == (undefined8 *)0x0) {
    free(local_90[0]);
    local_90[0] = (void *)0x0;
  }
  else {
    uVar4 = 1;
    *param_3 = local_90[0];
  }
LAB_0011d2f8:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

