// rea decompile_all
// name: FUN_00179af4
// address: 0x179af4
// body: available
// range: 0x179af4-0x179c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x179c80 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179af4(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined8 local_4c;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined2 local_3e;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  iVar1 = *(int *)(param_1 + 0x20);
  uVar2 = *(uint *)(param_1 + 0x24);
  local_54 = 0x46464952;
  local_4c = 0x20746d6645564157;
  local_30 = 0x61746164;
  uVar3 = iVar1 + 7U >> 3;
  local_44 = 0x10;
  local_3e = (undefined2)uVar2;
  local_32 = (undefined1)iVar1;
  local_3f = 0;
  lVar5 = (ulong)uVar2 * (ulong)uVar3 * *(ulong *)(param_1 + 0x18);
  local_31 = (undefined1)((uint)iVar1 >> 8);
  fVar7 = (float)*(ulong *)(param_1 + 0x28) * (float)uVar3;
  local_34 = (undefined1)(uVar2 * uVar3);
  lVar6 = (long)((double)*(ulong *)(param_1 + 0x18) + 0.5);
  local_33 = (undefined1)(uVar2 * uVar3 >> 8);
  fVar8 = (float)NEON_fminnm(fVar7,0x4f7fffff);
  local_38 = (undefined1)lVar5;
  local_36 = (undefined1)((ulong)lVar5 >> 0x10);
  local_3c = (undefined1)lVar6;
  local_37 = (undefined1)((ulong)lVar5 >> 8);
  local_35 = (undefined1)((ulong)lVar5 >> 0x18);
  lVar5 = (long)fVar8;
  local_3b = (undefined1)((ulong)lVar6 >> 8);
  local_3a = (undefined1)((ulong)lVar6 >> 0x10);
  iVar1 = (int)(long)fVar7 + 0x24;
  if (4.294967e+09 <= fVar7 + 36.0) {
    iVar1 = -0x100;
  }
  local_39 = (undefined1)((ulong)lVar6 >> 0x18);
  local_50 = (undefined1)iVar1;
  local_40 = 3;
  if (*(int *)(param_1 + 4) != 4) {
    local_40 = 1;
  }
  local_4f = (undefined1)((uint)iVar1 >> 8);
  local_4d = (undefined1)((uint)iVar1 >> 0x18);
  local_2c = (undefined1)lVar5;
  local_4e = (undefined1)((uint)iVar1 >> 0x10);
  local_2b = (undefined1)((ulong)lVar5 >> 8);
  local_2a = (undefined1)((ulong)lVar5 >> 0x10);
  local_29 = (undefined1)((ulong)lVar5 >> 0x18);
  fwrite(&local_54,0x2c,1,*(FILE **)(param_1 + 8));
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

