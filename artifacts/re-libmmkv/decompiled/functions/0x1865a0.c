// rea decompile_all
// name: FUN_001865a0
// address: 0x1865a0
// body: available
// range: 0x1865a0-0x1866cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1865c8 to 0x18bae0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001865a0(undefined *param_1)

{
  ushort uVar1;
  uint uVar2;
  ulong extraout_x0;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  if ((param_1 < &DAT_00199400) || ((undefined *)0x1995ff < param_1)) {
    free(param_1);
    return extraout_x0;
  }
  puVar6 = (ushort *)(param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001993c8);
  if ((DAT_001993f0 != (ushort *)0x0) && (DAT_001993f0 != (ushort *)&DAT_00199600)) {
    puVar4 = (ushort *)0x0;
    puVar5 = DAT_001993f0;
    do {
      uVar1 = puVar5[1];
      if (puVar5 + (ulong)uVar1 * 2 == puVar6) {
        puVar5[1] = *(short *)(param_1 + -2) + uVar1;
        goto code_r0x001866b4;
      }
      if (puVar6 + (ulong)*(ushort *)(param_1 + -2) * 2 == puVar5) {
        *(ushort *)(param_1 + -2) = *(ushort *)(param_1 + -2) + uVar1;
        if (puVar4 == (ushort *)0x0) {
          DAT_001993f0 = puVar6;
          *puVar6 = *puVar5;
        }
        else {
          *puVar4 = (ushort)((int)puVar6 - 0x199400U >> 2);
        }
        goto code_r0x001866b4;
      }
      uVar1 = *puVar5;
      puVar4 = puVar5;
      puVar5 = (ushort *)(&DAT_00199400 + (ulong)uVar1 * 4);
    } while ((ulong)uVar1 != 0x80);
  }
  iVar3 = (int)DAT_001993f0;
  DAT_001993f0 = puVar6;
  *puVar6 = (ushort)(iVar3 - 0x199400U >> 2);
code_r0x001866b4:
  uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001993c8);
  return (ulong)uVar2;
}

