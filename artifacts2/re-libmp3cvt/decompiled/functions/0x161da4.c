// rea decompile_all
// name: FUN_00161da4
// address: 0x161da4
// body: available
// range: 0x161da4-0x161f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00161da4(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = param_1[2];
  if (uVar5 < 2) {
    uVar6 = *param_1 << (ulong)(2 - uVar5 & 0x1f) & 2 | param_1[1] >> (ulong)(uVar5 & 0x1f | 0x1e);
    cVar3 = (char)param_1[5];
  }
  else {
    uVar6 = (*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x1e;
    cVar3 = (char)param_1[5];
  }
  if (cVar3 == '\0') {
    if (uVar5 < 3) {
      faad_flushbits_ex(param_1,2);
    }
    else {
      param_1[2] = uVar5 - 2;
    }
  }
  if (uVar6 == 0) {
    puVar7 = &DAT_00132d20;
  }
  else {
    puVar7 = &DAT_00132d20;
    uVar8 = 2;
    uVar5 = 2;
    do {
      uVar4 = (byte)puVar7[9] - uVar5;
      uVar2 = uVar4 & 0xff;
      if ((uint)(byte)puVar7[9] == (uVar5 & 0xff)) {
        uVar9 = 0;
      }
      else {
        uVar5 = param_1[2];
        if (uVar5 < uVar2) {
          uVar9 = (*param_1 & (-1 << (ulong)(uVar5 & 0x1f) ^ 0xffffffffU)) <<
                  (ulong)(uVar2 - uVar5 & 0x1f) |
                  (param_1[1] >> 1) >> (ulong)(~(uVar2 - uVar5) & 0x1f);
          cVar3 = (char)param_1[5];
        }
        else {
          uVar9 = (*param_1 << (ulong)(-uVar5 & 0x1f)) >> (ulong)(-uVar2 & 0x1f);
          cVar3 = (char)param_1[5];
        }
        if (cVar3 == '\0') {
          if (uVar5 < uVar2 || uVar5 - uVar2 == 0) {
            faad_flushbits_ex(param_1,uVar2);
          }
          else {
            param_1[2] = uVar5 - uVar2;
          }
        }
      }
      puVar1 = (uint *)(puVar7 + 0xc);
      uVar5 = uVar8 + uVar2;
      uVar8 = uVar5 & 0xff;
      uVar6 = uVar9 | uVar6 << (ulong)(uVar4 & 0x1f);
      puVar7 = puVar7 + 8;
    } while (uVar6 != *puVar1 && uVar8 < 0x15);
  }
  return *puVar7;
}

