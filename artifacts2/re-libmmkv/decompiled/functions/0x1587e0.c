// rea decompile_all
// name: FUN_001587e0
// address: 0x1587e0
// body: available
// range: 0x1587e0-0x1589a3 inclusive
// range: 0x1589ec-0x1589ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x158868 to 0x15bf6c FUN_0015bf6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1589ec to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001587e0(char *param_1,char *param_2,char *param_3,undefined8 param_4)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char local_a4;
  byte local_a3;
  ulong local_a2;
  ulong local_9a;
  undefined1 auStack_90 [56];
  undefined1 auStack_58 [16];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*param_2 == '\x01') {
    param_3 = *(char **)(param_2 + 5);
    uVar4 = *(uint *)(param_2 + 1);
    if (*(long *)(lVar3 + 0x28) == local_48) {
LAB_0015884c:
      FUN_0015bf6c(param_1,param_3,uVar4,1);
      return;
    }
  }
  else if (*param_2 == '\0') {
    uVar4 = (uint)(byte)param_2[1];
    if (*(long *)(lVar3 + 0x28) == local_48) {
      param_3 = param_2 + 2;
      goto LAB_0015884c;
    }
  }
  else {
    uVar4 = (uint)*(ushort *)(param_2 + 2) + (uint)(byte)param_2[1];
    uVar7 = (ulong)uVar4;
    FUN_0015bf6c(&local_a4,param_3 + *(uint *)(param_2 + 8),uVar4 + *(int *)(param_2 + 4),1);
                    /* try { // try from 001588a0 to 001588af has its CatchHandler @ 001589b4 */
    FUN_0015ff2c(auStack_90,param_4,param_2 + 0xc);
    uVar1 = (ulong)&local_a4 | 2;
    if (local_a4 != '\0') {
      uVar1 = local_9a;
    }
    uVar6 = uVar1;
    if (0x10 < uVar4) {
      lVar5 = 0;
      do {
                    /* try { // try from 001588d4 to 001588e7 has its CatchHandler @ 001589c0 */
        FUN_0015fbb4(auStack_90,uVar1 + lVar5,auStack_58,0x10);
        uVar6 = lVar5 + 0x20;
        lVar5 = lVar5 + 0x10;
      } while (uVar6 < uVar7);
      uVar6 = uVar1 + lVar5;
    }
    uVar1 = uVar1 + uVar7;
    if (uVar6 < uVar1) {
                    /* try { // try from 00158910 to 00158947 has its CatchHandler @ 001589bc */
      FUN_0015fbb4(auStack_90,uVar6,auStack_58,uVar1 - uVar6);
      uVar6 = uVar1;
    }
    uVar1 = (ulong)local_a3;
    if (local_a4 != '\0') {
      uVar1 = local_a2;
    }
    FUN_0015bec8(param_1,uVar1 - uVar7);
    pcVar2 = param_1 + 2;
    if (*param_1 != '\0') {
      pcVar2 = *(char **)(param_1 + 10);
    }
                    /* try { // try from 0015895c to 0015896b has its CatchHandler @ 001589a4 */
    FUN_0015fbb4(auStack_90,uVar6,pcVar2,uVar1 - uVar7);
    FUN_0015fb30(auStack_90);
    auVar8 = FUN_0015c2d8(&local_a4);
    param_3 = auVar8._8_8_;
    param_2 = auVar8._0_8_;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2,param_3);
}

