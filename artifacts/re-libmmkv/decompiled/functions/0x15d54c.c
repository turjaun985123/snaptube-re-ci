// rea decompile_all
// name: FUN_0015d54c
// address: 0x15d54c
// body: available
// range: 0x15d54c-0x15d7b3 inclusive
// range: 0x15d7f4-0x15d7f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15d6e0 to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15d7f4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0015d54c(byte *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined1 auStack_120 [64];
  undefined1 *local_e0;
  undefined4 local_d8;
  char local_d4;
  stat local_d0;
  
  lVar3 = tpidr_el0;
  local_d0.__unused[2] = *(long *)(lVar3 + 0x28);
  if ((param_1[0x40] & 1) == 0) {
    if (((-1 < *(int *)(param_1 + 0x18)) && (*(long *)(param_1 + 0x38) != 0)) &&
       (*(long *)(param_1 + 0x30) != 0)) {
      pbVar8 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar8 = param_1 + 1;
      }
      FUN_0015670c(2,"MemoryFile.cpp","reloadFromFile",0xd6,
                   "calling reloadFromFile while the cache [%s] is still valid",pbVar8);
      FUN_0015d408(param_1,0);
    }
    uVar5 = FUN_0015cacc(param_1);
    if ((uVar5 & 1) == 0) {
      pbVar8 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar8 = param_1 + 1;
      }
      piVar6 = (int *)__errno();
      pcVar7 = strerror(*piVar6);
      if (*(long *)(lVar3 + 0x28) == local_d0.__unused[2]) {
        FUN_0015670c(3,"MemoryFile.cpp","reloadFromFile",0xdc,"fail to open:%s, %s",pbVar8,pcVar7);
        return;
      }
      goto LAB_0015d7f4;
    }
    FUN_0015c850(auStack_120,*(undefined4 *)(param_1 + 0x18),0);
    local_d4 = '\x01';
    local_d8 = 0;
    local_e0 = auStack_120;
    FUN_0015c2f8(auStack_120,0);
    local_d0.st_ino = 0;
    local_d0.st_dev = 0;
    local_d0.st_mode = 0;
    local_d0.st_uid = 0;
    local_d0.st_nlink = 0;
    local_d0.st_rdev = 0;
    local_d0.st_gid = 0;
    local_d0.__pad0 = 0;
    local_d0.st_blksize = 0;
    local_d0.st_size = 0;
    local_d0.st_atim.tv_sec = 0;
    local_d0.st_blocks = 0;
    local_d0.st_mtim.tv_sec = 0;
    local_d0.st_atim.tv_nsec = 0;
    local_d0.st_ctim.tv_sec = 0;
    local_d0.st_mtim.tv_nsec = 0;
    local_d0.__unused[0] = 0;
    local_d0.st_ctim.tv_nsec = 0;
    iVar4 = fstat(*(int *)(param_1 + 0x18),&local_d0);
    if (iVar4 == -1) {
      uVar5 = *(ulong *)(param_1 + 0x38);
    }
    else {
      *(__off_t *)(param_1 + 0x38) = local_d0.st_size;
      uVar5 = local_d0.st_size;
    }
    uVar2 = 0;
    if (_DAT_00199280 != 0) {
      uVar2 = ((param_2 + _DAT_00199280) - 1) / _DAT_00199280;
    }
    uVar1 = _DAT_00199280;
    if (_DAT_00199280 <= uVar2 * _DAT_00199280) {
      uVar1 = uVar2 * _DAT_00199280;
    }
    if (uVar5 < uVar1) {
LAB_0015d724:
      local_d0.st_dev = (__dev_t)auStack_120;
      local_d0.st_ino = CONCAT35(local_d0.st_ino._5_3_,0x100000001);
                    /* try { // try from 0015d740 to 0015d74b has its CatchHandler @ 0015d7d0 */
      FUN_0015c2f8(auStack_120,1);
      uVar5 = 0;
      if (_DAT_00199280 != 0) {
        uVar5 = *(ulong *)(param_1 + 0x38) / _DAT_00199280;
      }
      uVar5 = _DAT_00199280 + _DAT_00199280 * uVar5;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
                    /* try { // try from 0015d764 to 0015d76b has its CatchHandler @ 0015d7c0 */
      FUN_0015cdc0(param_1,uVar1);
      if (local_d0.st_ino._4_1_ != '\0') {
                    /* try { // try from 0015d77c to 0015d77f has its CatchHandler @ 0015d7b8 */
        FUN_0015c6ec(local_d0.st_dev,local_d0.st_ino & 0xffffffff);
      }
    }
    else {
      uVar2 = 0;
      if (_DAT_00199280 != 0) {
        uVar2 = uVar5 / _DAT_00199280;
      }
      if (uVar5 != uVar2 * _DAT_00199280) goto LAB_0015d724;
                    /* try { // try from 0015d798 to 0015d7af has its CatchHandler @ 0015d7b4 */
      uVar5 = FUN_0015d31c(param_1);
      if ((uVar5 & 1) == 0) {
        FUN_0015d408(param_1,1);
      }
    }
    if (local_d4 != '\0') {
                    /* try { // try from 0015d790 to 0015d793 has its CatchHandler @ 0015d7bc */
      FUN_0015c6ec(local_e0,local_d8);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_d0.__unused[2]) {
    return;
  }
LAB_0015d7f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

