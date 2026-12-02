// rea decompile_all
// name: FUN_0016b674
// address: 0x16b674
// body: available
// range: 0x16b674-0x16b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0016b674(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar6 = qmf_start_channel(param_2,param_4,*param_1);
  *(char *)((long)param_1 + 0xd) = (char)uVar6;
  uVar7 = qmf_stop_channel(param_3,*param_1,uVar6);
  if (*param_1 >> 7 < 0x177) {
    bVar2 = *(byte *)((long)param_1 + 0xd);
    iVar3 = (uVar7 & 0xff) - (uint)bVar2;
    bVar1 = 0x2d < iVar3;
    if (*param_1 < 0x7d01) {
      bVar1 = 0x30 < iVar3;
    }
  }
  else {
    bVar2 = *(byte *)((long)param_1 + 0xd);
    bVar1 = 0x20 < (int)((uVar7 & 0xff) - (uint)bVar2);
  }
  if (param_5 == '\0') {
    cVar4 = master_frequency_table_fs0(param_1,bVar2,uVar7,param_6);
  }
  else {
    cVar4 = master_frequency_table();
  }
  cVar5 = derived_frequency_table(param_1,param_7,uVar7);
  return (char)(cVar4 + bVar1) != -cVar5;
}

