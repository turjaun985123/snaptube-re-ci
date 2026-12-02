// rea decompile_all
// name: FUN_0018f1f4
// address: 0x18f1f4
// body: available
// range: 0x18f1f4-0x18f33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18f33c to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0018f1f4(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void *pvVar7;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  pbVar6 = pbVar1;
  if ((pbVar1 != pbVar2) && (*pbVar1 == 0x6e)) {
    pbVar6 = pbVar1 + 1;
    *param_1 = (long)pbVar6;
  }
  if ((pbVar2 != pbVar6) && (0xfffffff5 < *pbVar6 - 0x3a)) {
    do {
      if (*pbVar6 - 0x3a < 0xfffffff6) goto LAB_0018f290;
      pbVar6 = pbVar6 + 1;
      *param_1 = (long)pbVar6;
    } while (pbVar6 != pbVar2);
    pbVar6 = pbVar2;
LAB_0018f290:
    if ((long)pbVar6 - (long)pbVar1 == 0) {
      return (undefined8 *)0x0;
    }
    if (pbVar6 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar6 == 0x45) {
      pvVar7 = (void *)param_1[0x266];
      *param_1 = (long)(pbVar6 + 1);
      lVar4 = *(long *)((long)pvVar7 + 8);
      puVar3 = pvVar7;
      if (lVar4 - 0xfc0U < 0xfffffffffffff00f || lVar4 == -0x31) {
        puVar3 = malloc(0x1000);
        if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar4 = 0;
        *puVar3 = pvVar7;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
      }
      *(long *)((long)puVar3 + 8) = lVar4 + 0x30;
      puVar5 = (undefined8 *)((long)puVar3 + lVar4 + 0x10);
      *puVar5 = &PTR_LAB_001a97d8;
      *(undefined1 *)((long)puVar3 + lVar4 + 0x18) = 0x4d;
      *(undefined8 *)((long)puVar3 + lVar4 + 0x20) = param_2;
      *(undefined8 *)((long)puVar3 + lVar4 + 0x28) = param_3;
      *(byte **)((long)puVar3 + lVar4 + 0x30) = pbVar1;
      *(long *)((long)puVar3 + lVar4 + 0x38) = (long)pbVar6 - (long)pbVar1;
      *(ushort *)((long)puVar3 + lVar4 + 0x19) =
           *(ushort *)((long)puVar3 + lVar4 + 0x19) & 0xf000 | 0x540;
      return puVar5;
    }
  }
  return (undefined8 *)0x0;
}

