// rea decompile_all
// name: FUN_00176214
// address: 0x176214
// body: available
// range: 0x176214-0x17647b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176314 to 0x173b04 FUN_00173b04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176478 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00176214(long *param_1)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  
  pcVar1 = (char *)*param_1;
  if ((((char *)param_1[1] == pcVar1) || ((ulong)(param_1[1] - (long)pcVar1) < 2)) ||
     (*pcVar1 != 'd')) {
LAB_00176300:
    FUN_00173b04();
    return;
  }
  cVar2 = pcVar1[1];
  if (cVar2 == 'X') {
    *param_1 = (long)(pcVar1 + 2);
    lVar4 = FUN_00173b04();
    if (lVar4 == 0) {
      return;
    }
    lVar5 = FUN_00173b04(param_1);
    if (lVar5 == 0) {
      return;
    }
    lVar8 = FUN_00176214(param_1);
    if (lVar8 == 0) {
      return;
    }
    pvVar10 = (void *)param_1[0x266];
    lVar9 = *(long *)((long)pvVar10 + 8);
    puVar6 = pvVar10;
    if (lVar9 - 0xfc0U < 0xfffffffffffff00f || lVar9 == -0x31) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
LAB_00176478:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar9 = 0;
      *puVar6 = pvVar10;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    *(long *)((long)puVar6 + 8) = lVar9 + 0x30;
    puVar7 = (undefined8 *)((long)puVar6 + lVar9 + 0x10);
    *puVar7 = &PTR_LAB_001929a8;
    uVar3 = *(ushort *)((long)puVar6 + lVar9 + 0x19);
    *(undefined1 *)((long)puVar6 + lVar9 + 0x18) = 0x52;
    *(long *)((long)puVar6 + lVar9 + 0x20) = lVar4;
    *(long *)((long)puVar6 + lVar9 + 0x28) = lVar5;
    *(long *)((long)puVar6 + lVar9 + 0x30) = lVar8;
  }
  else {
    if (cVar2 == 'x') {
      *param_1 = (long)(pcVar1 + 2);
      lVar4 = FUN_00173b04();
      if (lVar4 == 0) {
        return;
      }
      lVar5 = FUN_00176214(param_1);
      if (lVar5 == 0) {
        return;
      }
      pvVar10 = (void *)param_1[0x266];
      lVar8 = *(long *)((long)pvVar10 + 8);
      puVar6 = pvVar10;
      if (lVar8 - 0xfc0U < 0xfffffffffffff00f || lVar8 == -0x31) {
        puVar6 = malloc(0x1000);
        if (puVar6 == (void *)0x0) goto LAB_00176478;
        lVar8 = 0;
        *puVar6 = pvVar10;
        puVar6[1] = 0;
        param_1[0x266] = (long)puVar6;
      }
      *(long *)((long)puVar6 + 8) = lVar8 + 0x30;
      *(undefined ***)((long)puVar6 + lVar8 + 0x10) = &PTR_LAB_00192938;
      *(undefined1 *)((long)puVar6 + lVar8 + 0x18) = 0x51;
      *(long *)((long)puVar6 + lVar8 + 0x20) = lVar4;
      *(long *)((long)puVar6 + lVar8 + 0x28) = lVar5;
      *(ushort *)((long)puVar6 + lVar8 + 0x19) =
           *(ushort *)((long)puVar6 + lVar8 + 0x19) & 0xf000 | 0x540;
      *(undefined1 *)((long)puVar6 + lVar8 + 0x30) = 1;
      return;
    }
    if (cVar2 != 'i') goto LAB_00176300;
    *param_1 = (long)(pcVar1 + 2);
    lVar4 = FUN_00171d38();
    if (lVar4 == 0) {
      return;
    }
    lVar5 = FUN_00176214(param_1);
    if (lVar5 == 0) {
      return;
    }
    pvVar10 = (void *)param_1[0x266];
    lVar8 = *(long *)((long)pvVar10 + 8);
    puVar6 = pvVar10;
    if (lVar8 - 0xfc0U < 0xfffffffffffff00f || lVar8 == -0x31) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) goto LAB_00176478;
      lVar8 = 0;
      *puVar6 = pvVar10;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    *(long *)((long)puVar6 + 8) = lVar8 + 0x30;
    puVar7 = (undefined8 *)((long)puVar6 + lVar8 + 0x10);
    *puVar7 = &PTR_LAB_00192938;
    uVar3 = *(ushort *)((long)puVar6 + lVar8 + 0x19);
    *(undefined1 *)((long)puVar6 + lVar8 + 0x18) = 0x51;
    *(long *)((long)puVar6 + lVar8 + 0x20) = lVar4;
    *(long *)((long)puVar6 + lVar8 + 0x28) = lVar5;
    *(undefined1 *)((long)puVar6 + lVar8 + 0x30) = 0;
  }
  *(ushort *)((long)puVar7 + 9) = uVar3 & 0xf000 | 0x540;
  return;
}

