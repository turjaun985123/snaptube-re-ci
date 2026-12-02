// rea decompile_all
// name: FUN_00115334
// address: 0x115334
// body: available
// range: 0x115334-0x115497 inclusive
// range: 0x1154e0-0x11550b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00115498) */

ulong FUN_00115334(int param_1)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  void *__ptr;
  int iVar4;
  
  if (param_1 < 0x6d) {
    if (param_1 == 0x1f) {
      FUN_0011f4c0(0xffffffff);
      bVar1 = DAT_00151bd7 == 0x980;
    }
    else {
      if (param_1 != 0x2e) {
        return 0xffffffff;
      }
      FUN_001249c4(0);
      bVar1 = DAT_00151bef == 0xb60;
    }
  }
  else {
    if (param_1 != 0x6d) {
      if (param_1 != 0x7a) {
        return 0xffffffff;
      }
      uVar2 = FUN_0013de58(0x197);
      iVar4 = (int)((uVar2 >> 5 & 0x7ffffff) / 0xc35);
      if ((uint)uVar2 + iVar4 * -100000 >> 4 < 0x271) {
        uVar3 = 1;
        DAT_00151b95 = 0x2be0;
      }
      else {
        uVar3 = 0xffffffff;
      }
      if ((uint)uVar2 < 100000) {
        return uVar3;
      }
      DAT_00151b79 = (ulong)(iVar4 + 0x2f0);
      return 1;
    }
    __ptr = (void *)FUN_0012365c(0,0);
    if (__ptr != (void *)0x0) {
      if (DAT_00152470 == 0) {
        DAT_00152470 = FUN_001162c0(__ptr);
      }
      free(__ptr);
    }
    bVar1 = DAT_00151b79 == 0x2f0;
  }
  return (ulong)!bVar1;
}

