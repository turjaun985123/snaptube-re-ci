// rea decompile_all
// name: copy_data
// address: 0x17e038
// body: available
// range: 0x17e038-0x17e133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e130 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* copy_data(__sFILE*, __sFILE*, unsigned long, unsigned long) */

bool copy_data(__sFILE *param_1,__sFILE *param_2,ulong param_3,ulong param_4)

{
  size_t __n;
  long lVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  bool bVar5;
  undefined1 auStack_468 [1024];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  memset(auStack_468,0,0x400);
  iVar2 = fseek((FILE *)param_1,param_3,0);
  bVar5 = false;
  if (iVar2 == 0) {
    uVar4 = 0;
    do {
      __n = param_4 - uVar4;
      bVar5 = param_4 < uVar4 || __n == 0;
      if (param_4 < uVar4 || __n == 0) break;
      if (0x3ff < __n) {
        __n = 0x400;
      }
      sVar3 = fread(auStack_468,1,__n,(FILE *)param_1);
      if (sVar3 != __n) break;
      sVar3 = fwrite(auStack_468,1,__n,(FILE *)param_2);
      uVar4 = (ulong)(uint)((int)uVar4 + (int)__n);
    } while (sVar3 == __n);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}

