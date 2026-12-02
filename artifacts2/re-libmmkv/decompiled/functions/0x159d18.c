// rea decompile_all
// name: FUN_00159d18
// address: 0x159d18
// body: available
// range: 0x159d18-0x159e93 inclusive
// range: 0x159ec4-0x159ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x159ec4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00159d18(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  undefined4 local_6d;
  int iStack_69;
  undefined4 local_65;
  undefined1 uStack_61;
  byte *local_60 [2];
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0) {
    thunk_FUN_00156ee8(*(undefined8 *)(param_2 + 8));
    lVar4 = *(long *)(param_2 + 8);
    if (*(long *)(lVar4 + 0x10) == *(long *)(lVar4 + 8)) goto LAB_00159d7c;
  }
  else {
    FUN_001569d8();
    lVar4 = *(long *)(param_2 + 8);
    if (*(long *)(lVar4 + 0x10) == *(long *)(lVar4 + 8)) goto LAB_00159d7c;
  }
  do {
    FUN_00157314(local_88,lVar4,&local_6d);
    uVar1 = (ulong)(local_88[0] >> 1);
    if ((local_88[0] & 1) != 0) {
      uVar1 = local_80;
    }
    if (uVar1 != 0) {
                    /* try { // try from 00159dec to 00159e17 has its CatchHandler @ 00159e98 */
      FUN_001575d0(*(undefined8 *)(param_2 + 8),&local_6d);
      if (iStack_69 == 0) {
                    /* try { // try from 00159e3c to 00159e4b has its CatchHandler @ 00159e94 */
        lVar4 = FUN_00149988(param_3,local_88);
        if (lVar4 != 0) {
          FUN_00149bdc(local_60,param_3);
          pbVar3 = local_60[0];
          local_60[0] = (byte *)0x0;
          if (pbVar3 != (byte *)0x0) {
            if ((local_50 != '\0') && ((pbVar3[0x10] & 1) != 0)) {
              operator_delete(*(void **)(pbVar3 + 0x20));
            }
            operator_delete(pbVar3);
          }
        }
      }
      else {
        local_60[0] = local_88;
        lVar4 = FUN_0015a81c(param_3,local_88,&DAT_0011fd13,local_60,&uStack_61);
        *(ulong *)(lVar4 + 0x28) = CONCAT44(iStack_69,local_6d);
        *(undefined4 *)(lVar4 + 0x30) = local_65;
      }
    }
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    lVar4 = *(long *)(param_2 + 8);
  } while (*(long *)(lVar4 + 0x10) != *(long *)(lVar4 + 8));
LAB_00159d7c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

