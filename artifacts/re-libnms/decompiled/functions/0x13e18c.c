// rea decompile_all
// name: FUN_0013e18c
// address: 0x13e18c
// body: available
// range: 0x13e18c-0x13e2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013e18c(long *param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if (DAT_001528a4 == 0) {
    FUN_00115304(&DAT_00110d60,&DAT_00152890,&DAT_00110d80);
    DAT_001528a4 = 1;
  }
  lVar1 = (**(code **)(*param_1 + 0x30))(param_1,&DAT_00152890);
  uVar2 = FUN_00115aa4(param_1);
  lVar4 = 0;
  if (((uVar2 & 1) == 0) && (lVar1 != 0)) {
    lVar1 = (**(code **)(*param_1 + 0x560))(param_1,3,lVar1,0);
    uVar2 = FUN_00115aa4(param_1);
    lVar4 = 0;
    if (((uVar2 & 1) == 0) &&
       ((lVar1 != 0 && (lVar3 = FUN_00119acc(param_1,param_2), lVar4 = 0, lVar3 != 0)))) {
      (**(code **)(*param_1 + 0x570))(param_1,lVar1,0,lVar3);
      uVar2 = FUN_00115aa4(param_1);
      if ((uVar2 & 1) == 0) {
        if (((param_3 != 0) && (lVar4 = FUN_00115b24(param_3), lVar4 != 0)) &&
           (lVar4 = FUN_00117ba8(param_1,param_3), lVar4 != 0)) {
          (**(code **)(*param_1 + 0x570))(param_1,lVar1,1,lVar4);
          FUN_00115aa4(param_1);
        }
        lVar4 = lVar1;
      }
      else {
        lVar4 = 0;
      }
    }
  }
  return lVar4;
}

