// rea decompile_all
// name: FUN_0015ace0
// address: 0x15ace0
// body: available
// range: 0x15ace0-0x15b177 inclusive
// range: 0x15b1a0-0x15b1a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15b1a0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015ace0(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined2 uVar16;
  long lVar17;
  float fVar18;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar11 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar11 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 0015ad30 to 0015ad37 has its CatchHandler @ 0015b1a4 */
  uVar6 = FUN_00148d10(&local_80,pbVar11,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar15 
                                                  >> 8)),POPCOUNT((char)uVar15))))))));
    uVar16 = NEON_uaddlv(uVar10,1);
    uVar14 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      unaff_x25 = uVar15 - 1 & uVar6;
    }
    else {
      unaff_x25 = uVar6;
      if (uVar15 <= uVar6) {
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = uVar6 / uVar15;
        }
        unaff_x25 = uVar6 - uVar9 * uVar15;
      }
    }
    puVar13 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    if ((puVar13 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar13, plVar7 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar11 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar11 = *(byte **)(param_2 + 0x10);
      }
      if (uVar14 < 2) {
        do {
          if (plVar7[1] == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar2 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) goto LAB_0015aef4;
                uVar14 = 0;
                while (*(byte *)((long)plVar7 + uVar14 + 0x11) == pbVar11[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar3 >> 1 == uVar14) goto LAB_0015aef4;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar11,plVar7[3]);
                if (iVar5 == 0) goto LAB_0015aef4;
              }
            }
          }
          else if ((plVar7[1] & uVar15 - 1) != unaff_x25) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar7[1];
          if (uVar14 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar2 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) goto LAB_0015aef4;
                uVar14 = 0;
                while (*(byte *)((long)plVar7 + uVar14 + 0x11) == pbVar11[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar3 >> 1 == uVar14) goto LAB_0015aef4;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar11,plVar7[3]);
                if (iVar5 == 0) goto LAB_0015aef4;
              }
            }
          }
          else {
            if (uVar15 <= uVar14) {
              uVar9 = 0;
              if (uVar15 != 0) {
                uVar9 = uVar14 / uVar15;
              }
              uVar14 = uVar14 - uVar9 * uVar15;
            }
            if (uVar14 != unaff_x25) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = param_1 + 2;
  plVar8 = operator_new(0x48);
  pbVar11 = (byte *)*param_4;
  local_70 = 0;
  *plVar8 = 0;
  plVar8[1] = uVar6;
  local_80 = plVar8;
  plStack_78 = plVar7;
  if ((*pbVar11 & 1) == 0) {
    lVar17 = *(long *)(pbVar11 + 8);
    lVar12 = *(long *)pbVar11;
    plVar8[4] = *(long *)(pbVar11 + 0x10);
    plVar8[3] = lVar17;
    plVar8[2] = lVar12;
  }
  else {
                    /* try { // try from 0015af3c to 0015af43 has its CatchHandler @ 0015b17c */
    FUN_00148834(plVar8 + 2,*(undefined8 *)(pbVar11 + 0x10),*(undefined8 *)(pbVar11 + 8));
  }
  lVar12 = param_1[3];
  fVar18 = *(float *)(param_1 + 4);
  plVar8[5] = 0;
  plVar8[6] = 0;
  *(undefined8 *)((long)plVar8 + 0x3d) = 0;
  plVar8[7] = 0;
  local_70 = 1;
  if ((uVar15 == 0) || (fVar18 * (float)uVar15 < (float)(lVar12 + 1))) {
    if (uVar15 < 3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)((uVar15 & uVar15 - 1) != 0);
    }
    uVar14 = uVar14 | uVar15 << 1;
    uVar15 = (ulong)((float)(lVar12 + 1) / fVar18);
    if (uVar14 <= uVar15) {
      uVar14 = uVar15;
    }
    if (uVar14 - 1 == 0) {
      uVar14 = 2;
    }
    else if ((uVar14 & uVar14 - 1) != 0) {
                    /* try { // try from 0015afec to 0015b06f has its CatchHandler @ 0015b178 */
      uVar14 = std::__ndk1::__next_prime(uVar14);
    }
    uVar15 = param_1[1];
    if (uVar15 < uVar14) {
LAB_0015b004:
      FUN_00155d24(param_1,uVar14);
    }
    else if (uVar14 < uVar15) {
      uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar15 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),
         uVar16 = NEON_uaddlv(uVar10,1), 1 < (uint)CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16)))
      {
        uVar9 = std::__ndk1::__next_prime(uVar9);
      }
      else if (1 < uVar9) {
        uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
      }
      if (uVar14 <= uVar9) {
        uVar14 = uVar9;
      }
      if (uVar14 < uVar15) goto LAB_0015b004;
    }
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x25 = uVar15 - 1 & uVar6;
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      goto joined_r0x0015b0f8;
    }
    if (uVar6 < uVar15) {
      plVar8 = *(long **)(*param_1 + uVar6 * 8);
      unaff_x25 = uVar6;
      goto joined_r0x0015b0f8;
    }
    uVar14 = 0;
    if (uVar15 != 0) {
      uVar14 = uVar6 / uVar15;
    }
    unaff_x25 = uVar6 - uVar14 * uVar15;
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar8 != (long *)0x0) goto LAB_0015af8c;
LAB_0015b0a4:
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar7;
    if (*local_80 != 0) {
      uVar6 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar6 = uVar6 & uVar15 - 1;
      }
      else if (uVar15 <= uVar6) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar6 / uVar15;
        }
        uVar6 = uVar6 - uVar14 * uVar15;
      }
      *(long **)(*param_1 + uVar6 * 8) = local_80;
    }
  }
  else {
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
joined_r0x0015b0f8:
    if (plVar8 == (long *)0x0) goto LAB_0015b0a4;
LAB_0015af8c:
    *local_80 = *plVar8;
    *plVar8 = (long)local_80;
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
  plVar7 = local_80;
LAB_0015b148:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar7,uVar10);
  }
  return;
LAB_0015aef4:
  uVar10 = 0;
  goto LAB_0015b148;
}

