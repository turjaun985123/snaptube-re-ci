// rea decompile_all
// name: FUN_00116f3c
// address: 0x116f3c
// body: available
// range: 0x116f3c-0x117037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00116f3c(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  long lVar5;
  undefined4 *puVar6;
  
  FUN_0011af1c(param_1 + 6);
  if (*(long *)(param_1 + 2) == 0) {
    puVar6 = param_1 + 0x10;
    do {
      iVar2 = FUN_0013de58(0x126,*param_1,puVar6,0x1068);
      if (-1 < iVar2) {
        if (iVar2 != 0) {
          *(long *)(param_1 + 2) = (long)iVar2;
          *(undefined4 **)(param_1 + 4) = puVar6;
          goto LAB_00116f68;
        }
        break;
      }
      piVar4 = (int *)__errno();
    } while (*piVar4 == 4);
  }
  else {
    puVar6 = *(undefined4 **)(param_1 + 4);
LAB_00116f68:
    if (((ulong)puVar6 & 3) == 0) {
      uVar1 = *(ushort *)(puVar6 + 4);
      if ((((uVar1 < 0x119) && (0x13 < uVar1)) &&
          ((undefined4 *)((long)puVar6 + (ulong)uVar1) <= param_1 + 0x42a)) &&
         (lVar5 = FUN_00116598((long)puVar6 + 0x13,0,(ulong)uVar1 - 0x13), lVar5 != 0)) {
        uVar1 = *(ushort *)(puVar6 + 4);
        *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) - (ulong)uVar1;
        *(ulong *)(param_1 + 4) = (long)puVar6 + (ulong)uVar1;
      }
      else {
        puVar3 = (undefined4 *)__errno();
        puVar6 = (undefined4 *)0x0;
        *puVar3 = 0x16;
      }
      goto LAB_00116fd4;
    }
  }
  puVar6 = (undefined4 *)0x0;
LAB_00116fd4:
  FUN_0011adac(param_1 + 6);
  return puVar6;
}

