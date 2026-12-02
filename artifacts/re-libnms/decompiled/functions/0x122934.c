// rea decompile_all
// name: FUN_00122934
// address: 0x122934
// body: available
// range: 0x122934-0x122a13 inclusive
// range: 0x122a40-0x122a53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00122a14) */

undefined4 FUN_00122934(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = getpagesize();
  if (iVar1 < 0x1001) {
    iVar1 = 0x1000;
  }
  pcVar3 = (code *)FUN_00117084(0,iVar1,7,0x21,0xffffffff,0);
  if (pcVar3 + 1 < (code *)0x2) {
    uVar2 = 0x1f;
  }
  else {
    FUN_00116328(pcVar3,0,iVar1);
    FUN_0011630c(pcVar3,&LAB_001228b0,0x80);
    thunk_FUN_0011770c(pcVar3,pcVar3 + 0x80);
    FUN_00116810(5000);
    uVar2 = (*pcVar3)();
    FUN_0013de58(0x1c0,pcVar3,iVar1);
  }
  return uVar2;
}

