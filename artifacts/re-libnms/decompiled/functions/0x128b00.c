// rea decompile_all
// name: FUN_00128b00
// address: 0x128b00
// body: available
// range: 0x128b00-0x128ceb inclusive
// range: 0x128d38-0x128d67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128d64 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00128cec) */

void FUN_00128b00(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  ulong __size;
  void *pvVar2;
  size_t __size_00;
  undefined8 uVar3;
  time_t local_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  time_t local_78;
  uint local_64;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2 == 2) {
    __size = thunk_FUN_001251e8(param_3);
    pvVar2 = calloc(1,__size);
    thunk_FUN_00125acc(param_3,pvVar2);
  }
  else {
    if (param_2 != 0) {
      FUN_001288c4(param_3);
      uVar3 = 0;
      goto LAB_00128c98;
    }
    __size = thunk_FUN_001251e8(param_3);
    pvVar2 = calloc(1,__size);
    thunk_FUN_00125acc(param_3,pvVar2);
  }
  if (pvVar2 != (void *)0x0) {
    local_60 = (void *)0x0;
    local_64 = 0;
    FUN_0012b1f0(pvVar2,__size & 0xffffffff,&local_60,&local_64);
    FUN_00116328(pvVar2,0,__size);
    free(pvVar2);
    if ((local_60 != (void *)0x0) && (local_64 != 0)) {
      local_80 = local_60;
      local_b8 = 0;
      uStack_a8 = 0;
      local_b0 = &DAT_00148628;
      uStack_a0 = 0;
      local_90 = (ulong)param_2;
      local_98 = 0x120200422;
      uStack_88 = (ulong)local_64;
      time(&local_b8);
      local_78 = local_b8;
      __size_00 = thunk_FUN_001251e8(&local_b0);
      pvVar2 = calloc(1,__size_00);
      thunk_FUN_00125acc(&local_b0,pvVar2);
      uVar3 = FUN_00117d3c(param_1,pvVar2,__size_00);
      *param_4 = uVar3;
      if (local_60 != (void *)0x0) {
        free(local_60);
      }
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
    }
  }
  FUN_001288c4(param_3);
  uVar3 = 1;
LAB_00128c98:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

