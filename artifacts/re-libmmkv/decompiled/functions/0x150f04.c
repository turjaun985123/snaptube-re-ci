// rea decompile_all
// name: FUN_00150f04
// address: 0x150f04
// body: available
// range: 0x150f04-0x1510bb inclusive
// range: 0x1510fc-0x1510ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1510fc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150f04(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 auStack_58 [16];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar7 = param_1 + 0x31;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    lVar7 = *(long *)(param_1 + 0x40);
  }
  FUN_0015670c(1,"MMKV_IO.cpp","clearAll",0x5a6,"cleaning all key-values from [%s]",lVar7);
  lVar7 = *(long *)(param_1 + 200);
  if (lVar7 != 0) {
    FUN_0015f8e8(lVar7);
  }
  puVar8 = *(undefined8 **)(param_1 + 0xe0);
  if ((puVar8 != (undefined8 *)0x0) && (*(char *)((long)puVar8 + 0xc) != '\0')) {
                    /* try { // try from 00150f98 to 00150f9b has its CatchHandler @ 001510c0 */
    FUN_0015c2f8(*puVar8,*(undefined4 *)(puVar8 + 1));
  }
                    /* try { // try from 00150f9c to 0015101b has its CatchHandler @ 001510d0 */
  FUN_0014d708(param_1);
  uVar3 = FUN_00140578(param_1);
  if ((uVar3 & 1) == 0) {
    pcVar6 = "[%s] file not valid";
    uVar5 = 0x5ac;
    uVar4 = 2;
  }
  else {
    if ((*(long *)(*(long *)(param_1 + 0x90) + 0x38) != *(long *)(param_1 + 0x88)) ||
       (*(long *)(param_1 + 0x98) != 0)) {
      if ((param_2 & 1) == 0) {
        FUN_0015cdc0();
      }
                    /* try { // try from 0015101c to 0015106f has its CatchHandler @ 001510cc */
      FUN_0015fbe4(auStack_58);
      if (*(long *)(param_1 + 0xc0) != 0) {
        FUN_0015fb04(*(long *)(param_1 + 0xc0),auStack_58,0x10);
      }
      FUN_0014d048(param_1,0,0,auStack_58,1);
      FUN_0015d4b0(*(undefined8 *)(param_1 + 0xb0),1);
      FUN_0013f5a0(param_1,param_2 & 1);
      FUN_0014c3dc(param_1);
      goto LAB_00151070;
    }
    pcVar6 = "nothing to clear for [%s]";
    uVar5 = 0x5b1;
    uVar4 = 1;
  }
  lVar1 = param_1 + 0x31;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    lVar1 = *(long *)(param_1 + 0x40);
  }
  FUN_0015670c(uVar4,"MMKV_IO.cpp","clearAll",uVar5,pcVar6,lVar1);
LAB_00151070:
  if ((puVar8 != (undefined8 *)0x0) && (*(char *)((long)puVar8 + 0xc) != '\0')) {
                    /* try { // try from 00151084 to 00151087 has its CatchHandler @ 001510bc */
    FUN_0015c6ec(*puVar8,*(undefined4 *)(puVar8 + 1));
  }
  if (lVar7 != 0) {
                    /* try { // try from 0015108c to 00151093 has its CatchHandler @ 001510c8 */
    FUN_0015f954(lVar7);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

