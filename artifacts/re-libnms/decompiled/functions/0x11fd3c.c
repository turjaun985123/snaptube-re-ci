// rea decompile_all
// name: FUN_0011fd3c
// address: 0x11fd3c
// body: available
// range: 0x11fd3c-0x1201ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1201fc to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011fd3c(void)

{
  char *__needle;
  char *__needle_00;
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  FILE *__stream;
  char *pcVar6;
  char acStack_2090 [8216];
  long local_78;
  long local_70;
  long local_68;
  
  lVar5 = DAT_00150bb0;
  lVar4 = DAT_00150b98;
  lVar3 = DAT_00150b90;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_78 = DAT_00150ba0;
  local_70 = DAT_00150ba8;
  if (*(int *)(DAT_00150bb8 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150bc0 + -0xe39520,DAT_00150b98 + -0xe39520,DAT_00150bc8 + -0xe39520);
    *(undefined4 *)(DAT_00150bb8 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150bd0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150bd8 + -0xe39520,DAT_00150b90 + -0xe39520,DAT_00150be0 + -0xe39520);
    *(undefined4 *)(DAT_00150bd0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150be8 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150bf0 + -0xe39520,DAT_00150ba0 + -0xe39520,DAT_00150bf8 + -0xe39520);
    *(undefined4 *)(DAT_00150be8 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150c00 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150c08 + -0xe39520,DAT_00150ba8 + -0xe39520,DAT_00150c10 + -0xe39520);
    *(undefined4 *)(DAT_00150c00 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150c18 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150c20 + -0xe39520,DAT_00150bb0 + -0xe39520,DAT_00150c28 + -0xe39520);
    *(undefined4 *)(DAT_00150c18 + -0xe39520) = 1;
  }
  __stream = fopen((char *)(lVar3 + -0xe39520),(char *)(lVar4 + -0xe39520));
  if (__stream == (FILE *)0x0) {
    uVar2 = 0;
  }
  else {
    __needle = (char *)(local_78 + -0xe39520);
    __needle_00 = (char *)(local_70 + -0xe39520);
    memset(acStack_2090,0,0x2001);
    do {
      pcVar6 = fgets(acStack_2090,0x2000,__stream);
      if (pcVar6 == (char *)0x0) {
        uVar2 = 0;
        goto LAB_001201bc;
      }
      pcVar6 = strstr(acStack_2090,__needle);
    } while (((pcVar6 == (char *)0x0) &&
             (pcVar6 = strstr(acStack_2090,__needle_00), pcVar6 == (char *)0x0)) &&
            (pcVar6 = strstr(acStack_2090,(char *)(lVar5 + -0xe39520)), pcVar6 == (char *)0x0));
    uVar2 = 1;
LAB_001201bc:
    fclose(__stream);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}

