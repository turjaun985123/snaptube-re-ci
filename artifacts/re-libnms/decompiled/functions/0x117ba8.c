// rea decompile_all
// name: FUN_00117ba8
// address: 0x117ba8
// body: available
// range: 0x117ba8-0x117d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117ba8(long *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  if (DAT_00151504 == 0) {
    FUN_00115304(&DAT_0010b8e0,&DAT_001514fc,&DAT_0010bf84);
    DAT_00151504 = 1;
  }
  if (DAT_00151554 == 0) {
    FUN_00115304(&DAT_0010b920,&DAT_00151540,&DAT_0010bf40);
    DAT_00151554 = 1;
  }
  if (DAT_00151578 == 0) {
    FUN_00115304(&DAT_0010b940,&DAT_00151560,&DAT_0010bf20);
    DAT_00151578 = 1;
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_00115b24(param_2);
    lVar2 = (**(code **)(*param_1 + 0x580))(param_1,uVar1);
    if (lVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00115b24(param_2);
      (**(code **)(*param_1 + 0x680))(param_1,lVar2,0,uVar1,param_2);
      lVar3 = (**(code **)(*param_1 + 0x538))(param_1,&DAT_001514fc);
      if (lVar3 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_0011a4c4(param_1,&DAT_00151540,&DAT_00151560,lVar2,lVar3);
        (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
    }
  }
  return uVar1;
}

