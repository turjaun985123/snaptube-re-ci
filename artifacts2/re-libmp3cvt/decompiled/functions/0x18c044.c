// rea decompile_all
// name: FUN_0018c044
// address: 0x18c044
// body: available
// range: 0x18c044-0x18c2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18c15c to 0x189344 FUN_00189344 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18c2d4 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018c044(long *param_1)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  
  pcVar1 = (char *)*param_1;
  if ((((char *)param_1[1] == pcVar1) || ((ulong)(param_1[1] - (long)pcVar1) < 2)) ||
     (*pcVar1 != 'd')) {
LAB_0018c148:
    FUN_00189344();
    return;
  }
  cVar2 = pcVar1[1];
  if (cVar2 == 'X') {
    *param_1 = (long)(pcVar1 + 2);
    lVar3 = FUN_00189344();
    if (((lVar3 != 0) && (lVar4 = FUN_00189344(param_1), lVar4 != 0)) &&
       (lVar6 = FUN_0018c044(param_1), lVar6 != 0)) {
      pvVar8 = (void *)param_1[0x266];
      lVar7 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_0018c2d4:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar7 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar7 + 0x30;
      *(undefined ***)((long)puVar5 + lVar7 + 0x10) = &PTR_LAB_001aa098;
      *(undefined1 *)((long)puVar5 + lVar7 + 0x18) = 0x52;
      *(long *)((long)puVar5 + lVar7 + 0x20) = lVar3;
      *(long *)((long)puVar5 + lVar7 + 0x28) = lVar4;
      *(long *)((long)puVar5 + lVar7 + 0x30) = lVar6;
      *(ushort *)((long)puVar5 + lVar7 + 0x19) =
           *(ushort *)((long)puVar5 + lVar7 + 0x19) & 0xf000 | 0x540;
      return;
    }
  }
  else if (cVar2 == 'x') {
    *param_1 = (long)(pcVar1 + 2);
    lVar3 = FUN_00189344();
    if ((lVar3 != 0) && (lVar4 = FUN_0018c044(param_1), lVar4 != 0)) {
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0018c2d4;
        lVar6 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x30;
      *(undefined ***)((long)puVar5 + lVar6 + 0x10) = &PTR_LAB_001aa028;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x51;
      *(long *)((long)puVar5 + lVar6 + 0x20) = lVar3;
      *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
      *(ushort *)((long)puVar5 + lVar6 + 0x19) =
           *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x30) = 1;
      return;
    }
  }
  else {
    if (cVar2 != 'i') goto LAB_0018c148;
    *param_1 = (long)(pcVar1 + 2);
    lVar3 = FUN_00187450();
    if ((lVar3 != 0) && (lVar4 = FUN_0018c044(param_1), lVar4 != 0)) {
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0018c2d4;
        lVar6 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x30;
      *(undefined ***)((long)puVar5 + lVar6 + 0x10) = &PTR_LAB_001aa028;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x51;
      *(long *)((long)puVar5 + lVar6 + 0x20) = lVar3;
      *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x30) = 0;
      *(ushort *)((long)puVar5 + lVar6 + 0x19) =
           *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
    }
  }
  return;
}

