// rea decompile_all
// name: cryptKey
// address: 0x13d704
// body: available
// range: 0x13d704-0x13d7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13d7e4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * cryptKey(long param_1,size_t *param_2)

{
  size_t __size;
  undefined1 *__src;
  long lVar1;
  bool bVar2;
  void *unaff_x19;
  byte local_60;
  undefined1 auStack_5f [7];
  size_t local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_1 != 0) && (param_2 != (size_t *)0x0)) {
    FUN_001400b8(&local_60);
    __size = (ulong)(local_60 >> 1);
    if ((local_60 & 1) != 0) {
      __size = local_58;
    }
    if (__size == 0) {
      bVar2 = true;
    }
    else {
      unaff_x19 = malloc(__size);
      if (unaff_x19 == (void *)0x0) {
        bVar2 = true;
      }
      else {
        __src = local_50;
        if ((local_60 & 1) == 0) {
          __src = auStack_5f;
        }
        memcpy(unaff_x19,__src,__size);
        bVar2 = false;
        *param_2 = __size;
      }
    }
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    if (!bVar2) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return unaff_x19;
      }
      goto LAB_0013d7e4;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return (void *)0x0;
  }
LAB_0013d7e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

