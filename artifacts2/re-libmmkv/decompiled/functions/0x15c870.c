// rea decompile_all
// name: FUN_0015c870
// address: 0x15c870
// body: available
// range: 0x15c870-0x15ca3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0015c870(int *param_1,int param_2,ulong param_3,ulong param_4,long param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  ushort *puVar7;
  
  puVar7 = (ushort *)(param_1 + 8);
  *puVar7 = (ushort)(param_2 != 0);
  if ((param_4 & 1) != 0) {
    iVar3 = fcntl(*param_1,6,puVar7);
    if (iVar3 == 0) {
      return 1;
    }
    uVar2 = *(ushort *)(param_1 + 8);
    *(undefined2 *)(param_1 + 8) = 2;
    iVar3 = fcntl(*param_1,6,puVar7);
    if (iVar3 != 0) {
      iVar4 = *param_1;
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      FUN_0015670c(3,"InterProcessLock_Android.cpp","ashmemLock",0x3d,
                   "fail to try unlock first fd=%d, ret=%d, error:%s",iVar4,iVar3,pcVar6);
    }
    *puVar7 = uVar2;
  }
  iVar3 = 6;
  if ((param_3 & 1) != 0) {
    iVar3 = 7;
  }
  iVar4 = fcntl(*param_1,iVar3,puVar7);
  if (iVar4 == 0) {
    return 1;
  }
  if (param_5 != 0) {
    piVar5 = (int *)__errno();
    *(bool *)param_5 = *piVar5 == 0xb;
  }
  if ((param_3 & 1) != 0) {
    iVar1 = *param_1;
    piVar5 = (int *)__errno();
    pcVar6 = strerror(*piVar5);
    FUN_0015670c(3,"InterProcessLock_Android.cpp","ashmemLock",0x49,
                 "fail to lock fd=%d, ret=%d, error:%s",iVar1,iVar4,pcVar6);
  }
  if ((param_4 & 1) != 0) {
    *(undefined2 *)(param_1 + 8) = 0;
    iVar3 = fcntl(*param_1,iVar3,puVar7);
    if (iVar3 != 0) {
      iVar4 = *param_1;
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      FUN_0015670c(3,"InterProcessLock_Android.cpp","ashmemLock",0x51,
                   "fail to recover shared-lock fd=%d, ret=%d, error:%s",iVar4,iVar3,pcVar6);
    }
  }
  return 0;
}

