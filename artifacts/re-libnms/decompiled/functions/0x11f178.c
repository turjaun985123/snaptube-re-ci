// rea decompile_all
// name: FUN_0011f178
// address: 0x11f178
// body: available
// range: 0x11f178-0x11f2b7 inclusive
// range: 0x11f2f0-0x11f31b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f318 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0011f2b8) */

void FUN_0011f178(long param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 auStack_180 [144];
  undefined1 auStack_f0 [144];
  char local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_00151c5c == 0) {
    FUN_00115304(&DAT_0010c9f0,&DAT_00151c58,&DAT_0010c9f4);
    DAT_00151c5c = 1;
  }
  if (param_1 == 0) {
    uVar3 = 0xa2c2a;
  }
  else {
    FUN_0011c7a4(&DAT_0010c9c2,0x10,&DAT_0010c9d2,4,auStack_f0);
    FUN_0011c7a4(&DAT_0010c9d6,0x13,&DAT_0010c9e9,4,auStack_180);
    cVar2 = FUN_00119d54(param_1,local_60,auStack_f0,auStack_180,&DAT_00151c58);
    uVar3 = 0;
    if ((cVar2 != '\0') && (local_60[0] == '\0')) {
      uVar3 = 1;
      DAT_00151bb5 = 0x6b1;
    }
  }
  local_4c = 199;
  local_50 = 0x106;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

