// rea decompile_all
// name: FUN_0011eeec
// address: 0x11eeec
// body: available
// range: 0x11eeec-0x11f177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f174 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011eeec(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_510 [144];
  undefined1 auStack_480 [256];
  undefined1 auStack_380 [144];
  undefined1 auStack_2f0 [256];
  undefined1 auStack_1f0 [256];
  undefined1 auStack_f0 [136];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (DAT_00151c54 == 0) {
    FUN_00115304(&DAT_0010c9a8,&DAT_00151c50,&DAT_0010c9c0);
    DAT_00151c54 = 1;
  }
  memset(auStack_2f0,0,0xff);
  FUN_0011c7a4(&DAT_0010c99a,9,&DAT_0010c9a3,4,auStack_380);
  FUN_0011c7a4(&DAT_0010c985,0x11,&DAT_0010c996,4,auStack_f0);
  iVar2 = FUN_0013de58(0x121,0xffffff9c,auStack_f0,0,0);
  if (0 < iVar2) {
    memset(auStack_1f0,0,0xff);
    while (lVar4 = FUN_0011686c(iVar2,auStack_1f0,0xff), lVar4 != 0) {
      lVar4 = FUN_00115b98(auStack_1f0,auStack_380);
      if (lVar4 != 0) {
        FUN_00115dac(auStack_2f0,auStack_1f0,0xfe);
        FUN_0013de58(0x122,iVar2);
        lVar4 = FUN_00115ca0(auStack_2f0,&DAT_00151c50,0xfe);
        if (lVar4 == 0) goto LAB_0011f03c;
        iVar2 = FUN_00115e10(lVar4 + 1,0,10);
        if (iVar2 != 0) {
          memset(auStack_480,0,0xff);
          FUN_0011c7a4(&DAT_0010c9aa,0x10,&DAT_0010c9ba,4,auStack_510);
          FUN_00116410(auStack_480,0xfe,auStack_510,iVar2);
          iVar3 = FUN_0013de58(0x121,0xffffff9c,auStack_480,0,0);
          if (0 < iVar3) {
            FUN_00116328(auStack_2f0,0,0xff);
            lVar4 = FUN_0013de58(0x128,iVar3,auStack_2f0,0xff);
            if ((param_1 != (undefined8 *)0x0) && (0 < lVar4)) {
              uVar5 = FUN_001162c0(auStack_2f0);
              *param_1 = uVar5;
            }
            FUN_0013de58(0x122,iVar3);
          }
        }
        goto LAB_0011f040;
      }
      FUN_00116328(auStack_1f0,0,0xff);
    }
    FUN_0013de58(0x122,iVar2);
  }
LAB_0011f03c:
  iVar2 = 0;
LAB_0011f040:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

