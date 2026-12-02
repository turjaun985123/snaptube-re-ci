// rea decompile_all
// name: membuffer_write_int24
// address: 0x1711ec
// body: available
// range: 0x1711ec-0x1712af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 membuffer_write_int24(undefined8 *param_1,ulong param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  void *pvVar3;
  ulong __size;
  uint uVar4;
  
  if (*(int *)(param_1 + 2) != 0) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 1);
  __size = (ulong)*(uint *)((long)param_1 + 0xc);
  if (*(uint *)((long)param_1 + 0xc) < uVar4 + 3) {
    param_2 = param_2 & 0xffffffff;
    do {
      uVar2 = (int)__size * 2;
      __size = (ulong)uVar2;
    } while (uVar2 < uVar4 + 3);
    *(uint *)((long)param_1 + 0xc) = uVar2;
    pvVar3 = realloc((void *)*param_1,__size);
    if (pvVar3 == (void *)0x0) {
      free((void *)*param_1);
      *param_1 = 0;
      *(undefined4 *)(param_1 + 2) = 1;
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 1);
    *param_1 = pvVar3;
  }
  else {
    pvVar3 = (void *)*param_1;
  }
  puVar1 = (undefined1 *)((long)pvVar3 + (ulong)uVar4);
  *puVar1 = (char)(param_2 >> 0x10);
  puVar1[1] = (char)(param_2 >> 8);
  puVar1[2] = (char)param_2;
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 3;
  return 3;
}

