// rea decompile_all
// name: FUN_00151554
// address: 0x151554
// body: available
// range: 0x151554-0x1517f7 inclusive
// range: 0x151854-0x151857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x151854 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00151554(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
  lVar9 = *(long *)(param_1 + 200);
  if (lVar9 != 0) {
    FUN_0015f8e8(lVar9);
  }
  lVar1 = param_1 + 0x31;
  lVar2 = lVar1;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    lVar2 = *(long *)(param_1 + 0x40);
  }
                    /* try { // try from 001515ac to 001515cf has its CatchHandler @ 00151820 */
  FUN_0015670c(1,"MMKV_IO.cpp",&DAT_0011da1d,0x57b,"prepare to trim %s",lVar2);
  puVar11 = *(undefined8 **)(param_1 + 0xe0);
  puVar12 = puVar11;
  if ((puVar11 != (undefined8 *)0x0) && (*(char *)((long)puVar11 + 0xc) != '\0')) {
                    /* try { // try from 001515ec to 001515ef has its CatchHandler @ 00151814 */
    FUN_0015c2f8(*puVar11,*(undefined4 *)(puVar11 + 1));
  }
                    /* try { // try from 001515f0 to 0015162b has its CatchHandler @ 00151828 */
  FUN_0014d708(param_1);
  uVar5 = FUN_00140578(param_1);
  if ((uVar5 & 1) == 0) {
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar1 = *(long *)(param_1 + 0x40);
    }
                    /* try { // try from 001516b4 to 001516e7 has its CatchHandler @ 00151828 */
    FUN_0015670c(2,"MMKV_IO.cpp",&DAT_0011da1d,0x580,"[%s] file not valid",lVar1);
  }
  else if (*(long *)(param_1 + 0x98) == 0) {
    FUN_00150f04(param_1,0);
  }
  else if (*(ulong *)(param_1 + 0x88) < *(ulong *)(*(long *)(param_1 + 0x90) + 0x38)) {
    FUN_0014cd5c(param_1,0,0);
    lVar2 = *(long *)(param_1 + 0x98);
    uVar10 = *(ulong *)(*(long *)(param_1 + 0x90) + 0x38);
    uVar5 = uVar10;
    do {
      uVar8 = uVar5;
      uVar5 = uVar8 >> 1;
    } while (lVar2 * 2 + 8U < uVar8);
    if (uVar8 <= *(ulong *)(param_1 + 0x88)) {
      uVar8 = *(ulong *)(param_1 + 0x88);
    }
    lVar3 = lVar1;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar3 = *(long *)(param_1 + 0x40);
    }
    if (uVar10 == uVar8) {
      FUN_0015670c(1,"MMKV_IO.cpp",&DAT_0011da1d,0x593,
                   "there\'s no need to trim %s with size %zu, actualSize %zu",lVar3,uVar10,lVar2);
    }
    else {
      FUN_0015670c(1,"MMKV_IO.cpp",&DAT_0011da1d,0x597,"trimming %s from %zu to %zu, actualSize %zu"
                   ,lVar3,uVar10,uVar8,lVar2,puVar12);
      uVar5 = FUN_0015cdc0(*(undefined8 *)(param_1 + 0x90),uVar8);
      if ((uVar5 & 1) != 0) {
        lVar2 = *(long *)(*(long *)(param_1 + 0x90) + 0x30);
        lVar3 = *(long *)(*(long *)(param_1 + 0x90) + 0x38);
        if (*(void **)(param_1 + 0xa0) != (void *)0x0) {
          operator_delete(*(void **)(param_1 + 0xa0));
        }
                    /* try { // try from 00151790 to 00151797 has its CatchHandler @ 00151808 */
        pvVar6 = operator_new(0x18);
                    /* try { // try from 001517a0 to 001517a7 has its CatchHandler @ 001517f8 */
        FUN_001577b4(pvVar6,lVar2 + 4,lVar3 + -4);
        *(void **)(param_1 + 0xa0) = pvVar6;
                    /* try { // try from 001517b0 to 001517f3 has its CatchHandler @ 00151808 */
        FUN_00158458(pvVar6,*(undefined8 *)(param_1 + 0x98));
        if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
          lVar1 = *(long *)(param_1 + 0x40);
        }
        FUN_0015670c(1,"MMKV_IO.cpp",&DAT_0011da1d,0x5a2,"finish trim %s from %zu to %zu",lVar1,
                     uVar10,lVar3);
      }
    }
  }
  if ((puVar11 != (undefined8 *)0x0) && (*(char *)((long)puVar11 + 0xc) != '\0')) {
                    /* try { // try from 001516fc to 001516ff has its CatchHandler @ 00151810 */
    FUN_0015c6ec(*puVar11,*(undefined4 *)(puVar11 + 1));
  }
  if (lVar9 != 0) {
                    /* try { // try from 00151704 to 0015170b has its CatchHandler @ 0015181c */
    FUN_0015f954(lVar9);
  }
  if (*(long *)(lVar4 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

