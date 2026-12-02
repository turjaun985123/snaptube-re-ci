// rea decompile_all
// name: FUN_001234cc
// address: 0x1234cc
// body: available
// range: 0x1234cc-0x12365b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123658 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001234cc(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  void *__ptr;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_f8 [136];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_00135a9c(param_1,0x7b,0);
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else {
    __ptr = (void *)FUN_00117998(param_1,lVar3);
    if (__ptr == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0011c7a4(&DAT_0010d7d4,5,&DAT_0010d7d9,4,auStack_f8);
      lVar4 = FUN_00115b24(auStack_f8);
      lVar6 = lVar4 * 2 + 0x61;
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      lVar5 = FUN_00115ca0(__ptr,auStack_f8,lVar6);
      if ((lVar5 == 0) || (0xf < (int)lVar5 - (int)__ptr)) {
        uVar2 = 0;
      }
      else {
        FUN_0011630c(&local_120,__ptr);
        uVar2 = FUN_00116354(&local_120);
        lVar6 = FUN_00115ca0(lVar5 + lVar4,auStack_f8,lVar6);
        if (((lVar6 != 0) && (param_2 != (undefined8 *)0x0)) &&
           (lVar6 = lVar6 - (lVar4 + lVar5), (int)lVar6 < 0x41)) {
          pvVar7 = malloc(0x41);
          *param_2 = pvVar7;
          if (pvVar7 != (void *)0x0) {
            FUN_0011630c(pvVar7,lVar5 + lVar4,lVar6);
            *(undefined1 *)((long)pvVar7 + lVar6) = 0;
          }
        }
      }
      free(__ptr);
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

