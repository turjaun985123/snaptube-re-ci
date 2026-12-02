// rea decompile_all
// name: faad_mdct_init
// address: 0x14fb60
// body: available
// range: 0x14fb60-0x14fc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * faad_mdct_init(uint param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  puVar2 = faad_malloc(0x18);
  uVar1 = param_1 & 0xffff;
  *puVar2 = (short)param_1;
  if (uVar1 < 0x400) {
    if (uVar1 == 0xf0) {
      puVar4 = &DAT_001273d0;
    }
    else if (uVar1 == 0x100) {
      puVar4 = &DAT_00125ad0;
    }
    else {
      if (uVar1 != 0x3c0) goto LAB_0014fc04;
      puVar4 = &DAT_001275b0;
    }
  }
  else if (uVar1 == 0x400) {
    puVar4 = &DAT_00125cd0;
  }
  else if (uVar1 == 0x780) {
    puVar4 = &DAT_001264d0;
  }
  else {
    if (uVar1 != 0x800) goto LAB_0014fc04;
    puVar4 = &DAT_00124ad0;
  }
  *(undefined **)(puVar2 + 8) = puVar4;
LAB_0014fc04:
  uVar3 = cffti(param_1 >> 2 & 0x3fff);
  *(undefined8 *)(puVar2 + 4) = uVar3;
  return puVar2;
}

