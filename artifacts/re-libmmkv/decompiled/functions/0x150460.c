// rea decompile_all
// name: FUN_00150460
// address: 0x150460
// body: available
// range: 0x150460-0x1506e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15063c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150460(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 local_60;
  long lStack_58;
  undefined8 local_50;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_60 = param_2;
  lStack_58 = param_3;
  if (param_3 != 0) {
    if (*(long *)(param_1 + 0xc0) == 0) {
      lVar4 = FUN_00149448(*(undefined8 *)(param_1 + 0x78),&local_60);
      if (lVar4 != 0) {
        *(undefined1 *)(param_1 + 0xa9) = 0;
        if (((DAT_001992b0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001992b0), iVar3 != 0)) {
                    /* try { // try from 001506b4 to 001506c3 has its CatchHandler @ 001506e8 */
          FUN_0015bec8(&DAT_001992ca,0);
          __cxa_atexit(FUN_0015c2d8,&DAT_001992ca,&PTR_LOOP_001904b0);
          __cxa_guard_release(&DAT_001992b0);
        }
        if ((*(byte *)(param_1 + 0xe8) & 1) == 0) {
          uVar5 = FUN_001501ec(param_1,&DAT_001992ca,lVar4 + 0x28,0);
        }
        else {
          uVar5 = FUN_0014ff80(param_1,&DAT_001992ca,local_60,lStack_58,0);
        }
        if ((uVar5 & 1) != 0) {
          if (*(char *)(param_1 + 0xe8) == '\0') {
            FUN_00149bdc(&local_50,*(undefined8 *)(param_1 + 0x78),lVar4);
            pvVar7 = local_50;
            local_50 = (void *)0x0;
            if (pvVar7 != (void *)0x0) {
              if ((local_40 != '\0') && ((*(byte *)((long)pvVar7 + 0x10) & 1) != 0)) {
                pvVar6 = *(void **)((long)pvVar7 + 0x20);
                goto LAB_0015061c;
              }
              goto LAB_00150624;
            }
          }
          else {
            FUN_001507cc(*(undefined8 *)(param_1 + 0x78),local_60,lStack_58);
          }
          goto LAB_00150628;
        }
      }
    }
    else {
      lVar4 = FUN_00149290(*(undefined8 *)(param_1 + 0x80),&local_60);
      if (lVar4 != 0) {
        *(undefined1 *)(param_1 + 0xa9) = 0;
        if (((DAT_001992a8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001992a8), iVar3 != 0)) {
                    /* try { // try from 0015066c to 0015067b has its CatchHandler @ 001506fc */
          FUN_0015bec8(&DAT_001992b8,0);
          __cxa_atexit(FUN_0015c2d8,&DAT_001992b8,&PTR_LOOP_001904b0);
          __cxa_guard_release(&DAT_001992a8);
        }
        FUN_0015bf6c(&local_50,local_60,lStack_58,1);
        uVar1 = (uint)local_50._1_1_;
        if ((char)local_50 != '\0') {
          uVar1 = local_50._2_4_;
        }
                    /* try { // try from 001504e0 to 001504f7 has its CatchHandler @ 00150710 */
        uVar5 = FUN_00150864(param_1,&DAT_001992b8,&local_50,0,uVar1);
        FUN_0015c2d8(&local_50);
        if ((uVar5 & 1) != 0) {
          if (*(char *)(param_1 + 0xe8) == '\0') {
            FUN_00149854(&local_50,*(undefined8 *)(param_1 + 0x80),lVar4);
            pvVar7 = local_50;
            local_50 = (void *)0x0;
            if (pvVar7 != (void *)0x0) {
              if ((local_40 != '\0') &&
                 (FUN_0015878c((long)pvVar7 + 0x28), (*(byte *)((long)pvVar7 + 0x10) & 1) != 0)) {
                pvVar6 = *(void **)((long)pvVar7 + 0x20);
LAB_0015061c:
                operator_delete(pvVar6);
              }
LAB_00150624:
              operator_delete(pvVar7);
            }
          }
          else {
            FUN_00150734(*(undefined8 *)(param_1 + 0x80),local_60,lStack_58);
          }
LAB_00150628:
          uVar8 = 1;
          if (*(long *)(lVar2 + 0x28) == local_38) {
            return;
          }
          goto LAB_0015063c;
        }
      }
    }
  }
  uVar8 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_0015063c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}

