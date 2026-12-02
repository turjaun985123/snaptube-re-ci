// rea decompile_all
// name: mp4ff_tag_set_field
// address: 0x16fe14
// body: available
// range: 0x16fe14-0x16ff2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16fea8 to 0x16ff30 FUN_0016ff30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mp4ff_tag_set_field(long *param_1,char *param_2,char *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  void *__dest;
  char *pcVar4;
  long lVar5;
  long lVar6;
  
  if (((param_2 == (char *)0x0) || (param_3 == (char *)0x0)) || (*param_2 == '\0')) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0) {
    lVar6 = *param_1;
    lVar5 = 0;
    do {
      iVar2 = strcasecmp(*(char **)(lVar6 + lVar5),param_2);
      if (iVar2 == 0) {
        free(*(void **)(lVar6 + lVar5 + 8));
        if (param_4 == 0) {
          pcVar4 = strdup(param_3);
          lVar6 = *param_1;
          *(char **)(lVar6 + lVar5 + 8) = pcVar4;
        }
        else {
          __dest = malloc((ulong)(param_4 + 1));
          lVar6 = *param_1;
          *(void **)(lVar6 + lVar5 + 8) = __dest;
          memcpy(__dest,param_3,(ulong)param_4);
          *(undefined1 *)((long)__dest + (ulong)param_4) = 0;
        }
        *(uint *)(lVar6 + lVar5 + 0x10) = param_4;
        return 1;
      }
      lVar5 = lVar5 + 0x18;
    } while ((ulong)uVar1 * 0x18 != lVar5);
  }
  uVar3 = FUN_0016ff30(param_1,param_2,param_3,param_4);
  return uVar3;
}

