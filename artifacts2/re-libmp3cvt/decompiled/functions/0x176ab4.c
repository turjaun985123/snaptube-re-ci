// rea decompile_all
// name: FUN_00176ab4
// address: 0x176ab4
// body: available
// range: 0x176ab4-0x17755f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00177520) */
/* WARNING: Removing unreachable block (ram,0x00177300) */

undefined4 FUN_00176ab4(long param_1,uint param_2,ulong param_3)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  ulong uVar13;
  uint *puVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  uVar9 = (uint)param_3;
  if (uVar9 <= param_2) {
    return 0;
  }
  uVar21 = (ulong)(int)param_2;
  if (~param_2 + uVar9 < 7) {
    uVar22 = 0;
    uVar13 = uVar21;
LAB_00176b4c:
    puVar14 = (uint *)(param_1 + uVar13 * 4);
    do {
      uVar4 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar4;
      if ((int)uVar22 <= (int)*puVar14) {
        uVar22 = *puVar14;
      }
      puVar14 = puVar14 + 1;
    } while (uVar4 < uVar9);
  }
  else {
    auVar23 = ZEXT816(0);
    auVar24 = ZEXT816(0);
    uVar17 = (ulong)(~param_2 + uVar9) + 1;
    uVar18 = uVar17 & 0x1fffffff8;
    uVar13 = uVar18 + uVar21;
    pauVar15 = (undefined1 (*) [16])(param_1 + uVar21 * 4 + 0x10);
    uVar16 = uVar18;
    do {
      pauVar2 = pauVar15 + -1;
      auVar5 = *pauVar15;
      uVar16 = uVar16 - 8;
      pauVar15 = pauVar15 + 2;
      auVar23 = NEON_smax(auVar23,*pauVar2,4);
      auVar24 = NEON_smax(auVar24,auVar5,4);
    } while (uVar16 != 0);
    auVar23 = NEON_smax(auVar23,auVar24,4);
    uVar22 = NEON_smaxv(auVar23,4);
    if (uVar17 != uVar18) goto LAB_00176b4c;
  }
  if (uVar22 == 0) {
    return 0;
  }
  if (0xe < uVar22) {
    uVar22 = uVar22 - 0xf;
    if (uVar22 == 0) {
      uVar10 = 0xf;
    }
    else if (uVar22 < 2) {
      uVar10 = 0x10;
    }
    else if (uVar22 < 4) {
      uVar10 = 0x11;
    }
    else if (uVar22 < 8) {
      uVar10 = 0x12;
    }
    else if (uVar22 < 0x10) {
      uVar10 = 0x13;
    }
    else if (uVar22 < 0x40) {
      uVar10 = 0x14;
    }
    else if (uVar22 < 0x100) {
      uVar10 = 0x15;
    }
    else if (uVar22 < 0x400) {
      uVar10 = 0x16;
    }
    else {
      uVar10 = 0;
      if (uVar22 < 0x2000) {
        uVar10 = 0x17;
      }
    }
    if (uVar22 < 0x10) {
      uVar11 = 0x18;
    }
    else if (uVar22 < 0x20) {
      uVar11 = 0x19;
    }
    else if (uVar22 < 0x40) {
      uVar11 = 0x1a;
    }
    else if (uVar22 < 0x80) {
      uVar11 = 0x1b;
    }
    else if (uVar22 < 0x100) {
      uVar11 = 0x1c;
    }
    else if (uVar22 < 0x200) {
      uVar11 = 0x1d;
    }
    else if (uVar22 < 0x800) {
      uVar11 = 0x1e;
    }
    else {
      bVar6 = uVar22 < 0x2000;
      uVar22 = 0x1f;
      uVar11 = 0;
      if (bVar6) {
        uVar11 = 0x1f;
      }
    }
    iVar7 = FUN_00177560(uVar22,param_1,param_2,param_3,uVar10);
    iVar8 = FUN_00177560(param_1,param_2,param_3 & 0xffffffff,uVar11);
    if (iVar7 <= iVar8) {
      uVar11 = uVar10;
    }
    return uVar11;
  }
  if (uVar22 < 0x10) {
    iVar7 = FUN_00177560(param_1,param_2,param_3,0xd);
    uVar22 = uVar9;
    if (uVar9 <= param_2 + 2) {
      uVar22 = param_2 + 2;
    }
    if (uVar22 + ~param_2 < 2) {
      iVar19 = 0;
    }
    else {
      lVar1 = uVar21 * 4;
      iVar8 = 0;
      iVar19 = 0;
      uVar13 = (ulong)((uVar22 + ~param_2 >> 1) + 1);
      uVar16 = uVar13 & 0xfffffffe;
      uVar21 = uVar21 + uVar16 * 2;
      piVar12 = (int *)(param_1 + lVar1 + 8);
      uVar17 = uVar16;
      do {
        if (piVar12[-2] != 0) {
          iVar8 = iVar8 + 1;
        }
        if (*piVar12 != 0) {
          iVar19 = iVar19 + 1;
        }
        if (piVar12[-1] != 0) {
          iVar8 = iVar8 + 1;
        }
        if (piVar12[1] != 0) {
          iVar19 = iVar19 + 1;
        }
        uVar17 = uVar17 - 2;
        iVar8 = iVar8 + (uint)(byte)(&DAT_001379c0)[(uint)(piVar12[-1] + piVar12[-2] * 0x10)];
        iVar19 = iVar19 + (uint)(byte)(&DAT_001379c0)[(uint)(piVar12[1] + *piVar12 * 0x10)];
        piVar12 = piVar12 + 4;
      } while (uVar17 != 0);
      iVar19 = iVar19 + iVar8;
      if (uVar16 == uVar13) goto LAB_00176d14;
    }
    piVar12 = (int *)(param_1 + uVar21 * 4 + 4);
    do {
      piVar3 = piVar12 + -1;
      iVar8 = *piVar12;
      uVar22 = (int)uVar21 + 2;
      uVar21 = (ulong)uVar22;
      piVar12 = piVar12 + 2;
      if (*piVar3 != 0) {
        iVar19 = iVar19 + 1;
      }
      if (iVar8 != 0) {
        iVar19 = iVar19 + 1;
      }
      iVar19 = iVar19 + (uint)(byte)(&DAT_001379c0)[(uint)(iVar8 + *piVar3 * 0x10)];
    } while (uVar22 < uVar9);
LAB_00176d14:
    uVar10 = 0xd;
    if (iVar19 <= iVar7) {
      uVar10 = 0xf;
    }
    return uVar10;
  }
  if (uVar22 < 8) {
    uVar10 = 0xc;
LAB_00176d40:
    FUN_00177560(param_1,param_2,param_3,uVar10);
    return uVar10;
  }
  if (uVar22 < 8) {
    uVar10 = 0xb;
    goto LAB_00176d40;
  }
  if (7 < uVar22) {
    if (uVar22 < 6) {
      uVar10 = 9;
      goto LAB_00176d40;
    }
    if (uVar22 < 6) {
      uVar10 = 8;
      goto LAB_00176d40;
    }
    if (5 < uVar22) {
      if (uVar22 < 4) {
        uVar10 = 6;
        goto LAB_00176d40;
      }
      if (3 < uVar22) {
        if (uVar22 < 3) {
          uVar10 = 3;
          goto LAB_00176d40;
        }
        param_3 = param_3 & 0xffffffff;
        if (2 < uVar22) {
          if (1 < uVar22) {
            FUN_00177560(param_1,param_2,param_3,0);
            return 0;
          }
          uVar10 = 1;
          goto LAB_00176d40;
        }
        iVar7 = FUN_00177560(param_1,param_2,param_3,2);
        uVar22 = uVar9;
        if (uVar9 <= param_2 + 2) {
          uVar22 = param_2 + 2;
        }
        if (uVar22 + ~param_2 < 2) {
          iVar19 = 0;
        }
        else {
          iVar8 = 0;
          iVar19 = 0;
          uVar13 = (ulong)((uVar22 + ~param_2 >> 1) + 1);
          lVar1 = uVar21 * 4;
          uVar16 = uVar13 & 0xfffffffe;
          uVar21 = uVar21 + uVar16 * 2;
          piVar12 = (int *)(param_1 + lVar1 + 8);
          uVar17 = uVar16;
          do {
            if (piVar12[-2] != 0) {
              iVar8 = iVar8 + 1;
            }
            if (*piVar12 != 0) {
              iVar19 = iVar19 + 1;
            }
            if (piVar12[-1] != 0) {
              iVar8 = iVar8 + 1;
            }
            if (piVar12[1] != 0) {
              iVar19 = iVar19 + 1;
            }
            uVar17 = uVar17 - 2;
            iVar8 = iVar8 + (uint)(byte)(&DAT_001370d2)[(uint)(piVar12[-1] + piVar12[-2] * 3)];
            iVar19 = iVar19 + (uint)(byte)(&DAT_001370d2)[(uint)(piVar12[1] + *piVar12 * 3)];
            piVar12 = piVar12 + 4;
          } while (uVar17 != 0);
          iVar19 = iVar19 + iVar8;
          if (uVar16 == uVar13) goto LAB_00177504;
        }
        piVar12 = (int *)(param_1 + uVar21 * 4 + 4);
        do {
          piVar3 = piVar12 + -1;
          iVar8 = *piVar12;
          uVar22 = (int)uVar21 + 2;
          uVar21 = (ulong)uVar22;
          piVar12 = piVar12 + 2;
          if (*piVar3 != 0) {
            iVar19 = iVar19 + 1;
          }
          if (iVar8 != 0) {
            iVar19 = iVar19 + 1;
          }
          iVar19 = iVar19 + (uint)(byte)(&DAT_001370d2)[(uint)(iVar8 + *piVar3 * 3)];
        } while (uVar22 < uVar9);
LAB_00177504:
        uVar10 = 2;
        if (iVar19 <= iVar7) {
          uVar10 = 3;
        }
        return uVar10;
      }
      iVar7 = FUN_00177560(param_1,param_2,param_3,5);
      uVar22 = uVar9;
      if (uVar9 <= param_2 + 2) {
        uVar22 = param_2 + 2;
      }
      if (uVar22 + ~param_2 < 2) {
        iVar19 = 0;
      }
      else {
        lVar1 = uVar21 * 4;
        iVar8 = 0;
        iVar19 = 0;
        uVar13 = (ulong)((uVar22 + ~param_2 >> 1) + 1);
        uVar16 = uVar13 & 0xfffffffe;
        uVar21 = uVar21 + uVar16 * 2;
        piVar12 = (int *)(param_1 + lVar1 + 8);
        uVar17 = uVar16;
        do {
          if (piVar12[-2] != 0) {
            iVar8 = iVar8 + 1;
          }
          if (*piVar12 != 0) {
            iVar19 = iVar19 + 1;
          }
          if (piVar12[-1] != 0) {
            iVar8 = iVar8 + 1;
          }
          if (piVar12[1] != 0) {
            iVar19 = iVar19 + 1;
          }
          uVar17 = uVar17 - 2;
          iVar8 = iVar8 + (uint)(byte)(&DAT_0013712c)[(uint)(piVar12[-1] + piVar12[-2] * 4)];
          iVar19 = iVar19 + (uint)(byte)(&DAT_0013712c)[(uint)(piVar12[1] + *piVar12 * 4)];
          piVar12 = piVar12 + 4;
        } while (uVar17 != 0);
        iVar19 = iVar19 + iVar8;
        if (uVar16 == uVar13) goto LAB_001773bc;
      }
      piVar12 = (int *)(param_1 + uVar21 * 4 + 4);
      do {
        piVar3 = piVar12 + -1;
        iVar8 = *piVar12;
        uVar22 = (int)uVar21 + 2;
        uVar21 = (ulong)uVar22;
        piVar12 = piVar12 + 2;
        if (*piVar3 != 0) {
          iVar19 = iVar19 + 1;
        }
        if (iVar8 != 0) {
          iVar19 = iVar19 + 1;
        }
        iVar19 = iVar19 + (uint)(byte)(&DAT_0013712c)[(uint)(iVar8 + *piVar3 * 4)];
      } while (uVar22 < uVar9);
LAB_001773bc:
      uVar10 = 5;
      if (iVar19 <= iVar7) {
        uVar10 = 6;
      }
      return uVar10;
    }
    iVar7 = FUN_00177560(param_1,param_2,param_3,7);
    uVar22 = uVar9;
    if (uVar9 <= param_2 + 2) {
      uVar22 = param_2 + 2;
    }
    if (uVar22 + ~param_2 < 2) {
      iVar19 = 0;
      uVar17 = uVar21;
LAB_0017716c:
      piVar12 = (int *)(param_1 + uVar17 * 4 + 4);
      do {
        piVar3 = piVar12 + -1;
        iVar8 = *piVar12;
        uVar22 = (int)uVar17 + 2;
        uVar17 = (ulong)uVar22;
        piVar12 = piVar12 + 2;
        if (*piVar3 != 0) {
          iVar19 = iVar19 + 1;
        }
        if (iVar8 != 0) {
          iVar19 = iVar19 + 1;
        }
        iVar19 = iVar19 + (uint)(byte)(&DAT_001371f0)[(uint)(iVar8 + *piVar3 * 6)];
      } while (uVar22 < uVar9);
    }
    else {
      iVar8 = 0;
      iVar19 = 0;
      uVar16 = (ulong)((uVar22 + ~param_2 >> 1) + 1);
      uVar18 = uVar16 & 0xfffffffe;
      uVar17 = uVar21 + uVar18 * 2;
      piVar12 = (int *)(param_1 + uVar21 * 4 + 8);
      uVar13 = uVar18;
      do {
        if (piVar12[-2] != 0) {
          iVar8 = iVar8 + 1;
        }
        if (*piVar12 != 0) {
          iVar19 = iVar19 + 1;
        }
        if (piVar12[-1] != 0) {
          iVar8 = iVar8 + 1;
        }
        if (piVar12[1] != 0) {
          iVar19 = iVar19 + 1;
        }
        uVar13 = uVar13 - 2;
        iVar8 = iVar8 + (uint)(byte)(&DAT_001371f0)[(uint)(piVar12[-1] + piVar12[-2] * 6)];
        iVar19 = iVar19 + (uint)(byte)(&DAT_001371f0)[(uint)(piVar12[1] + *piVar12 * 6)];
        piVar12 = piVar12 + 4;
      } while (uVar13 != 0);
      iVar19 = iVar19 + iVar8;
      if (uVar18 != uVar16) goto LAB_0017716c;
    }
    uVar10 = 7;
    if (iVar19 <= iVar7) {
      uVar10 = 8;
    }
    uVar22 = uVar9;
    if (uVar9 <= param_2 + 2) {
      uVar22 = param_2 + 2;
    }
    if (uVar22 + ~param_2 < 2) {
      iVar20 = 0;
    }
    else {
      lVar1 = uVar21 * 4;
      iVar8 = 0;
      iVar20 = 0;
      uVar13 = (ulong)((uVar22 + ~param_2 >> 1) + 1);
      uVar16 = uVar13 & 0xfffffffe;
      uVar21 = uVar21 + uVar16 * 2;
      uVar17 = uVar16;
      piVar12 = (int *)(param_1 + lVar1 + 8);
      do {
        if (piVar12[-2] != 0) {
          iVar8 = iVar8 + 1;
        }
        if (*piVar12 != 0) {
          iVar20 = iVar20 + 1;
        }
        if (piVar12[-1] != 0) {
          iVar8 = iVar8 + 1;
        }
        if (piVar12[1] != 0) {
          iVar20 = iVar20 + 1;
        }
        uVar17 = uVar17 - 2;
        iVar8 = iVar8 + (uint)(byte)(&DAT_0013725c)[(uint)(piVar12[-1] + piVar12[-2] * 6)];
        iVar20 = iVar20 + (uint)(byte)(&DAT_0013725c)[(uint)(piVar12[1] + *piVar12 * 6)];
        piVar12 = piVar12 + 4;
      } while (uVar17 != 0);
      iVar20 = iVar20 + iVar8;
      if (uVar16 == uVar13) goto LAB_001772dc;
    }
    piVar12 = (int *)(param_1 + uVar21 * 4 + 4);
    do {
      piVar3 = piVar12 + -1;
      iVar8 = *piVar12;
      uVar22 = (int)uVar21 + 2;
      uVar21 = (ulong)uVar22;
      piVar12 = piVar12 + 2;
      if (*piVar3 != 0) {
        iVar20 = iVar20 + 1;
      }
      if (iVar8 != 0) {
        iVar20 = iVar20 + 1;
      }
      iVar20 = iVar20 + (uint)(byte)(&DAT_0013725c)[(uint)(iVar8 + *piVar3 * 6)];
    } while (uVar22 < uVar9);
LAB_001772dc:
    if (iVar7 <= iVar19) {
      iVar19 = iVar7;
    }
    if (iVar20 <= iVar19) {
      uVar10 = 9;
    }
    return uVar10;
  }
  iVar7 = FUN_00177560(param_1,param_2,param_3,10);
  uVar22 = uVar9;
  if (uVar9 <= param_2 + 2) {
    uVar22 = param_2 + 2;
  }
  if (uVar22 + ~param_2 < 2) {
    iVar19 = 0;
    uVar17 = uVar21;
LAB_00176e54:
    piVar12 = (int *)(param_1 + uVar17 * 4 + 4);
    do {
      piVar3 = piVar12 + -1;
      iVar8 = *piVar12;
      uVar22 = (int)uVar17 + 2;
      uVar17 = (ulong)uVar22;
      piVar12 = piVar12 + 2;
      if (*piVar3 != 0) {
        iVar19 = iVar19 + 1;
      }
      if (iVar8 != 0) {
        iVar19 = iVar19 + 1;
      }
      iVar19 = iVar19 + (uint)(byte)(&DAT_001373c0)[(uint)(iVar8 + *piVar3 * 8)];
    } while (uVar22 < uVar9);
  }
  else {
    iVar8 = 0;
    iVar19 = 0;
    uVar16 = (ulong)((uVar22 + ~param_2 >> 1) + 1);
    uVar18 = uVar16 & 0xfffffffe;
    uVar17 = uVar21 + uVar18 * 2;
    piVar12 = (int *)(param_1 + uVar21 * 4 + 8);
    uVar13 = uVar18;
    do {
      if (piVar12[-2] != 0) {
        iVar8 = iVar8 + 1;
      }
      if (*piVar12 != 0) {
        iVar19 = iVar19 + 1;
      }
      if (piVar12[-1] != 0) {
        iVar8 = iVar8 + 1;
      }
      if (piVar12[1] != 0) {
        iVar19 = iVar19 + 1;
      }
      uVar13 = uVar13 - 2;
      iVar8 = iVar8 + (uint)(byte)(&DAT_001373c0)[(uint)(piVar12[-1] + piVar12[-2] * 8)];
      iVar19 = iVar19 + (uint)(byte)(&DAT_001373c0)[(uint)(piVar12[1] + *piVar12 * 8)];
      piVar12 = piVar12 + 4;
    } while (uVar13 != 0);
    iVar19 = iVar19 + iVar8;
    if (uVar18 != uVar16) goto LAB_00176e54;
  }
  uVar10 = 10;
  if (iVar19 <= iVar7) {
    uVar10 = 0xb;
  }
  uVar22 = uVar9;
  if (uVar9 <= param_2 + 2) {
    uVar22 = param_2 + 2;
  }
  if (uVar22 + ~param_2 < 2) {
    iVar20 = 0;
  }
  else {
    lVar1 = uVar21 * 4;
    iVar8 = 0;
    iVar20 = 0;
    uVar13 = (ulong)((uVar22 + ~param_2 >> 1) + 1);
    uVar16 = uVar13 & 0xfffffffe;
    uVar21 = uVar21 + uVar16 * 2;
    uVar17 = uVar16;
    piVar12 = (int *)(param_1 + lVar1 + 8);
    do {
      if (piVar12[-2] != 0) {
        iVar8 = iVar8 + 1;
      }
      if (*piVar12 != 0) {
        iVar20 = iVar20 + 1;
      }
      if (piVar12[-1] != 0) {
        iVar8 = iVar8 + 1;
      }
      if (piVar12[1] != 0) {
        iVar20 = iVar20 + 1;
      }
      uVar17 = uVar17 - 2;
      iVar8 = iVar8 + (uint)(byte)(&DAT_00137480)[(uint)(piVar12[-1] + piVar12[-2] * 8)];
      iVar20 = iVar20 + (uint)(byte)(&DAT_00137480)[(uint)(piVar12[1] + *piVar12 * 8)];
      piVar12 = piVar12 + 4;
    } while (uVar17 != 0);
    iVar20 = iVar20 + iVar8;
    if (uVar16 == uVar13) goto LAB_00176f88;
  }
  piVar12 = (int *)(param_1 + uVar21 * 4 + 4);
  do {
    piVar3 = piVar12 + -1;
    iVar8 = *piVar12;
    uVar22 = (int)uVar21 + 2;
    uVar21 = (ulong)uVar22;
    piVar12 = piVar12 + 2;
    if (*piVar3 != 0) {
      iVar20 = iVar20 + 1;
    }
    if (iVar8 != 0) {
      iVar20 = iVar20 + 1;
    }
    iVar20 = iVar20 + (uint)(byte)(&DAT_00137480)[(uint)(iVar8 + *piVar3 * 8)];
  } while (uVar22 < uVar9);
LAB_00176f88:
  if (iVar7 <= iVar19) {
    iVar19 = iVar7;
  }
  if (iVar20 <= iVar19) {
    uVar10 = 0xc;
  }
  return uVar10;
}

