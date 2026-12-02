// rea decompile_all
// name: FUN_00194a08
// address: 0x194a08
// body: available
// range: 0x194a08-0x194c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x194b3c to 0x194930 FUN_00194930 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x194c38 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00194a08(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar2 != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
    puVar3 = (undefined8 *)FUN_00194930(param_1);
    return puVar3;
  }
  if ((ulong)((long)pbVar2 - (long)pbVar1) < 2) {
LAB_00194a64:
    puVar3 = (undefined8 *)FUN_00194d5c(param_1,0);
  }
  else {
    if (*(short *)pbVar1 == 0x6e64) {
      pbVar1 = pbVar1 + 2;
      *param_1 = (long)pbVar1;
      if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
        lVar4 = FUN_001947ac(param_1);
      }
      else {
        lVar4 = FUN_00194930(param_1);
      }
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar3 = pvVar8;
      if (0xfffffffffffff00e < lVar6 - 0xfd0U && lVar6 != -0x21) {
LAB_00194ba8:
        *(long *)((long)puVar3 + 8) = lVar6 + 0x20;
        puVar7 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
        *puVar7 = &PTR_LAB_001aa5d8;
        *(long *)((long)puVar3 + lVar6 + 0x20) = lVar4;
        *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x32;
        *(ushort *)((long)puVar3 + lVar6 + 0x19) =
             *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
        return puVar7;
      }
      puVar3 = malloc(0x1000);
      if (puVar3 != (void *)0x0) {
        lVar6 = 0;
        *puVar3 = pvVar8;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
        goto LAB_00194ba8;
      }
      goto LAB_00194c38;
    }
    if (*(short *)pbVar1 != 0x6e6f) goto LAB_00194a64;
    *param_1 = (long)(pbVar1 + 2);
    puVar3 = (undefined8 *)FUN_00194d5c(param_1,0);
  }
  puVar7 = puVar3;
  if (((puVar3 != (undefined8 *)0x0) && ((char *)param_1[1] != (char *)*param_1)) &&
     (*(char *)*param_1 == 'I')) {
    lVar4 = FUN_00187a04(param_1,0);
    puVar7 = (undefined8 *)0x0;
    if (lVar4 != 0) {
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_00194c38:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar6 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
      puVar7 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
      *puVar7 = &PTR_LAB_001aac68;
      *(undefined8 **)((long)puVar5 + lVar6 + 0x20) = puVar3;
      *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x2d;
      *(ushort *)((long)puVar5 + lVar6 + 0x19) =
           *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
    }
  }
  return puVar7;
}

