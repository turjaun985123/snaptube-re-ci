// rea decompile_all
// name: FUN_00115d28
// address: 0x115d28
// body: available
// range: 0x115d28-0x115dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00115d28(char *param_1,char *param_2,undefined8 *param_3)

{
  char cVar1;
  char *pcVar3;
  char *pcVar2;
  char *pcVar4;
  
  if ((param_1 == (char *)0x0) && (param_1 = (char *)*param_3, param_1 == (char *)0x0)) {
    return (char *)0x0;
  }
  do {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        if (*param_1 == '\0') {
          pcVar2 = (char *)0x0;
          param_1 = (char *)0x0;
          goto LAB_00115da4;
        }
        pcVar3 = param_1 + 1;
        do {
          pcVar2 = pcVar3 + 1;
          pcVar4 = param_2;
          do {
            cVar1 = *pcVar4;
            if (cVar1 == *pcVar3) {
              if (*pcVar3 == '\0') {
                pcVar2 = (char *)0x0;
              }
              else {
                *pcVar3 = '\0';
              }
LAB_00115da4:
              *param_3 = pcVar2;
              return param_1;
            }
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          pcVar3 = pcVar2;
        } while( true );
      }
      pcVar3 = pcVar3 + 1;
    } while (*param_1 != cVar1);
    param_1 = param_1 + 1;
  } while( true );
}

