// rea decompile_all
// name: shine_mdct_sub
// address: 0x17791c
// body: available
// range: 0x17791c-0x177f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x177f78 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_mdct_sub(int *param_1,undefined4 param_2)

{
  long lVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  int *piVar17;
  ulong uVar18;
  int local_90 [8];
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  iVar9 = *param_1;
  uVar15 = (ulong)iVar9;
  if (iVar9 != 0) {
    piVar16 = param_1 + (long)iVar9 * 0x6c0 + 0x6ae;
    do {
      iVar9 = param_1[4];
      uVar15 = uVar15 - 1;
      if (0 < iVar9) {
        lVar11 = 0;
        piVar17 = piVar16;
        do {
          lVar1 = lVar11 + 1;
          uVar18 = 0xfffffffffffffffe;
          piVar12 = piVar17;
          do {
            shine_window_filter_subband
                      (param_1 + uVar15 * 2 + 0x222,piVar12,uVar15 & 0xffffffff,param_1,param_2);
            shine_window_filter_subband
                      (param_1 + uVar15 * 2 + 0x222,piVar12 + 0x20,uVar15 & 0xffffffff,param_1,
                       param_2);
            uVar18 = uVar18 + 2;
            piVar12[0x21] = -piVar12[0x21];
            piVar12[0x23] = -piVar12[0x23];
            piVar12[0x25] = -piVar12[0x25];
            piVar12[0x27] = -piVar12[0x27];
            piVar12[0x29] = -piVar12[0x29];
            piVar12[0x2b] = -piVar12[0x2b];
            piVar12[0x2d] = -piVar12[0x2d];
            piVar12[0x2f] = -piVar12[0x2f];
            piVar12[0x31] = -piVar12[0x31];
            piVar12[0x33] = -piVar12[0x33];
            piVar12[0x35] = -piVar12[0x35];
            piVar12[0x37] = -piVar12[0x37];
            piVar12[0x39] = -piVar12[0x39];
            piVar12[0x3b] = -piVar12[0x3b];
            piVar12[0x3d] = -piVar12[0x3d];
            piVar12[0x3f] = -piVar12[0x3f];
            piVar12 = piVar12 + 0x40;
          } while (uVar18 < 0x10);
          lVar10 = 0;
          do {
            local_90[7] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xd4e];
            local_90[6] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xd2e];
            local_90[4] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xcee];
            local_90[5] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xd0e];
            local_90[2] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xcae];
            local_90[3] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xcce];
            local_90[0] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xc6e];
            local_90[1] = param_1[uVar15 * 0x6c0 + lVar1 * 0x240 + lVar10 + 0xc8e];
            piVar12 = param_1 + 0x519f;
            lVar13 = 0x11;
            do {
              uVar18 = (ulong)((long)param_1[lVar13 * 0x24 + 0x4f3f] * (long)local_90[7]) >> 0x20;
              lVar14 = 0;
              do {
                piVar3 = (int *)((long)piVar12 + lVar14);
                bVar8 = lVar14 != -0x70;
                uVar2 = (int)uVar18 +
                        (int)((ulong)((long)piVar3[3] *
                                     (long)*(int *)((long)local_90 + lVar14 + 0x18)) >> 0x20) +
                        (int)((ulong)((long)piVar3[2] *
                                     (long)*(int *)((long)local_90 + lVar14 + 0x14)) >> 0x20) +
                        (int)((ulong)((long)piVar3[1] *
                                     (long)*(int *)((long)local_90 + lVar14 + 0x10)) >> 0x20) +
                        (int)((ulong)((long)*piVar3 * (long)*(int *)((long)local_90 + lVar14 + 0xc))
                             >> 0x20) +
                        (int)((ulong)((long)piVar3[-1] * (long)*(int *)((long)local_90 + lVar14 + 8)
                                     ) >> 0x20) +
                        (int)((ulong)((long)piVar3[-2] * (long)*(int *)((long)local_90 + lVar14 + 4)
                                     ) >> 0x20) +
                        (int)((ulong)((long)piVar3[-3] * (long)*(int *)((long)local_90 + lVar14)) >>
                             0x20);
                uVar18 = (ulong)uVar2;
                lVar14 = lVar14 + -0x1c;
              } while (bVar8);
              piVar12 = piVar12 + -0x24;
              param_1[uVar15 * 0x480 + lVar11 * 0x240 + lVar10 * 0x12 + lVar13 + 0x18ae] = uVar2;
              bVar8 = lVar13 != 0;
              lVar13 = lVar13 + -1;
            } while (bVar8);
            if (lVar10 != 0) {
              piVar12 = param_1 + uVar15 * 0x480 + lVar11 * 0x240 + lVar10 * 0x12 + 0x18ae;
              iVar9 = *piVar12;
              iVar5 = piVar12[1];
              iVar4 = piVar12[-4];
              iVar6 = piVar12[-3];
              *piVar12 = (int)((ulong)((long)iVar9 * 0x6dc25403 + (long)piVar12[-1] * 0x41daff35) >>
                              0x1f);
              piVar12[1] = (int)((ulong)((long)iVar5 * 0x70dcebf8 + (long)piVar12[-2] * 0x3c61b690)
                                >> 0x1f);
              piVar12[-2] = (int)((ulong)((long)iVar5 * 0x7fffffffc39e4970 +
                                         (long)piVar12[-2] * 0x70dcebf8) >> 0x1f);
              piVar12[-1] = (int)((ulong)((long)iVar9 * 0x7fffffffbe2500cb +
                                         (long)piVar12[-1] * 0x6dc25403) >> 0x1f);
              iVar9 = piVar12[-6];
              iVar5 = piVar12[-5];
              piVar12[-4] = (int)((ulong)((long)piVar12[3] * 0x7fffffffe8b7117b +
                                         (long)iVar4 * 0x7ddd40a7) >> 0x1f);
              piVar12[-3] = (int)((ulong)((long)piVar12[2] * 0x7fffffffd7e33f62 +
                                         (long)iVar6 * 0x798d6e7a) >> 0x1f);
              piVar12[2] = (int)((ulong)((long)piVar12[2] * 0x798d6e7a + (long)iVar6 * 0x281cc09e)
                                >> 0x1f);
              piVar12[3] = (int)((ulong)((long)piVar12[3] * 0x7ddd40a7 + (long)iVar4 * 0x1748ee85)
                                >> 0x1f);
              iVar4 = piVar12[-8];
              iVar6 = piVar12[-7];
              piVar12[-6] = (int)((ulong)((long)piVar12[5] * 0x7ffffffffac1a3c9 +
                                         (long)iVar9 * 0x7fe47e3f) >> 0x1f);
              piVar12[-5] = (int)((ulong)((long)piVar12[4] * 0x7ffffffff3e4fe2d +
                                         (long)iVar5 * 0x7f6d20b6) >> 0x1f);
              piVar12[4] = (int)((ulong)((long)piVar12[4] * 0x7f6d20b6 + (long)iVar5 * 0xc1b01d3) >>
                                0x1f);
              piVar12[5] = (int)((ulong)((long)piVar12[5] * 0x7fe47e3f + (long)iVar9 * 0x53e5c37) >>
                                0x1f);
              piVar12[-8] = (int)((ulong)((long)piVar12[7] * 0x7fffffffff86c25d +
                                         (long)iVar4 * 0x7fffc693) >> 0x1f);
              piVar12[-7] = (int)((ulong)((long)piVar12[6] * 0x7ffffffffe2ebdc7 +
                                         (long)iVar6 * 0x7ffcb262) >> 0x1f);
              piVar12[6] = (int)((ulong)((long)piVar12[6] * 0x7ffcb262 + (long)iVar6 * 0x1d14239) >>
                                0x1f);
              piVar12[7] = (int)((ulong)((long)piVar12[7] * 0x7fffc693 + (long)iVar4 * 0x793da3) >>
                                0x1f);
            }
            lVar10 = lVar10 + 1;
          } while (lVar10 != 0x20);
          iVar9 = param_1[4];
          piVar17 = piVar17 + 0x240;
          lVar11 = lVar1;
        } while (lVar1 < iVar9);
      }
      memcpy(param_1 + uVar15 * 0x6c0 + 0xb2e,param_1 + uVar15 * 0x6c0 + 0xb2e + (long)iVar9 * 0x240
             ,0x900);
      piVar16 = piVar16 + -0x6c0;
    } while ((int)uVar15 != 0);
  }
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

