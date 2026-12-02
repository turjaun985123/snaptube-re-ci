// rea decompile_all
// name: FUN_00178ecc
// address: 0x178ecc
// body: available
// range: 0x178ecc-0x1790fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1790f0 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1790f4 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1790f8 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00178ecc(long *param_1,undefined8 *param_2)

{
  void *pvVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  bool bVar9;
  long lVar10;
  
  if (param_1[1] != 0) {
    lVar10 = param_2[1];
    lVar8 = 0;
    bVar9 = true;
    do {
      lVar3 = lVar10;
      if (!bVar9) {
        pvVar1 = (void *)*param_2;
        if ((ulong)param_2[2] < lVar10 + 2U) {
          sVar2 = param_2[2] * 2;
          if (sVar2 <= lVar10 + 0x3e2U) {
            sVar2 = lVar10 + 0x3e2U;
          }
          param_2[2] = sVar2;
          pvVar1 = realloc(pvVar1,sVar2);
          *param_2 = pvVar1;
          if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar3 = param_2[1];
        }
        else {
        }
        *(undefined2 *)((long)pvVar1 + lVar3) = 0x202c;
        lVar3 = param_2[1] + 2;
        param_2[1] = lVar3;
      }
      plVar7 = *(long **)(*param_1 + lVar8 * 8);
      if ((*(ushort *)((long)plVar7 + 9) >> 1 & 0x1f) < 9) {
        (**(code **)(*plVar7 + 0x20))(plVar7,param_2);
        if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
        }
      }
      else {
        uVar4 = lVar3 + 1;
        pvVar1 = (void *)*param_2;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        if ((ulong)param_2[2] < uVar4) {
          sVar2 = param_2[2] * 2;
          if (sVar2 <= lVar3 + 0x3e1U) {
            sVar2 = lVar3 + 0x3e1U;
          }
          param_2[2] = sVar2;
          pvVar1 = realloc(pvVar1,sVar2);
          *param_2 = pvVar1;
          if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar4 = param_2[1] + 1;
          lVar6 = param_2[1];
        }
        else {
          lVar6 = lVar3;
        }
        param_2[1] = uVar4;
        lVar5 = *plVar7;
        *(undefined1 *)((long)pvVar1 + lVar6) = 0x28;
        (**(code **)(lVar5 + 0x20))(plVar7,param_2);
        if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
        }
        lVar6 = param_2[1];
        pvVar1 = (void *)*param_2;
        uVar4 = lVar6 + 1;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
        if ((ulong)param_2[2] < uVar4) {
          sVar2 = param_2[2] * 2;
          if (sVar2 <= lVar6 + 0x3e1U) {
            sVar2 = lVar6 + 0x3e1U;
          }
          param_2[2] = sVar2;
          pvVar1 = realloc(pvVar1,sVar2);
          *param_2 = pvVar1;
          if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar6 = param_2[1];
          uVar4 = lVar6 + 1;
        }
        param_2[1] = uVar4;
        *(undefined1 *)((long)pvVar1 + lVar6) = 0x29;
      }
      if (lVar3 == param_2[1]) {
        param_2[1] = lVar10;
      }
      else {
        bVar9 = false;
        lVar10 = param_2[1];
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != param_1[1]);
  }
  return;
}

