// rea decompile_all
// name: FUN_00122698
// address: 0x122698
// body: available
// range: 0x122698-0x1228af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1228ac to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00122698(void)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 auStack_2130 [144];
  char *local_20a0 [2];
  undefined8 local_2090;
  undefined8 uStack_2088;
  char acStack_2080 [8216];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (DAT_001520ac == 0) {
    FUN_00115304(&DAT_0010d5c4,&DAT_001520a8,&DAT_0010d7a4);
    DAT_001520ac = 1;
  }
  if (DAT_001520f8 == 0) {
    FUN_00115304(&DAT_0010d740,&DAT_001520e0,&DAT_0010d770);
    DAT_001520f8 = 1;
  }
  if (DAT_00152100 == 0) {
    FUN_00115304(&DAT_0010d758,&DAT_001520fc,&DAT_0010d764);
    DAT_00152100 = 1;
  }
  __stream = fopen(&DAT_001520e0,&DAT_001520a8);
  if (__stream == (FILE *)0x0) {
    uVar5 = 0xa2c2a;
    iVar2 = 0;
  }
  else {
    memset(acStack_2080,0,0x2001);
    fgets(acStack_2080,0x2001,__stream);
    pcVar3 = fgets(acStack_2080,0x2001,__stream);
    while (pcVar3 != (char *)0x0) {
      local_2090 = 0;
      uStack_2088 = 0;
      local_20a0[0] = acStack_2080;
      lVar4 = FUN_00115d28(acStack_2080,&DAT_001520fc,local_20a0);
      if (lVar4 != 0) {
        FUN_00115dac(&local_2090,lVar4,0xf);
      }
      FUN_0011c7a4(&DAT_0010d75c,4,&DAT_0010d760,4,auStack_2130);
      iVar2 = FUN_00115b40(&local_2090,auStack_2130);
      if (iVar2 == 0) {
        uVar5 = 1;
        goto LAB_00122870;
      }
      pcVar3 = fgets(acStack_2080,0x2001,__stream);
    }
    uVar5 = 0;
LAB_00122870:
    iVar2 = fclose(__stream);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return uVar5;
}

