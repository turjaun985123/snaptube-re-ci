// rea decompile_all
// name: mp4ff_close
// address: 0x16f3cc
// body: available
// range: 0x16f3cc-0x16f59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16f598 to 0x1a1ff0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mp4ff_close(void *param_1)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *(int *)((long)param_1 + 0xa8);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
      if (pvVar1 != (void *)0x0) {
        if (*(void **)((long)pvVar1 + 0x20) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x20));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x30) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x30));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x38) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x38));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x48) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x48));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x50) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x50));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x58) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x58));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x68) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x68));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x88) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x88));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x78) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x78));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x80) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x80));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xb0) + lVar3 * 8);
        }
        free(pvVar1);
        iVar2 = *(int *)((long)param_1 + 0xa8);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  if (*(void **)((long)param_1 + 0xb0) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0xb0));
  }
  iVar2 = *(int *)((long)param_1 + 0xb8);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      pvVar1 = *(void **)(*(long *)((long)param_1 + 0xc0) + lVar3 * 8);
      if (pvVar1 != (void *)0x0) {
        if (*(void **)((long)pvVar1 + 0x28) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x28));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xc0) + lVar3 * 8);
        }
        if (*(void **)((long)pvVar1 + 0x30) != (void *)0x0) {
          free(*(void **)((long)pvVar1 + 0x30));
          pvVar1 = *(void **)(*(long *)((long)param_1 + 0xc0) + lVar3 * 8);
        }
        free(pvVar1);
        iVar2 = *(int *)((long)param_1 + 0xb8);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  if (*(void **)((long)param_1 + 0xc0) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0xc0));
  }
  mp4ff_tag_delete((long)param_1 + 200);
  free(param_1);
  return;
}

