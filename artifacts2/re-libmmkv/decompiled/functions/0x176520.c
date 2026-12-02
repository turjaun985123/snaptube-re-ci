// rea decompile_all
// name: FUN_00176520
// address: 0x176520
// body: available
// range: 0x176520-0x176687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176684 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00176520(long *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  long lVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  long lVar9;
  void *pvVar10;
  
  lVar2 = FUN_0016ea54();
  if ((lVar2 != 0) && (lVar3 = FUN_00173b04(param_1), lVar3 != 0)) {
    pbVar8 = (byte *)*param_1;
    pbVar1 = (byte *)param_1[1];
    pbVar5 = pbVar8;
    if ((pbVar8 != pbVar1) && (*pbVar8 == 0x6e)) {
      pbVar5 = pbVar8 + 1;
      *param_1 = (long)pbVar5;
    }
    if (pbVar1 != pbVar5) {
      if (*pbVar5 - 0x3a < 0xfffffff6) {
        pbVar8 = (byte *)0x0;
        lVar9 = 0;
      }
      else {
        do {
          if (*pbVar5 - 0x3a < 0xfffffff6) goto LAB_001765cc;
          pbVar5 = pbVar5 + 1;
          *param_1 = (long)pbVar5;
        } while (pbVar5 != pbVar1);
        pbVar5 = pbVar1;
LAB_001765cc:
        lVar9 = (long)pbVar5 - (long)pbVar8;
      }
      if ((pbVar5 != pbVar1) && (*pbVar5 == 0x45)) {
        pvVar10 = (void *)param_1[0x266];
        *param_1 = (long)(pbVar5 + 1);
        lVar6 = *(long *)((long)pvVar10 + 8);
        puVar4 = pvVar10;
        if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar6 = 0;
          *puVar4 = pvVar10;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
        *(long *)((long)puVar4 + 8) = lVar6 + 0x30;
        puVar7 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
        *puVar7 = &PTR_LAB_00192a88;
        *(undefined1 *)((long)puVar4 + lVar6 + 0x18) = 0x45;
        *(long *)((long)puVar4 + lVar6 + 0x20) = lVar2;
        *(long *)((long)puVar4 + lVar6 + 0x28) = lVar3;
        *(byte **)((long)puVar4 + lVar6 + 0x30) = pbVar8;
        *(long *)((long)puVar4 + lVar6 + 0x38) = lVar9;
        *(ushort *)((long)puVar4 + lVar6 + 0x19) =
             *(ushort *)((long)puVar4 + lVar6 + 0x19) & 0xf000 | 0x542;
        return puVar7;
      }
    }
  }
  return (undefined8 *)0x0;
}

