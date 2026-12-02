// rea decompile_all
// name: FUN_0011dfb8
// address: 0x11dfb8
// body: available
// range: 0x11dfb8-0x11e06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0011dfb8(void)

{
  int iVar1;
  void *__ptr;
  
  if (DAT_001519b0 == 0) {
    FUN_00115304(&DAT_0010c4f0,&DAT_00151990,&DAT_0010c510);
    DAT_001519b0 = 1;
  }
  iVar1 = FUN_0013de58(0x121,0xffffff9c,&DAT_00151990,0,0);
  if (0 < iVar1) {
    __ptr = calloc(1,0x25);
    iVar1 = FUN_0013de58(0x128,iVar1,__ptr,0x24);
    if (0 < iVar1) {
      return __ptr;
    }
    if (__ptr == (void *)0x0) {
      return (void *)0x0;
    }
    free(__ptr);
  }
  return (void *)0x0;
}

