// rea decompile_all
// name: FUN_0015f58c
// address: 0x15f58c
// body: available
// range: 0x15f58c-0x15f7f3 inclusive
// range: 0x15f840-0x15f843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15f840 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015f58c(ulong *param_1,int param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  size_t __count;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined8 uVar8;
  size_t local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  int local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2 < 0) {
    uVar8 = 0;
    goto LAB_0015f7c8;
  }
  if ((*param_1 & 1) == 0) {
    uStack_88 = param_1[1];
    local_90 = *param_1;
    local_80 = (void *)param_1[2];
  }
  else {
    FUN_00148834(&local_90,param_1[2],param_1[1]);
  }
                    /* try { // try from 0015f5f0 to 0015f607 has its CatchHandler @ 0015f804 */
  FUN_0015e53c(local_78,&local_90,1,0,0);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if (local_60 < 0) {
LAB_0015f7ac:
    uVar8 = 0;
  }
  else {
                    /* try { // try from 0015f620 to 0015f63b has its CatchHandler @ 0015f81c */
    __count = FUN_0015ccb4(local_78);
    lseek(param_2,0,0);
                    /* try { // try from 0015f640 to 0015f64f has its CatchHandler @ 0015f7f8 */
    sVar4 = sendfile(param_2,local_60,(off_t *)0x0,__count);
    if (sVar4 != __count) {
      uVar2 = *param_1;
      if ((long)sVar4 < 0) {
        pbVar7 = (byte *)param_1[2];
        piVar5 = (int *)__errno();
        iVar3 = *piVar5;
        pcVar6 = strerror(iVar3);
        if ((uVar2 & 1) == 0) {
          pbVar7 = (byte *)((long)param_1 + 1);
        }
        FUN_0015670c(3,"MemoryFile_Linux.cpp","copyFileContent",0x6b,
                     "fail to sendfile() %s to fd[%d], %d(%s)",pbVar7,param_2,iVar3,pcVar6);
      }
      else {
        pbVar7 = (byte *)param_1[2];
        if ((uVar2 & 1) == 0) {
          pbVar7 = (byte *)((long)param_1 + 1);
        }
                    /* try { // try from 0015f6ec to 0015f7ab has its CatchHandler @ 0015f7fc */
        FUN_0015670c(3,"MemoryFile_Linux.cpp","copyFileContent",0x6d,
                     "sendfile() %s to fd[%d], written %lld < %zu",pbVar7,param_2,sVar4,__count);
      }
      goto LAB_0015f7ac;
    }
    if ((param_3 & 1) != 0) {
      local_98 = 0;
                    /* try { // try from 0015f664 to 0015f6d3 has its CatchHandler @ 0015f7f4 */
      FUN_0015cd48(param_2,&local_98);
      if (local_98 != __count) {
        iVar3 = ftruncate(param_2,__count);
        if (iVar3 != 0) {
          piVar5 = (int *)__errno();
          iVar3 = *piVar5;
          pcVar6 = strerror(iVar3);
          FUN_0015670c(3,"MemoryFile_Linux.cpp","copyFileContent",0x73,
                       "fail to truncate [%d] to size [%zu], %d(%s)",param_2,__count,iVar3,pcVar6);
          goto LAB_0015f7ac;
        }
      }
    }
    pbVar7 = (byte *)param_1[2];
    if ((*param_1 & 1) == 0) {
      pbVar7 = (byte *)((long)param_1 + 1);
    }
    uVar8 = 1;
    FUN_0015670c(1,"MemoryFile_Linux.cpp","copyFileContent",0x79,
                 "copy content from %s to fd[%d] finish",pbVar7,param_2);
  }
                    /* try { // try from 0015f7b0 to 0015f7b7 has its CatchHandler @ 0015f800 */
  FUN_0015cbec(local_78);
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
LAB_0015f7c8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

