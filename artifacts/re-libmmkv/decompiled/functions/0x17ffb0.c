// rea decompile_all
// name: FUN_0017ffb0
// address: 0x17ffb0
// body: available
// range: 0x17ffb0-0x1800bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1800bc to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0017ffb0(long *param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long lVar5;
  void *pvVar6;
  undefined1 auVar7 [16];
  
  pcVar4 = (char *)*param_1;
  puVar2 = param_2;
  if (pcVar4 != (char *)param_1[1]) {
    do {
      puVar2 = param_2;
      if (*pcVar4 != 'B') break;
      *param_1 = (long)(pcVar4 + 1);
      auVar7 = FUN_001805c8(param_1);
      if (auVar7._8_8_ == 0) {
        return (undefined8 *)0x0;
      }
      pvVar6 = (void *)param_1[0x266];
      lVar5 = *(long *)((long)pvVar6 + 8);
      puVar3 = pvVar6;
      if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
        puVar3 = malloc(0x1000);
        if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar5 = 0;
        *puVar3 = pvVar6;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
      }
      *(long *)((long)puVar3 + 8) = lVar5 + 0x30;
      uVar1 = *(ushort *)((long)param_2 + 9);
      puVar2 = (undefined8 *)((long)puVar3 + lVar5 + 0x10);
      *puVar2 = &PTR_LAB_00193188;
      *(long *)((long)puVar3 + lVar5 + 0x28) = auVar7._0_8_;
      *(undefined8 **)((long)puVar3 + lVar5 + 0x20) = param_2;
      *(undefined1 *)((long)puVar3 + lVar5 + 0x18) = 9;
      *(long *)((long)puVar3 + lVar5 + 0x30) = auVar7._8_8_;
      *(ushort *)((long)puVar3 + lVar5 + 0x19) =
           *(ushort *)((long)puVar3 + lVar5 + 0x19) & 0xf000 | uVar1 & 0xfc0;
      pcVar4 = (char *)*param_1;
      param_2 = puVar2;
    } while (pcVar4 != (char *)param_1[1]);
  }
  return puVar2;
}

