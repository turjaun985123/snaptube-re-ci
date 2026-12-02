// rea decompile_all
// name: FUN_00192d5c
// address: 0x192d5c
// body: available
// range: 0x192d5c-0x192f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x192efc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x192f00 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00192d5c(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  size_t sVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  
  plVar7 = *(long **)(param_1 + 0x10);
  lVar9 = param_2[1];
  uVar1 = *(undefined4 *)(param_2 + 3);
  uVar2 = *(undefined4 *)((long)param_2 + 0x1c);
  lVar5 = *plVar7;
  param_2[3] = 0xffffffffffffffff;
                    /* try { // try from 00192d9c to 00192dc7 has its CatchHandler @ 00192f04 */
  (**(code **)(lVar5 + 0x20))(plVar7);
  if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  }
  uVar3 = *(uint *)((long)param_2 + 0x1c);
  if (uVar3 == 0xffffffff) {
    lVar9 = param_2[1];
    pvVar4 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar9 + 3U) {
      sVar6 = param_2[2] * 2;
      if (sVar6 <= lVar9 + 0x3e3U) {
        sVar6 = lVar9 + 0x3e3U;
      }
      param_2[2] = sVar6;
      pvVar4 = realloc(pvVar4,sVar6);
      *param_2 = pvVar4;
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00192f00 to 00192f03 has its CatchHandler @ 00192f04 */
        abort();
      }
      lVar9 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar4 + lVar9) + 1) = 0x2e;
    *(undefined2 *)((long)pvVar4 + lVar9) = 0x2e2e;
    lVar9 = param_2[1] + 3;
  }
  else if (uVar3 != 0) {
    if (1 < uVar3) {
      uVar8 = 1;
      do {
        lVar9 = param_2[1];
        pvVar4 = (void *)*param_2;
        if ((ulong)param_2[2] < lVar9 + 2U) {
          sVar6 = param_2[2] * 2;
          if (sVar6 <= lVar9 + 0x3e2U) {
            sVar6 = lVar9 + 0x3e2U;
          }
          param_2[2] = sVar6;
          pvVar4 = realloc(pvVar4,sVar6);
          *param_2 = pvVar4;
          if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00192efc to 00192eff has its CatchHandler @ 00192f0c */
            abort();
          }
          lVar9 = param_2[1];
        }
        *(undefined2 *)((long)pvVar4 + lVar9) = 0x202c;
        plVar7 = *(long **)(param_1 + 0x10);
        *(uint *)(param_2 + 3) = uVar8;
        lVar9 = *plVar7;
        param_2[1] = param_2[1] + 2;
                    /* try { // try from 00192e50 to 00192e7f has its CatchHandler @ 00192f14 */
        (**(code **)(lVar9 + 0x20))(plVar7,param_2);
        if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
        }
        uVar8 = uVar8 + 1;
      } while (uVar3 != uVar8);
    }
    goto LAB_00192edc;
  }
  param_2[1] = lVar9;
LAB_00192edc:
  *(undefined4 *)(param_2 + 3) = uVar1;
  *(undefined4 *)((long)param_2 + 0x1c) = uVar2;
  return;
}

