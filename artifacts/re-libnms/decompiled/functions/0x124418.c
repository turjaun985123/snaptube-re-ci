// rea decompile_all
// name: FUN_00124418
// address: 0x124418
// body: available
// range: 0x124418-0x124547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124544 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124418(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_2c8 [24];
  uint local_2b0;
  undefined1 auStack_248 [136];
  undefined1 auStack_1c0 [136];
  undefined1 auStack_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset(auStack_138,0,0xff);
  FUN_0011c7a4(&DAT_0010d9ad,0xb,&DAT_0010d9b8,4,auStack_1c0);
  uVar3 = FUN_00116d48(auStack_1c0);
  if ((int)uVar3 != 0) {
    FUN_0011c7a4(&DAT_0010d9bc,0x10,&DAT_0010d9cc,4,auStack_248);
    FUN_00116410(auStack_138,0xff,auStack_248,uVar3 & 0xffffffff,uVar3 & 0xffffffff);
    iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_138,auStack_2c8,0);
    uVar3 = 0;
    if (iVar2 == 0) {
      if ((local_2b0 % 100000 == 2000) || (local_2b0 % 100000 == 0)) {
        uVar3 = 1;
        DAT_00151b95 = 0xca0;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

