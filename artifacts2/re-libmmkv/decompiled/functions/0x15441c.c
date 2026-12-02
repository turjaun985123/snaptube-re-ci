// rea decompile_all
// name: FUN_0015441c
// address: 0x15441c
// body: available
// range: 0x15441c-0x154eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1549bc to 0x154eb4 FUN_00154eb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0015441c(long *param_1,long *param_2,long param_3,uint param_4)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  
LAB_00154444:
  plVar10 = param_1;
LAB_00154448:
  do {
    param_1 = plVar10;
    uVar6 = (long)param_2 - (long)param_1 >> 3;
    if (uVar6 - 2 == 0 || (long)uVar6 < 2) {
      if (uVar6 < 2) {
        return;
      }
      if (uVar6 == 2) {
        lVar9 = *param_1;
        if (*(uint *)(param_2[-1] + 8) < *(uint *)(lVar9 + 8)) {
          *param_1 = param_2[-1];
          param_2[-1] = lVar9;
          return;
        }
        return;
      }
    }
    else {
      if (uVar6 == 3) {
        lVar9 = *param_1;
        lVar14 = param_1[1];
        lVar17 = param_2[-1];
        uVar7 = *(uint *)(lVar14 + 8);
        uVar3 = *(uint *)(lVar9 + 8);
        if (uVar7 < uVar3) {
          if (*(uint *)(lVar17 + 8) < uVar7) {
            *param_1 = lVar17;
          }
          else {
            *param_1 = lVar14;
            param_1[1] = lVar9;
            if (uVar3 <= *(uint *)(param_2[-1] + 8)) {
              return;
            }
            param_1[1] = param_2[-1];
          }
          param_2[-1] = lVar9;
          return;
        }
        if (uVar7 <= *(uint *)(lVar17 + 8)) {
          return;
        }
        param_1[1] = lVar17;
        param_2[-1] = lVar14;
        lVar9 = *param_1;
        if (*(uint *)(param_1[1] + 8) < *(uint *)(lVar9 + 8)) {
          *param_1 = param_1[1];
          param_1[1] = lVar9;
          return;
        }
        return;
      }
      if (uVar6 == 4) {
        lVar17 = *param_1;
        plVar13 = param_1 + 1;
        lVar9 = *plVar13;
        plVar8 = param_1 + 2;
        lVar14 = *plVar8;
        uVar7 = *(uint *)(lVar17 + 8);
        uVar3 = *(uint *)(lVar9 + 8);
        uVar4 = *(uint *)(lVar14 + 8);
        plVar10 = param_1;
        if (uVar3 < uVar7) {
          lVar15 = lVar17;
          plVar18 = plVar8;
          if (uVar3 <= uVar4) {
            *param_1 = lVar9;
            param_1[1] = lVar17;
            plVar10 = plVar13;
            if (uVar7 <= uVar4) goto LAB_00154e18;
          }
LAB_00154d90:
          *plVar10 = lVar14;
          *plVar18 = lVar17;
          lVar9 = lVar15;
        }
        else {
          if (uVar3 <= uVar4) {
LAB_00154e18:
            lVar9 = param_2[-1];
            if (*(uint *)(lVar14 + 8) <= *(uint *)(lVar9 + 8)) {
              return;
            }
            goto LAB_00154e30;
          }
          *plVar13 = lVar14;
          *plVar8 = lVar9;
          lVar15 = lVar9;
          plVar18 = plVar13;
          if (uVar4 < uVar7) goto LAB_00154d90;
        }
        lVar14 = lVar9;
        lVar9 = param_2[-1];
        if (*(uint *)(lVar14 + 8) <= *(uint *)(lVar9 + 8)) {
          return;
        }
LAB_00154e30:
        *plVar8 = lVar9;
        param_2[-1] = lVar14;
        lVar14 = *plVar8;
        lVar9 = *plVar13;
        uVar7 = *(uint *)(lVar14 + 8);
        if (*(uint *)(lVar9 + 8) <= uVar7) {
          return;
        }
        lVar17 = *param_1;
        param_1[1] = lVar14;
        param_1[2] = lVar9;
        if (uVar7 < *(uint *)(lVar17 + 8)) {
          *param_1 = lVar14;
          param_1[1] = lVar17;
          return;
        }
        return;
      }
      if (uVar6 == 5) {
        FUN_00154eb4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar6 < 0x18) {
      plVar10 = param_1 + 1;
      if ((param_4 & 1) == 0) {
        if (!(param_1 == param_2 || plVar10 == param_2)) {
          do {
            plVar13 = plVar10;
            lVar9 = *param_1;
            lVar14 = param_1[1];
            uVar7 = *(uint *)(lVar14 + 8);
            if (uVar7 < *(uint *)(lVar9 + 8)) {
              plVar10 = plVar13;
              do {
                *plVar10 = lVar9;
                lVar9 = plVar10[-2];
                plVar10 = plVar10 + -1;
              } while (uVar7 < *(uint *)(lVar9 + 8));
              *plVar10 = lVar14;
            }
            plVar10 = plVar13 + 1;
            param_1 = plVar13;
          } while (plVar13 + 1 != param_2);
          return;
        }
        return;
      }
      if (param_1 == param_2 || plVar10 == param_2) {
        return;
      }
      lVar9 = 0;
      plVar13 = param_1;
      break;
    }
    if (param_3 == 0) {
      if (param_1 == param_2) {
        return;
      }
      uVar12 = uVar6 - 2 >> 1;
      uVar5 = uVar12;
      goto LAB_00154b24;
    }
    lVar9 = param_2[-1];
    plVar10 = param_1 + (uVar6 >> 1);
    uVar7 = *(uint *)(lVar9 + 8);
    if (0x80 < uVar6) {
      lVar17 = *plVar10;
      lVar14 = *param_1;
      uVar3 = *(uint *)(lVar17 + 8);
      uVar4 = *(uint *)(lVar14 + 8);
      if (uVar3 < uVar4) {
        if (uVar7 < uVar3) {
          *param_1 = lVar9;
        }
        else {
          *param_1 = lVar17;
          *plVar10 = lVar14;
          if (uVar4 <= *(uint *)(param_2[-1] + 8)) goto LAB_00154590;
          *plVar10 = param_2[-1];
        }
        param_2[-1] = lVar14;
      }
      else if (uVar7 < uVar3) {
        *plVar10 = lVar9;
        param_2[-1] = lVar17;
        lVar9 = *param_1;
        if (*(uint *)(*plVar10 + 8) < *(uint *)(lVar9 + 8)) {
          *param_1 = *plVar10;
          *plVar10 = lVar9;
        }
      }
LAB_00154590:
      lVar9 = param_1[1];
      lVar17 = param_2[-2];
      plVar13 = plVar10 + -1;
      lVar14 = *plVar13;
      uVar7 = *(uint *)(lVar9 + 8);
      uVar3 = *(uint *)(lVar14 + 8);
      if (uVar3 < uVar7) {
        if (*(uint *)(lVar17 + 8) < uVar3) {
          param_1[1] = lVar17;
        }
        else {
          param_1[1] = lVar14;
          *plVar13 = lVar9;
          if (uVar7 <= *(uint *)(param_2[-2] + 8)) goto LAB_0015464c;
          *plVar13 = param_2[-2];
        }
        param_2[-2] = lVar9;
      }
      else if (*(uint *)(lVar17 + 8) < uVar3) {
        *plVar13 = lVar17;
        param_2[-2] = lVar14;
        lVar9 = param_1[1];
        if (*(uint *)(*plVar13 + 8) < *(uint *)(lVar9 + 8)) {
          param_1[1] = *plVar13;
          *plVar13 = lVar9;
        }
      }
LAB_0015464c:
      plVar8 = plVar10 + 1;
      lVar14 = *plVar8;
      lVar9 = param_1[2];
      lVar17 = param_2[-3];
      uVar7 = *(uint *)(lVar14 + 8);
      uVar3 = *(uint *)(lVar9 + 8);
      if (uVar7 < uVar3) {
        if (*(uint *)(lVar17 + 8) < uVar7) {
          param_1[2] = lVar17;
        }
        else {
          param_1[2] = lVar14;
          *plVar8 = lVar9;
          if (uVar3 <= *(uint *)(param_2[-3] + 8)) goto LAB_001546d0;
          *plVar8 = param_2[-3];
        }
        param_2[-3] = lVar9;
      }
      else if (*(uint *)(lVar17 + 8) < uVar7) {
        *plVar8 = lVar17;
        param_2[-3] = lVar14;
        lVar9 = param_1[2];
        if (*(uint *)(*plVar8 + 8) < *(uint *)(lVar9 + 8)) {
          param_1[2] = *plVar8;
          *plVar8 = lVar9;
        }
      }
LAB_001546d0:
      lVar9 = *plVar10;
      lVar14 = *plVar13;
      lVar17 = *plVar8;
      uVar7 = *(uint *)(lVar9 + 8);
      uVar3 = *(uint *)(lVar14 + 8);
      uVar4 = *(uint *)(lVar17 + 8);
      if (uVar7 < uVar3) {
        if (uVar7 <= uVar4) {
          *plVar13 = lVar9;
          *plVar10 = lVar14;
          plVar13 = plVar10;
          lVar9 = lVar17;
          if (uVar3 <= uVar4) {
            lVar9 = *param_1;
            *param_1 = lVar14;
            *plVar10 = lVar9;
            lVar9 = *param_1;
            goto joined_r0x001548b4;
          }
        }
LAB_00154750:
        *plVar13 = lVar17;
        *plVar8 = lVar14;
LAB_00154758:
        lVar14 = *param_1;
        *param_1 = lVar9;
        *plVar10 = lVar14;
        lVar9 = *param_1;
      }
      else {
        if (uVar7 <= uVar4) goto LAB_00154758;
        *plVar8 = lVar9;
        *plVar10 = lVar17;
        plVar8 = plVar10;
        lVar9 = lVar14;
        if (uVar4 < uVar3) goto LAB_00154750;
        lVar9 = *param_1;
        *param_1 = lVar17;
        *plVar10 = lVar9;
        lVar9 = *param_1;
      }
joined_r0x001548b4:
      if ((param_4 & 1) == 0) goto LAB_00154770;
LAB_00154624:
      uVar7 = *(uint *)(lVar9 + 8);
LAB_00154784:
      param_3 = param_3 + -1;
      lVar14 = 0;
      do {
        lVar17 = lVar14 + 8;
        lVar15 = *(long *)((long)param_1 + lVar14 + 8);
        lVar14 = lVar17;
      } while (*(uint *)(lVar15 + 8) < uVar7);
      plVar10 = (long *)((long)param_1 + lVar17);
      plVar13 = param_2;
      if (lVar17 == 8) {
        do {
          if (plVar13 <= plVar10) break;
          plVar13 = plVar13 + -1;
        } while (uVar7 <= *(uint *)(*plVar13 + 8));
      }
      else {
        do {
          plVar13 = plVar13 + -1;
        } while (uVar7 <= *(uint *)(*plVar13 + 8));
      }
      if (plVar10 < plVar13) {
        lVar14 = *plVar13;
        plVar18 = plVar10;
        plVar19 = plVar13;
        do {
          *plVar18 = lVar14;
          *plVar19 = lVar15;
          do {
            plVar8 = plVar18;
            plVar18 = plVar8 + 1;
            lVar15 = *plVar18;
          } while (*(uint *)(lVar15 + 8) < uVar7);
          do {
            plVar19 = plVar19 + -1;
            lVar14 = *plVar19;
          } while (uVar7 <= *(uint *)(lVar14 + 8));
        } while (plVar18 < plVar19);
      }
      else {
        plVar8 = plVar10 + -1;
      }
      if (plVar8 != param_1) {
        *param_1 = *plVar8;
      }
      *plVar8 = lVar9;
      if (plVar13 <= plVar10) {
        uVar6 = FUN_00155050(param_1,plVar8);
        uVar5 = FUN_00155050(plVar8 + 1,param_2);
        if ((uVar5 & 1) != 0) goto LAB_00154988;
        plVar10 = plVar8 + 1;
        if ((uVar6 & 1) != 0) goto LAB_00154448;
      }
      FUN_0015441c(param_1,plVar8,param_3,param_4 & 1);
      param_4 = 0;
      plVar10 = plVar8 + 1;
      goto LAB_00154448;
    }
    lVar17 = *param_1;
    lVar14 = *plVar10;
    uVar3 = *(uint *)(lVar17 + 8);
    uVar4 = *(uint *)(lVar14 + 8);
    if (uVar3 < uVar4) {
      if (uVar7 < uVar3) {
        *plVar10 = lVar9;
      }
      else {
        *plVar10 = lVar17;
        *param_1 = lVar14;
        if (uVar4 <= *(uint *)(param_2[-1] + 8)) goto LAB_00154618;
        *param_1 = param_2[-1];
      }
      param_2[-1] = lVar14;
    }
    else if (uVar7 < uVar3) {
      *param_1 = lVar9;
      param_2[-1] = lVar17;
      lVar9 = *plVar10;
      if (*(uint *)(*param_1 + 8) < *(uint *)(lVar9 + 8)) {
        *plVar10 = *param_1;
        *param_1 = lVar9;
        goto joined_r0x001548b4;
      }
    }
LAB_00154618:
    lVar9 = *param_1;
    if ((param_4 & 1) != 0) goto LAB_00154624;
LAB_00154770:
    uVar7 = *(uint *)(lVar9 + 8);
    if (*(uint *)(param_1[-1] + 8) < uVar7) goto LAB_00154784;
    plVar10 = param_1;
    if (uVar7 < *(uint *)(param_2[-1] + 8)) {
      do {
        plVar10 = plVar10 + 1;
      } while (*(uint *)(*plVar10 + 8) <= uVar7);
    }
    else {
      do {
        plVar10 = plVar10 + 1;
        if (param_2 <= plVar10) break;
      } while (*(uint *)(*plVar10 + 8) <= uVar7);
    }
    plVar13 = param_2;
    if (plVar10 < param_2) {
      do {
        plVar13 = plVar13 + -1;
      } while (uVar7 < *(uint *)(*plVar13 + 8));
    }
    if (plVar10 < plVar13) {
      lVar14 = *plVar10;
      lVar17 = *plVar13;
      do {
        *plVar10 = lVar17;
        *plVar13 = lVar14;
        do {
          plVar10 = plVar10 + 1;
          lVar14 = *plVar10;
        } while (*(uint *)(lVar14 + 8) <= uVar7);
        do {
          plVar13 = plVar13 + -1;
          lVar17 = *plVar13;
        } while (uVar7 < *(uint *)(lVar17 + 8));
      } while (plVar10 < plVar13);
    }
    plVar13 = plVar10 + -1;
    if (plVar13 != param_1) {
      *param_1 = *plVar13;
    }
    param_4 = 0;
    *plVar13 = lVar9;
    param_3 = param_3 + -1;
  } while( true );
LAB_00154ab8:
  plVar8 = plVar10;
  lVar14 = *plVar13;
  lVar17 = plVar13[1];
  uVar7 = *(uint *)(lVar17 + 8);
  if (uVar7 < *(uint *)(lVar14 + 8)) {
    lVar15 = lVar9;
    do {
      lVar11 = lVar15;
      *(long *)((long)param_1 + lVar11 + 8) = lVar14;
      if (lVar11 == 0) {
        plVar10 = param_1;
        goto LAB_00154aa4;
      }
      lVar14 = *(long *)((long)param_1 + lVar11 + -8);
      lVar15 = lVar11 + -8;
    } while (uVar7 < *(uint *)(lVar14 + 8));
    plVar10 = (long *)((long)param_1 + lVar11);
LAB_00154aa4:
    *plVar10 = lVar17;
  }
  plVar10 = plVar8 + 1;
  lVar9 = lVar9 + 8;
  plVar13 = plVar8;
  if (plVar10 == param_2) {
    return;
  }
  goto LAB_00154ab8;
LAB_00154b24:
  if ((long)uVar5 <= (long)uVar12) {
    uVar16 = (uVar5 & 0x1fffffffffffffff) << 1 | 1;
    uVar2 = (uVar5 & 0x1fffffffffffffff) * 2 + 2;
    plVar10 = param_1 + uVar16;
    if ((long)uVar2 < (long)uVar6) {
      lVar9 = plVar10[1];
      plVar13 = plVar10 + 1;
      if (*(uint *)(lVar9 + 8) <= *(uint *)(*plVar10 + 8)) {
        uVar2 = uVar16;
        plVar13 = plVar10;
        lVar9 = *plVar10;
      }
      lVar14 = param_1[uVar5];
      uVar7 = *(uint *)(lVar14 + 8);
      plVar10 = plVar13;
      uVar16 = uVar2;
      plVar13 = param_1 + uVar5;
      if (uVar7 <= *(uint *)(lVar9 + 8)) goto LAB_00154bd8;
    }
    else {
      lVar9 = *plVar10;
      plVar13 = param_1 + uVar5;
      lVar14 = *plVar13;
      uVar7 = *(uint *)(lVar14 + 8);
      if (uVar7 <= *(uint *)(lVar9 + 8)) {
LAB_00154bd8:
        do {
          while( true ) {
            plVar8 = plVar10;
            *plVar13 = lVar9;
            if ((long)uVar12 < (long)uVar16) goto LAB_00154b14;
            uVar2 = uVar16 << 1 | 1;
            uVar16 = uVar16 * 2 + 2;
            plVar18 = param_1 + uVar2;
            plVar13 = plVar8;
            if ((long)uVar16 < (long)uVar6) break;
            lVar9 = *plVar18;
            plVar10 = plVar18;
            uVar16 = uVar2;
            if (*(uint *)(lVar9 + 8) < uVar7) goto LAB_00154b14;
          }
          lVar9 = plVar18[1];
          plVar10 = plVar18 + 1;
          if (*(uint *)(lVar9 + 8) <= *(uint *)(*plVar18 + 8)) {
            uVar16 = uVar2;
            plVar10 = plVar18;
            lVar9 = *plVar18;
          }
        } while (uVar7 <= *(uint *)(lVar9 + 8));
LAB_00154b14:
        *plVar8 = lVar14;
      }
    }
  }
  bVar1 = (long)uVar5 < 1;
  uVar5 = uVar5 - 1;
  if (bVar1) {
    do {
      lVar9 = *param_1;
      uVar12 = uVar6 - 2 >> 1;
      plVar10 = param_1;
      uVar5 = 0;
      do {
        while( true ) {
          uVar16 = uVar5 << 1 | 1;
          uVar2 = uVar5 * 2 + 2;
          plVar13 = plVar10 + uVar5 + 1;
          if ((long)uVar2 < (long)uVar6) break;
          *plVar10 = *plVar13;
          plVar10 = plVar13;
          uVar5 = uVar16;
          if ((long)uVar12 < (long)uVar16) goto LAB_00154cac;
        }
        lVar17 = uVar5 + 2;
        lVar14 = plVar10[lVar17];
        lVar15 = uVar5 + 1;
        uVar5 = uVar2;
        plVar8 = plVar10 + lVar17;
        if (*(uint *)(lVar14 + 8) <= *(uint *)(plVar10[lVar15] + 8)) {
          uVar5 = uVar16;
          plVar8 = plVar13;
          lVar14 = plVar10[lVar15];
        }
        plVar13 = plVar8;
        *plVar10 = lVar14;
        plVar10 = plVar13;
      } while ((long)uVar5 <= (long)uVar12);
LAB_00154cac:
      param_2 = param_2 + -1;
      if (plVar13 == param_2) {
        *plVar13 = lVar9;
      }
      else {
        lVar14 = (long)plVar13 + (8 - (long)param_1) >> 3;
        *plVar13 = *param_2;
        *param_2 = lVar9;
        if (1 < lVar14) {
          uVar5 = lVar14 - 2U >> 1;
          lVar9 = *plVar13;
          uVar7 = *(uint *)(lVar9 + 8);
          lVar14 = param_1[uVar5];
          plVar10 = param_1 + uVar5;
          if (*(uint *)(lVar14 + 8) < uVar7) {
            do {
              plVar8 = plVar10;
              *plVar13 = lVar14;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1 >> 1;
              lVar14 = param_1[uVar5];
              plVar13 = plVar8;
              plVar10 = param_1 + uVar5;
            } while (*(uint *)(lVar14 + 8) < uVar7);
            *plVar8 = lVar9;
          }
        }
      }
      bVar1 = (long)uVar6 < 3;
      uVar6 = uVar6 - 1;
      if (bVar1) {
        return;
      }
    } while( true );
  }
  goto LAB_00154b24;
LAB_00154988:
  param_2 = plVar8;
  if ((uVar6 & 1) != 0) {
    return;
  }
  goto LAB_00154444;
}

