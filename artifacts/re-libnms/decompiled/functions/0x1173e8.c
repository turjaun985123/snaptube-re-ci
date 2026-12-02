// rea decompile_all
// name: FUN_001173e8
// address: 0x1173e8
// body: available
// range: 0x1173e8-0x1174b3 inclusive
// range: 0x1174fc-0x11753f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001174b4) */

void FUN_001173e8(long *param_1,long param_2,size_t param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 != (long *)0x0) {
    lVar2 = *param_1;
    if (lVar2 == 0) {
      if (param_2 == 0) {
        return;
      }
    }
    else {
      lVar3 = param_1[1];
      if ((param_2 == 0) || (lVar3 != 0)) {
        if (param_2 == 0) {
          return;
        }
        if (lVar3 == 0) {
          return;
        }
        pvVar1 = calloc(1,lVar3 + param_3);
        if (pvVar1 == (void *)0x0) {
          return;
        }
        FUN_0011630c(pvVar1,lVar2,lVar3);
        if ((void *)*param_1 != (void *)0x0) {
          free((void *)*param_1);
          *param_1 = 0;
        }
        FUN_0011630c((long)pvVar1 + param_1[1],param_2,param_3);
        param_1[2] = param_3;
        *param_1 = (long)pvVar1;
        param_1[1] = param_1[1] + param_3;
        return;
      }
    }
    pvVar1 = calloc(1,param_3);
    if (pvVar1 != (void *)0x0) {
      FUN_0011630c(pvVar1,param_2,param_3);
      *param_1 = (long)pvVar1;
      param_1[1] = param_3;
      param_1[2] = param_3;
    }
  }
  return;
}

