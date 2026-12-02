// rea decompile_all
// name: shine_outer_loop
// address: 0x175ab4
// body: available
// range: 0x175ab4-0x175fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_outer_loop(int param_1,undefined8 param_2,long param_3,int param_4,int param_5,
                     long param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  double dVar21;
  ulong uVar22;
  int *local_a8;
  int local_68;
  
  lVar7 = param_6 + (long)param_4 * 0xb8 + 0xa0;
  piVar19 = (int *)(lVar7 + (long)param_5 * 0x5c);
  uVar20 = 0x78;
  iVar3 = -0x78;
  local_a8 = (int *)&DAT_0013811c;
  do {
    uVar1 = uVar20 >> 1;
    lVar6 = (long)(int)(uVar1 + iVar3) + 0x7f;
    iVar14 = *(int *)(param_6 + lVar6 * 4 + 0x9e30);
    iVar2 = 100000;
    if ((int)((ulong)((long)*(int *)(param_6 + 0x98c8) * (long)iVar14 + 0x80000000) >> 0x20) <
        0x28515) {
      lVar12 = *(long *)(param_6 + 0x86c0);
      lVar8 = 0;
      uVar4 = 0;
      do {
        uVar18 = *(uint *)(lVar12 + lVar8);
        uVar16 = -uVar18;
        if (-1 < (int)uVar18) {
          uVar16 = uVar18;
        }
        lVar17 = (ulong)uVar16 * (long)iVar14 + 0x80000000;
        if ((int)((ulong)lVar17 >> 0x20) < 10000) {
          uVar16 = *(uint *)(param_6 + (lVar17 >> 0x20) * 4 + 0xa030);
        }
        else {
          dVar21 = *(double *)(param_6 + lVar6 * 8 + 0x9a30) *
                   (double)*(int *)(param_6 + 0x8fc8 + lVar8) * 4.656612875e-10;
          uVar16 = (uint)SQRT(dVar21 * SQRT(dVar21));
        }
        *(uint *)(param_3 + lVar8) = uVar16;
        lVar8 = lVar8 + 4;
        if ((int)uVar4 <= (int)uVar16) {
          uVar4 = uVar16;
        }
      } while (lVar8 != 0x900);
      iVar2 = 100000;
      if (uVar4 < 0x2001) {
        uVar4 = 0x240;
        uVar16 = 0x23c;
        do {
          uVar11 = uVar16;
          uVar18 = uVar4;
          if (uVar18 == 0) {
            piVar19[2] = 0;
            goto LAB_00175d50;
          }
          if (*(int *)(param_3 + -4 + (ulong)uVar18 * 4) != 0) break;
          uVar4 = uVar18 - 2;
          uVar16 = uVar11 - 2;
        } while (*(int *)(param_3 + (ulong)(uVar18 - 2) * 4) == 0);
        piVar19[2] = 0;
        if ((int)uVar18 < 4) {
LAB_00175d50:
          local_68 = 0;
          piVar19[1] = (int)uVar18 >> 1;
          uVar4 = 1;
        }
        else {
          iVar2 = 0;
          do {
            uVar4 = uVar11;
            uVar18 = uVar4 + 4;
            lVar6 = param_3 + (ulong)uVar18 * 4;
            if ((((1 < *(int *)(lVar6 + -4)) || (1 < *(int *)(lVar6 + -8))) ||
                (1 < *(int *)(lVar6 + -0xc))) || (1 < *(int *)(param_3 + (ulong)uVar4 * 4))) {
              piVar19[1] = (int)uVar18 >> 1;
              if (iVar2 != 0) goto LAB_00175d70;
              local_68 = 0;
              piVar19[0xc] = 1;
              goto LAB_00175df0;
            }
            iVar2 = iVar2 + 1;
            piVar19[2] = iVar2;
            uVar11 = uVar4 - 4;
          } while (7 < uVar4 + 4);
          piVar19[1] = (int)uVar4 >> 1;
          uVar18 = uVar4;
LAB_00175d70:
          iVar14 = 0;
          local_68 = 0;
          piVar9 = (int *)(param_3 + 8 + (long)(int)uVar18 * 4);
          do {
            iVar5 = piVar9[-2];
            uVar4 = 1;
            if (iVar5 != 0) {
              uVar4 = 2;
            }
            uVar16 = (uint)(iVar5 != 0);
            if (piVar9[-1] != 0) {
              uVar16 = uVar4;
            }
            if (*piVar9 != 0) {
              uVar16 = uVar16 + 1;
            }
            iVar5 = iVar5 + piVar9[-1] * 2 + *piVar9 * 4 + piVar9[1] * 8;
            if (piVar9[1] != 0) {
              uVar16 = uVar16 + 1;
            }
            iVar2 = iVar2 + -1;
            local_68 = local_68 + uVar16 + (uint)(byte)(&DAT_001380e0)[iVar5];
            iVar14 = uVar16 + iVar14 + (uint)(byte)(&DAT_00138110)[iVar5];
            piVar9 = piVar9 + 4;
          } while (iVar2 != 0);
          uVar4 = (uint)(iVar14 <= local_68);
          if (iVar14 <= local_68) {
            local_68 = iVar14;
          }
        }
        piVar19[0xc] = uVar4;
        if (uVar18 == 0) {
          uVar4 = piVar19[0xf];
          piVar19[8] = 0;
          piVar19[9] = 0;
        }
        else {
LAB_00175df0:
          lVar6 = (long)*(int *)(param_6 + 0x48) * 0x5c;
          piVar10 = (int *)(shine_scale_fact_band_index + lVar6);
          uVar16 = 0xffffffff;
          piVar9 = local_a8;
          piVar15 = piVar10;
          do {
            piVar13 = piVar9;
            iVar2 = *piVar15;
            piVar9 = piVar13 + 2;
            uVar16 = uVar16 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar2 < (int)uVar18);
          iVar2 = piVar13[1];
          lVar8 = (long)iVar2;
          if (iVar2 != 0) {
            do {
              if (*(int *)(lVar6 + 0x138380 + lVar8 * 4) <= (int)uVar18) break;
              lVar8 = lVar8 + -1;
            } while ((int)lVar8 != 0);
          }
          iVar14 = (int)lVar8;
          piVar19[8] = iVar14;
          iVar2 = *piVar9;
          uVar4 = piVar10[(long)iVar14 + 1];
          piVar19[0xf] = uVar4;
          if (4 < uVar16) {
            lVar6 = (long)iVar2 + 1;
            do {
              if (piVar10[(ulong)(iVar14 + 1U) + lVar6] <= (int)uVar18) goto LAB_00175e94;
              iVar5 = (int)lVar6;
              lVar6 = lVar6 + -1;
              iVar2 = iVar2 + -1;
            } while (iVar5 != 2);
            iVar2 = 0;
          }
LAB_00175e94:
          piVar19[9] = iVar2;
          piVar19[0x10] = piVar10[(ulong)(iVar14 + 1U) + (long)iVar2 + 1];
          piVar19[0x11] = uVar18;
        }
        piVar19[6] = 0;
        piVar19[7] = 0;
        piVar19[5] = 0;
        if (uVar4 != 0) {
          iVar2 = FUN_00176ab4(param_3,0,uVar4);
          piVar19[5] = iVar2;
        }
        uVar16 = piVar19[0x10];
        if (uVar4 < uVar16) {
          iVar2 = FUN_00176ab4(param_3,uVar4,uVar16);
          piVar19[6] = iVar2;
        }
        if (uVar16 < uVar18) {
          iVar2 = FUN_00176ab4(param_3,uVar16,uVar18);
          piVar19[7] = iVar2;
        }
        iVar2 = FUN_001758fc(param_3,piVar19);
        iVar2 = iVar2 + local_68;
      }
    }
    uVar4 = uVar20 - uVar1;
    uVar20 = uVar1;
    if (param_1 <= iVar2) {
      iVar3 = uVar1 + iVar3;
      uVar20 = uVar4;
    }
  } while (1 < (int)uVar20);
  uVar20 = *(uint *)(lVar7 + (long)param_5 * 0x5c + 0x10);
  piVar19[0x12] = iVar3;
  lVar7 = (ulong)uVar20 * 4;
  iVar3 = *(int *)(slen1_tab + lVar7);
  iVar2 = *(int *)(slen2_tab + lVar7);
  if (param_4 == 0) {
    iVar14 = iVar2 * 5 + iVar3 * 0xb;
  }
  else {
    lVar7 = param_6 + (long)param_5 * 0x10;
    iVar14 = iVar2 * 5;
    if (*(int *)(lVar7 + 0x88) != 0) {
      iVar14 = 0;
    }
    uVar22 = CONCAT44(iVar3 * 5,iVar3 * 6) &
             CONCAT44(-(uint)((int)((ulong)*(undefined8 *)(lVar7 + 0x80) >> 0x20) == 0),
                      -(uint)((int)*(undefined8 *)(lVar7 + 0x80) == 0));
    iVar14 = (int)(uVar22 >> 0x20) + (int)uVar22 + iVar14;
    if (*(int *)(lVar7 + 0x8c) != 0) goto LAB_00175fb8;
  }
  iVar14 = iVar14 + iVar2 * 5;
LAB_00175fb8:
  piVar19[0xd] = iVar14;
  iVar3 = shine_inner_loop(param_3,param_1 - iVar14,piVar19,0x28514,0x9a30,param_6);
  *piVar19 = piVar19[0xd] + iVar3;
  return;
}

