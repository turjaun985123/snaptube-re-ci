// rea decompile_all
// name: FUN_0011f4c0
// address: 0x11f4c0
// body: available
// range: 0x11f4c0-0x11f6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f6a8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f4c0(void)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  void *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(DAT_00150b00 + -0xe39520) == 999999) {
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    uVar3 = FUN_0011f6ac();
    uVar4 = 0x20;
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
    }
    uVar3 = FUN_0011f938(&local_50);
    uVar2 = uVar4 | 0x10;
    if ((uVar3 & 1) == 0) {
      uVar2 = uVar4;
    }
    uVar3 = FUN_0011fb24(&local_58);
    uVar4 = uVar2 | 8;
    if ((uVar3 & 1) == 0) {
      uVar4 = uVar2;
    }
    uVar3 = FUN_0011fc2c();
    uVar2 = uVar4 | 4;
    if ((uVar3 & 1) == 0) {
      uVar2 = uVar4;
    }
    uVar3 = FUN_0011fd3c();
    uVar4 = uVar2 | 2;
    if ((uVar3 & 1) == 0) {
      uVar4 = uVar2;
    }
    uVar2 = FUN_00120200(DAT_00150b08 + -0xe39520);
    uVar4 = uVar4 | uVar2 & 1;
    if (local_50 != (void *)0x0) {
      free(local_50);
      local_50 = (void *)0x0;
    }
    if (local_58 != (void *)0x0) {
      free(local_58);
    }
    DAT_00151bd7 = (long)(int)(uVar4 + 0x980);
    *(uint *)(DAT_00150b00 + -0xe39520) = uVar4;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

