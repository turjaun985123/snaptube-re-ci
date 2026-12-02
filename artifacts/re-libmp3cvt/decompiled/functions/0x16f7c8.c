// rea decompile_all
// name: mp4ff_get_decoder_config
// address: 0x16f7c8
// body: available
// range: 0x16f7c8-0x16f887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool mp4ff_get_decoder_config(long param_1,int param_2,undefined8 *param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  void *__dest;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  if (*(int *)(param_1 + 0xa8) <= param_2) {
    *param_3 = 0;
    *param_4 = 0;
    return true;
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0xb0) + (long)param_2 * 8);
  if ((*(long *)(lVar4 + 0x88) == 0) || (iVar1 = *(int *)(lVar4 + 0x90), iVar1 == 0)) {
    uVar3 = 0;
    bVar2 = false;
    *param_3 = 0;
  }
  else {
    __dest = malloc((long)iVar1);
    *param_3 = __dest;
    bVar2 = __dest == (void *)0x0;
    if (bVar2) {
      uVar3 = 0;
    }
    else {
      lVar5 = *(long *)(param_1 + 0xb0);
      lVar4 = *(long *)(lVar5 + (long)param_2 * 8);
      memcpy(__dest,*(void **)(lVar4 + 0x88),(long)*(int *)(lVar4 + 0x90));
      uVar3 = *(undefined4 *)(*(long *)(lVar5 + (long)param_2 * 8) + 0x90);
    }
  }
  *param_4 = uVar3;
  return bVar2;
}

