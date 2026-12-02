// rea decompile_all
// name: shine_encode_buffer_interleaved
// address: 0x178c84
// body: available
// range: 0x178c84-0x178d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 shine_encode_buffer_interleaved(int *param_1,long param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  *(long *)(param_1 + 0x222) = param_2;
  if (*param_1 == 2) {
    *(long *)(param_1 + 0x224) = param_2 + 2;
  }
  dVar5 = *(double *)(param_1 + 0xc);
  if (dVar5 == 0.0) {
    uVar4 = param_1[8];
  }
  else {
    dVar8 = *(double *)(param_1 + 0xe);
    dVar6 = dVar5 + -1.0;
    dVar7 = 1.0;
    if (dVar6 < dVar8) {
      dVar7 = 0.0;
    }
    uVar4 = (uint)(dVar8 <= dVar6);
    param_1[8] = (uint)(dVar8 <= dVar6);
    *(double *)(param_1 + 0xe) = dVar8 + (dVar7 - dVar5);
  }
  iVar1 = (param_1[0x10] + uVar4) * 8;
  param_1[9] = iVar1;
  iVar2 = 0;
  if (param_1[4] != 0) {
    iVar2 = (iVar1 - param_1[0x84]) / param_1[4];
  }
  param_1[0x85] = iVar2;
  shine_mdct_sub(param_1);
  shine_iteration_loop(param_1);
  shine_format_bitstream(param_1);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *param_3 = param_1[0x1b];
  param_1[0x1b] = 0;
  return uVar3;
}

