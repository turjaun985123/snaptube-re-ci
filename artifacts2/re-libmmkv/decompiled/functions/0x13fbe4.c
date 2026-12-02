// rea decompile_all
// name: FUN_0013fbe4
// address: 0x13fbe4
// body: available
// range: 0x13fbe4-0x13fcef inclusive
// range: 0x13fd18-0x13fd1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fd18 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013fbe4(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  
  lVar4 = DAT_00199260;
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  if (DAT_00199260 != 0) {
    FUN_0015f8e8(DAT_00199260);
  }
  plVar7 = (long *)DAT_00199258[2];
  if (plVar7 != (long *)0x0) {
    do {
      pvVar6 = (void *)plVar7[5];
                    /* try { // try from 0013fc34 to 0013fc4b has its CatchHandler @ 0013fcf4 */
      FUN_0013fd1c(pvVar6,1);
      FUN_0013f5a0(pvVar6,0);
      FUN_0013f330(pvVar6);
      operator_delete(pvVar6);
      plVar7[5] = 0;
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
    if (DAT_00199258 == (undefined8 *)0x0) goto LAB_0013fc90;
  }
  puVar3 = DAT_00199258;
  puVar2 = (void *)DAT_00199258[2];
  while (puVar2 != (void *)0x0) {
    pvVar6 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      operator_delete((void *)puVar2[4]);
    }
    operator_delete(puVar2);
    puVar2 = pvVar6;
  }
  pvVar6 = (void *)*puVar3;
  *puVar3 = 0;
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  operator_delete(puVar3);
LAB_0013fc90:
  DAT_00199258 = (undefined8 *)0x0;
  if (lVar4 != 0) {
                    /* try { // try from 0013fc98 to 0013fc9f has its CatchHandler @ 0013fcf0 */
    FUN_0015f954(lVar4);
  }
  if (*(long *)(lVar1 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

