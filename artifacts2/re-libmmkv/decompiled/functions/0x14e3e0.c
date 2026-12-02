// rea decompile_all
// name: FUN_0014e3e0
// address: 0x14e3e0
// body: available
// range: 0x14e3e0-0x14e5a3 inclusive
// range: 0x14e5c8-0x14e5cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14e5c8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e3e0(long param_1,long param_2,long param_3,byte param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar6 = 0x78;
  if (*(long *)(param_1 + 0xc0) != 0) {
    lVar6 = 0x80;
  }
  lVar6 = *(long *)(*(long *)(param_1 + lVar6) + 0x18);
  uVar8 = param_2 + *(long *)(param_3 + 0x18) + 4;
  uVar7 = 1;
  if (1 < lVar6 + 1U) {
    uVar7 = lVar6 + 1;
  }
  uVar2 = 0;
  if (uVar7 != 0) {
    uVar2 = ((uVar8 + uVar7) - 1) / uVar7;
  }
  uVar7 = uVar7 >> 1;
  if (uVar7 < 9) {
    uVar7 = 8;
  }
  uVar5 = *(ulong *)(*(long *)(param_1 + 0x90) + 0x38);
  uVar1 = uVar7 * uVar2 + uVar8;
  if ((uVar8 < uVar5) && ((uVar5 <= uVar1 & param_4) == 0)) {
LAB_0014e490:
    FUN_0015c0d0(auStack_68,param_3);
    local_50 = *(undefined8 *)(param_3 + 0x18);
                    /* try { // try from 0014e4a4 to 0014e4b7 has its CatchHandler @ 0014e5a4 */
    FUN_0014e5cc(param_1,auStack_68,0,param_4 & 1);
    FUN_0015c2d8(auStack_68);
    uVar4 = 1;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else {
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 << 1;
    } while (uVar8 <= uVar1);
    lVar6 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(1,"MMKV_IO.cpp","expandAndWriteBack",0x1b0,
                 "extending [%s] file size from %zu to %zu, incoming size:%zu, future usage:%zu",
                 lVar6,uVar5,uVar8,param_2,uVar7 * uVar2);
    uVar8 = FUN_0015cdc0(*(undefined8 *)(param_1 + 0x90),uVar8);
    if ((uVar8 & 1) != 0) {
      uVar8 = FUN_00140578(param_1);
      if ((uVar8 & 1) != 0) goto LAB_0014e490;
      lVar6 = param_1 + 0x31;
      if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
        lVar6 = *(long *)(param_1 + 0x40);
      }
      FUN_0015670c(2,"MMKV_IO.cpp","expandAndWriteBack",0x1ba,"[%s] file not valid",lVar6);
    }
    uVar4 = 0;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

