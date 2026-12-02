// rea decompile_all
// name: FUN_0015c51c
// address: 0x15c51c
// body: available
// range: 0x15c51c-0x15c6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15c560 to 0x15c870 FUN_0015c870 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015c51c(undefined4 *param_1,undefined8 param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 6) != '\0') {
    uVar4 = FUN_0015c870(param_1,param_2,param_3 & 1,param_4 & 1);
    return uVar4;
  }
  uVar7 = 1;
  if ((int)param_2 != 0) {
    uVar7 = 2;
  }
  uVar1 = uVar7;
  if ((param_3 & 1) == 0) {
    uVar1 = uVar7 | 4;
  }
  if ((param_4 & 1) != 0) {
    iVar3 = flock(*param_1,uVar7 | 4);
    if (iVar3 == 0) {
      return 1;
    }
    iVar3 = flock(*param_1,8);
    if (iVar3 != 0) {
      uVar2 = *param_1;
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      FUN_0015670c(3,"InterProcessLock.cpp","platformLock",0x66,
                   "fail to try unlock first fd=%d, ret=%d, error:%s",uVar2,iVar3,pcVar6);
    }
  }
  iVar3 = flock(*param_1,uVar1);
  if (iVar3 == 0) {
    return 1;
  }
  if (param_5 != 0) {
    piVar5 = (int *)__errno();
    *(bool *)param_5 = *piVar5 == 0xb;
  }
  if ((param_3 & 1) != 0) {
    uVar2 = *param_1;
    piVar5 = (int *)__errno();
    pcVar6 = strerror(*piVar5);
    FUN_0015670c(3,"InterProcessLock.cpp","platformLock",0x70,"fail to lock fd=%d, ret=%d, error:%s"
                 ,uVar2,iVar3,pcVar6);
  }
  if ((param_4 & 1) != 0) {
    uVar4 = flock(*param_1,1);
    if ((int)uVar4 == 0) {
      return uVar4;
    }
    uVar2 = *param_1;
    piVar5 = (int *)__errno();
    pcVar6 = strerror(*piVar5);
    FUN_0015670c(3,"InterProcessLock.cpp","platformLock",0x77,
                 "fail to recover shared-lock fd=%d, ret=%d, error:%s",uVar2,uVar4 & 0xffffffff,
                 pcVar6);
  }
  return 0;
}

