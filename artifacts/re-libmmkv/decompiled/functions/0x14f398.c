// rea decompile_all
// name: FUN_0014f398
// address: 0x14f398
// body: available
// range: 0x14f398-0x14f57f inclusive
// range: 0x14f5d4-0x14f5d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14f5d4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014f398(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  time_t tVar6;
  long lVar7;
  undefined8 *puVar8;
  char local_8c;
  byte local_8b;
  ulong local_8a;
  ulong local_82;
  undefined8 *local_78;
  long local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar7 = *(long *)(param_2 + 200);
  local_70 = lVar7;
  if (lVar7 != 0) {
    FUN_0015f8e8(lVar7);
  }
  puVar8 = *(undefined8 **)(param_2 + 0xd8);
  local_78 = puVar8;
  if ((puVar8 != (undefined8 *)0x0) && (*(char *)((long)puVar8 + 0xc) != '\0')) {
                    /* try { // try from 0014f404 to 0014f407 has its CatchHandler @ 0014f588 */
    FUN_0015c2f8(*puVar8,*(undefined4 *)(puVar8 + 1));
  }
                    /* try { // try from 0014f408 to 0014f40f has its CatchHandler @ 0014f5a8 */
  FUN_0014d708(param_2);
                    /* try { // try from 0014f410 to 0014f427 has its CatchHandler @ 0014f5a4 */
  FUN_0014f2c0(&local_8c,param_2,param_3,param_4);
  uVar1 = (ulong)local_8b;
  if (local_8c != '\0') {
    uVar1 = local_8a;
  }
  if (uVar1 < 4) {
    if (uVar1 != 0) {
      FUN_0015670c(2,"MMKV_IO.cpp","getDataWithoutMTimeForKey",0x6f9,
                   "key [%s] has invalid value size %u",param_3);
    }
    FUN_0015c0d0(param_1,&local_8c);
  }
  else {
    if (*(char *)(param_2 + 0xe8) != '\0') {
      uVar2 = (ulong)&local_8c | 2;
      if (local_8c != '\0') {
        uVar2 = local_82;
      }
      uVar4 = *(uint *)(uVar2 + (uVar1 - 4));
                    /* try { // try from 0014f4a4 to 0014f4ab has its CatchHandler @ 0014f590 */
      if ((uVar4 != 0) && (tVar6 = time((time_t *)0x0), uVar4 <= (uint)tVar6)) {
        lVar3 = param_2 + 0x31;
        if ((*(byte *)(param_2 + 0x30) & 1) != 0) {
          lVar3 = *(long *)(param_2 + 0x40);
        }
                    /* try { // try from 0014f534 to 0014f57b has its CatchHandler @ 0014f590 */
        FUN_0015670c(1,"MMKV_IO.cpp","getDataWithoutMTimeForKey",0x706,
                     "deleting expired key [%s] in mmkv [%s], due date %u",param_3,lVar3,uVar4);
        FUN_00140f68(param_2,param_3,param_4);
        FUN_0015bec8(param_1,0);
        goto LAB_0014f4c4;
      }
    }
    FUN_0015c11c(param_1,&local_8c,uVar1 - 4);
  }
LAB_0014f4c4:
  FUN_0015c2d8(&local_8c);
  if ((puVar8 != (undefined8 *)0x0) && (*(char *)((long)puVar8 + 0xc) != '\0')) {
                    /* try { // try from 0014f4e0 to 0014f4e3 has its CatchHandler @ 0014f584 */
    FUN_0015c6ec(*puVar8,*(undefined4 *)(puVar8 + 1));
  }
  if (lVar7 != 0) {
                    /* try { // try from 0014f4e8 to 0014f4ef has its CatchHandler @ 0014f5a0 */
    FUN_0015f954(lVar7);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

