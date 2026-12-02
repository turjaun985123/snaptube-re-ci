// rea decompile_all
// name: parseBox
// address: 0x17e134
// body: available
// range: 0x17e134-0x17e26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e268 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* parseBox(mp4ff_t*, unsigned int, Box*) */

Box * parseBox(mp4ff_t *param_1,uint param_2,Box *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  Box *pBVar4;
  ulong uVar5;
  long lVar6;
  byte local_58 [4];
  uchar local_54 [4];
  undefined4 local_50;
  undefined1 local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_54[0] = '\0';
  local_58[0] = 0;
  fseek(*(FILE **)(*(long *)param_1 + 0x20),(ulong)param_2,0);
  local_4c = 0;
  local_50 = 0;
  uVar3 = mp4ff_atom_read_header(param_1,local_54,local_58,&local_50);
  if (uVar3 != 0) {
    pBVar4 = (Box *)createBox(param_2,(uint)uVar3,(uint)local_58[0],local_54[0],(char *)&local_50,
                              param_3);
    uVar5 = (**(code **)(*(long *)pBVar4 + 0x10))();
    if ((uVar5 & 1) != 0) {
      if (local_54[0] != 0xff) {
        uVar5 = (ulong)local_58[0];
        while ((uVar5 < uVar3 && (lVar6 = parseBox(param_1,(int)uVar5 + param_2,pBVar4), lVar6 != 0)
               )) {
          iVar1 = *(int *)(pBVar4 + 0x348);
          uVar5 = uVar5 + *(uint *)(lVar6 + 0xc);
          *(int *)(pBVar4 + 0x348) = iVar1 + 1;
          *(long *)(pBVar4 + (long)iVar1 * 8 + 0x28) = lVar6;
        }
      }
      goto LAB_0017e23c;
    }
    (**(code **)(*(long *)pBVar4 + 8))(pBVar4);
  }
  pBVar4 = (Box *)0x0;
LAB_0017e23c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pBVar4;
}

