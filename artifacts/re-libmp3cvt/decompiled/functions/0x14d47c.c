// rea decompile_all
// name: filter_bank_init
// address: 0x14d47c
// body: available
// range: 0x14d47c-0x14d567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * filter_bank_init(uint param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  puVar1 = faad_malloc(0x48);
  puVar1[8] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  uVar2 = faad_mdct_init(param_1 >> 2 & 0x3ffe);
  puVar1[6] = uVar2;
  uVar2 = faad_mdct_init(param_1 << 1);
  puVar1[8] = uVar2;
  uVar2 = faad_mdct_init(param_1 & 0xfffffffe);
  puVar1[7] = uVar2;
  if ((param_1 & 0xffff) == 0x400) {
    puVar3 = &DAT_00120d30;
    puVar4 = &DAT_00120530;
    puVar5 = &DAT_00120330;
    puVar6 = &DAT_0011f330;
    puVar7 = &DAT_0011f130;
    puVar8 = &DAT_0011e130;
  }
  else {
    puVar3 = &DAT_00123e70;
    puVar4 = &DAT_001236f0;
    puVar5 = &DAT_00123510;
    puVar6 = &DAT_00122610;
    puVar7 = &DAT_00122430;
    puVar8 = &DAT_00121530;
  }
  *puVar1 = puVar8;
  puVar1[1] = puVar6;
  puVar1[2] = puVar7;
  puVar1[3] = puVar5;
  puVar1[4] = puVar4;
  puVar1[5] = puVar3;
  return puVar1;
}

