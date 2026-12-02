// rea decompile_all
// name: master_frequency_table_fs0
// address: 0x1650d0
// body: available
// range: 0x1650d0-0x165263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x165260 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 master_frequency_table_fs0(long param_1,byte param_2,uint param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  int iVar12;
  undefined8 uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  int local_130 [2];
  undefined8 auStack_128 [32];
  long local_28;
  
  lVar7 = tpidr_el0;
  param_3 = param_3 & 0xff;
  uVar1 = (uint)param_2;
  uVar6 = param_3 - uVar1;
  local_28 = *(long *)(lVar7 + 0x28);
  uVar13 = 1;
  auStack_128[0] = 0;
  local_130[0] = 0;
  local_130[1] = 0;
  auStack_128[2] = 0;
  auStack_128[1] = 0;
  auStack_128[4] = 0;
  auStack_128[3] = 0;
  auStack_128[6] = 0;
  auStack_128[5] = 0;
  auStack_128[8] = 0;
  auStack_128[7] = 0;
  auStack_128[10] = 0;
  auStack_128[9] = 0;
  auStack_128[0xc] = 0;
  auStack_128[0xb] = 0;
  auStack_128[0xe] = 0;
  auStack_128[0xd] = 0;
  auStack_128[0x10] = 0;
  auStack_128[0xf] = 0;
  auStack_128[0x12] = 0;
  auStack_128[0x11] = 0;
  auStack_128[0x14] = 0;
  auStack_128[0x13] = 0;
  auStack_128[0x16] = 0;
  auStack_128[0x15] = 0;
  auStack_128[0x18] = 0;
  auStack_128[0x17] = 0;
  auStack_128[0x1a] = 0;
  auStack_128[0x19] = 0;
  auStack_128[0x1c] = 0;
  auStack_128[0x1b] = 0;
  auStack_128[0x1e] = 0;
  auStack_128[0x1d] = 0;
  if (param_3 < uVar1 || uVar6 == 0) {
    uVar15 = 0;
  }
  else {
    iVar12 = 1;
    if (param_4 != '\0') {
      iVar12 = 2;
      uVar6 = (int)(uVar6 + 2) >> 1;
    }
    uVar2 = uVar6 & 0xfffffffe;
    uVar15 = uVar2;
    if (0x3e < uVar2) {
      uVar15 = 0x3f;
    }
    if (uVar2 == 0) goto LAB_0016523c;
    uVar5 = uVar15 - 1;
    iVar4 = uVar15 << (param_4 != '\0');
    uVar3 = uVar15;
    if (uVar15 == 0 || uVar5 == 0) {
      uVar3 = 1;
    }
    uVar17 = (ulong)uVar3;
    uVar3 = iVar4 + uVar1;
    if (uVar2 < 4) {
      uVar9 = 0;
LAB_001651a0:
      lVar18 = uVar9 - uVar17;
      piVar10 = local_130 + uVar9;
      do {
        bVar8 = lVar18 != -1;
        lVar18 = lVar18 + 1;
        *piVar10 = iVar12;
        piVar10 = piVar10 + 1;
      } while (bVar8);
    }
    else {
      uVar9 = uVar17 & 0x3c;
      piVar10 = local_130;
      uVar11 = uVar9;
      do {
        uVar11 = uVar11 - 4;
        *(ulong *)((long)piVar10 + 8) = CONCAT44(iVar12,iVar12);
        *(ulong *)piVar10 = CONCAT44(iVar12,iVar12);
        piVar10 = (int *)((long)piVar10 + 0x10);
      } while (uVar11 != 0);
      if (uVar9 != uVar17) goto LAB_001651a0;
    }
    iVar12 = param_3 - uVar3;
    if (param_3 != uVar3) {
      if (iVar12 < 1) {
        uVar5 = 0;
      }
      iVar16 = 1;
      if (0 < iVar12) {
        iVar16 = -1;
      }
      iVar12 = (iVar4 + uVar1) - param_3;
      do {
        uVar17 = (ulong)uVar5;
        iVar12 = iVar12 - iVar16;
        uVar5 = uVar5 + iVar16;
        local_130[uVar17 & 0xff] = local_130[uVar17 & 0xff] - iVar16;
      } while (iVar12 != 0);
    }
    uVar17 = (ulong)uVar6 & 0xfffffffe;
    *(byte *)(param_1 + 0x1a) = param_2;
    if (0x3e < uVar17) {
      uVar17 = 0x3f;
    }
    if (uVar17 < 2) {
      uVar17 = 1;
    }
    pbVar14 = (byte *)(param_1 + 0x1b);
    piVar10 = local_130;
    do {
      uVar17 = uVar17 - 1;
      param_2 = param_2 + *(char *)piVar10;
      *pbVar14 = param_2;
      pbVar14 = pbVar14 + 1;
      piVar10 = (int *)((long)piVar10 + 4);
    } while (uVar17 != 0);
    uVar13 = 0;
  }
  *(char *)(param_1 + 0x10) = (char)uVar15;
LAB_0016523c:
  if (*(long *)(lVar7 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13;
}

