// rea decompile_all
// name: FUN_0017b1c8
// address: 0x17b1c8
// body: available
// range: 0x17b1c8-0x17b357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17b354 to 0x1a2820 log_message (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017b1c8(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  
  if ((*(char *)(param_1 + 0x10) == '\x06') && (*(char *)(param_1 + 0x26) != '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  log_message((__sFILE *)remove,"  ---------------------\n");
  if (*(byte *)(param_1 + 0x26) == 0) {
    log_message((__sFILE *)remove," | Config: %2d Ch       |",(ulong)*(byte *)(param_1 + 0x10));
  }
  else {
    log_message((__sFILE *)remove," | Config: %2d.%d Ch     |",
                (ulong)((uint)*(byte *)(param_1 + 0x10) - (uint)*(byte *)(param_1 + 0x26)));
  }
  pcVar1 = "\n";
  if (!bVar3) {
    pcVar1 = " WARNING: channels are reordered according to\n";
  }
  pcVar2 = "\n";
  if (!bVar3) {
    pcVar2 = "  MS defaults defined in WAVE_FORMAT_EXTENSIBLE\n";
  }
  log_message((__sFILE *)remove,pcVar1);
  log_message((__sFILE *)remove,"  ---------------------");
  log_message((__sFILE *)remove,pcVar2);
  log_message((__sFILE *)remove," | Ch |    Position    |\n");
  log_message((__sFILE *)remove,"  ---------------------\n");
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar6 = 0;
    do {
      uVar5 = (ulong)*(byte *)(param_1 + 0x27 + uVar6);
      puVar4 = &DAT_0011b501;
      if (uVar5 < 10) {
        puVar4 = &DAT_00138f10 + *(int *)(&DAT_00138f10 + uVar5 * 4);
      }
      log_message((__sFILE *)remove," | %.2d | %-14s |\n",uVar6 & 0xffffffff,puVar4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(byte *)(param_1 + 0x10));
  }
  log_message((__sFILE *)remove,"  ---------------------\n");
  log_message((__sFILE *)remove,"\n");
  return;
}

