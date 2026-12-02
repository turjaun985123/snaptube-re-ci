// rea decompile_all
// name: FUN_0011dd4c
// address: 0x11dd4c
// body: available
// range: 0x11dd4c-0x11df3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11df38 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011dd4c(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  void *__ptr;
  long lVar5;
  undefined *__ptr_00;
  undefined1 auStack_f0 [144];
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (DAT_0015195c == 0) {
    FUN_00115304(&DAT_0010c4c0,&DAT_00151954,&DAT_0010c550);
    DAT_0015195c = 1;
  }
  if (DAT_0015198c == 0) {
    FUN_00115304(&DAT_0010c4ec,&DAT_00151988,&DAT_0010c530);
    DAT_0015198c = 1;
  }
  lVar4 = FUN_00135a9c(param_1,0x81,0);
  if (lVar4 != 0) {
    __ptr = (void *)FUN_00117998(param_1,lVar4);
    if (__ptr != (void *)0x0) {
      FUN_0011c7a4(&DAT_0010c4e3,5,&DAT_0010c4e8,4,auStack_f0);
      lVar5 = FUN_00115d28(__ptr,auStack_f0,auStack_60);
      if (lVar5 != 0) {
        DAT_001510f4 = FUN_00116354();
        lVar5 = FUN_00115d28(0,auStack_f0,auStack_60);
        if (lVar5 != 0) {
          DAT_001523e8 = FUN_001162c0();
          lVar5 = FUN_00115d28(0,auStack_f0,auStack_60);
          if ((lVar5 == 0) || (iVar3 = FUN_00115b40(lVar5,&DAT_00151988), iVar3 == 0)) {
            __ptr_00 = (undefined *)FUN_0011dbec();
            puVar1 = &DAT_00151954;
            if (__ptr_00 != (undefined *)0x0) {
              puVar1 = __ptr_00;
            }
            DAT_001524c8 = FUN_001162c0(puVar1);
            if (__ptr_00 != (undefined *)0x0) {
              free(__ptr_00);
            }
          }
          else {
            DAT_001524c8 = FUN_001162c0(lVar5);
          }
        }
      }
      free(__ptr);
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

