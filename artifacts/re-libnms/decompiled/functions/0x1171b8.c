// rea decompile_all
// name: FUN_001171b8
// address: 0x1171b8
// body: available
// range: 0x1171b8-0x11737f inclusive
// range: 0x1173bc-0x1173e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1173e4 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00117380) */

void FUN_001171b8(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  FILE *__stream;
  size_t sVar4;
  long lVar5;
  long lVar6;
  long local_470;
  long local_468;
  undefined8 uStack_460;
  undefined1 auStack_450 [1024];
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  
  lVar6 = DAT_00150830;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(DAT_00150838 + -0xa031c8) == 0) {
    FUN_00115304(DAT_00150840 + -0xa031c8,DAT_00150830 + -0xa031c8,DAT_00150848 + -0xa031c8);
    *(undefined4 *)(DAT_00150838 + -0xa031c8) = 1;
  }
  lVar3 = FUN_00115b24(param_1);
  lVar5 = 0;
  if (lVar3 != 0) {
    __stream = (FILE *)FUN_0011b604(param_1,lVar6 + -0xa031c8);
    local_468 = 0;
    uStack_460 = 0;
    local_470 = 0;
    lVar5 = 0;
    if (__stream != (FILE *)0x0) {
LAB_001172cc:
      iVar2 = feof(__stream);
      if (iVar2 == 0) {
        FUN_00116328(auStack_450,0x400,0);
        sVar4 = fread(auStack_450,1,0x3ff,__stream);
        lVar6 = 0x3ff;
        if (sVar4 != 0x3ff) goto code_r0x00117308;
        goto LAB_00117314;
      }
      FUN_0011bf80(__stream);
      lVar5 = 0;
      if ((local_470 != 0) && (local_468 != 0)) {
        *(undefined1 *)(local_470 + local_468 + -1) = 0;
        lVar5 = local_470;
      }
    }
  }
  local_4c = 0xb;
  local_50 = 0x16a;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5);
  }
  return;
code_r0x00117308:
  if (sVar4 < 0x3ff) {
    lVar6 = sVar4 + 1;
LAB_00117314:
    FUN_001173e8(&local_470,auStack_450,lVar6);
  }
  goto LAB_001172cc;
}

