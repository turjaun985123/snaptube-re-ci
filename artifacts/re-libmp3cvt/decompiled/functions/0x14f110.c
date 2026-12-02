// rea decompile_all
// name: pns_reset_pred_state
// address: 0x14f110
// body: available
// range: 0x14f110-0x14f1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pns_reset_pred_state(byte *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  if ((param_1[4] != 2) && (uVar7 = (ulong)param_1[2], param_1[2] != 0)) {
    uVar5 = 0;
    do {
      bVar1 = param_1[uVar5 + 5];
      uVar3 = (uint)bVar1;
      if (bVar1 != 0) {
        uVar8 = (uint)*param_1;
        uVar6 = 0;
        uVar9 = uVar8;
        do {
          if (uVar8 != 0) {
            uVar7 = 0;
            uVar8 = uVar9;
            do {
              if (param_1[uVar7 + uVar5 * 0x78 + 0x1aba] == 0xd) {
                uVar2 = *(ushort *)(param_1 + uVar7 * 2 + 0x790);
                uVar3 = (uint)*(ushort *)(param_1 + (uVar7 + 1) * 2 + 0x790);
                if ((uint)*(ushort *)(param_1 + 0x7f8) <=
                    (uint)*(ushort *)(param_1 + (uVar7 + 1) * 2 + 0x790)) {
                  uVar3 = (uint)*(ushort *)(param_1 + 0x7f8);
                }
                if (uVar2 < uVar3) {
                  lVar10 = param_2 + 10 + (ulong)(uint)uVar2 * 0xc;
                  lVar4 = (ulong)uVar3 - (ulong)uVar2;
                  do {
                    *(undefined8 *)(lVar10 + -10) = 0;
                    lVar4 = lVar4 + -1;
                    *(undefined4 *)(lVar10 + -2) = 0x3f803f80;
                    lVar10 = lVar10 + 0xc;
                  } while (lVar4 != 0);
                  uVar8 = (uint)*param_1;
                }
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar8);
            uVar3 = (uint)param_1[uVar5 + 5];
            uVar9 = uVar8;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar3);
        uVar7 = (ulong)param_1[2];
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar7);
  }
  return;
}

