// rea decompile_all
// name: FUN_0015c178
// address: 0x15c178
// body: available
// range: 0x15c178-0x15c2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15c2d4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015c178(char *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*param_1 == '\x01') {
    if (*param_2 == '\x01') {
      cVar1 = param_1[1];
      uVar6 = *(undefined8 *)(param_2 + 2);
      param_1[1] = param_2[1];
      uVar4 = *(undefined8 *)(param_1 + 2);
      param_2[1] = cVar1;
      uVar5 = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_1 + 2) = uVar6;
      *(undefined8 *)(param_2 + 2) = uVar4;
      uVar4 = *(undefined8 *)(param_1 + 10);
      *(undefined8 *)(param_1 + 10) = uVar5;
      *(undefined8 *)(param_2 + 10) = uVar4;
    }
    else {
      *param_1 = '\0';
      if (((param_1[1] & 1U) == 0) && (*(void **)(param_1 + 10) != (void *)0x0)) {
        free(*(void **)(param_1 + 10));
      }
      bVar2 = param_2[1];
      param_1[1] = bVar2;
      memcpy(param_1 + 2,param_2 + 2,(ulong)bVar2);
    }
  }
  else if (*param_2 == '\x01') {
    *param_1 = '\x01';
    param_1[1] = param_2[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    param_2[0] = '\0';
    param_2[1] = '\0';
    param_2[2] = '\0';
    param_2[3] = '\0';
    param_2[4] = '\0';
    param_2[5] = '\0';
    param_2[6] = '\0';
    param_2[7] = '\0';
  }
  else {
    bVar2 = param_2[1];
    __memcpy_chk(auStack_48,param_2 + 2,(ulong)bVar2,0x10);
    memcpy(param_2 + 2,param_1 + 2,(ulong)(byte)param_1[1]);
    memcpy(param_1 + 2,auStack_48,(ulong)bVar2);
    cVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = cVar1;
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}

