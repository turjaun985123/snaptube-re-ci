// rea decompile_all
// name: FUN_0015cbec
// address: 0x15cbec
// body: available
// range: 0x15cbec-0x15ccb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15cc9c to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015cbec(byte *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  byte *pbVar4;
  
  if (-1 < *(int *)(param_1 + 0x18)) {
    pbVar4 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    FUN_0015670c(1,"MemoryFile.cpp","close",0x68,"closing fd[%p], %s",*(int *)(param_1 + 0x18),
                 pbVar4);
    iVar1 = close(*(int *)(param_1 + 0x18));
    if (iVar1 != 0) {
      pbVar4 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        pbVar4 = *(byte **)(param_1 + 0x10);
      }
      piVar2 = (int *)__errno();
      iVar1 = *piVar2;
      pcVar3 = strerror(iVar1);
      FUN_0015670c(3,"MemoryFile.cpp","close",0x6c,"fail to close [%s], %d(%s)",pbVar4,iVar1,pcVar3)
      ;
      return;
    }
    param_1[0x18] = 0xff;
    param_1[0x19] = 0xff;
    param_1[0x1a] = 0xff;
    param_1[0x1b] = 0xff;
  }
  return;
}

