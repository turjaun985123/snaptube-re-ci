// rea decompile_all
// name: FUN_0015ccb4
// address: 0x15ccb4
// body: available
// range: 0x15ccb4-0x15cd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15ccf8 to 0x15eb90 FUN_0015eb90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15cd44 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015ccb4(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  stat local_b0;
  
  lVar1 = tpidr_el0;
  local_b0.__unused[2] = *(long *)(lVar1 + 0x28);
  uVar3 = (ulong)*(uint *)(param_1 + 0x18);
  if (*(char *)(param_1 + 0x28) == '\0') {
    local_b0.st_ino = 0;
    local_b0.st_dev = 0;
    local_b0.st_mode = 0;
    local_b0.st_uid = 0;
    local_b0.st_nlink = 0;
    local_b0.st_rdev = 0;
    local_b0.st_gid = 0;
    local_b0.__pad0 = 0;
    local_b0.st_blksize = 0;
    local_b0.st_size = 0;
    local_b0.st_atim.tv_sec = 0;
    local_b0.st_blocks = 0;
    local_b0.st_mtim.tv_sec = 0;
    local_b0.st_atim.tv_nsec = 0;
    local_b0.st_ctim.tv_sec = 0;
    local_b0.st_mtim.tv_nsec = 0;
    local_b0.__unused[0] = 0;
    local_b0.st_ctim.tv_nsec = 0;
    iVar2 = fstat(*(uint *)(param_1 + 0x18),&local_b0);
    uVar3 = 0;
    if (iVar2 != -1) {
      uVar3 = local_b0.st_size;
    }
    if (*(long *)(lVar1 + 0x28) == local_b0.__unused[2]) {
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_b0.__unused[2]) {
    FUN_0015eb90();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

