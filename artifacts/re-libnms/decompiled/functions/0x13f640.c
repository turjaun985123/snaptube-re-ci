// rea decompile_all
// name: FUN_0013f640
// address: 0x13f640
// body: available
// range: 0x13f640-0x13f88f inclusive
// range: 0x13f8e0-0x13f90b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f908 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0013f890) */

void FUN_0013f640(void)

{
  __time_t _Var1;
  __time_t _Var2;
  long lVar3;
  int iVar4;
  long lVar5;
  stat sStack_d0;
  
  lVar3 = tpidr_el0;
  sStack_d0.__unused[2] = *(long *)(lVar3 + 0x28);
  if (DAT_00152ad0 == 0) {
    FUN_00115304(&DAT_00110f80,&DAT_00152aa0,&DAT_00111020);
    DAT_00152ad0 = 1;
  }
  if (DAT_00152acc == 0) {
    FUN_00115304(&DAT_00110f64,&DAT_00152a84,&DAT_00111004);
    DAT_00152acc = 1;
  }
  if (DAT_00152ac8 == 0) {
    FUN_00115304(&DAT_00110f50,&DAT_00152a70,&DAT_00110ff0);
    DAT_00152ac8 = 1;
  }
  if (DAT_00152ac4 == 0) {
    FUN_00115304(&DAT_00110f34,&DAT_00152a54,&DAT_00110fd4);
    DAT_00152ac4 = 1;
  }
  if (DAT_00152ac0 == 0) {
    FUN_00115304(&DAT_00110f20,&DAT_00152a40,&DAT_00110fc0);
    DAT_00152ac0 = 1;
  }
  if (DAT_00152abc == 0) {
    FUN_00115304(&DAT_00110f0c,&DAT_00152a30,&DAT_00110fac);
    DAT_00152abc = 1;
  }
  if (DAT_00152ab8 == 0) {
    FUN_00115304(&DAT_00110efc,&DAT_00152a20,&DAT_00110f9c);
    DAT_00152ab8 = 1;
  }
  if (DAT_00152ab4 == 0) {
    FUN_00115304(&DAT_00110ef4,&DAT_00152a18,&DAT_00110f94);
    DAT_00152ab4 = 1;
  }
  lVar5 = 0;
  do {
    iVar4 = lstat(*(char **)((long)&PTR_DAT_0014c2b0 + lVar5),&sStack_d0);
    _Var2 = sStack_d0.st_mtim.tv_sec;
    _Var1 = sStack_d0.st_atim.tv_sec;
    if (iVar4 != 0) {
      _Var1 = -1;
      _Var2 = -1;
    }
    *(__time_t *)((long)&DAT_001511f8 + lVar5) = _Var1;
    *(__time_t *)((long)&DAT_00151238 + lVar5) = _Var2;
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x40);
  sStack_d0.__unused[1]._4_4_ = 0x180;
  sStack_d0.__unused[1]._0_4_ = 0x51;
  if (*(long *)(lVar3 + 0x28) != sStack_d0.__unused[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

