// rea decompile_all
// name: FUN_00151fe8
// address: 0x151fe8
// body: available
// range: 0x151fe8-0x15223f inclusive
// range: 0x1522a4-0x1522a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1522a4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00151fe8(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined1 *puVar10;
  long *plVar11;
  void *pvVar12;
  undefined1 auStack_f0 [24];
  long local_d8;
  undefined1 auStack_d0 [24];
  long local_b8;
  undefined1 auStack_b0 [24];
  long local_98;
  char local_8c;
  byte local_8b;
  ulong local_8a;
  ulong local_82;
  undefined1 auStack_78 [48];
  long local_48;
  
  puVar10 = auStack_f0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00158ac4(auStack_78);
                    /* try { // try from 0015201c to 0015203b has its CatchHandler @ 00152280 */
  uVar5 = FUN_00158fa0(auStack_78,param_2);
  FUN_0015935c(&local_8c,auStack_78,uVar5);
  FUN_00158c0c(auStack_78);
  uVar6 = (ulong)local_8b;
  uVar2 = (ulong)&local_8c | 2;
  if (local_8c != '\0') {
    uVar6 = local_8a;
    uVar2 = local_82;
  }
                    /* try { // try from 00152064 to 00152073 has its CatchHandler @ 00152270 */
  FUN_001569cc(auStack_78,uVar2,uVar6);
  uVar6 = thunk_FUN_00156ee8(auStack_78);
  FUN_0015c0d0(auStack_b0,&local_8c);
  local_98 = (uVar6 & 0xffffffff) + 4;
  FUN_0015c2d8(&local_8c);
  if (*(long *)(param_1 + 0xc0) == 0) {
    plVar11 = *(long **)(param_1 + 0x78);
    if ((plVar11 == (long *)0x0) || (plVar9 = plVar11 + 3, *plVar9 == 0)) goto LAB_00152154;
    puVar3 = (void *)plVar11[2];
    while (puVar3 != (void *)0x0) {
      pvVar12 = (void *)*puVar3;
      if ((*(byte *)(puVar3 + 2) & 1) != 0) {
        operator_delete((void *)puVar3[4]);
      }
      operator_delete(puVar3);
      puVar3 = pvVar12;
    }
    lVar7 = plVar11[1];
    plVar11[2] = 0;
    if (lVar7 != 0) {
      lVar8 = 0;
      do {
        *(undefined8 *)(*plVar11 + lVar8 * 8) = 0;
        lVar8 = lVar8 + 1;
      } while (lVar7 != lVar8);
    }
  }
  else {
    plVar11 = *(long **)(param_1 + 0x80);
    if ((plVar11 == (long *)0x0) || (plVar9 = plVar11 + 3, *plVar9 == 0)) goto LAB_00152154;
    puVar3 = (void *)plVar11[2];
    while (puVar3 != (void *)0x0) {
      pvVar12 = (void *)*puVar3;
      FUN_0015878c(puVar3 + 5);
      if ((*(byte *)(puVar3 + 2) & 1) != 0) {
        operator_delete((void *)puVar3[4]);
      }
      operator_delete(puVar3);
      puVar3 = pvVar12;
    }
    lVar7 = plVar11[1];
    plVar11[2] = 0;
    if (lVar7 != 0) {
      lVar8 = 0;
      do {
        *(undefined8 *)(*plVar11 + lVar8 * 8) = 0;
        lVar8 = lVar8 + 1;
      } while (lVar7 != lVar8);
    }
  }
  *plVar9 = 0;
LAB_00152154:
  uVar6 = *(ulong *)(*(long *)(param_1 + 0x90) + 0x38);
  lVar7 = (local_98 + 4U) - uVar6;
  if (local_98 + 4U < uVar6 || lVar7 == 0) {
    puVar10 = auStack_d0;
    FUN_0015c0d0(auStack_d0,auStack_b0);
    uVar4 = 1;
    local_b8 = local_98;
                    /* try { // try from 001521e4 to 001521f7 has its CatchHandler @ 00152240 */
    FUN_0014e5cc(param_1,auStack_d0,0,1);
  }
  else {
    FUN_0015c0d0(auStack_f0,auStack_b0);
    local_d8 = local_98;
                    /* try { // try from 00152184 to 00152197 has its CatchHandler @ 00152250 */
    uVar4 = FUN_0014e3e0(param_1,lVar7,auStack_f0,1);
  }
  FUN_0015c2d8(puVar10);
                    /* try { // try from 00152200 to 0015220b has its CatchHandler @ 00152260 */
  FUN_0013f5a0(param_1,0);
  FUN_0015c2d8(auStack_b0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}

