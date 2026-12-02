// rea decompile_all
// name: FUN_0015d144
// address: 0x15d144
// body: available
// range: 0x15d144-0x15d287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015d144(int param_1,__off_t param_2,ulong param_3)

{
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  if (param_1 < 0) {
    return 0;
  }
  _Var1 = lseek(param_1,param_2,0);
  if (_Var1 < 0) {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    pcVar6 = "fail to lseek fd[%d], error:%s";
    uVar5 = 0x163;
  }
  else {
    for (; 0xfff < param_3; param_3 = param_3 - 0x1000) {
      sVar2 = write(param_1,&DAT_0011fd14,0x1000);
      if (sVar2 < 0) {
        piVar3 = (int *)__errno();
        pcVar4 = strerror(*piVar3);
        pcVar6 = "fail to write fd[%d], error:%s";
        uVar5 = 0x16a;
        goto LAB_0015d26c;
      }
    }
    if ((param_3 == 0) || (sVar2 = write(param_1,&DAT_0011fd14,param_3), -1 < sVar2)) {
      return 1;
    }
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    pcVar6 = "fail to write fd[%d], error:%s";
    uVar5 = 0x171;
  }
LAB_0015d26c:
  FUN_0015670c(3,"MemoryFile.cpp","zeroFillFile",uVar5,pcVar6,param_1,pcVar4);
  return 0;
}

