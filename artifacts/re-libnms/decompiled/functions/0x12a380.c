// rea decompile_all
// name: FUN_0012a380
// address: 0x12a380
// body: available
// range: 0x12a380-0x12a4af inclusive
// range: 0x12a4dc-0x12a4f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0012a4b0) */

void FUN_0012a380(long param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  
  if (param_3 == 0x80) {
    bVar3 = 0;
    uVar8 = 4;
    lVar5 = 0x2c;
  }
  else if (param_3 == 0x100) {
    uVar8 = 8;
    bVar3 = 1;
    lVar5 = 0x3c;
  }
  else {
    if (param_3 != 0xc0) {
      return;
    }
    bVar3 = 0;
    uVar8 = 6;
    lVar5 = 0x34;
  }
  param_1 = param_1 + 3;
  uVar10 = uVar8;
  puVar6 = param_2;
  do {
    puVar1 = (uint *)(param_1 + -3);
    param_1 = param_1 + 4;
    uVar10 = uVar10 - 1;
    uVar4 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
    *puVar6 = uVar4 >> 0x10 | uVar4 << 0x10;
    puVar6 = puVar6 + 1;
  } while (uVar10 != 0);
  lVar5 = lVar5 - uVar8;
  uVar4 = param_2[uVar8 - 1];
  uVar10 = uVar8;
  do {
    uVar2 = 0;
    uVar7 = (uint)uVar8;
    uVar9 = (uint)uVar10;
    if (uVar7 != 0) {
      uVar2 = uVar9 / uVar7;
    }
    if (uVar9 == uVar2 * uVar7) {
      uVar4 = FUN_0012a324(uVar4 >> 0x18 | uVar4 << 8);
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = (uVar9 - 1) / uVar7;
      }
      uVar4 = (&DAT_0010e750)[uVar2] ^ uVar4;
    }
    else if ((bool)(bVar3 & uVar9 - uVar2 * uVar7 == 4)) {
      uVar4 = FUN_0012a324();
    }
    uVar10 = (ulong)(uVar9 + 1);
    lVar5 = lVar5 + -1;
    uVar4 = *param_2 ^ uVar4;
    param_2[uVar8] = uVar4;
    param_2 = param_2 + 1;
  } while (lVar5 != 0);
  return;
}

