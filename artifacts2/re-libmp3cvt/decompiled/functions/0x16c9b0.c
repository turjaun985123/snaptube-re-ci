// rea decompile_all
// name: envelope_time_border_vector
// address: 0x16c9b0
// body: available
// range: 0x16c9b0-0x16cc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16cc2c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 envelope_time_border_vector(long param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  undefined8 uVar9;
  byte bVar10;
  ulong uVar11;
  byte bVar12;
  uint uVar13;
  char cVar14;
  ulong uVar15;
  char acStack_a0 [128];
  char local_20 [8];
  long local_18;
  
  lVar6 = tpidr_el0;
  param_2 = param_2 & 0xff;
  local_18 = *(long *)(lVar6 + 0x28);
  lVar8 = param_1 + param_2;
  bVar1 = *(byte *)(param_1 + 8);
  uVar13 = (uint)*(byte *)(lVar8 + 0x25a);
  bVar10 = *(byte *)(lVar8 + 0x25c);
  bVar12 = *(byte *)(lVar8 + 0xd133);
  bVar2 = *(byte *)(lVar8 + 0x262);
  uVar11 = (ulong)bVar2;
  local_20[5] = 0;
  local_20[0] = *(byte *)(lVar8 + 0x25a) * bVar1;
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = 0;
  local_20[uVar11] = bVar10 * bVar1;
  if (bVar12 < 2) {
    if (bVar12 == 0) {
      if (bVar2 == 2) {
        bVar10 = *(byte *)(param_1 + 0xd109) >> 1;
      }
      else {
        if (bVar2 != 4) goto LAB_0016cbf0;
        bVar10 = *(byte *)(param_1 + 0xd109) >> 2;
        local_20[2] = bVar1 * bVar10 * '\x02';
        local_20[3] = bVar1 * bVar10 * '\x03';
      }
      local_20[1] = bVar10 * bVar1;
    }
    else if ((bVar12 == 1) && (1 < bVar2)) {
      bVar12 = 0;
      do {
        bVar4 = *(byte *)(param_1 + param_2 * 9 + (ulong)bVar12 + 0xd135);
        if (bVar10 < bVar4) goto LAB_0016cbd8;
        bVar10 = bVar10 - bVar4;
        uVar13 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar13;
        bVar12 = bVar12 + 1;
        local_20[(char)uVar13] = bVar10 * bVar1;
      } while (bVar12 < (byte)(bVar2 - 1));
    }
  }
  else if (bVar12 == 2) {
    if (1 < bVar2) {
      bVar12 = *(byte *)(param_1 + 0xd108);
      bVar4 = *(byte *)(param_1 + 0xd10a);
      bVar3 = *(byte *)(param_1 + 0xd10b);
      bVar10 = 0;
      cVar14 = '\x01';
      do {
        uVar13 = *(byte *)(param_1 + param_2 * 9 + (ulong)bVar10 + 0xd135) + uVar13;
        iVar5 = (uVar13 & 0xff) * (uint)bVar1;
        if ((uint)bVar4 + (uint)bVar12 < iVar5 + (uint)bVar3) goto LAB_0016cbd8;
        lVar8 = (long)cVar14;
        bVar10 = bVar10 + 1;
        cVar14 = cVar14 + '\x01';
        local_20[lVar8] = (char)iVar5;
      } while (bVar10 < (byte)(bVar2 - 1));
    }
  }
  else if (bVar12 == 3) {
    uVar15 = (ulong)*(byte *)(param_1 + param_2 + 0xd171);
    if (uVar15 != 0) {
      bVar2 = *(byte *)(param_1 + 0xd108);
      bVar12 = *(byte *)(param_1 + 0xd10a);
      bVar4 = *(byte *)(param_1 + 0xd10b);
      cVar14 = '\x01';
      pbVar7 = (byte *)(param_2 * 9 + param_1 + 0xd147);
      do {
        uVar13 = *pbVar7 + uVar13;
        iVar5 = (uVar13 & 0xff) * (uint)bVar1;
        if ((uint)bVar12 + (uint)bVar2 < iVar5 + (uint)bVar4) goto LAB_0016cbd8;
        lVar8 = (long)cVar14;
        cVar14 = cVar14 + '\x01';
        uVar15 = uVar15 - 1;
        local_20[lVar8] = (char)iVar5;
        pbVar7 = pbVar7 + 1;
      } while (uVar15 != 0);
    }
    uVar15 = (ulong)*(byte *)(param_1 + param_2 + 0xd173);
    if (uVar15 != 0) {
      pbVar7 = (byte *)(param_2 * 9 + param_1 + 0xd159);
      do {
        if (bVar10 < *pbVar7) goto LAB_0016cbd8;
        bVar10 = bVar10 - *pbVar7;
        uVar13 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar13;
        uVar15 = uVar15 - 1;
        local_20[(char)uVar13] = bVar10 * bVar1;
        pbVar7 = pbVar7 + 1;
      } while (uVar15 != 0);
    }
  }
LAB_0016cbf0:
  uVar9 = 0;
  param_1 = param_1 + param_2 * 6;
  *(uint *)(param_1 + 0x268) =
       CONCAT13(local_20[3],CONCAT12(local_20[2],CONCAT11(local_20[1],local_20[0])));
  *(ushort *)(param_1 + 0x26c) = CONCAT11(local_20[5],local_20[4]);
LAB_0016cc0c:
  if (*(long *)(lVar6 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
LAB_0016cbd8:
  uVar9 = 1;
  goto LAB_0016cc0c;
}

