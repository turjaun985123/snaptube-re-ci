// rea decompile_all
// name: StscBox::saveChildren
// address: 0x17da4c
// body: available
// range: 0x17da4c-0x17daf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* StscBox::saveChildren(__sFILE*, __sFILE*) */

undefined8 __thiscall StscBox::saveChildren(StscBox *this,__sFILE *param_1,__sFILE *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = FullBoxBase::saveChildren((FullBoxBase *)this,param_1,param_2);
  if (((uVar1 & 1) == 0) || (uVar1 = write_int32(param_2,*(uint *)(this + 0x354)), (uVar1 & 1) == 0)
     ) {
LAB_0017dae0:
    uVar2 = 0;
  }
  else {
    if (0 < *(int *)(this + 0x354)) {
      lVar3 = 0;
      do {
        uVar1 = write_int32(param_2,*(uint *)(*(long *)(this + 0x358) + lVar3 * 4));
        if ((((uVar1 & 1) == 0) ||
            (uVar1 = write_int32(param_2,*(uint *)(*(long *)(this + 0x360) + lVar3 * 4)),
            (uVar1 & 1) == 0)) ||
           (uVar1 = write_int32(param_2,*(uint *)(*(long *)(this + 0x368) + lVar3 * 4)),
           (uVar1 & 1) == 0)) goto LAB_0017dae0;
        lVar3 = lVar3 + 1;
      } while (lVar3 < *(int *)(this + 0x354));
    }
    uVar2 = 1;
  }
  return uVar2;
}

