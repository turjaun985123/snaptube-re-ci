// rea decompile_all
// name: FUN_00186e88
// address: 0x186e88
// body: available
// range: 0x186e88-0x18702f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x187028 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18702c to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong * FUN_00186e88(undefined8 *param_1,uint param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((param_2 & 0xff) == 0xff) {
    return (ulong *)0x0;
  }
  uVar1 = param_2 & 0xf;
  puVar5 = (uint *)*param_1;
  if (uVar1 < 4) {
    if (uVar1 < 2) {
      if (uVar1 == 0) goto LAB_00186f98;
      if (uVar1 != 1) goto LAB_0018702c;
      uVar8 = 0;
      puVar4 = (ulong *)0x0;
      puVar6 = puVar5;
      do {
        puVar7 = (uint *)((long)puVar6 + 1);
        uVar1 = *puVar6;
        uVar3 = uVar8 & 0x3f;
        uVar8 = uVar8 + 7;
        puVar4 = (ulong *)(((ulong)(byte)uVar1 & 0x7f) << uVar3 | (ulong)puVar4);
        puVar6 = puVar7;
      } while ((char)(byte)uVar1 < '\0');
    }
    else if (uVar1 == 2) {
      puVar7 = (uint *)((long)puVar5 + 2);
      puVar4 = (ulong *)(ulong)(ushort)*puVar5;
    }
    else {
      if (uVar1 != 3) {
LAB_0018702c:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar7 = puVar5 + 1;
      puVar4 = (ulong *)(ulong)*puVar5;
    }
  }
  else if (uVar1 < 10) {
    if (uVar1 == 4) {
LAB_00186f98:
      puVar7 = puVar5 + 2;
      puVar4 = *(ulong **)puVar5;
    }
    else {
      if (uVar1 != 9) goto LAB_0018702c;
      uVar8 = 0;
      uVar3 = 0;
      puVar6 = puVar5;
      do {
        puVar7 = (uint *)((long)puVar6 + 1);
        bVar2 = (byte)*puVar6;
        uVar9 = uVar8 & 0x3f;
        uVar8 = uVar8 + 7;
        uVar3 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar3;
        puVar6 = puVar7;
      } while ((char)bVar2 < '\0');
      uVar9 = -1L << (uVar8 & 0x3f);
      if (0x3f < uVar8 || bVar2 < 0x40) {
        uVar9 = 0;
      }
      puVar4 = (ulong *)(uVar3 | uVar9);
    }
  }
  else if (uVar1 == 10) {
    puVar7 = (uint *)((long)puVar5 + 2);
    puVar4 = (ulong *)(long)(short)*puVar5;
  }
  else {
    if (uVar1 != 0xb) {
      if (uVar1 != 0xc) goto LAB_0018702c;
      goto LAB_00186f98;
    }
    puVar7 = puVar5 + 1;
    puVar4 = (ulong *)(long)(int)*puVar5;
  }
  uVar1 = (param_2 & 0xff) >> 4 & 7;
  if (uVar1 != 0) {
    if (uVar1 == 3) {
      if (puVar4 == (ulong *)0x0) goto LAB_00187000;
      puVar4 = (ulong *)((long)puVar4 + param_3);
    }
    else {
      if (uVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (puVar4 == (ulong *)0x0) goto LAB_00187000;
      puVar4 = (ulong *)((long)puVar4 + (long)puVar5);
    }
  }
  if ((puVar4 != (ulong *)0x0) && ((param_2 >> 7 & 1) != 0)) {
    puVar4 = (ulong *)*puVar4;
  }
LAB_00187000:
  *param_1 = puVar7;
  return puVar4;
}

