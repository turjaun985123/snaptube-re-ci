// rea decompile_all
// name: FUN_00153428
// address: 0x153428
// body: available
// range: 0x153428-0x153edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1539f0 to 0x153ee0 FUN_00153ee0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00153428(long *param_1,long *param_2,long param_3,uint param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  
LAB_00153450:
  plVar11 = param_1;
LAB_00153454:
  do {
    param_1 = plVar11;
    uVar6 = (long)param_2 - (long)param_1 >> 3;
    if (uVar6 - 2 == 0 || (long)uVar6 < 2) {
      if (uVar6 < 2) {
        return;
      }
      if (uVar6 == 2) {
        lVar10 = *param_1;
        if (*(uint *)(param_2[-1] + 8) < *(uint *)(lVar10 + 8)) {
          *param_1 = param_2[-1];
          param_2[-1] = lVar10;
          return;
        }
        return;
      }
    }
    else {
      if (uVar6 == 3) {
        lVar10 = *param_1;
        lVar15 = param_1[1];
        lVar17 = param_2[-1];
        uVar7 = *(uint *)(lVar15 + 8);
        if (uVar7 < *(uint *)(lVar10 + 8)) {
          if (*(uint *)(lVar17 + 8) < uVar7) {
            *param_1 = lVar17;
          }
          else {
            *param_1 = lVar15;
            param_1[1] = lVar10;
            if (*(uint *)(lVar10 + 8) <= *(uint *)(param_2[-1] + 8)) {
              return;
            }
            param_1[1] = param_2[-1];
          }
          param_2[-1] = lVar10;
          return;
        }
        if (uVar7 <= *(uint *)(lVar17 + 8)) {
          return;
        }
        param_1[1] = lVar17;
        param_2[-1] = lVar15;
        lVar10 = *param_1;
        if (*(uint *)(param_1[1] + 8) < *(uint *)(lVar10 + 8)) {
          *param_1 = param_1[1];
          param_1[1] = lVar10;
          return;
        }
        return;
      }
      if (uVar6 == 4) {
        lVar17 = *param_1;
        plVar14 = param_1 + 1;
        lVar10 = *plVar14;
        plVar8 = param_1 + 2;
        lVar15 = *plVar8;
        uVar7 = *(uint *)(lVar10 + 8);
        plVar11 = param_1;
        if (uVar7 < *(uint *)(lVar17 + 8)) {
          lVar16 = lVar17;
          plVar9 = plVar8;
          if (uVar7 <= *(uint *)(lVar15 + 8)) {
            *param_1 = lVar10;
            param_1[1] = lVar17;
            plVar11 = plVar14;
            if (*(uint *)(lVar17 + 8) <= *(uint *)(lVar15 + 8)) goto LAB_00153e3c;
          }
LAB_00153db0:
          *plVar11 = lVar15;
          *plVar9 = lVar17;
          lVar10 = lVar16;
        }
        else {
          if (uVar7 <= *(uint *)(lVar15 + 8)) {
LAB_00153e3c:
            lVar10 = param_2[-1];
            if (*(uint *)(lVar15 + 8) <= *(uint *)(lVar10 + 8)) {
              return;
            }
            goto LAB_00153e54;
          }
          *plVar14 = lVar15;
          *plVar8 = lVar10;
          lVar16 = lVar10;
          plVar9 = plVar14;
          if (*(uint *)(lVar15 + 8) < *(uint *)(lVar17 + 8)) goto LAB_00153db0;
        }
        lVar15 = lVar10;
        lVar10 = param_2[-1];
        if (*(uint *)(lVar15 + 8) <= *(uint *)(lVar10 + 8)) {
          return;
        }
LAB_00153e54:
        *plVar8 = lVar10;
        param_2[-1] = lVar15;
        lVar15 = *plVar8;
        lVar10 = *plVar14;
        if (*(uint *)(lVar10 + 8) <= *(uint *)(lVar15 + 8)) {
          return;
        }
        lVar17 = *param_1;
        param_1[1] = lVar15;
        param_1[2] = lVar10;
        if (*(uint *)(lVar15 + 8) < *(uint *)(lVar17 + 8)) {
          *param_1 = lVar15;
          param_1[1] = lVar17;
          return;
        }
        return;
      }
      if (uVar6 == 5) {
        FUN_00153ee0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar6 < 0x18) {
      plVar11 = param_1 + 1;
      if ((param_4 & 1) == 0) {
        if (!(param_1 == param_2 || plVar11 == param_2)) {
          do {
            plVar14 = plVar11;
            lVar10 = *param_1;
            lVar15 = param_1[1];
            if (*(uint *)(lVar15 + 8) < *(uint *)(lVar10 + 8)) {
              plVar11 = plVar14;
              do {
                *plVar11 = lVar10;
                lVar10 = plVar11[-2];
                plVar11 = plVar11 + -1;
              } while (*(uint *)(lVar15 + 8) < *(uint *)(lVar10 + 8));
              *plVar11 = lVar15;
            }
            plVar11 = plVar14 + 1;
            param_1 = plVar14;
          } while (plVar14 + 1 != param_2);
          return;
        }
        return;
      }
      if (param_1 == param_2 || plVar11 == param_2) {
        return;
      }
      lVar10 = 0;
      plVar14 = param_1;
      break;
    }
    if (param_3 == 0) {
      if (param_1 == param_2) {
        return;
      }
      uVar13 = uVar6 - 2 >> 1;
      uVar5 = uVar13;
      goto LAB_00153b64;
    }
    lVar10 = param_2[-1];
    plVar11 = param_1 + (uVar6 >> 1);
    uVar7 = *(uint *)(lVar10 + 8);
    if (0x80 < uVar6) {
      lVar17 = *plVar11;
      lVar15 = *param_1;
      uVar4 = *(uint *)(lVar17 + 8);
      if (uVar4 < *(uint *)(lVar15 + 8)) {
        if (uVar7 < uVar4) {
          *param_1 = lVar10;
        }
        else {
          *param_1 = lVar17;
          *plVar11 = lVar15;
          if (*(uint *)(lVar15 + 8) <= *(uint *)(param_2[-1] + 8)) goto LAB_001535a0;
          *plVar11 = param_2[-1];
        }
        param_2[-1] = lVar15;
      }
      else if (uVar7 < uVar4) {
        *plVar11 = lVar10;
        param_2[-1] = lVar17;
        lVar10 = *param_1;
        if (*(uint *)(*plVar11 + 8) < *(uint *)(lVar10 + 8)) {
          *param_1 = *plVar11;
          *plVar11 = lVar10;
        }
      }
LAB_001535a0:
      lVar10 = param_1[1];
      lVar17 = param_2[-2];
      plVar14 = plVar11 + -1;
      lVar15 = *plVar14;
      uVar7 = *(uint *)(lVar15 + 8);
      if (uVar7 < *(uint *)(lVar10 + 8)) {
        if (*(uint *)(lVar17 + 8) < uVar7) {
          param_1[1] = lVar17;
        }
        else {
          param_1[1] = lVar15;
          *plVar14 = lVar10;
          if (*(uint *)(lVar10 + 8) <= *(uint *)(param_2[-2] + 8)) goto LAB_00153664;
          *plVar14 = param_2[-2];
        }
        param_2[-2] = lVar10;
      }
      else if (*(uint *)(lVar17 + 8) < uVar7) {
        *plVar14 = lVar17;
        param_2[-2] = lVar15;
        lVar10 = param_1[1];
        if (*(uint *)(*plVar14 + 8) < *(uint *)(lVar10 + 8)) {
          param_1[1] = *plVar14;
          *plVar14 = lVar10;
        }
      }
LAB_00153664:
      plVar8 = plVar11 + 1;
      lVar15 = *plVar8;
      lVar10 = param_1[2];
      lVar17 = param_2[-3];
      uVar7 = *(uint *)(lVar15 + 8);
      if (uVar7 < *(uint *)(lVar10 + 8)) {
        if (*(uint *)(lVar17 + 8) < uVar7) {
          param_1[2] = lVar17;
        }
        else {
          param_1[2] = lVar15;
          *plVar8 = lVar10;
          if (*(uint *)(lVar10 + 8) <= *(uint *)(param_2[-3] + 8)) goto LAB_001536ec;
          *plVar8 = param_2[-3];
        }
        param_2[-3] = lVar10;
      }
      else if (*(uint *)(lVar17 + 8) < uVar7) {
        *plVar8 = lVar17;
        param_2[-3] = lVar15;
        lVar10 = param_1[2];
        if (*(uint *)(*plVar8 + 8) < *(uint *)(lVar10 + 8)) {
          param_1[2] = *plVar8;
          *plVar8 = lVar10;
        }
      }
LAB_001536ec:
      lVar10 = *plVar11;
      lVar15 = *plVar14;
      lVar17 = *plVar8;
      uVar7 = *(uint *)(lVar10 + 8);
      if (uVar7 < *(uint *)(lVar15 + 8)) {
        if (uVar7 <= *(uint *)(lVar17 + 8)) {
          *plVar14 = lVar10;
          *plVar11 = lVar15;
          plVar14 = plVar11;
          lVar10 = lVar17;
          if (*(uint *)(lVar15 + 8) <= *(uint *)(lVar17 + 8)) {
            lVar10 = *param_1;
            *param_1 = lVar15;
            *plVar11 = lVar10;
            lVar10 = *param_1;
            goto joined_r0x001538e4;
          }
        }
LAB_0015377c:
        *plVar14 = lVar17;
        *plVar8 = lVar15;
LAB_00153784:
        lVar15 = *param_1;
        *param_1 = lVar10;
        *plVar11 = lVar15;
        lVar10 = *param_1;
      }
      else {
        if (uVar7 <= *(uint *)(lVar17 + 8)) goto LAB_00153784;
        *plVar11 = lVar17;
        *plVar8 = lVar10;
        plVar8 = plVar11;
        lVar10 = lVar15;
        if (*(uint *)(lVar17 + 8) < *(uint *)(lVar15 + 8)) goto LAB_0015377c;
        lVar10 = *param_1;
        *param_1 = lVar17;
        *plVar11 = lVar10;
        lVar10 = *param_1;
      }
joined_r0x001538e4:
      if ((param_4 & 1) == 0) goto LAB_0015379c;
LAB_00153638:
      uVar7 = *(uint *)(lVar10 + 8);
LAB_001537b0:
      param_3 = param_3 + -1;
      lVar15 = 0;
      do {
        lVar17 = lVar15 + 8;
        lVar16 = *(long *)((long)param_1 + lVar15 + 8);
        lVar15 = lVar17;
      } while (*(uint *)(lVar16 + 8) < uVar7);
      plVar11 = (long *)((long)param_1 + lVar17);
      plVar14 = param_2;
      if (lVar17 == 8) {
        do {
          if (plVar14 <= plVar11) break;
          plVar14 = plVar14 + -1;
        } while (uVar7 <= *(uint *)(*plVar14 + 8));
      }
      else {
        do {
          plVar14 = plVar14 + -1;
        } while (uVar7 <= *(uint *)(*plVar14 + 8));
      }
      if (plVar11 < plVar14) {
        lVar15 = *plVar14;
        plVar9 = plVar11;
        plVar18 = plVar14;
        do {
          *plVar9 = lVar15;
          *plVar18 = lVar16;
          do {
            plVar8 = plVar9;
            plVar9 = plVar8 + 1;
            lVar16 = *plVar9;
          } while (*(uint *)(lVar16 + 8) < *(uint *)(lVar10 + 8));
          do {
            plVar18 = plVar18 + -1;
            lVar15 = *plVar18;
          } while (*(uint *)(lVar10 + 8) <= *(uint *)(lVar15 + 8));
        } while (plVar9 < plVar18);
      }
      else {
        plVar8 = plVar11 + -1;
      }
      if (plVar8 != param_1) {
        *param_1 = *plVar8;
      }
      *plVar8 = lVar10;
      if (plVar14 <= plVar11) {
        uVar6 = FUN_00154080(param_1,plVar8);
        uVar5 = FUN_00154080(plVar8 + 1,param_2);
        if ((uVar5 & 1) != 0) goto LAB_001539bc;
        plVar11 = plVar8 + 1;
        if ((uVar6 & 1) != 0) goto LAB_00153454;
      }
      FUN_00153428(param_1,plVar8,param_3,param_4 & 1);
      param_4 = 0;
      plVar11 = plVar8 + 1;
      goto LAB_00153454;
    }
    lVar17 = *param_1;
    lVar15 = *plVar11;
    uVar4 = *(uint *)(lVar17 + 8);
    if (uVar4 < *(uint *)(lVar15 + 8)) {
      if (uVar7 < uVar4) {
        *plVar11 = lVar10;
      }
      else {
        *plVar11 = lVar17;
        *param_1 = lVar15;
        if (*(uint *)(lVar15 + 8) <= *(uint *)(param_2[-1] + 8)) goto LAB_0015362c;
        *param_1 = param_2[-1];
      }
      param_2[-1] = lVar15;
    }
    else if (uVar7 < uVar4) {
      *param_1 = lVar10;
      param_2[-1] = lVar17;
      lVar10 = *plVar11;
      if (*(uint *)(*param_1 + 8) < *(uint *)(lVar10 + 8)) {
        *plVar11 = *param_1;
        *param_1 = lVar10;
        goto joined_r0x001538e4;
      }
    }
LAB_0015362c:
    lVar10 = *param_1;
    if ((param_4 & 1) != 0) goto LAB_00153638;
LAB_0015379c:
    uVar7 = *(uint *)(lVar10 + 8);
    if (*(uint *)(param_1[-1] + 8) < uVar7) goto LAB_001537b0;
    plVar11 = param_1;
    if (uVar7 < *(uint *)(param_2[-1] + 8)) {
      do {
        plVar11 = plVar11 + 1;
      } while (*(uint *)(*plVar11 + 8) <= uVar7);
    }
    else {
      do {
        plVar11 = plVar11 + 1;
        if (param_2 <= plVar11) break;
      } while (*(uint *)(*plVar11 + 8) <= uVar7);
    }
    plVar14 = param_2;
    if (plVar11 < param_2) {
      do {
        plVar14 = plVar14 + -1;
      } while (uVar7 < *(uint *)(*plVar14 + 8));
    }
    if (plVar11 < plVar14) {
      lVar15 = *plVar11;
      lVar17 = *plVar14;
      do {
        *plVar11 = lVar17;
        *plVar14 = lVar15;
        do {
          plVar11 = plVar11 + 1;
          lVar15 = *plVar11;
        } while (*(uint *)(lVar15 + 8) <= *(uint *)(lVar10 + 8));
        do {
          plVar14 = plVar14 + -1;
          lVar17 = *plVar14;
        } while (*(uint *)(lVar10 + 8) < *(uint *)(lVar17 + 8));
      } while (plVar11 < plVar14);
    }
    plVar14 = plVar11 + -1;
    if (plVar14 != param_1) {
      *param_1 = *plVar14;
    }
    param_4 = 0;
    *plVar14 = lVar10;
    param_3 = param_3 + -1;
  } while( true );
LAB_00153af4:
  plVar8 = plVar11;
  lVar15 = *plVar14;
  lVar17 = plVar14[1];
  if (*(uint *)(lVar17 + 8) < *(uint *)(lVar15 + 8)) {
    lVar16 = lVar10;
    do {
      lVar12 = lVar16;
      *(long *)((long)param_1 + lVar12 + 8) = lVar15;
      if (lVar12 == 0) {
        plVar11 = param_1;
        goto LAB_00153ae0;
      }
      lVar15 = *(long *)((long)param_1 + lVar12 + -8);
      lVar16 = lVar12 + -8;
    } while (*(uint *)(lVar17 + 8) < *(uint *)(lVar15 + 8));
    plVar11 = (long *)((long)param_1 + lVar12);
LAB_00153ae0:
    *plVar11 = lVar17;
  }
  plVar11 = plVar8 + 1;
  lVar10 = lVar10 + 8;
  plVar14 = plVar8;
  if (plVar11 == param_2) {
    return;
  }
  goto LAB_00153af4;
LAB_00153b64:
  do {
    if ((long)uVar5 <= (long)uVar13) {
      uVar3 = (uVar5 & 0x1fffffffffffffff) << 1 | 1;
      uVar2 = (uVar5 & 0x1fffffffffffffff) * 2 + 2;
      plVar11 = param_1 + uVar3;
      lVar10 = *plVar11;
      uVar19 = uVar3;
      if ((long)uVar2 < (long)uVar6) {
        lVar15 = plVar11[1];
        uVar19 = uVar2;
        plVar14 = plVar11 + 1;
        if (*(uint *)(lVar15 + 8) <= *(uint *)(lVar10 + 8)) {
          uVar19 = uVar3;
          plVar14 = plVar11;
          lVar15 = lVar10;
        }
        lVar10 = lVar15;
        plVar11 = plVar14;
      }
      lVar15 = param_1[uVar5];
      plVar14 = param_1 + uVar5;
      if (*(uint *)(lVar15 + 8) <= *(uint *)(lVar10 + 8)) {
        do {
          plVar8 = plVar11;
          *plVar14 = lVar10;
          if ((long)uVar13 < (long)uVar19) break;
          uVar3 = uVar19 << 1 | 1;
          uVar2 = uVar19 * 2 + 2;
          plVar11 = param_1 + uVar3;
          lVar10 = *plVar11;
          uVar19 = uVar3;
          if ((long)uVar2 < (long)uVar6) {
            lVar17 = plVar11[1];
            uVar19 = uVar2;
            plVar14 = plVar11 + 1;
            if (*(uint *)(lVar17 + 8) <= *(uint *)(lVar10 + 8)) {
              uVar19 = uVar3;
              plVar14 = plVar11;
              lVar17 = lVar10;
            }
            lVar10 = lVar17;
            plVar11 = plVar14;
          }
          plVar14 = plVar8;
        } while (*(uint *)(lVar15 + 8) <= *(uint *)(lVar10 + 8));
        *plVar8 = lVar15;
      }
    }
    bVar1 = 0 < (long)uVar5;
    uVar5 = uVar5 - 1;
  } while (bVar1);
  do {
    lVar10 = *param_1;
    uVar13 = uVar6 - 2 >> 1;
    plVar11 = param_1;
    uVar5 = 0;
    do {
      while( true ) {
        uVar3 = uVar5 << 1 | 1;
        uVar2 = uVar5 * 2 + 2;
        plVar14 = plVar11 + uVar5 + 1;
        lVar15 = *plVar14;
        if ((long)uVar2 < (long)uVar6) break;
        *plVar11 = lVar15;
        plVar11 = plVar14;
        uVar5 = uVar3;
        if ((long)uVar13 < (long)uVar3) goto LAB_00153cc0;
      }
      lVar16 = uVar5 + 2;
      lVar17 = plVar11[lVar16];
      uVar5 = uVar2;
      plVar8 = plVar11 + lVar16;
      if (*(uint *)(lVar17 + 8) <= *(uint *)(lVar15 + 8)) {
        uVar5 = uVar3;
        plVar8 = plVar14;
        lVar17 = lVar15;
      }
      plVar14 = plVar8;
      *plVar11 = lVar17;
      plVar11 = plVar14;
    } while ((long)uVar5 <= (long)uVar13);
LAB_00153cc0:
    param_2 = param_2 + -1;
    if (plVar14 == param_2) {
      *plVar14 = lVar10;
    }
    else {
      lVar15 = (long)plVar14 + (8 - (long)param_1) >> 3;
      *plVar14 = *param_2;
      *param_2 = lVar10;
      if (1 < lVar15) {
        uVar5 = lVar15 - 2U >> 1;
        lVar10 = *plVar14;
        lVar15 = param_1[uVar5];
        plVar11 = param_1 + uVar5;
        if (*(uint *)(lVar15 + 8) < *(uint *)(lVar10 + 8)) {
          do {
            plVar8 = plVar11;
            *plVar14 = lVar15;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1 >> 1;
            lVar15 = param_1[uVar5];
            plVar14 = plVar8;
            plVar11 = param_1 + uVar5;
          } while (*(uint *)(lVar15 + 8) < *(uint *)(lVar10 + 8));
          *plVar8 = lVar10;
        }
      }
    }
    bVar1 = (long)uVar6 < 3;
    uVar6 = uVar6 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
LAB_001539bc:
  param_2 = plVar8;
  if ((uVar6 & 1) != 0) {
    return;
  }
  goto LAB_00153450;
}

