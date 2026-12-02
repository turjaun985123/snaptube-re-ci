// rea decompile_all
// name: FUN_0013fb14
// address: 0x13fb14
// body: available
// range: 0x13fb14-0x13fc4b inclusive
// range: 0x13fc74-0x13fc8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0013fc48) */

long FUN_0013fb14(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  if (DAT_001511f8 == -1 || DAT_00151238 == -1) {
    FUN_0013f640();
  }
  lVar1 = FUN_00117ffc(param_1,&DAT_001511f8,8);
  lVar2 = FUN_00117ffc(param_1,&DAT_00151238,8);
  lVar6 = 0;
  if ((lVar1 != 0) && (lVar2 != 0)) {
    uVar3 = (**(code **)(*param_1 + 0xf8))(param_1,lVar1);
    lVar4 = (**(code **)(*param_1 + 0x560))(param_1,2,uVar3,0);
    uVar5 = FUN_00115aa4(param_1);
    lVar6 = 0;
    if (((uVar5 & 1) == 0) && (lVar4 != 0)) {
      (**(code **)(*param_1 + 0x570))(param_1,lVar4,0,lVar1);
      (**(code **)(*param_1 + 0x570))(param_1,lVar4,1,lVar2);
      lVar6 = lVar4;
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar1);
  }
  return lVar6;
}

