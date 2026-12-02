// rea decompile_all
// name: FUN_00142a34
// address: 0x142a34
// body: available
// range: 0x142a34-0x142c17 inclusive
// range: 0x142d04-0x142d07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142d04 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00142a34(long param_1,undefined8 param_2,long param_3,void *param_4,uint param_5)

{
  size_t sVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  void *__src;
  undefined1 auStack_88 [28];
  char local_6c;
  byte local_6b;
  size_t local_6a;
  void *local_62;
  undefined8 *local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  uVar6 = 0xffffffff;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((param_3 == 0) || ((int)param_5 < 0)) goto LAB_00142bbc;
  local_50 = *(long *)(param_1 + 200);
  if (local_50 != 0) {
    FUN_0015f8e8(local_50);
  }
  local_58 = *(undefined8 **)(param_1 + 0xd8);
  if ((local_58 != (undefined8 *)0x0) && (*(char *)((long)local_58 + 0xc) != '\0')) {
                    /* try { // try from 00142ab4 to 00142ad7 has its CatchHandler @ 00142c1c */
    FUN_0015c2f8(*local_58,*(undefined4 *)(local_58 + 1),param_3);
  }
                    /* try { // try from 00142ad8 to 00142ae3 has its CatchHandler @ 00142cd8 */
  FUN_0014f388(&local_6c,param_1,param_2,param_3);
  __src = (void *)((ulong)&local_6c | 2);
  sVar1 = (ulong)local_6b;
  pvVar3 = __src;
  if (local_6c != '\0') {
    sVar1 = local_6a;
    pvVar3 = local_62;
  }
                    /* try { // try from 00142b04 to 00142b0b has its CatchHandler @ 00142c30 */
  FUN_001569cc(auStack_88,pvVar3,sVar1);
                    /* try { // try from 00142b0c to 00142b13 has its CatchHandler @ 00142c2c */
  uVar4 = thunk_FUN_00156ee8(auStack_88);
                    /* try { // try from 00142b14 to 00142b1b has its CatchHandler @ 00142c28 */
  uVar6 = uVar4 & 0xffffffff;
  uVar5 = FUN_001589f0();
  if ((int)(uint)uVar4 < 0) {
LAB_00142b88:
    uVar6 = 0xffffffff;
    FUN_0015c2d8(&local_6c);
  }
  else {
    sVar1 = (ulong)local_6b;
    if (local_6c != '\0') {
      sVar1 = local_6a;
    }
    if ((uVar5 & 0xffffffff) + (uVar4 & 0xffffffff) == sVar1) {
      if (param_5 < (uint)uVar4) goto LAB_00142b88;
      if (local_6c != '\0') {
        __src = local_62;
      }
      memcpy(param_4,(void *)((long)__src + (uVar5 & 0xffffffff)),uVar4 & 0xffffffff);
      FUN_0015c2d8(&local_6c);
    }
    else {
      if (param_5 < sVar1) goto LAB_00142b88;
      if (local_6c != '\0') {
        __src = local_62;
      }
      memcpy(param_4,__src,sVar1);
      uVar6 = sVar1 & 0xffffffff;
      FUN_0015c2d8(&local_6c);
    }
  }
  if ((local_58 != (undefined8 *)0x0) && (*(char *)((long)local_58 + 0xc) != '\0')) {
                    /* try { // try from 00142bac to 00142baf has its CatchHandler @ 00142c18 */
    FUN_0015c6ec(*local_58,*(undefined4 *)(local_58 + 1));
  }
  if (local_50 != 0) {
                    /* try { // try from 00142bb8 to 00142bbb has its CatchHandler @ 00142c24 */
    FUN_0015f954();
  }
LAB_00142bbc:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

