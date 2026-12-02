// rea decompile_all
// name: FUN_00115ca0
// address: 0x115ca0
// body: available
// range: 0x115ca0-0x115d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00115ca0(char *param_1,char *param_2,ulong param_3)

{
  byte *pbVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  
  if (*param_2 == '\0') {
    return param_1;
  }
  lVar4 = 1;
  do {
    lVar3 = lVar4;
    lVar4 = lVar3 + 1;
  } while (param_2[lVar3] != '\0');
  while( true ) {
    pcVar2 = param_1;
    if (param_3 == 0) {
      return (char *)0x0;
    }
    if (*pcVar2 == '\0') break;
    param_3 = param_3 - 1;
    param_1 = pcVar2 + 1;
    if (*pcVar2 == *param_2) {
      if (param_3 < lVar3 - 1U) {
        return (char *)0x0;
      }
      lVar4 = 1;
      uVar6 = lVar3 - 1U & 0xffffffff;
      while( true ) {
        iVar5 = (int)uVar6;
        uVar6 = (ulong)(iVar5 - 1);
        if (iVar5 < 1) {
          return pcVar2;
        }
        pbVar1 = (byte *)(pcVar2 + lVar4);
        if ((&DAT_0010b600)[*pbVar1] != (&DAT_0010b600)[(byte)param_2[lVar4]]) break;
        lVar4 = lVar4 + 1;
        if (*pbVar1 == 0) {
          return pcVar2;
        }
      }
    }
  }
  return (char *)0x0;
}

