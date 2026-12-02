// rea decompile_all
// name: FUN_0014b784
// address: 0x14b784
// body: available
// range: 0x14b784-0x14b8e3 inclusive
// range: 0x14b924-0x14b927 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14b924 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0014b784(byte *param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined1 uStack_61;
  byte *local_60;
  long local_58;
  
  lVar6 = DAT_00199260;
  lVar5 = tpidr_el0;
  pvVar9 = (void *)0x0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((-1 < param_2) && (DAT_00199260 != 0)) {
    FUN_0015f8e8(DAT_00199260);
                    /* try { // try from 0014b7ec to 0014b7f3 has its CatchHandler @ 0014b900 */
    lVar7 = FUN_00148abc(DAT_00199258,param_1);
    if (lVar7 == 0) {
                    /* try { // try from 0014b814 to 0014b81b has its CatchHandler @ 0014b8f8 */
      pvVar9 = operator_new(0xf8);
                    /* try { // try from 0014b81c to 0014b833 has its CatchHandler @ 0014b8e4 */
      FUN_0014b020(pvVar9,param_1,param_2,param_3,param_4);
      pbVar1 = (byte *)((long)pvVar9 + 0x18);
      if (pbVar1 != param_1) {
        bVar4 = *param_1;
        if ((*pbVar1 & 1) == 0) {
          if ((bVar4 & 1) == 0) {
            uVar10 = *(undefined8 *)param_1;
            uVar8 = *(undefined8 *)(param_1 + 0x10);
            *(undefined8 *)((long)pvVar9 + 0x20) = *(undefined8 *)(param_1 + 8);
            *(undefined8 *)pbVar1 = uVar10;
            *(undefined8 *)((long)pvVar9 + 0x28) = uVar8;
          }
          else {
            FUN_00148408(pbVar1,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
          }
        }
        else {
          uVar2 = *(ulong *)(param_1 + 8);
          pbVar3 = *(byte **)(param_1 + 0x10);
          if ((bVar4 & 1) == 0) {
            pbVar3 = param_1 + 1;
            uVar2 = (ulong)(bVar4 >> 1);
          }
                    /* try { // try from 0014b878 to 0014b8a7 has its CatchHandler @ 0014b8f8 */
          FUN_001484b4(pbVar1,pbVar3,uVar2);
        }
      }
      local_60 = param_1;
      lVar7 = FUN_0014bcf4(DAT_00199258,param_1,&DAT_0011fd13,&local_60,&uStack_61);
      *(void **)(lVar7 + 0x28) = pvVar9;
    }
    else {
      pvVar9 = *(void **)(lVar7 + 0x28);
                    /* try { // try from 0014b7fc to 0014b80f has its CatchHandler @ 0014b8f4 */
      FUN_0014b928(pvVar9,param_2,param_3,param_4);
    }
                    /* try { // try from 0014b8ac to 0014b8b3 has its CatchHandler @ 0014b8fc */
    FUN_0015f954(lVar6);
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar9;
}

