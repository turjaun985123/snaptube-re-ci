// rea decompile_all
// name: FUN_0013f5a0
// address: 0x13f5a0
// body: available
// range: 0x13f5a0-0x13f7a3 inclusive
// range: 0x13f7cc-0x13f7cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f7cc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f5a0(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  lVar6 = *(long *)(param_1 + 200);
  lVar4 = lVar6;
  if (lVar6 != 0) {
    FUN_0015f8e8(lVar6);
  }
  if ((*(byte *)(param_1 + 0xa8) & 1) == 0) {
    lVar5 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar5 = *(long *)(param_1 + 0x40);
    }
                    /* try { // try from 0013f608 to 0013f75f has its CatchHandler @ 0013f7a8 */
    FUN_0015670c(1,"MMKV.cpp","clearMemoryCache",0x133,"clearMemoryCache [%s]",lVar5,in_x6,in_x7,
                 lVar4);
    plVar7 = *(long **)(param_1 + 0x78);
    *(undefined2 *)(param_1 + 0xa8) = 1;
    if ((plVar7 != (long *)0x0) && (plVar7[3] != 0)) {
      puVar2 = (void *)plVar7[2];
      while (puVar2 != (void *)0x0) {
        pvVar8 = (void *)*puVar2;
        if ((*(byte *)(puVar2 + 2) & 1) != 0) {
          operator_delete((void *)puVar2[4]);
        }
        operator_delete(puVar2);
        puVar2 = pvVar8;
      }
      lVar4 = plVar7[1];
      plVar7[2] = 0;
      if (lVar4 != 0) {
        lVar5 = 0;
        do {
          *(undefined8 *)(*plVar7 + lVar5 * 8) = 0;
          lVar5 = lVar5 + 1;
        } while (lVar4 != lVar5);
      }
      plVar7[3] = 0;
    }
    plVar7 = *(long **)(param_1 + 0x80);
    if ((plVar7 != (long *)0x0) && (plVar7[3] != 0)) {
      puVar2 = (void *)plVar7[2];
      while (puVar2 != (void *)0x0) {
        pvVar8 = (void *)*puVar2;
        FUN_0015878c(puVar2 + 5);
        if ((*(byte *)(puVar2 + 2) & 1) != 0) {
          operator_delete((void *)puVar2[4]);
        }
        operator_delete(puVar2);
        puVar2 = pvVar8;
      }
      lVar4 = plVar7[1];
      plVar7[2] = 0;
      if (lVar4 != 0) {
        lVar5 = 0;
        do {
          *(undefined8 *)(*plVar7 + lVar5 * 8) = 0;
          lVar5 = lVar5 + 1;
        } while (lVar4 != lVar5);
      }
      plVar7[3] = 0;
    }
    lVar4 = *(long *)(param_1 + 0xc0);
    if (lVar4 != 0) {
      if (*(uint *)(*(long *)(param_1 + 0xb8) + 4) < 2) {
        FUN_0015fb04(lVar4,0,0);
      }
      else {
        FUN_0015fb04(lVar4,*(long *)(param_1 + 0xb8) + 0xc,0x10);
      }
    }
    if (*(void **)(param_1 + 0xa0) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0xa0));
    }
    *(undefined8 *)(param_1 + 0xa0) = 0;
    if ((param_2 & 1) == 0) {
      FUN_0015d408(*(undefined8 *)(param_1 + 0x90),0);
    }
    *(undefined8 *)(param_1 + 0x98) = 0;
    **(undefined4 **)(param_1 + 0xb8) = 0;
  }
  if (lVar6 != 0) {
                    /* try { // try from 0013f770 to 0013f777 has its CatchHandler @ 0013f7a4 */
    FUN_0015f954(lVar6);
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

