// rea decompile_all
// name: shine_ResvFrameEnd
// address: 0x178e6c
// body: available
// range: 0x178e6c-0x178f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_ResvFrameEnd(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  
  uVar2 = *param_1;
  if ((uVar2 == 2) && ((param_1[0x85] & 1) != 0)) {
    param_1[0x21ae] = param_1[0x21ae] + 1;
  }
  uVar5 = param_1[0x21ae];
  uVar3 = param_1[0x21af];
  uVar4 = uVar5;
  if ((int)uVar3 <= (int)uVar5) {
    uVar4 = uVar3;
  }
  uVar1 = uVar4 & 7;
  if (-1 < (int)-uVar4) {
    uVar1 = -(-uVar4 & 7);
  }
  uVar5 = (uVar5 - uVar3 & ((int)(uVar5 - uVar3) >> 0x1f ^ 0xffffffffU)) + uVar1;
  param_1[0x21ae] = uVar4 - uVar1;
  if (uVar5 != 0) {
    if (0xffe < param_1[0x28] + uVar5) {
      uVar4 = param_1[4];
      if (0 < (int)uVar4) {
        uVar6 = 0;
        puVar7 = param_1 + 0x28;
        do {
          if (0 < (int)uVar2) {
            uVar8 = (ulong)uVar2;
            puVar9 = puVar7;
            do {
              if (uVar5 == 0) break;
              uVar3 = 0xfff - *puVar9;
              if ((int)uVar5 <= (int)uVar3) {
                uVar3 = uVar5;
              }
              uVar8 = uVar8 - 1;
              uVar5 = uVar5 - uVar3;
              *puVar9 = uVar3 + *puVar9;
              puVar9 = puVar9 + 0x17;
            } while (uVar8 != 0);
          }
          uVar6 = uVar6 + 1;
          puVar7 = puVar7 + 0x2e;
        } while (uVar6 != uVar4);
      }
      param_1[0x1f] = uVar5;
      return;
    }
    param_1[0x28] = param_1[0x28] + uVar5;
  }
  return;
}

