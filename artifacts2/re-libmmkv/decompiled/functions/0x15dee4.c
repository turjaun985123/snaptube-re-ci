// rea decompile_all
// name: FUN_0015dee4
// address: 0x15dee4
// body: available
// range: 0x15dee4-0x15e037 inclusive
// range: 0x15e078-0x15e07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15e078 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015dee4(byte *param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 uVar5;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_68 [16];
  void *local_58;
  int local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_2 & 1) == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    local_70 = (void *)param_2[2];
  }
  else {
    FUN_00148834(&local_80,param_2[2],param_2[1]);
  }
                    /* try { // try from 0015df34 to 0015df4b has its CatchHandler @ 0015e03c */
  FUN_0015e53c(local_68,&local_80,0x16,0,0);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (-1 < local_50) {
                    /* try { // try from 0015df64 to 0015dff3 has its CatchHandler @ 0015e054 */
    uVar2 = FUN_0015f58c(param_1,local_50,0);
    if ((uVar2 & 1) != 0) {
      pbVar4 = *(byte **)(param_1 + 0x10);
      pbVar3 = (byte *)param_2[2];
      if ((*param_1 & 1) == 0) {
        pbVar4 = param_1 + 1;
      }
      if ((*param_2 & 1) == 0) {
        pbVar3 = (byte *)((long)param_2 + 1);
      }
      uVar5 = 1;
      FUN_0015670c(1,"MemoryFile.cpp","copyFileContent",0x219,"copy content from %s to [%s] finish",
                   pbVar4,pbVar3);
      goto LAB_0015dff8;
    }
    pbVar4 = (byte *)param_2[2];
    if ((*param_2 & 1) == 0) {
      pbVar4 = (byte *)((long)param_2 + 1);
    }
    FUN_0015670c(3,"MemoryFile.cpp","copyFileContent",0x217,"fail to copyfile(): target file %s",
                 pbVar4);
  }
  uVar5 = 0;
LAB_0015dff8:
                    /* try { // try from 0015dff8 to 0015dfff has its CatchHandler @ 0015e038 */
  FUN_0015cbec(local_68);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

