// rea decompile_all
// name: FUN_00136eec
// address: 0x136eec
// body: available
// range: 0x136eec-0x1371cb inclusive
// range: 0x1371fc-0x1371ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1371c8 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1371fc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00136eec(undefined4 param_1,char *param_2,undefined4 param_3,char *param_4,byte *param_5)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  void *pvVar10;
  undefined8 local_80;
  size_t local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (DAT_00199220 != (long *)0x0) {
    local_80 = (long *)0x0;
    iVar4 = (**(code **)(*DAT_00199220 + 0x30))(DAT_00199220,&local_80,0x10006);
    plVar3 = local_80;
    if (iVar4 == 0) {
      if ((local_80 != (long *)0x0) && (DAT_00199230 != 0)) {
        sVar5 = strlen(param_2);
        if (sVar5 < 0xfffffffffffffff8) {
          if (sVar5 < 0x17) {
            pvVar10 = (void *)((ulong)&local_80 | 1);
            local_80 = (long *)CONCAT71(local_80._1_7_,(char)((int)sVar5 << 1));
            if (sVar5 != 0) goto LAB_00137000;
          }
          else {
            uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
            if ((sVar5 | 7) != 0x17) {
              uVar1 = sVar5 | 7;
            }
            pvVar10 = operator_new(uVar1 + 1);
            local_80 = (long *)(uVar1 + 1 | 1);
            local_78 = sVar5;
            local_70 = pvVar10;
LAB_00137000:
            memcpy(pvVar10,param_2,sVar5);
          }
          *(undefined1 *)((long)pvVar10 + sVar5) = 0;
          pvVar10 = local_70;
          if (((ulong)local_80 & 1) == 0) {
            pvVar10 = (void *)((long)&local_80 + 1);
          }
                    /* try { // try from 00137030 to 00137037 has its CatchHandler @ 001371d0 */
          uVar6 = (**(code **)(*plVar3 + 0x538))(plVar3,pvVar10);
          if (((ulong)local_80 & 1) != 0) {
            operator_delete(local_70);
          }
          sVar5 = strlen(param_4);
          if (sVar5 < 0xfffffffffffffff8) {
            if (sVar5 < 0x17) {
              pvVar10 = (void *)((ulong)&local_80 | 1);
              local_80 = (long *)CONCAT71(local_80._1_7_,(char)((int)sVar5 << 1));
              if (sVar5 != 0) goto LAB_001370b0;
            }
            else {
              uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
              if ((sVar5 | 7) != 0x17) {
                uVar1 = sVar5 | 7;
              }
              pvVar10 = operator_new(uVar1 + 1);
              local_80 = (long *)(uVar1 + 1 | 1);
              local_78 = sVar5;
              local_70 = pvVar10;
LAB_001370b0:
              memcpy(pvVar10,param_4,sVar5);
            }
            *(undefined1 *)((long)pvVar10 + sVar5) = 0;
            pvVar10 = local_70;
            if (((ulong)local_80 & 1) == 0) {
              pvVar10 = (void *)((long)&local_80 + 1);
            }
                    /* try { // try from 001370e0 to 001370e7 has its CatchHandler @ 001371cc */
            uVar7 = (**(code **)(*plVar3 + 0x538))(plVar3,pvVar10);
            if (((ulong)local_80 & 1) != 0) {
              operator_delete(local_70);
            }
            pbVar9 = *(byte **)(param_5 + 0x10);
            if ((*param_5 & 1) == 0) {
              pbVar9 = param_5 + 1;
            }
            uVar8 = (**(code **)(*plVar3 + 0x538))(plVar3,pbVar9);
            FUN_001372c8(plVar3,DAT_00199228,DAT_00199230,param_1,uVar6,param_3,uVar7,uVar8);
            (**(code **)(*plVar3 + 0xb8))(plVar3,uVar8);
            (**(code **)(*plVar3 + 0xb8))(plVar3,uVar7);
            (**(code **)(*plVar3 + 0xb8))(plVar3,uVar6);
            goto LAB_00137184;
          }
        }
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_80);
        }
        goto LAB_001371fc;
      }
    }
    else {
      FUN_0015670c(3,"native-bridge.cpp","getCurrentEnv",0xd9,"fail to get current JNIEnv: %d",iVar4
                  );
    }
  }
LAB_00137184:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_001371fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

