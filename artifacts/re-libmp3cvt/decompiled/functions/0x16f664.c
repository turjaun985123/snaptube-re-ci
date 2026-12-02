// rea decompile_all
// name: parse_sub_atoms
// address: 0x16f664
// body: available
// range: 0x16f664-0x16f7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16f7c4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 parse_sub_atoms(long param_1,ulong param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  byte local_60 [4];
  char local_5c [4];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_5c[0] = '\0';
  local_60[0] = 0;
  if (param_2 != 0) {
    uVar8 = 0;
    do {
      uVar4 = mp4ff_atom_read_header(param_1,local_5c,local_60,0);
      if (uVar4 == 0) break;
      if (local_5c[0] == '\x02') {
        iVar2 = *(int *)(param_1 + 0xa8);
        uVar1 = iVar2 + 0x400;
        if (-2 < iVar2) {
          uVar1 = iVar2 + 1;
        }
        *(int *)(param_1 + 0xa8) = iVar2 + 1;
        uVar1 = (uVar1 & 0xfffffc00) + 0x400;
        pvVar5 = realloc(*(void **)(param_1 + 0xb0),
                         -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
        *(void **)(param_1 + 0xb0) = pvVar5;
        pvVar6 = calloc(1,0xa8);
        *(void **)((long)pvVar5 + (long)*(int *)(param_1 + 0xa8) * 8 + -8) = pvVar6;
      }
      if ((((param_3 == 0) || (local_5c[0] == '\x01')) || (local_5c[0] == '\a')) ||
         (local_5c[0] == -0x6c)) {
        if (local_5c[0] < '\0') {
          mp4ff_atom_read(param_1,uVar4 & 0xffffffff,local_5c[0],local_60[0]);
        }
        else {
          parse_sub_atoms(param_1,uVar4 - local_60[0],param_3);
        }
      }
      else {
        lVar7 = mp4ff_position(param_1);
        mp4ff_set_position(param_1,(lVar7 + uVar4) - (ulong)local_60[0]);
      }
      uVar8 = uVar4 + uVar8;
    } while (uVar8 < param_2);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

