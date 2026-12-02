// rea decompile_all
// name: parse_atoms
// address: 0x16ed48
// body: available
// range: 0x16ed48-0x16efdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16efdc to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016efac) */

undefined8 parse_atoms(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  char cVar9;
  byte local_50 [4];
  char local_4c [4];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_4c[0] = '\0';
  local_50[0] = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  uVar4 = mp4ff_atom_read_header(param_1,local_4c,local_50,0);
  if (uVar4 != 0) {
    do {
      *(char *)(param_1 + 0x90) = local_4c[0];
      *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar4;
      if (local_4c[0] == '\x1a') {
        iVar2 = *(int *)(param_1 + 0xb8);
        uVar1 = iVar2 + 0x400;
        if (-2 < iVar2) {
          uVar1 = iVar2 + 1;
        }
        *(int *)(param_1 + 0xb8) = iVar2 + 1;
        uVar1 = (uVar1 & 0xfffffc00) + 0x400;
        pvVar5 = realloc(*(void **)(param_1 + 0xc0),
                         -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
        *(void **)(param_1 + 0xc0) = pvVar5;
        pvVar6 = calloc(1,0x38);
        *(void **)((long)pvVar5 + (long)*(int *)(param_1 + 0xb8) * 8 + -8) = pvVar6;
        lVar7 = mp4ff_position(param_1);
        **(long **)(*(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8 + -8) =
             lVar7 - (ulong)local_50[0];
      }
      if (local_4c[0] == -0x7e) {
        if (0 < *(int *)(param_1 + 0xb8)) {
          lVar7 = mp4ff_position(param_1);
          *(ulong *)(*(long *)(*(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8 + -8)
                    + 8) = lVar7 - (ulong)local_50[0];
          goto LAB_0016eea0;
        }
        uVar8 = (ulong)local_50[0];
        cVar9 = -0x7e;
LAB_0016ef0c:
        if (uVar8 <= uVar4) {
          *(undefined4 *)(param_1 + 0x50) = 1;
          lVar7 = mp4ff_position(param_1);
          uVar8 = (ulong)local_50[0];
          *(ulong *)(param_1 + 0x68) = uVar4;
          *(ulong *)(param_1 + 0x80) = uVar8;
          *(ulong *)(param_1 + 0x58) = lVar7 - uVar8;
          cVar9 = local_4c[0];
        }
      }
      else {
LAB_0016eea0:
        uVar8 = (ulong)local_50[0];
        if ((local_4c[0] == -0x7f) && (uVar8 <= uVar4)) {
          *(undefined4 *)(param_1 + 0x10) = 1;
          lVar7 = mp4ff_position(param_1);
          uVar8 = (ulong)local_50[0];
          *(ulong *)(param_1 + 0x20) = uVar8;
          *(ulong *)(param_1 + 0x28) = uVar4;
          *(ulong *)(param_1 + 0x18) = lVar7 - uVar8;
        }
        if ((local_4c[0] == -1) && (uVar8 <= uVar4)) {
          *(undefined4 *)(param_1 + 0x30) = 1;
          lVar7 = mp4ff_position(param_1);
          uVar8 = (ulong)local_50[0];
          *(ulong *)(param_1 + 0x48) = uVar4;
          *(ulong *)(param_1 + 0x38) = lVar7 - uVar8;
          *(ulong *)(param_1 + 0x40) = uVar8;
        }
        cVar9 = local_4c[0];
        if (local_4c[0] == -0x7e) goto LAB_0016ef0c;
      }
      if ((cVar9 == '\x01') && (uVar8 < uVar4)) {
        *(undefined4 *)(param_1 + 0x70) = 1;
        lVar7 = mp4ff_position(param_1);
        uVar8 = (ulong)local_50[0];
        *(ulong *)(param_1 + 0x88) = uVar4;
        *(ulong *)(param_1 + 0x78) = lVar7 - uVar8;
        *(ulong *)(param_1 + 0x80) = uVar8;
      }
      if (((((param_2 == 0) || (local_4c[0] == '\x01')) || (local_4c[0] == '\a')) ||
          (local_4c[0] == -0x6c)) && (-1 < local_4c[0])) {
        parse_sub_atoms(param_1,uVar4 - uVar8,param_2);
      }
      else {
        lVar7 = mp4ff_position(param_1);
        mp4ff_set_position(param_1,(lVar7 + uVar4) - (ulong)local_50[0]);
      }
      uVar4 = mp4ff_atom_read_header(param_1,local_4c,local_50,0);
    } while (uVar4 != 0);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

