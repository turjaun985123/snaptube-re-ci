// rea decompile_all
// name: pulse_decode
// address: 0x15750c
// body: available
// range: 0x15750c-0x157593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pulse_decode(long param_1,long param_2,ushort param_3)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  ulong uVar8;
  
  uVar8 = 0;
  bVar4 = *(byte *)(param_1 + 0x2353);
  uVar7 = *(ushort *)(param_1 + (ulong)*(byte *)(param_1 + 0x2354) * 2 + 0x790);
  if (*(ushort *)(param_1 + 0x7f8) <= uVar7) {
    uVar7 = *(ushort *)(param_1 + 0x7f8);
  }
  do {
    lVar2 = param_1 + (uVar8 & 0xff);
    uVar7 = uVar7 + *(byte *)(lVar2 + 0x2355);
    if (param_3 <= uVar7) {
      return 0xf;
    }
    bVar5 = *(byte *)(lVar2 + 0x2359);
    uVar1 = (int)(uVar8 & 0xff) + 1;
    uVar8 = (ulong)uVar1;
    sVar6 = *(short *)(param_2 + (ulong)uVar7 * 2);
    uVar3 = -(ushort)bVar5;
    if (0 < sVar6) {
      uVar3 = (ushort)bVar5;
    }
    *(ushort *)(param_2 + (ulong)uVar7 * 2) = sVar6 + uVar3;
  } while ((uVar1 & 0xff) <= (uint)bVar4);
  return 0;
}

