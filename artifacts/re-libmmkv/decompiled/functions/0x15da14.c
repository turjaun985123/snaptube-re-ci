// rea decompile_all
// name: FUN_0015da14
// address: 0x15da14
// body: available
// range: 0x15da14-0x15db97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0015da14(byte *param_1)

{
  int __fd;
  __off_t _Var1;
  char *pcVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  byte *pbVar6;
  
  pbVar6 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar6 = param_1 + 1;
  }
  __fd = __open_2(pbVar6,0x80000);
  if (__fd < 0) {
    pbVar6 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar6 = *(byte **)(param_1 + 0x10);
    }
    piVar4 = (int *)__errno();
    pcVar5 = strerror(*piVar4);
    FUN_0015670c(2,"MemoryFile.cpp","readWholeFile",0x158,"fail to open %s: %s",pbVar6,pcVar5);
    return (char *)0x0;
  }
  _Var1 = lseek(__fd,0,2);
  if (0 < _Var1) {
    pcVar2 = operator_new(0x12);
                    /* try { // try from 0015da74 to 0015da7b has its CatchHandler @ 0015db98 */
    FUN_0015bec8(pcVar2,_Var1);
    lseek(__fd,0,0);
    pcVar5 = pcVar2 + 2;
    if (*pcVar2 != '\0') {
      pcVar5 = *(char **)(pcVar2 + 10);
    }
    lVar3 = __read_chk(__fd,pcVar5,_Var1,0xffffffffffffffff);
    if (lVar3 != -1) goto LAB_0015db14;
    pbVar6 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar6 = *(byte **)(param_1 + 0x10);
    }
    piVar4 = (int *)__errno();
    pcVar5 = strerror(*piVar4);
    FUN_0015670c(2,"MemoryFile.cpp","readWholeFile",0x150,"fail to read %s: %s",pbVar6,pcVar5);
    FUN_0015c2d8(pcVar2);
    operator_delete(pcVar2);
  }
  pcVar2 = (char *)0x0;
LAB_0015db14:
  close(__fd);
  return pcVar2;
}

