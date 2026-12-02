// rea decompile_all
// name: FUN_001988e4
// address: 0x1988e4
// body: available
// range: 0x1988e4-0x198a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x198924 to 0x185630 FUN_00185630 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x198a74 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001988e4(long *param_1)

{
  short *psVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 uVar7;
  void *pvVar8;
  
  psVar1 = (short *)*param_1;
  if ((ulong)(param_1[1] - (long)psVar1) < 2) {
LAB_0019890c:
    puVar2 = (undefined8 *)FUN_00185630(param_1,0);
    return puVar2;
  }
  if (*psVar1 == 0x7354) {
    pcVar6 = "struct";
    uVar7 = 6;
    *param_1 = (long)(psVar1 + 1);
    lVar3 = FUN_00185630(param_1,0);
  }
  else if (*psVar1 == 0x7554) {
    pcVar6 = "union";
    uVar7 = 5;
    *param_1 = (long)(psVar1 + 1);
    lVar3 = FUN_00185630(param_1,0);
  }
  else {
    if (*psVar1 != 0x6554) goto LAB_0019890c;
    pcVar6 = "enum";
    uVar7 = 4;
    *param_1 = (long)(psVar1 + 1);
    lVar3 = FUN_00185630(param_1,0);
  }
  if (lVar3 == 0) {
    return (undefined8 *)0x0;
  }
  pvVar8 = (void *)param_1[0x266];
  lVar4 = *(long *)((long)pvVar8 + 8);
  puVar2 = pvVar8;
  if (lVar4 - 0xfc0U < 0xfffffffffffff00f || lVar4 == -0x31) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar4 = 0;
    *puVar2 = pvVar8;
    puVar2[1] = 0;
    param_1[0x266] = (long)puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar4 + 0x30;
  puVar5 = (undefined8 *)((long)puVar2 + lVar4 + 0x10);
  *puVar5 = &PTR_LAB_001ab598;
  *(undefined1 *)((long)puVar2 + lVar4 + 0x18) = 6;
  *(long *)((long)puVar2 + lVar4 + 0x30) = lVar3;
  *(char **)((long)puVar2 + lVar4 + 0x20) = pcVar6;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x28) = uVar7;
  *(ushort *)((long)puVar2 + lVar4 + 0x19) =
       *(ushort *)((long)puVar2 + lVar4 + 0x19) & 0xf000 | 0x540;
  return puVar5;
}

