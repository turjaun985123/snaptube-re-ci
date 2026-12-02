// rea decompile_all
// name: FUN_00167de4
// address: 0x167de4
// body: available
// range: 0x167de4-0x167f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00167de4(long param_1,ulong param_2,byte param_3,byte param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  
  param_2 = param_2 & 0xff;
  if (*(char *)(param_1 + param_2 * 6 + (ulong)param_3 + 0x27a) == '\x01') {
    if ((int)(uint)param_3 < (int)*(char *)(param_1 + param_2 + 0x2b2c)) {
      if (*(char *)(param_1 + param_2 * 0x40 + (ulong)param_4 + 0x3045) == '\0') {
        return 0;
      }
      if (*(char *)(param_1 + param_2 + 0xd12d) == '\0') {
        return 0;
      }
    }
    return *(undefined1 *)(param_1 + param_2 * 0x40 + (ulong)param_4 + 0x2fc5);
  }
  bVar3 = param_4 * '\x02' - (*(byte *)(param_1 + 0x11) & 1);
  if ((byte)(bVar3 + 2) <= bVar3) {
    return 0;
  }
  lVar1 = param_1 + param_2;
  uVar4 = (ulong)bVar3;
  if ((int)(uint)param_3 < (int)*(char *)(lVar1 + 0x2b2c)) {
    lVar2 = param_1 + param_2 * 0x40;
    if ((*(char *)(lVar2 + uVar4 + 0x3045) != '\0') && (*(char *)(lVar1 + 0xd12d) != '\0')) {
      if (*(char *)(lVar2 + uVar4 + 0x2fc5) == '\x01') {
        return 1;
      }
      if ((int)*(char *)(lVar1 + 0x2b2c) <= (int)(uint)param_3) goto LAB_00167f0c;
    }
    if (*(char *)(lVar2 + uVar4 + 0x3046) == '\0') {
      return 0;
    }
    if (*(char *)(lVar1 + 0xd12d) == '\0') {
      return 0;
    }
  }
  else if (*(char *)(param_1 + param_2 * 0x40 + uVar4 + 0x2fc5) == '\x01') {
    return 1;
  }
LAB_00167f0c:
  if (*(char *)(param_1 + param_2 * 0x40 + uVar4 + 0x2fc6) == '\x01') {
    return 1;
  }
  return 0;
}

