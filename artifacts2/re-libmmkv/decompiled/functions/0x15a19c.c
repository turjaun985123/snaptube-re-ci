// rea decompile_all
// name: FUN_0015a19c
// address: 0x15a19c
// body: available
// range: 0x15a19c-0x15a323 inclusive
// range: 0x15a364-0x15a367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15a364 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015a19c(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  undefined1 uStack_81;
  undefined1 *local_80 [2];
  char local_70;
  undefined1 local_68 [32];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0) {
    FUN_0015bb40(*(undefined8 *)(param_2 + 0x10));
    lVar5 = *(long *)(param_2 + 0x10);
    if (*(long *)(lVar5 + 0x10) == *(long *)(lVar5 + 8)) goto LAB_0015a200;
  }
  else {
    FUN_0015b468();
    lVar5 = *(long *)(param_2 + 0x10);
    if (*(long *)(lVar5 + 0x10) == *(long *)(lVar5 + 8)) goto LAB_0015a200;
  }
  do {
    local_68[0] = 0;
                    /* try { // try from 0015a254 to 0015a25f has its CatchHandler @ 0015a328 */
    FUN_0015bb48(local_a0,lVar5,local_68);
    uVar1 = (ulong)(local_a0[0] >> 1);
    if ((local_a0[0] & 1) != 0) {
      uVar1 = local_98;
    }
    if (uVar1 != 0) {
                    /* try { // try from 0015a27c to 0015a2ab has its CatchHandler @ 0015a330 */
      FUN_0015bcc0(*(undefined8 *)(param_2 + 0x10),local_68);
      iVar4 = FUN_001587a8(local_68);
      if (iVar4 == 0) {
                    /* try { // try from 0015a2cc to 0015a2db has its CatchHandler @ 0015a324 */
        lVar5 = FUN_00149600(param_3,local_a0);
        if (lVar5 != 0) {
          FUN_00149854(local_80,param_3);
          puVar3 = local_80[0];
          local_80[0] = (undefined1 *)0x0;
          if (puVar3 != (undefined1 *)0x0) {
            if ((local_70 != '\0') && (FUN_0015878c(puVar3 + 0x28), (puVar3[0x10] & 1) != 0)) {
              operator_delete(*(void **)(puVar3 + 0x20));
            }
            operator_delete(puVar3);
          }
        }
      }
      else {
        local_80[0] = local_a0;
        lVar5 = FUN_0015ace0(param_3,local_a0,&DAT_0011fd13,local_80,&uStack_81);
        FUN_00158704(lVar5 + 0x28,local_68);
      }
    }
    if ((local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    FUN_0015878c(local_68);
    lVar5 = *(long *)(param_2 + 0x10);
  } while (*(long *)(lVar5 + 0x10) != *(long *)(lVar5 + 8));
LAB_0015a200:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

