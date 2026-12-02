// rea decompile_all
// name: FUN_0015c2f8
// address: 0x15c2f8
// body: available
// range: 0x15c2f8-0x15c41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015c2f8(int *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  
  if (*param_1 < 0) {
    return 0;
  }
  if ((int)param_2 == 0) {
    plVar7 = (long *)(param_1 + 2);
    lVar6 = *plVar7;
    if (lVar6 != 0 || *(long *)(param_1 + 4) != 0) goto LAB_0015c400;
    if ((*(byte *)(param_1 + 6) & 1) != 0) {
      uVar3 = FUN_0015c870(param_1,0,1,0,0);
      goto joined_r0x0015c388;
    }
    iVar2 = flock(*param_1,1);
    if (iVar2 != 0) {
      iVar1 = *param_1;
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      FUN_0015670c(3,"InterProcessLock.cpp","platformLock",0x70,
                   "fail to lock fd=%d, ret=%d, error:%s",iVar1,iVar2,pcVar5);
      return 0;
    }
  }
  else {
    plVar7 = (long *)(param_1 + 4);
    lVar6 = *plVar7;
    if (lVar6 != 0) goto LAB_0015c400;
    uVar3 = FUN_0015c51c(param_1,param_2,1,*(long *)(param_1 + 2) != 0,0);
joined_r0x0015c388:
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  lVar6 = *plVar7;
LAB_0015c400:
  *plVar7 = lVar6 + 1;
  return 1;
}

