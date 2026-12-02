// rea decompile_all
// name: FUN_0015585c
// address: 0x15585c
// body: available
// range: 0x15585c-0x1559bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1559b8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0015585c(long *param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  undefined2 uVar11;
  undefined1 uStack_39;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  bVar1 = *(byte *)(param_2 + 2);
  uVar7 = param_2[3];
  lVar4 = param_2[4];
  if ((bVar1 & 1) == 0) {
    lVar4 = (long)param_2 + 0x11;
    uVar7 = (ulong)(bVar1 >> 1);
  }
                    /* try { // try from 001558a0 to 001558ab has its CatchHandler @ 001559bc */
  lVar4 = FUN_00148d10(&uStack_39,lVar4,uVar7);
  param_2[1] = lVar4;
  plVar5 = (long *)FUN_00155a14(param_1,lVar4,param_2 + 2);
  if (plVar5 != (long *)0x0) {
    uVar6 = 0;
    lVar4 = *(long *)(lVar3 + 0x28);
    param_2 = plVar5;
    goto joined_r0x001558d4;
  }
  uVar7 = param_1[1];
  uVar9 = param_2[1];
  uVar6 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar7 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar7)))))))
                  );
  uVar11 = NEON_uaddlv(uVar6,1);
  uVar8 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar11) & 0xffffffff;
  if (uVar8 < 2) {
    uVar9 = uVar7 - 1 & uVar9;
  }
  else if (uVar7 <= uVar9) {
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar9 / uVar7;
    }
    uVar9 = uVar9 - uVar2 * uVar7;
  }
  plVar10 = *(long **)(*param_1 + uVar9 * 8);
  if (plVar10 == (long *)0x0) {
    plVar10 = param_1 + 2;
    *param_2 = *plVar10;
    *plVar10 = (long)param_2;
    *(long **)(*param_1 + uVar9 * 8) = plVar10;
    if (*param_2 != 0) {
      uVar9 = *(ulong *)(*param_2 + 8);
      if (uVar8 < 2) {
        uVar9 = uVar9 & uVar7 - 1;
      }
      else if (uVar7 <= uVar9) {
        uVar8 = 0;
        if (uVar7 != 0) {
          uVar8 = uVar9 / uVar7;
        }
        uVar9 = uVar9 - uVar8 * uVar7;
      }
      plVar10 = (long *)(*param_1 + uVar9 * 8);
      goto LAB_00155994;
    }
  }
  else {
    *param_2 = *plVar10;
LAB_00155994:
    *plVar10 = (long)param_2;
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
  lVar4 = *(long *)(lVar3 + 0x28);
joined_r0x001558d4:
  if (lVar4 != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5,uVar6);
  }
  return param_2;
}

