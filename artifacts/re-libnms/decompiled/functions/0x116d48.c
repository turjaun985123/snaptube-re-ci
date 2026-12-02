// rea decompile_all
// name: FUN_00116d48
// address: 0x116d48
// body: available
// range: 0x116d48-0x116ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116ec8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00116d48(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_358 [136];
  undefined1 auStack_2d0 [136];
  undefined1 auStack_248 [256];
  undefined1 auStack_148 [256];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  memset(auStack_148,0,0xff);
  memset(auStack_248,0,0xff);
  FUN_0011c7a4(&DAT_0010b859,5,&DAT_0010b85e,4,auStack_2d0);
  lVar4 = FUN_00116ecc(auStack_2d0);
  if (lVar4 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_0011c7a4(&DAT_0010b862,0x10,&DAT_0010b872,4,auStack_358);
    do {
      do {
        do {
          lVar5 = FUN_00116f3c(lVar4);
          if (lVar5 == 0) {
            iVar2 = 0;
            goto LAB_00116e8c;
          }
        } while ((*(char *)(lVar5 + 0x12) != '\x04') ||
                (iVar2 = FUN_00116354(lVar5 + 0x13), iVar2 < 1));
        FUN_00116410(auStack_148,0xfe,auStack_358,iVar2);
        iVar3 = FUN_0013de58(0x121,0xffffff9c,auStack_148,0,0);
      } while (iVar3 < 1);
      FUN_00116328(auStack_248,0,0xff);
      FUN_0013de58(0x128,iVar3,auStack_248,0xff);
      FUN_0013de58(0x122,iVar3);
      lVar5 = FUN_00115c18(auStack_248,param_1);
    } while (lVar5 == 0);
LAB_00116e8c:
    FUN_00117038(lVar4);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

