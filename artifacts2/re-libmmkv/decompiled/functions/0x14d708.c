// rea decompile_all
// name: FUN_0014d708
// address: 0x14d708
// body: available
// range: 0x14d708-0x14d993 inclusive
// range: 0x14d9e8-0x14d9eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14d9e8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014d708(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0xa8) == '\0') {
    if ((((*(char *)(param_1 + 0xf1) != '\0') &&
         (lVar3 = *(long *)(param_1 + 0xb0), -1 < *(int *)(lVar3 + 0x18))) &&
        (*(long *)(lVar3 + 0x38) != 0)) && (piVar4 = *(int **)(lVar3 + 0x30), piVar4 != (int *)0x0))
    {
      puVar5 = *(undefined8 **)(param_1 + 0xd8);
      if ((puVar5 != (undefined8 *)0x0) && (*(char *)((long)puVar5 + 0xc) != '\0')) {
        FUN_0015c2f8(*puVar5,*(undefined4 *)(puVar5 + 1));
        piVar4 = *(int **)(*(long *)(param_1 + 0xb0) + 0x30);
      }
      if ((*(int **)(param_1 + 0xb8))[2] == piVar4[2]) {
        if (**(int **)(param_1 + 0xb8) != *piVar4) {
          puVar6 = *(undefined8 **)(param_1 + 0xd8);
          if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 0014d818 to 0014d827 has its CatchHandler @ 0014d998 */
            FUN_0015c2f8(*puVar6,*(undefined4 *)(puVar6 + 1));
          }
                    /* try { // try from 0014d830 to 0014d84f has its CatchHandler @ 0014d9ac */
          lVar3 = FUN_0015ccb4(*(undefined8 *)(param_1 + 0x90));
          if (*(long *)(*(long *)(param_1 + 0x90) + 0x38) == lVar3) {
            FUN_0014d1e8();
          }
          else {
            lVar3 = param_1 + 0x31;
            if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
              lVar3 = *(long *)(param_1 + 0x40);
            }
                    /* try { // try from 0014d900 to 0014d93f has its CatchHandler @ 0014d9ac */
            FUN_0015670c(1,"MMKV_IO.cpp","checkLoadData",0x14b,
                         "file size has changed [%s] from %zu to %zu",lVar3);
            FUN_0013f5a0(param_1,0);
            FUN_0014c3dc(param_1);
          }
          FUN_0013fea8(param_1);
          if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 0014d954 to 0014d957 has its CatchHandler @ 0014d994 */
            FUN_0015c6ec(*puVar6,*(undefined4 *)(puVar6 + 1));
          }
        }
      }
      else {
        lVar3 = param_1 + 0x31;
        if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
          lVar3 = *(long *)(param_1 + 0x40);
        }
                    /* try { // try from 0014d86c to 0014d88f has its CatchHandler @ 0014d9a8 */
        FUN_0015670c(1,"MMKV_IO.cpp","checkLoadData",0x13e,"[%s] oldSeq %u, newSeq %u",lVar3);
        puVar6 = *(undefined8 **)(param_1 + 0xd8);
        if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 0014d8b0 to 0014d8b7 has its CatchHandler @ 0014d9a0 */
          FUN_0015c2f8(*puVar6,*(undefined4 *)(puVar6 + 1));
        }
                    /* try { // try from 0014d8b8 to 0014d8cf has its CatchHandler @ 0014d9b0 */
        FUN_0013f5a0(param_1,0);
        FUN_0014c3dc(param_1);
        FUN_0013fea8(param_1);
        if ((puVar6 != (undefined8 *)0x0) && (*(char *)((long)puVar6 + 0xc) != '\0')) {
                    /* try { // try from 0014d8e4 to 0014d8e7 has its CatchHandler @ 0014d99c */
          FUN_0015c6ec(*puVar6,*(undefined4 *)(puVar6 + 1));
        }
      }
      if ((puVar5 != (undefined8 *)0x0) && (*(char *)((long)puVar5 + 0xc) != '\0')) {
                    /* try { // try from 0014d96c to 0014d96f has its CatchHandler @ 0014d9a4 */
        FUN_0015c6ec(*puVar5,*(undefined4 *)(puVar5 + 1));
      }
    }
  }
  else {
    puVar5 = *(undefined8 **)(param_1 + 0xd8);
    if ((puVar5 != (undefined8 *)0x0) && (*(char *)((long)puVar5 + 0xc) != '\0')) {
      FUN_0015c2f8(*puVar5,*(undefined4 *)(puVar5 + 1));
    }
    *(undefined1 *)(param_1 + 0xa8) = 0;
                    /* try { // try from 0014d760 to 0014d763 has its CatchHandler @ 0014d9c4 */
    FUN_0014c3dc();
    if ((puVar5 != (undefined8 *)0x0) && (*(char *)((long)puVar5 + 0xc) != '\0')) {
                    /* try { // try from 0014d778 to 0014d77b has its CatchHandler @ 0014d9c0 */
      FUN_0015c6ec(*puVar5,*(undefined4 *)(puVar5 + 1));
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

