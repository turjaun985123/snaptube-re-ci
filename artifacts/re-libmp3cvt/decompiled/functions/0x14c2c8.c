// rea decompile_all
// name: NeAACDecClose
// address: 0x14c2c8
// body: available
// range: 0x14c2c8-0x14c387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c380 to 0x1a1b50 faad_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void NeAACDecClose(void *param_1)

{
  void *pvVar1;
  long lVar2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  lVar2 = 0;
  do {
    pvVar1 = *(void **)((long)param_1 + lVar2 + 0x158);
    if (pvVar1 != (void *)0x0) {
      faad_free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_1 + lVar2 + 0x358);
    if (pvVar1 != (void *)0x0) {
      faad_free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_1 + lVar2 + 0x748);
    if (pvVar1 != (void *)0x0) {
      faad_free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_1 + lVar2 + 0x948);
    if (pvVar1 != (void *)0x0) {
      faad_free(pvVar1);
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x200);
  filter_bank_end(*(undefined8 *)((long)param_1 + 0x148));
  drc_end(*(undefined8 *)((long)param_1 + 0x150));
  if (*(void **)((long)param_1 + 0x80) != (void *)0x0) {
    faad_free(*(void **)((long)param_1 + 0x80));
  }
  lVar2 = 0x590;
  do {
    if (*(long *)((long)param_1 + lVar2) != 0) {
      sbrDecodeEnd();
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x710);
  faad_free(param_1);
  return;
}

