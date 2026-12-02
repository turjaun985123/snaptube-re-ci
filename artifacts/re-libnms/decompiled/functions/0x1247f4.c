// rea decompile_all
// name: FUN_001247f4
// address: 0x1247f4
// body: available
// range: 0x1247f4-0x1249c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1249c0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001247f4(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_170 [144];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_00152160 == 0) {
    FUN_00115304(&DAT_0010da24,&DAT_0015215c,&DAT_0010dab0);
    DAT_00152160 = 1;
  }
  if (DAT_00152168 == 0) {
    FUN_00115304(&DAT_0010da34,&DAT_00152164,&DAT_0010daac);
    DAT_00152168 = 1;
  }
  if (DAT_00152174 == 0) {
    FUN_00115304(&DAT_0010da38,&DAT_0015216c,&DAT_0010daa4);
    DAT_00152174 = 1;
  }
  iVar2 = FUN_00123ee0();
  if (iVar2 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = FUN_001162c0(&DAT_0015215c);
  }
  uVar4 = FUN_00124418();
  if ((uVar4 & 1) != 0) {
    FUN_0011c7a4(&DAT_0010da28,2,&DAT_0010da2a,4,auStack_e0);
    lVar3 = FUN_001162c0(auStack_e0);
  }
  uVar4 = FUN_00124548(param_1);
  if ((uVar4 & 1) != 0) {
    FUN_0011c7a4(&DAT_0010da2e,2,&DAT_0010da30,4,auStack_170);
    lVar3 = FUN_001162c0(auStack_170);
  }
  uVar4 = FUN_00124380();
  if ((uVar4 & 1) != 0) {
    lVar3 = FUN_001162c0(&DAT_00152164);
  }
  if ((lVar3 != 0) && (iVar2 = FUN_00115b40(lVar3,&DAT_0015216c), iVar2 != 0)) {
    DAT_00151b70 = 0x1d3;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar3;
}

