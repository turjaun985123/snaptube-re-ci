// rea decompile_all
// name: FUN_0011d974
// address: 0x11d974
// body: available
// range: 0x11d974-0x11da5f inclusive
// range: 0x11da9c-0x11db43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11db40 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0011da5c) */

void FUN_0011d974(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *__ptr;
  long lVar4;
  int iVar5;
  undefined1 auStack_d0 [148];
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00151948 == 0) {
    FUN_00115304(&DAT_0010c4b8,&DAT_00151944,&DAT_0010c55c);
    DAT_00151948 = 1;
  }
  if (DAT_00151950 == 0) {
    FUN_00115304(&DAT_0010c4bc,&DAT_0015194c,&DAT_0010c558);
    DAT_00151950 = 1;
  }
  iVar5 = 0xa2c2a;
  uVar3 = FUN_00119720();
  if ((uVar3 & 1) == 0) {
    iVar2 = 0xa2c2a;
  }
  else {
    iVar2 = DAT_00150a38;
    if (DAT_00150a38 == 0xa2c2a) {
      iVar2 = FUN_0011ac74(&DAT_0015191c);
      if (iVar2 == 0x10) {
        iVar2 = 0xa2c45;
      }
      else {
        FUN_0011c7a4(&DAT_0010c4a5,0xd,&DAT_0010c4b2,4,auStack_d0);
        __ptr = (void *)FUN_001171b8(auStack_d0);
        if (__ptr != (void *)0x0) {
          lVar4 = FUN_00115b98(__ptr,&DAT_00151944);
          if ((lVar4 == 0) || (lVar4 = FUN_00115b98(__ptr,&DAT_0015194c), lVar4 == 0)) {
            iVar5 = -1;
          }
          else {
            iVar5 = 1;
          }
          DAT_00150a38 = iVar5;
          free(__ptr);
        }
        FUN_0011adac(&DAT_0015191c);
        iVar2 = iVar5;
      }
    }
  }
  local_3c = 0x900;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}

