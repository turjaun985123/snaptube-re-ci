// rea decompile_all
// name: Box::saveChildren
// address: 0x17cf0c
// body: available
// range: 0x17cf0c-0x17cf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Box::saveChildren(__sFILE*, __sFILE*) */

undefined8 __thiscall Box::saveChildren(Box *this,__sFILE *param_1,__sFILE *param_2)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = *(int *)(this + 0x348);
  if (iVar3 < 1) {
    return 1;
  }
  lVar4 = 0;
  do {
    plVar1 = *(long **)(this + lVar4 * 8 + 0x28);
    if (plVar1 != (long *)0x0) {
      uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,param_1,param_2);
      if ((uVar2 & 1) == 0) {
        return 0;
      }
      iVar3 = *(int *)(this + 0x348);
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 < iVar3);
  return 1;
}

