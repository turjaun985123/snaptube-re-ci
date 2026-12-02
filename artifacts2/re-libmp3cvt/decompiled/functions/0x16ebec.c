// rea decompile_all
// name: mp4ff_read_mp4_descr_length
// address: 0x16ebec
// body: available
// range: 0x16ebec-0x16ed03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16ed00 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint mp4ff_read_mp4_descr_length(long *param_1)

{
  long lVar1;
  uint uVar2;
  byte local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)*param_1)(((undefined8 *)*param_1)[4],local_3c,1);
  uVar2 = local_3c[0] & 0x7f;
  param_1[1] = param_1[1] + 1;
  if ((char)local_3c[0] < '\0') {
    (**(code **)*param_1)(((undefined8 *)*param_1)[4],local_3c,1);
    uVar2 = local_3c[0] & 0x7f | uVar2 << 7;
    param_1[1] = param_1[1] + 1;
    if ((char)local_3c[0] < '\0') {
      (**(code **)*param_1)(((undefined8 *)*param_1)[4],local_3c,1);
      uVar2 = local_3c[0] & 0x7f | uVar2 << 7;
      param_1[1] = param_1[1] + 1;
      if ((char)local_3c[0] < '\0') {
        (**(code **)*param_1)(((undefined8 *)*param_1)[4],local_3c,1);
        uVar2 = local_3c[0] & 0x7f | uVar2 << 7;
        param_1[1] = param_1[1] + 1;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

