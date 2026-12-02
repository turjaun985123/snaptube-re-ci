// rea decompile_all
// name: FUN_0016ff30
// address: 0x16ff30
// body: available
// range: 0x16ff30-0x170053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016ff30(undefined8 *param_1,char *param_2,char *param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  void *pvVar3;
  char *pcVar4;
  char *__dest;
  void *__ptr;
  undefined8 *puVar5;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar2 = 0;
  if ((param_3 != (char *)0x0) && (*param_2 != '\0')) {
    __ptr = (void *)*param_1;
    pvVar3 = realloc(__ptr,(ulong)(*(int *)(param_1 + 1) + 1) * 0x18);
    *param_1 = pvVar3;
    if (pvVar3 == (void *)0x0) {
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      uVar2 = 0;
    }
    else {
      pcVar4 = strdup(param_2);
      uVar1 = *(uint *)(param_1 + 1);
      puVar5 = (undefined8 *)((long)pvVar3 + (ulong)uVar1 * 0x18);
      *puVar5 = pcVar4;
      if (param_4 == 0) {
        __dest = strdup(param_3);
      }
      else {
        __dest = malloc((ulong)(param_4 + 1));
        memcpy(__dest,param_3,(ulong)param_4);
        __dest[param_4] = '\0';
      }
      *(char **)((long)pvVar3 + (ulong)uVar1 * 0x18 + 8) = __dest;
      *(uint *)((long)pvVar3 + (ulong)uVar1 * 0x18 + 0x10) = param_4;
      if ((pcVar4 == (char *)0x0) || (__dest == (char *)0x0)) {
        uVar2 = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        *(undefined4 *)(puVar5 + 2) = 0;
      }
      else {
        uVar2 = 1;
        *(uint *)(param_1 + 1) = uVar1 + 1;
      }
    }
  }
  return uVar2;
}

