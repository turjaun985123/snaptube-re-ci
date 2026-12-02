// rea decompile_all
// name: FUN_00127dcc
// address: 0x127dcc
// body: available
// range: 0x127dcc-0x127e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x127e38 to 0x127e64 FUN_00127e64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00127dcc(ulong param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  
  uVar2 = (uint)param_1;
  if ((param_1 >> 0x1d & 7) != 0) {
    uVar3 = FUN_00127e64((param_1 & 0xffffffff) << 3);
    return uVar3;
  }
  bVar4 = (byte)(uVar2 << 3);
  if (uVar2 < 0x10) {
    uVar2 = 0;
  }
  else {
    bVar1 = bVar4 | 0x80;
    bVar4 = (byte)(uVar2 >> 4);
    *param_2 = bVar1;
    if (uVar2 < 0x800) {
      uVar2 = 1;
    }
    else {
      bVar1 = bVar4 | 0x80;
      bVar4 = (byte)(uVar2 >> 0xb);
      param_2[1] = bVar1;
      if (uVar2 < 0x40000) {
        uVar2 = 2;
      }
      else {
        bVar1 = bVar4 | 0x80;
        bVar4 = (byte)(uVar2 >> 0x12);
        param_2[2] = bVar1;
        if (uVar2 >> 0x19 == 0) {
          uVar2 = 3;
        }
        else {
          uVar2 = 4;
          param_2[3] = bVar4 | 0x80;
          bVar4 = (byte)(param_1 >> 0x18) >> 1;
        }
      }
    }
  }
  param_2[uVar2] = bVar4;
  return (ulong)(uVar2 + 1);
}

