// rea decompile_all
// name: ps_free
// address: 0x15393c
// body: available
// range: 0x15393c-0x153a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x153a2c to 0x1a1b50 faad_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ps_free(void *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  ulong uVar1;
  byte *__ptr_01;
  ulong uVar2;
  
  __ptr_01 = *(byte **)((long)param_1 + 0x2d0);
  if (__ptr_01 == (byte *)0x0) goto LAB_00153a20;
  if (*(void **)(__ptr_01 + 0x10) != (void *)0x0) {
    faad_free(*(void **)(__ptr_01 + 0x10));
  }
  __ptr = *(undefined8 **)(__ptr_01 + 0x18);
  if ((void *)*__ptr != (void *)0x0) {
    faad_free((void *)*__ptr);
    __ptr = *(undefined8 **)(__ptr_01 + 0x18);
  }
  if ((void *)__ptr[1] != (void *)0x0) {
    faad_free((void *)__ptr[1]);
    __ptr = *(undefined8 **)(__ptr_01 + 0x18);
  }
  if ((void *)__ptr[2] != (void *)0x0) {
    faad_free((void *)__ptr[2]);
    __ptr = *(undefined8 **)(__ptr_01 + 0x18);
  }
  if ((void *)__ptr[3] != (void *)0x0) {
    faad_free((void *)__ptr[3]);
    __ptr = *(undefined8 **)(__ptr_01 + 0x18);
  }
  if ((void *)__ptr[4] == (void *)0x0) {
LAB_001539d0:
    faad_free(__ptr);
  }
  else {
    faad_free((void *)__ptr[4]);
    __ptr = *(undefined8 **)(__ptr_01 + 0x18);
    if (__ptr != (undefined8 *)0x0) goto LAB_001539d0;
  }
  uVar1 = (ulong)*__ptr_01;
  if (*__ptr_01 != 0) {
    uVar2 = 0;
    do {
      __ptr_00 = *(void **)(*(long *)(__ptr_01 + 0x20) + uVar2 * 8);
      if (__ptr_00 != (void *)0x0) {
        faad_free(__ptr_00);
        uVar1 = (ulong)*__ptr_01;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if (*(void **)(__ptr_01 + 0x20) != (void *)0x0) {
    faad_free(*(void **)(__ptr_01 + 0x20));
  }
  faad_free(__ptr_01);
LAB_00153a20:
  faad_free(param_1);
  return;
}

