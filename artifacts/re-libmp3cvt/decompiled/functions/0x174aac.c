// rea decompile_all
// name: shine_format_bitstream
// address: 0x174aac
// body: available
// range: 0x174aac-0x1754b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1754b4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_format_bitstream(uint *param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  ulong uVar19;
  uint *puVar20;
  uint uVar21;
  uint *puVar22;
  char cVar23;
  ulong uVar24;
  uint *puVar25;
  uint *puVar26;
  long lVar27;
  int *piVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  int *piVar32;
  int iVar33;
  int iVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 local_218 [2];
  int local_210 [8];
  int local_1f0 [8];
  int local_1d0 [84];
  long local_80;
  
  lVar14 = tpidr_el0;
  local_80 = *(long *)(lVar14 + 0x28);
  uVar29 = *param_1;
  if (0 < (int)uVar29) {
    uVar16 = param_1[4];
    uVar19 = 0;
    puVar20 = param_1 + 0x22e;
    puVar22 = param_1 + 0x18ae;
    do {
      if (0 < (int)uVar16) {
        uVar24 = 0;
        puVar25 = puVar22;
        puVar26 = puVar20;
        do {
          lVar27 = 0;
          do {
            if ((*(int *)((long)puVar25 + lVar27) < 0) && (0 < *(int *)((long)puVar26 + lVar27))) {
              *(int *)((long)puVar26 + lVar27) = -*(int *)((long)puVar26 + lVar27);
            }
            lVar27 = lVar27 + 4;
          } while (lVar27 != 0x900);
          uVar24 = uVar24 + 1;
          puVar26 = puVar26 + 0x240;
          puVar25 = puVar25 + 0x240;
        } while (uVar24 != uVar16);
      }
      uVar19 = uVar19 + 1;
      puVar20 = puVar20 + 0x480;
      puVar22 = puVar22 + 0x480;
    } while (uVar19 != uVar29);
  }
  memcpy(local_218,param_1 + 0x1e,0x198);
  shine_putbits(param_1 + 0x18,0x7ff,0xb);
  shine_putbits(param_1 + 0x18,param_1[2],2);
  shine_putbits(param_1 + 0x18,param_1[3],2);
  shine_putbits(param_1 + 0x18,param_1[0x13] == 0,1);
  shine_putbits(param_1 + 0x18,param_1[0x11],4);
  shine_putbits(param_1 + 0x18,(int)param_1[0x12] % 3,2);
  shine_putbits(param_1 + 0x18,param_1[8],1);
  shine_putbits(param_1 + 0x18,param_1[0x14],1);
  shine_putbits(param_1 + 0x18,param_1[5],2);
  shine_putbits(param_1 + 0x18,param_1[0x15],2);
  shine_putbits(param_1 + 0x18,param_1[0x16],1);
  shine_putbits(param_1 + 0x18,param_1[0x17],1);
  shine_putbits(param_1 + 0x18,param_1[7],2);
  if (param_1[2] == 3) {
    shine_putbits(param_1 + 0x18,0,9);
    if (*param_1 == 2) {
      uVar18 = 3;
    }
    else {
      uVar18 = 5;
    }
  }
  else {
    shine_putbits(param_1 + 0x18,0,8);
    if (*param_1 == 2) {
      uVar18 = 2;
    }
    else {
      uVar18 = 1;
    }
  }
  shine_putbits(param_1 + 0x18,local_218[0],uVar18);
  if ((param_1[2] == 3) && (0 < (int)*param_1)) {
    lVar27 = 0;
    piVar28 = local_210 + 3;
    do {
      shine_putbits(param_1 + 0x18,piVar28[-3],1);
      shine_putbits(param_1 + 0x18,piVar28[-2],1);
      shine_putbits(param_1 + 0x18,piVar28[-1],1);
      shine_putbits(param_1 + 0x18,*piVar28,1);
      lVar27 = lVar27 + 1;
      piVar28 = piVar28 + 4;
    } while (lVar27 < (int)*param_1);
  }
  uVar29 = param_1[4];
  if (0 < (int)uVar29) {
    uVar19 = (ulong)*param_1;
    lVar27 = 0;
    piVar28 = local_1f0 + 0xc;
    do {
      if (0 < (int)uVar19) {
        lVar30 = 0;
        piVar32 = piVar28;
        do {
          shine_putbits(param_1 + 0x18,piVar32[-0xc],0xc);
          shine_putbits(param_1 + 0x18,piVar32[-0xb],9);
          shine_putbits(param_1 + 0x18,piVar32[-9],8);
          uVar35 = 4;
          if (param_1[2] != 3) {
            uVar35 = 9;
          }
          shine_putbits(param_1 + 0x18,piVar32[-8],uVar35);
          shine_putbits(param_1 + 0x18,0,1);
          shine_putbits(param_1 + 0x18,piVar32[-7],5);
          shine_putbits(param_1 + 0x18,piVar32[-6],5);
          shine_putbits(param_1 + 0x18,piVar32[-5],5);
          shine_putbits(param_1 + 0x18,piVar32[-4],4);
          shine_putbits(param_1 + 0x18,piVar32[-3],3);
          if (param_1[2] == 3) {
            shine_putbits(param_1 + 0x18,piVar32[-2],1);
          }
          shine_putbits(param_1 + 0x18,piVar32[-1],1);
          shine_putbits(param_1 + 0x18,*piVar32,1);
          uVar19 = (ulong)(int)*param_1;
          lVar30 = lVar30 + 1;
          piVar32 = piVar32 + 0x17;
        } while (lVar30 < (long)uVar19);
        uVar29 = param_1[4];
      }
      lVar27 = lVar27 + 1;
      piVar28 = piVar28 + 0x2e;
    } while (lVar27 < (int)uVar29);
    memcpy(local_218,param_1 + 0x1e,0x198);
    if (0 < (int)uVar29) {
      lVar27 = 0;
      puVar20 = param_1;
      do {
        if (0 < (int)uVar19) {
          lVar30 = 0;
          puVar22 = puVar20;
          do {
            piVar28 = local_1f0 + lVar27 * 0x2e + lVar30 * 0x17;
            uVar35 = *(undefined4 *)(slen1_tab + (ulong)(uint)piVar28[4] * 4);
            uVar36 = *(undefined4 *)(slen2_tab + (ulong)(uint)piVar28[4] * 4);
            if ((lVar27 == 0) || (local_210[lVar30 * 4] == 0)) {
              puVar26 = param_1 + lVar27 * 0x2c + lVar30 * 0x16 + 0x12e;
              shine_putbits(param_1 + 0x18,*puVar26,uVar35);
              shine_putbits(param_1 + 0x18,puVar26[1],uVar35);
              shine_putbits(param_1 + 0x18,puVar26[2],uVar35);
              shine_putbits(param_1 + 0x18,puVar26[3],uVar35);
              shine_putbits(param_1 + 0x18,puVar26[4],uVar35);
              shine_putbits(param_1 + 0x18,puVar26[5],uVar35);
              if (lVar27 != 0) goto LAB_00175014;
LAB_0017501c:
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x134],uVar35);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x135],uVar35);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x136],uVar35);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x137],uVar35);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x138],uVar35);
              if (lVar27 != 0) goto LAB_00175080;
LAB_00175088:
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x139],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x13a],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x13b],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x13c],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x13d],uVar36);
              if (lVar27 != 0) goto LAB_001750ec;
LAB_001750f4:
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x13e],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x13f],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x140],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x141],uVar36);
              shine_putbits(param_1 + 0x18,param_1[lVar27 * 0x2c + lVar30 * 0x16 + 0x142],uVar36);
            }
            else {
LAB_00175014:
              if (local_210[lVar30 * 4 + 1] == 0) goto LAB_0017501c;
LAB_00175080:
              if (local_210[lVar30 * 4 + 2] == 0) goto LAB_00175088;
LAB_001750ec:
              if (local_210[lVar30 * 4 + 3] == 0) goto LAB_001750f4;
            }
            uVar16 = param_1[0x12];
            iVar15 = shine_get_bits_count(param_1 + 0x18);
            uVar29 = piVar28[1];
            uVar11 = uVar29 * 2;
            if (0 < (int)uVar11) {
              uVar19 = 0;
              iVar17 = *(int *)(shine_scale_fact_band_index +
                               (ulong)(piVar28[8] + piVar28[9] + 2) * 4 + (long)(int)uVar16 * 0x5c);
              iVar10 = *(int *)(shine_scale_fact_band_index +
                               (ulong)(piVar28[8] + 1) * 4 + (long)(int)uVar16 * 0x5c);
              do {
                uVar24 = (ulong)((long)iVar10 <= (long)uVar19);
                if ((long)iVar17 <= (long)uVar19) {
                  uVar24 = uVar24 + 1;
                }
                iVar33 = piVar28[uVar24 + 5];
                if (iVar33 != 0) {
                  lVar1 = (long)iVar33 * 0x20;
                  uVar7 = puVar22[uVar19 + 0x22e];
                  uVar8 = puVar22[uVar19 + 0x22f];
                  uVar16 = -uVar7;
                  if (-1 < (int)uVar7) {
                    uVar16 = uVar7;
                  }
                  uVar12 = -uVar8;
                  if (-1 < (int)uVar8) {
                    uVar12 = uVar8;
                  }
                  if (iVar33 < 0x10) {
                    uVar12 = uVar12 + *(int *)(&DAT_001a775c + lVar1) * uVar16;
                    uVar21 = (uint)*(ushort *)(*(long *)(&DAT_001a7768 + lVar1) + (ulong)uVar12 * 2)
                    ;
                    uVar16 = (uint)((int)uVar7 < 1) | uVar21 << 1;
                    if (uVar7 == 0) {
                      uVar16 = uVar21;
                    }
                    uVar21 = (uint)((int)uVar8 < 1) | uVar16 << 1;
                    if (uVar8 == 0) {
                      uVar21 = uVar16;
                    }
                    uVar16 = (uint)(uVar7 != 0);
                    if (uVar8 != 0) {
                      uVar16 = uVar16 + 1;
                    }
                    iVar33 = uVar16 + *(byte *)(*(long *)(&DAT_001a7770 + lVar1) + (ulong)uVar12);
                  }
                  else {
                    uVar21 = uVar16 - 0xf;
                    uVar9 = *(uint *)(&DAT_001a7760 + lVar1);
                    if (uVar16 < 0xf) {
                      uVar21 = 0;
                    }
                    uVar4 = 0xf;
                    if (uVar16 < 0xf) {
                      uVar4 = uVar16;
                    }
                    uVar5 = uVar9;
                    if (uVar16 < 0xf) {
                      uVar5 = 0;
                    }
                    uVar16 = (uint)((int)uVar7 < 1) | uVar21 << 1;
                    if (uVar4 == 0) {
                      uVar16 = uVar21;
                    }
                    uVar21 = uVar9 & 0x1f;
                    uVar7 = 0xf;
                    if (uVar12 < 0xf) {
                      uVar7 = uVar12;
                    }
                    uVar13 = uVar7 + uVar4 * *(int *)(&DAT_001a775c + lVar1);
                    if (uVar12 < 0xf) {
                      uVar9 = 0;
                    }
                    uVar21 = uVar16 << (ulong)uVar21 | uVar12 - 0xf;
                    if (uVar12 < 0xf) {
                      uVar21 = uVar16;
                    }
                    uVar8 = (uint)((int)uVar8 < 1) | uVar21 << 1;
                    uVar16 = (uint)(uVar4 != 0);
                    if (uVar7 != 0) {
                      uVar16 = uVar16 + 1;
                      uVar21 = uVar8;
                    }
                    shine_putbits(uVar8,param_1 + 0x18,
                                  *(undefined2 *)
                                   (*(long *)(&DAT_001a7768 + lVar1) + (ulong)uVar13 * 2),
                                  *(undefined1 *)(*(long *)(&DAT_001a7770 + lVar1) + (ulong)uVar13))
                    ;
                    iVar33 = uVar16 + uVar5 + uVar9;
                  }
                  shine_putbits(param_1 + 0x18,uVar21,iVar33);
                }
                uVar19 = uVar19 + 2;
              } while (uVar19 < uVar11);
            }
            iVar17 = uVar11 + piVar28[2] * 4;
            if ((int)uVar11 < iVar17) {
              lVar31 = (long)(int)uVar11;
              uVar19 = -(ulong)((uVar29 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                       (ulong)uVar11 << 2;
              lVar1 = (ulong)(piVar28[0xc] + 0x20) * 0x20;
              lVar6 = *(long *)(&DAT_001a7768 + lVar1);
              lVar1 = *(long *)(&DAT_001a7770 + lVar1);
              do {
                uVar18 = *(undefined8 *)((long)puVar22 + uVar19 + 0x8c0);
                iVar10 = *(int *)((long)puVar22 + uVar19 + 0x8bc);
                uVar16 = *(uint *)((long)puVar22 + uVar19 + 0x8b8);
                iVar34 = (int)((ulong)uVar18 >> 0x20);
                iVar33 = (int)uVar18;
                uVar35 = MP_INT_ABS(iVar33);
                uVar36 = MP_INT_ABS(iVar34);
                uVar18 = NEON_ushl(CONCAT44(uVar36,uVar35),0x300000002,4);
                uVar29 = -uVar16;
                if (-1 < (int)uVar16) {
                  uVar29 = uVar16;
                }
                cVar23 = '\x01';
                if (uVar16 != 0) {
                  cVar23 = '\x02';
                }
                iVar2 = -iVar10;
                if (-1 < iVar10) {
                  iVar2 = iVar10;
                }
                cVar3 = uVar16 != 0;
                if (iVar10 != 0) {
                  cVar3 = cVar23;
                }
                iVar2 = uVar29 + iVar2 * 2 + (int)uVar18 + (int)((ulong)uVar18 >> 0x20);
                uVar29 = uVar16 >> 0x1f;
                if (iVar10 != 0) {
                  uVar29 = (uint)(iVar10 < 1) | (uVar16 >> 0x1f) << 1;
                }
                shine_putbits(param_1 + 0x18,*(undefined2 *)(lVar6 + (long)iVar2 * 2),
                              *(undefined1 *)(lVar1 + iVar2));
                if (iVar33 != 0) {
                  cVar3 = cVar3 + '\x01';
                  uVar29 = (uint)(iVar33 < 1) | uVar29 << 1;
                }
                if (iVar34 != 0) {
                  cVar3 = cVar3 + '\x01';
                  uVar29 = (uint)(iVar34 < 1) | uVar29 << 1;
                }
                shine_putbits(param_1 + 0x18,uVar29,cVar3);
                lVar31 = lVar31 + 4;
                uVar19 = uVar19 + 0x10;
              } while (lVar31 < iVar17);
            }
            iVar17 = shine_get_bits_count(param_1 + 0x18);
            uVar29 = (*piVar28 - piVar28[0xd]) + (iVar15 - iVar17);
            if (uVar29 != 0) {
              uVar16 = uVar29 + 0x1f;
              if (-1 < (int)uVar29) {
                uVar16 = uVar29;
              }
              if (0x3e < uVar29 + 0x1f) {
                iVar15 = (int)uVar16 >> 5;
                do {
                  iVar15 = iVar15 + -1;
                  shine_putbits(param_1 + 0x18,0xffffffff,0x20);
                } while (iVar15 != 0);
              }
              if ((int)uVar29 % 0x20 != 0) {
                shine_putbits(param_1 + 0x18,
                              ~(uint)(-1L << ((ulong)(uint)((int)uVar29 % 0x20) & 0x3f)));
              }
            }
            uVar19 = (ulong)(int)*param_1;
            lVar30 = lVar30 + 1;
            puVar22 = puVar22 + 0x480;
          } while (lVar30 < (long)uVar19);
          uVar29 = param_1[4];
        }
        lVar27 = lVar27 + 1;
        puVar20 = puVar20 + 0x240;
      } while (lVar27 < (int)uVar29);
    }
  }
  if (*(long *)(lVar14 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

