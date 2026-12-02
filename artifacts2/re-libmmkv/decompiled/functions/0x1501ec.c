// rea decompile_all
// name: FUN_001501ec
// address: 0x1501ec
// body: available
// range: 0x1501ec-0x15034b inclusive
// range: 0x150394-0x150397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150394 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001501ec(long param_1,char *param_2,long param_3,uint param_4)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_82 [18];
  undefined8 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar9 = *(undefined8 **)(param_1 + 0xe0);
  local_70 = puVar9;
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
    FUN_0015c2f8(*puVar9,*(undefined4 *)(puVar9 + 1));
  }
  uVar1 = *(ushort *)(param_3 + 2);
                    /* try { // try from 0015024c to 00150253 has its CatchHandler @ 00150370 */
  iVar3 = FUN_001589f0(uVar1);
  uVar8 = (uint)(byte)param_2[1];
  if (*param_2 != '\0') {
    uVar8 = *(uint *)(param_2 + 2);
  }
  if ((param_4 & 1) != 0) {
                    /* try { // try from 00150270 to 00150277 has its CatchHandler @ 00150364 */
    iVar4 = FUN_001589f0(uVar8);
    uVar8 = iVar4 + uVar8;
  }
                    /* try { // try from 0015027c to 00150283 has its CatchHandler @ 0015036c */
  uVar5 = FUN_001589f0(uVar8);
  uVar7 = (ulong)(iVar3 + (uint)uVar1);
                    /* try { // try from 00150290 to 00150297 has its CatchHandler @ 00150368 */
  uVar5 = FUN_0014d9ec(param_1,uVar7 + uVar8 + (uVar5 & 0xffffffff));
  if ((uVar5 & 1) == 0) {
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
                    /* try { // try from 001502ac to 001502bf has its CatchHandler @ 00150360 */
    FUN_0015bf6c(auStack_82,
                 *(long *)(*(long *)(param_1 + 0x90) + 0x30) + (ulong)*(uint *)(param_3 + 8) + 4,
                 uVar7,1);
                    /* try { // try from 001502c0 to 001502d7 has its CatchHandler @ 00150350 */
    auVar10 = FUN_00150864(param_1,param_2,auStack_82,param_4 & 1,(uint)uVar1);
    uVar6 = auVar10._0_8_;
    FUN_0015c2d8(auStack_82);
    uVar5 = auVar10._8_8_ & 0xffffffffff;
  }
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
                    /* try { // try from 00150310 to 00150313 has its CatchHandler @ 0015034c */
    FUN_0015c6ec(*puVar9,*(undefined4 *)(puVar9 + 1));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar10._8_8_ = uVar5;
  auVar10._0_8_ = uVar6;
  return auVar10;
}

