// rea decompile_all
// name: FUN_00166b2c
// address: 0x166b2c
// body: available
// range: 0x166b2c-0x166bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00166b2c(byte *param_1,long param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_3 != 0) {
    bVar4 = *param_1;
    bVar5 = (bVar4 & 1) != 0;
    uVar2 = (ulong)(bVar4 >> 1);
    if (bVar5) {
      uVar2 = *(ulong *)(param_1 + 8);
    }
    uVar6 = uVar2 - param_2;
    pbVar1 = param_1 + 4;
    if (bVar5) {
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    uVar3 = uVar6;
    if (param_3 <= uVar6) {
      uVar3 = param_3;
    }
    if (param_3 < uVar6) {
      memmove(pbVar1 + param_2 * 4,pbVar1 + param_2 * 4 + uVar3 * 4,(uVar6 - uVar3) * 4);
      bVar4 = *param_1;
    }
    lVar7 = uVar2 - uVar3;
    if ((bVar4 & 1) == 0) {
      *param_1 = (byte)((int)lVar7 << 1);
    }
    else {
      *(long *)(param_1 + 8) = lVar7;
    }
    pbVar1 = pbVar1 + lVar7 * 4;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  return;
}

