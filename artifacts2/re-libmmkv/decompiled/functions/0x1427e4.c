// rea decompile_all
// name: FUN_001427e4
// address: 0x1427e4
// body: available
// range: 0x1427e4-0x142943 inclusive
// range: 0x142a30-0x142a33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142a30 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001427e4(long param_1,undefined8 param_2,long param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auStack_88 [28];
  char local_6c;
  byte local_6b;
  ulong local_6a;
  ulong local_62;
  undefined8 *local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_3 == 0) {
    uVar5 = 0;
    goto LAB_00142918;
  }
  local_50 = *(long *)(param_1 + 200);
  if (local_50 != 0) {
    FUN_0015f8e8();
  }
  puVar6 = *(undefined8 **)(param_1 + 0xd8);
  local_58 = puVar6;
  if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 00142848 to 0014284b has its CatchHandler @ 0014294c */
    FUN_0015c2f8(*puVar6,*(undefined4 *)(puVar6 + 1));
  }
                    /* try { // try from 0014284c to 0014285f has its CatchHandler @ 00142a04 */
  FUN_0014f388(&local_6c,param_1,param_2,param_3);
  if ((param_4 & 1) == 0) {
LAB_001428cc:
    uVar5 = (ulong)local_6b;
    if (local_6c != '\0') {
      uVar5 = local_6a;
    }
    puVar6 = local_58;
  }
  else {
    uVar5 = (ulong)local_6b;
    uVar1 = (ulong)&local_6c | 2;
    if (local_6c != '\0') {
      uVar5 = local_6a;
      uVar1 = local_62;
    }
                    /* try { // try from 00142888 to 0014288f has its CatchHandler @ 00142958 */
    FUN_001569cc(auStack_88,uVar1,uVar5);
                    /* try { // try from 00142890 to 00142897 has its CatchHandler @ 00142954 */
    uVar3 = thunk_FUN_00156ee8(auStack_88);
    uVar5 = (ulong)uVar3;
    if ((int)uVar3 < 0) goto LAB_001428cc;
                    /* try { // try from 001428a0 to 001428a7 has its CatchHandler @ 00142944 */
    uVar4 = FUN_001589f0(uVar5);
    uVar1 = (ulong)local_6b;
    if (local_6c != '\0') {
      uVar1 = local_6a;
    }
    if (uVar5 + (uVar4 & 0xffffffff) != uVar1) goto LAB_001428cc;
  }
  FUN_0015c2d8(&local_6c);
  if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 00142900 to 00142903 has its CatchHandler @ 00142948 */
    FUN_0015c6ec(*puVar6,*(undefined4 *)(puVar6 + 1));
  }
  if (local_50 != 0) {
                    /* try { // try from 0014290c to 0014290f has its CatchHandler @ 00142a00 */
    FUN_0015f954();
  }
LAB_00142918:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

