// rea decompile_all
// name: FUN_0019091c
// address: 0x19091c
// body: available
// range: 0x19091c-0x190a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1909b4 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190a20 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019091c(long *param_1,long param_2)

{
  void *__dest;
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  size_t __n;
  long *plVar4;
  undefined8 *puVar5;
  
  lVar1 = *(long *)(param_2 + 0x298);
  lVar2 = *(long *)(param_2 + 0x2a0);
  *param_1 = param_2;
  plVar4 = param_1 + 5;
  param_1[6] = 0;
  *plVar4 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x2a0);
  puVar3 = *(undefined8 **)(param_2 + 0x2a8);
  param_1[1] = lVar2 - lVar1 >> 3;
  param_1[2] = (long)plVar4;
  param_1[3] = (long)plVar4;
  param_1[4] = (long)(param_1 + 0xd);
  if (puVar5 == puVar3) {
    puVar3 = *(undefined8 **)(param_2 + 0x298);
    __n = (long)puVar5 - (long)puVar3;
    if (puVar3 == (undefined8 *)(param_2 + 0x2b0)) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00190a20 to 00190a23 has its CatchHandler @ 00190a24 */
        abort();
      }
      if (puVar5 != puVar3) {
        memmove(__dest,puVar3,__n);
      }
      *(void **)(param_2 + 0x298) = __dest;
    }
    else {
      __dest = realloc(puVar3,__n * 2);
      *(void **)(param_2 + 0x298) = __dest;
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001909b4 to 001909b7 has its CatchHandler @ 00190a24 */
        abort();
      }
    }
    puVar5 = (undefined8 *)((long)__dest + __n);
    *(undefined8 **)(param_2 + 0x2a0) = puVar5;
    *(void **)(param_2 + 0x2a8) = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  *(undefined8 **)(param_2 + 0x2a0) = puVar5 + 1;
  *puVar5 = param_1 + 2;
  return;
}

