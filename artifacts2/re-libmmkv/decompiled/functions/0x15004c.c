// rea decompile_all
// name: FUN_0015004c
// address: 0x15004c
// body: available
// range: 0x15004c-0x1501c3 inclusive
// range: 0x1501e8-0x1501eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1501e8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015004c(long param_1,char *param_2,long param_3,uint param_4)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 auStack_7a [18];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar2 = *(ushort *)(param_3 + 2);
  iVar4 = FUN_001589f0(uVar2);
  uVar9 = (uint)(byte)param_2[1];
  if (*param_2 != '\0') {
    uVar9 = *(uint *)(param_2 + 2);
  }
  if ((param_4 & 1) != 0) {
    iVar5 = FUN_001589f0(uVar9);
    uVar9 = iVar5 + uVar9;
  }
  uVar6 = FUN_001589f0(uVar9);
  uVar7 = FUN_00140578(param_1);
  if ((uVar7 & 1) == 0) {
    lVar1 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar1 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(2,"MMKV_IO.cpp","checkSizeForOverride",0x3c1,"[%s] file not valid",lVar1);
  }
  else {
    uVar7 = (ulong)(iVar4 + (uint)uVar2);
    if (uVar7 + uVar9 + (uVar6 & 0xffffffff) + 8 <= *(ulong *)(*(long *)(param_1 + 0x90) + 0x38)) {
      FUN_0015bf6c(auStack_7a,
                   *(long *)(*(long *)(param_1 + 0x90) + 0x30) + (ulong)*(uint *)(param_3 + 8) + 4,
                   uVar7,1);
                    /* try { // try from 00150110 to 00150127 has its CatchHandler @ 001501c4 */
      uVar8 = FUN_00150b64(param_1,param_2,auStack_7a,param_4 & 1,(uint)uVar2);
      FUN_0015c2d8(auStack_7a);
      goto LAB_00150190;
    }
  }
  uVar8 = FUN_001501ec(param_1,param_2,param_3,param_4 & 1);
LAB_00150190:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

