// rea decompile_all
// name: FUN_00149f54
// address: 0x149f54
// body: available
// range: 0x149f54-0x14a3d7 inclusive
// range: 0x14a400-0x14a403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14a400 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00149f54(long *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined2 uVar16;
  long lVar17;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00149fa4 to 00149fab has its CatchHandler @ 0014a404 */
  uVar7 = FUN_00148d10(&local_80,pbVar3,uVar15);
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
      unaff_x25 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x25 = uVar7;
      if (uVar15 <= uVar7) {
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = uVar7 / uVar15;
        }
        unaff_x25 = uVar7 - uVar9 * uVar15;
      }
    }
    puVar13 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    if ((puVar13 != (undefined8 *)0x0) && (plVar8 = (long *)*puVar13, plVar8 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if (uVar14 < 2) {
        do {
          if (plVar8[1] == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_0014a168;
                uVar14 = 0;
                while (*(byte *)((long)plVar8 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_0014a168;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_0014a168;
              }
            }
          }
          else if ((plVar8[1] & uVar15 - 1) != unaff_x25) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar8[1];
          if (uVar14 == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_0014a168;
                uVar14 = 0;
                while (*(byte *)((long)plVar8 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_0014a168;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_0014a168;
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
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = param_1 + 2;
  local_80 = operator_new(0x28);
  bVar4 = *param_3;
  local_70 = 0;
  *local_80 = 0;
  local_80[1] = uVar7;
  plStack_78 = plVar8;
  if ((bVar4 & 1) == 0) {
    lVar17 = *(long *)param_3;
    lVar11 = *(long *)(param_3 + 0x10);
    local_80[3] = *(long *)(param_3 + 8);
    local_80[2] = lVar17;
    local_80[4] = lVar11;
  }
  else {
                    /* try { // try from 0014a1a8 to 0014a1af has its CatchHandler @ 0014a3dc */
    FUN_00148834(local_80 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  local_70 = 1;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    if (uVar15 < 3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)((uVar15 & uVar15 - 1) != 0);
    }
    uVar14 = uVar14 | uVar15 << 1;
    uVar15 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar14 <= uVar15) {
      uVar14 = uVar15;
    }
    if (uVar14 - 1 == 0) {
      uVar14 = 2;
    }
    else if ((uVar14 & uVar14 - 1) != 0) {
                    /* try { // try from 0014a24c to 0014a2cf has its CatchHandler @ 0014a3d8 */
      uVar14 = std::__ndk1::__next_prime(uVar14);
    }
    uVar15 = param_1[1];
    if (uVar15 < uVar14) {
LAB_0014a264:
      FUN_0014a458(param_1,uVar14);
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
      if (uVar14 < uVar15) goto LAB_0014a264;
    }
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x25 = uVar15 - 1 & uVar7;
      plVar12 = *(long **)(*param_1 + unaff_x25 * 8);
      goto joined_r0x0014a358;
    }
    if (uVar7 < uVar15) {
      plVar12 = *(long **)(*param_1 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x0014a358;
    }
    uVar14 = 0;
    if (uVar15 != 0) {
      uVar14 = uVar7 / uVar15;
    }
    unaff_x25 = uVar7 - uVar14 * uVar15;
    plVar12 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar12 != (long *)0x0) goto LAB_0014a1ec;
LAB_0014a304:
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar8;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar14 * uVar15;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80;
    }
  }
  else {
    plVar12 = *(long **)(*param_1 + unaff_x25 * 8);
joined_r0x0014a358:
    if (plVar12 == (long *)0x0) goto LAB_0014a304;
LAB_0014a1ec:
    *local_80 = *plVar12;
    *plVar12 = (long)local_80;
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
  plVar8 = local_80;
LAB_0014a3a8:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar8,uVar10);
  }
  return;
LAB_0014a168:
  uVar10 = 0;
  goto LAB_0014a3a8;
}

