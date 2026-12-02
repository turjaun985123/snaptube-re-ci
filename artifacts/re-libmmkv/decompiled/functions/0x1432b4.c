// rea decompile_all
// name: FUN_001432b4
// address: 0x1432b4
// body: available
// range: 0x1432b4-0x1434df inclusive
// range: 0x143528-0x14352b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14333c to 0x140f68 FUN_00140f68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x143528 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001432b4(long param_1,long *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  void *local_70 [2];
  char local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  pbVar1 = (byte *)*param_2;
  if (pbVar1 != (byte *)param_2[1]) {
    if (param_2[1] - (long)pbVar1 == 0x18) {
      uVar2 = *(ulong *)(pbVar1 + 8);
      pbVar3 = *(byte **)(pbVar1 + 0x10);
      if ((*pbVar1 & 1) == 0) {
        pbVar3 = pbVar1 + 1;
        uVar2 = (ulong)(*pbVar1 >> 1);
      }
      if (*(long *)(lVar5 + 0x28) == local_58) {
        FUN_00140f68(param_1,pbVar3,uVar2);
        return;
      }
      goto LAB_00143528;
    }
    lVar8 = *(long *)(param_1 + 200);
    if (lVar8 != 0) {
      FUN_0015f8e8(lVar8);
    }
    puVar10 = *(undefined8 **)(param_1 + 0xe0);
    if ((puVar10 != (undefined8 *)0x0) && (*(char *)((long)puVar10 + 0xc) != '\0')) {
                    /* try { // try from 00143374 to 00143377 has its CatchHandler @ 001434e8 */
      FUN_0015c2f8(*puVar10,*(undefined4 *)(puVar10 + 1));
    }
                    /* try { // try from 00143378 to 0014337f has its CatchHandler @ 001434f4 */
    FUN_0014d708(param_1);
    lVar9 = *param_2;
    lVar4 = param_2[1];
    if (*(long *)(param_1 + 0xc0) == 0) {
      if (lVar9 != lVar4) {
        lVar11 = 0;
        do {
                    /* try { // try from 00143428 to 00143433 has its CatchHandler @ 001434f8 */
          lVar7 = FUN_00149988(*(undefined8 *)(param_1 + 0x78),lVar9);
          if (lVar7 != 0) {
            FUN_00149bdc(local_70,*(undefined8 *)(param_1 + 0x78));
            pvVar6 = local_70[0];
            local_70[0] = (void *)0x0;
            if (pvVar6 != (void *)0x0) {
              if ((local_60 != '\0') && ((*(byte *)((long)pvVar6 + 0x10) & 1) != 0)) {
                operator_delete(*(void **)((long)pvVar6 + 0x20));
              }
              operator_delete(pvVar6);
            }
            lVar11 = lVar11 + 1;
          }
          lVar9 = lVar9 + 0x18;
        } while (lVar9 != lVar4);
        goto LAB_00143478;
      }
    }
    else if (lVar9 != lVar4) {
      lVar11 = 0;
      do {
                    /* try { // try from 001433b8 to 001433c3 has its CatchHandler @ 001434fc */
        lVar7 = FUN_00149600(*(undefined8 *)(param_1 + 0x80),lVar9);
        if (lVar7 != 0) {
          FUN_00149854(local_70,*(undefined8 *)(param_1 + 0x80));
          pvVar6 = local_70[0];
          local_70[0] = (void *)0x0;
          if (pvVar6 != (void *)0x0) {
            if ((local_60 != '\0') &&
               (FUN_0015878c((long)pvVar6 + 0x28), (*(byte *)((long)pvVar6 + 0x10) & 1) != 0)) {
              operator_delete(*(void **)((long)pvVar6 + 0x20));
            }
            operator_delete(pvVar6);
          }
          lVar11 = lVar11 + 1;
        }
        lVar9 = lVar9 + 0x18;
      } while (lVar9 != lVar4);
LAB_00143478:
      if (lVar11 != 0) {
        *(undefined1 *)(param_1 + 0xa9) = 0;
                    /* try { // try from 00143480 to 0014348f has its CatchHandler @ 001434e0 */
        FUN_0014cd5c(param_1,0,0);
      }
    }
    if ((puVar10 != (undefined8 *)0x0) && (*(char *)((long)puVar10 + 0xc) != '\0')) {
                    /* try { // try from 001434a4 to 001434a7 has its CatchHandler @ 001434e4 */
      FUN_0015c6ec(*puVar10,*(undefined4 *)(puVar10 + 1));
    }
    if (lVar8 != 0) {
                    /* try { // try from 001434ac to 001434b3 has its CatchHandler @ 001434f0 */
      FUN_0015f954(lVar8);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_00143528:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

