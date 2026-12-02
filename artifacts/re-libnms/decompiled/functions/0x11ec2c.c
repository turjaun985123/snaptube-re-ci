// rea decompile_all
// name: FUN_0011ec2c
// address: 0x11ec2c
// body: available
// range: 0x11ec2c-0x11eeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11eee8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ec2c(void)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *local_f0;
  long *plStack_e8;
  undefined1 auStack_e0 [136];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((uint *)0x1000 < DAT_00151c48) {
    puVar9 = DAT_00151c48;
    if ((int *)0x1000 < DAT_00151c40) goto LAB_0011ec74;
  }
  local_f0 = (long *)0x0;
  plStack_e8 = (long *)0x0;
  if (((DAT_00151418 == (long *)0x0) || (DAT_00151420 == (long *)0x0)) ||
     (DAT_00151420 <= DAT_00151418)) {
    FUN_0011c7a4(&DAT_0010c96a,0x17,&DAT_0010c981,4,auStack_e0);
    iVar7 = FUN_00116a2c(auStack_e0,&plStack_e8,&local_f0);
    if (0 < iVar7) {
      DAT_00151420 = local_f0;
      DAT_00151418 = plStack_e8;
    }
  }
  else {
    local_f0 = DAT_00151420;
    plStack_e8 = DAT_00151418;
  }
  plVar1 = plStack_e8;
  plVar13 = local_f0;
  puVar9 = (uint *)0x0;
  if (((plStack_e8 == (long *)0x0) || (local_f0 == (long *)0x0)) || (local_f0 <= plStack_e8))
  goto LAB_0011ec74;
  if (DAT_00151c40 != (int *)0x0) {
LAB_0011eda0:
    if ((*DAT_00151c40 == 1) && (puVar9 = *(uint **)(DAT_00151c40 + 4), (uint *)0x1000 < puVar9)) {
      DAT_00151c48 = puVar9;
    }
    else {
      puVar9 = (uint *)0x0;
    }
    goto LAB_0011ec74;
  }
  if (((long *)0x3f < local_f0) && (uVar8 = FUN_0011eb9c(plStack_e8), (uVar8 & 1) != 0)) {
    uVar8 = (ulong)*(ushort *)(plVar1 + 7);
    plVar10 = (long *)(plVar1[4] + (long)plVar1);
    plVar14 = plVar10 + uVar8 * 7;
    if (uVar8 != 0) {
      plVar11 = plVar10;
      do {
        if ((int)*plVar11 == 1) {
          lVar12 = (long)plVar1 + (plVar11[1] - plVar11[2]);
          goto LAB_0011ee24;
        }
        plVar11 = plVar11 + 7;
      } while (plVar11 < plVar14);
    }
    lVar12 = 0;
LAB_0011ee24:
    if ((((plVar1 <= plVar10) && (plVar10 < plVar13)) && (plVar1 < plVar14)) &&
       ((plVar14 < plVar13 && (*(ushort *)(plVar1 + 7) != 0)))) {
      do {
        if ((int)*plVar10 == 2) {
          if ((((~*(uint *)((long)plVar10 + 4) & 6) == 0) &&
              (plVar14 = (long *)(plVar10[2] + lVar12), plVar1 < plVar14)) &&
             ((plVar1 = (long *)(plVar10[5] + (long)plVar14), plVar1 < plVar13 &&
              ((lVar12 = *plVar14, lVar12 != 0 && (plVar14 < plVar1)))))) {
            plVar13 = plVar14 + 2;
            plVar10 = plVar14 + 2;
            goto LAB_0011eeac;
          }
          break;
        }
        plVar10 = plVar10 + 7;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  goto LAB_0011eecc;
  while( true ) {
    bVar6 = plVar1 <= plVar13;
    plVar13 = plVar13 + 2;
    plVar10 = plVar10 + 2;
    if (bVar6) break;
LAB_0011eeac:
    if (lVar12 == 0x15) {
      DAT_00151c40 = (int *)plVar10[-1];
      if (DAT_00151c40 != (int *)0x0) goto LAB_0011eda0;
      puVar9 = (uint *)0x0;
      goto LAB_0011ec74;
    }
    lVar12 = *plVar10;
    if (lVar12 == 0) break;
  }
LAB_0011eecc:
  puVar9 = (uint *)0x0;
  DAT_00151c40 = (int *)0x0;
LAB_0011ec74:
  if (puVar9 < (uint *)0x1001) {
    bVar6 = false;
  }
  else {
    uVar2 = *puVar9;
    if (uVar2 == 0xd65f03c0) {
      bVar6 = false;
      DAT_00151bb5 = 0x6b0;
    }
    else {
      bVar4 = ((uVar2 ^ 0xffffffff) & 0xd4200000) == 0;
      bVar5 = ((uVar2 ^ 0xffffffff) & 0xe7ff0000) == 0;
      bVar6 = bVar4 || bVar5;
      DAT_00151bb5 = 0x6b0;
      if (bVar4 || bVar5) {
        DAT_00151bb5 = 0x6b1;
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}

