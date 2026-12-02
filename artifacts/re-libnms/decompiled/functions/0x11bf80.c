// rea decompile_all
// name: FUN_0011bf80
// address: 0x11bf80
// body: available
// range: 0x11bf80-0x11c19f inclusive
// range: 0x11c1e4-0x11c213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c210 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0011c16c) */
/* WARNING: Removing unreachable block (ram,0x0011c1a0) */

void FUN_0011bf80(FILE *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  undefined8 *__ptr;
  undefined8 *puVar5;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_0011b3d8(DAT_00150a28 + -0x30f188);
  __ptr = *(undefined8 **)(DAT_00150a30 + -0x30f188);
  if (__ptr == (undefined8 *)0x0) {
LAB_0011c058:
    FUN_0011b2e4(DAT_00150a28 + -0x30f188);
    local_5c = 0xffffffff;
  }
  else {
    if ((FILE *)__ptr[1] == param_1) {
      puVar5 = (undefined8 *)0x0;
    }
    else {
      do {
        puVar5 = __ptr;
        __ptr = (undefined8 *)*puVar5;
        if (__ptr == (undefined8 *)0x0) goto LAB_0011c058;
      } while ((FILE *)__ptr[1] != param_1);
    }
    fclose(param_1);
    puVar1 = (undefined8 *)(DAT_00150a30 + -0x30f188);
    if (puVar5 != (undefined8 *)0x0) {
      puVar1 = puVar5;
    }
    *puVar1 = *__ptr;
    FUN_0011b2e4(DAT_00150a28 + -0x30f188);
    do {
      iVar3 = FUN_00117190(*(undefined4 *)((long)__ptr + 0x14),&local_5c,0);
      if (iVar3 != -1) break;
      piVar4 = (int *)__errno();
    } while (*piVar4 == 4);
    free(__ptr);
    if (iVar3 == -1) {
      local_5c = 0xffffffff;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_5c);
  }
  return;
}

