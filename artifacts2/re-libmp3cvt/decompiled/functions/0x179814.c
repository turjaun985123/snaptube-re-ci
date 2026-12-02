// rea decompile_all
// name: open_audio_file
// address: 0x179814
// body: available
// range: 0x179814-0x179917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
open_audio_file(char *param_1,int param_2,undefined4 param_3,int param_4,int param_5,long param_6)

{
  char cVar1;
  undefined4 *__ptr;
  FILE *pFVar2;
  
  __ptr = malloc(0x38);
  __ptr[1] = param_4;
  __ptr[9] = param_3;
  *(long *)(__ptr + 6) = (long)param_2;
  __ptr[4] = param_5;
  *(undefined8 *)(__ptr + 10) = 0;
  *(long *)(__ptr + 0xc) = param_6;
  if (param_4 - 1U < 4) {
    cVar1 = *param_1;
    __ptr[8] = *(undefined4 *)(&DAT_0011a630 + (ulong)(param_4 - 1U) * 4);
    if (cVar1 == '-') {
      *__ptr = 1;
      *(code **)(__ptr + 2) = modf;
    }
    else {
      pFVar2 = fopen(param_1,"wb");
      *__ptr = 0;
      *(FILE **)(__ptr + 2) = pFVar2;
      if (pFVar2 == (FILE *)0x0) goto LAB_001798ec;
    }
    if (param_5 == 1) {
      if (param_6 == 0) {
        FUN_00179af4();
      }
      else {
        FUN_00179918(__ptr,param_6);
      }
    }
  }
  else {
LAB_001798ec:
    free(__ptr);
    __ptr = (undefined4 *)0x0;
  }
  return __ptr;
}

