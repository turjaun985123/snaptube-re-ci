// rea decompile_all
// name: FUN_0017800c
// address: 0x17800c
// body: available
// range: 0x17800c-0x1780c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1780c4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017800c(void)

{
  bool bVar1;
  long lVar2;
  ulong in_x9;
  int unaff_w19;
  long unaff_x20;
  long unaff_x21;
  int iVar3;
  long lVar4;
  int iVar5;
  double dVar6;
  double unaff_d10;
  double unaff_d11;
  double dStack0000000000000000;
  long in_stack_00000008;
  
  iVar3 = 0x3f;
  lVar2 = 0x1f;
  do {
    lVar4 = 0;
    iVar5 = unaff_w19;
    do {
      dStack0000000000000000 = cos((double)iVar5 * unaff_d10);
      dStack0000000000000000 =
           dStack0000000000000000 * (double)(in_x9 & 0xffffffffffff | 0x41cd000000000000);
      dVar6 = -0.5;
      if (0.0 <= dStack0000000000000000) {
        dVar6 = 0.5;
      }
      modf(dStack0000000000000000 + dVar6,&dStack0000000000000000);
      iVar5 = iVar5 + iVar3;
      *(int *)(unaff_x21 + lVar4) = (int)(dStack0000000000000000 * unaff_d11);
      bVar1 = lVar4 != -0xfc;
      lVar4 = lVar4 + -4;
    } while (bVar1);
    unaff_w19 = unaff_w19 + 0x5e;
    iVar3 = iVar3 + -2;
    unaff_x21 = unaff_x21 + -0x100;
    bVar1 = lVar2 != 0;
    lVar2 = lVar2 + -1;
  } while (bVar1);
  if (*(long *)(unaff_x20 + 0x28) != in_stack_00000008) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

