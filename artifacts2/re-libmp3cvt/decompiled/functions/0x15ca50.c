// rea decompile_all
// name: FUN_0015ca50
// address: 0x15ca50
// body: available
// range: 0x15ca50-0x15d80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0015ca50(long param_1,long param_2,uint *param_3,byte *param_4,long param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  char cVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  byte bVar18;
  uint uVar19;
  short sVar20;
  ushort uVar21;
  ushort uVar22;
  int iVar23;
  ulong uVar24;
  byte *pbVar25;
  ushort uVar26;
  uint uVar27;
  byte *pbVar28;
  long lVar29;
  undefined8 uVar30;
  
  uVar13 = param_3[2];
  if (uVar13 < 8) {
    bVar18 = (byte)(*param_3 << (ulong)(8 - uVar13 & 0x1f)) & 0xfe |
             (byte)(param_3[1] >> (ulong)(uVar13 & 0x1f | 0x18));
    cVar8 = (char)param_3[5];
  }
  else {
    bVar18 = (byte)((*param_3 << (ulong)(-uVar13 & 0x1f)) >> 0x18);
    cVar8 = (char)param_3[5];
  }
  if (cVar8 == '\0') {
    if (uVar13 < 9) {
      faad_flushbits_ex(param_3,8);
    }
    else {
      param_3[2] = uVar13 - 8;
    }
  }
  cVar8 = *(char *)(param_2 + 5);
  param_4[0x1e82] = bVar18;
  if ((cVar8 == '\0') && (uVar15 = FUN_0015dc48(param_1,param_4,param_3,0), (uVar15 & 0xff) != 0)) {
    return uVar15;
  }
  uVar15 = (ulong)param_4[2];
  uVar13 = 3;
  if (param_4[4] != 2) {
    uVar13 = 5;
  }
  if (param_4[2] == 0) {
    if (*(char *)(param_1 + 7) != '\0') goto LAB_0015cffc;
  }
  else {
    uVar14 = (ulong)*param_4;
    uVar24 = 0;
    uVar17 = uVar14;
    do {
      if ((uVar17 & 0xff) == 0) {
        uVar17 = 0;
        param_4[uVar24 + 0x1e7a] = 0;
      }
      else {
        uVar16 = 0;
        bVar18 = 0;
        uVar15 = 0;
        do {
          if ((char)param_3[5] != '\0') {
            return 0xe;
          }
          uVar27 = param_3[2];
          uVar11 = 4;
          if (*(char *)(param_1 + 6) != '\0') {
            uVar11 = 5;
          }
          if (uVar27 < uVar11) {
            uVar19 = (*param_3 & (-1 << (ulong)(uVar27 & 0x1f) ^ 0xffffffffU)) <<
                     (ulong)(uVar11 - uVar27 & 0x1f) |
                     (param_3[1] >> 1) >> (ulong)(~(uVar11 - uVar27) & 0x1f);
            uVar10 = uVar27 - uVar11;
            if (!(uVar11 <= uVar27 && uVar10 != 0)) goto LAB_0015cbf0;
LAB_0015cc20:
            param_3[2] = uVar10;
          }
          else {
            uVar19 = (*param_3 << (ulong)(-uVar27 & 0x1f)) >> (ulong)(-uVar11 & 0x1f);
            uVar10 = uVar27 - uVar11;
            if (!(uVar27 < uVar11 || uVar10 == 0)) goto LAB_0015cc20;
LAB_0015cbf0:
            faad_flushbits_ex(param_3);
          }
          uVar11 = uVar19 & 0xff;
          lVar29 = (ulong)bVar18 + uVar24 * 0x78;
          param_4[lVar29 + 0x7fa] = (byte)uVar19;
          if (uVar11 == 0xd) {
            param_4[0x234d] = 1;
            uVar11 = (uint)param_4[lVar29 + 0x7fa];
          }
          else if (uVar11 == 0xc) {
            return 0x20;
          }
          if ((uVar11 & 0xfe) == 0xe) {
            param_4[0x234e] = 1;
          }
          if (*(char *)(param_1 + 6) == '\0') {
LAB_0015cca4:
            uVar27 = param_3[2];
            if (uVar27 < uVar13) {
              uVar11 = (*param_3 & (-1 << (ulong)(uVar27 & 0x1f) ^ 0xffffffffU)) <<
                       (ulong)(uVar13 - uVar27 & 0x1f) |
                       (param_3[1] >> 1) >> (ulong)(~(uVar13 - uVar27) & 0x1f);
              cVar8 = (char)param_3[5];
            }
            else {
              uVar11 = (*param_3 << (ulong)(-uVar27 & 0x1f)) >> (ulong)(0x20 - uVar13 & 0x1f);
              cVar8 = (char)param_3[5];
            }
            if (cVar8 == '\0') {
              if (uVar27 < uVar13 || uVar27 - uVar13 == 0) {
                faad_flushbits_ex(param_3,uVar13);
              }
              else {
                param_3[2] = uVar27 - uVar13;
              }
            }
          }
          else {
            uVar11 = 1;
            if ((param_4[lVar29 + 0x7fa] != 0xb) && (0x10 < param_4[lVar29 + 0x7fa] - 0x10))
            goto LAB_0015cca4;
          }
          uVar11 = uVar11 & 0xff;
          if ((uVar11 ^ -1 << (ulong)uVar13) == 0xffffffff) {
            iVar23 = 0;
            do {
              uVar27 = param_3[2];
              if (uVar27 < uVar13) {
                uVar19 = (*param_3 & (-1 << (ulong)(uVar27 & 0x1f) ^ 0xffffffffU)) <<
                         (ulong)(uVar13 - uVar27 & 0x1f) |
                         (param_3[1] >> 1) >> (ulong)(~(uVar13 - uVar27) & 0x1f);
                cVar8 = (char)param_3[5];
              }
              else {
                uVar19 = (*param_3 << (ulong)(-uVar27 & 0x1f)) >> (ulong)(0x20 - uVar13 & 0x1f);
                cVar8 = (char)param_3[5];
              }
              if (cVar8 == '\0') {
                if (uVar27 < uVar13 || uVar27 - uVar13 == 0) {
                  faad_flushbits_ex(param_3,uVar13);
                }
                else {
                  param_3[2] = uVar27 - uVar13;
                }
              }
              iVar23 = iVar23 + uVar11;
              uVar11 = uVar19 & 0xff;
            } while ((uVar11 ^ -1 << (ulong)uVar13) == 0xffffffff);
          }
          else {
            iVar23 = 0;
          }
          uVar27 = (uint)uVar15;
          lVar7 = (ulong)bVar18 * 2 + uVar24 * 0xf0;
          bVar2 = param_4[4];
          uVar11 = uVar16 + (iVar23 + uVar11 & 0xffff);
          uVar14 = (ulong)uVar11;
          *(ushort *)(param_4 + lVar7 + 0xbba) = (ushort)uVar15 & 0xff;
          *(short *)(param_4 + lVar7 + 0x133a) = (short)uVar11;
          if (bVar2 == 2) {
            if (0x78 < uVar11) {
              return 0xf;
            }
            if (0x77 < bVar18) {
              return 0xf;
            }
          }
          else {
            if (0x33 < uVar11) {
              return 0xf;
            }
            if (0x32 < bVar18) {
              return 0xf;
            }
          }
          if ((uVar27 & 0xff) < uVar11) {
            uVar16 = uVar27 + 1 & 0xff;
            iVar23 = 0;
            if (uVar16 <= uVar11) {
              iVar23 = uVar11 - uVar16;
            }
            uVar16 = iVar23 + 1;
            bVar2 = param_4[lVar29 + 0x7fa];
            if (7 < uVar16) {
              uVar19 = uVar27 + 1 & 0xff;
              uVar10 = 0;
              if (uVar19 <= uVar11) {
                uVar10 = uVar11 - uVar19;
              }
              if ((((uVar10 & 0xff) <= (-uVar27 - 2 & 0xff)) &&
                  ((uVar10 & 0xff) + (uVar27 & 0xff) >> 8 == 0)) && (uVar10 < 0x100)) {
                cVar8 = (char)uVar15;
                if (uVar16 < 0x20) {
                  uVar10 = 0;
                }
                else {
                  uVar30 = CONCAT17(bVar2,CONCAT16(bVar2,CONCAT15(bVar2,CONCAT14(bVar2,CONCAT13(
                                                  bVar2,CONCAT12(bVar2,CONCAT11(bVar2,bVar2)))))));
                  uVar19 = 0;
                  uVar10 = uVar16 & 0xffffffe0;
                  do {
                    cVar6 = (char)uVar19;
                    uVar19 = uVar19 + 0x20;
                    lVar29 = (ulong)(byte)(cVar8 + cVar6) + uVar24 * 0x78;
                    *(undefined8 *)(param_4 + lVar29 + 0x1ac2) = uVar30;
                    *(ulong *)(param_4 + lVar29 + 0x1aba) =
                         CONCAT17(bVar2,CONCAT16(bVar2,CONCAT15(bVar2,CONCAT14(bVar2,CONCAT13(bVar2,
                                                  CONCAT12(bVar2,CONCAT11(bVar2,bVar2)))))));
                    *(undefined8 *)(param_4 + lVar29 + 0x1ad2) = uVar30;
                    *(ulong *)(param_4 + lVar29 + 0x1aca) =
                         CONCAT17(bVar2,CONCAT16(bVar2,CONCAT15(bVar2,CONCAT14(bVar2,CONCAT13(bVar2,
                                                  CONCAT12(bVar2,CONCAT11(bVar2,bVar2)))))));
                  } while (uVar10 != uVar19);
                  if (uVar16 == uVar10) goto LAB_0015cb80;
                  if ((uVar16 & 0x18) == 0) {
                    uVar15 = (ulong)(uVar27 + uVar10);
                    goto LAB_0015cdd4;
                  }
                }
                uVar19 = uVar16 & 0xfffffff8;
                uVar15 = (ulong)(uVar27 + uVar19);
                do {
                  cVar6 = (char)uVar10;
                  uVar10 = uVar10 + 8;
                  *(ulong *)(param_4 + (ulong)(byte)(cVar8 + cVar6) + uVar24 * 0x78 + 0x1aba) =
                       CONCAT17(bVar2,CONCAT16(bVar2,CONCAT15(bVar2,CONCAT14(bVar2,CONCAT13(bVar2,
                                                  CONCAT12(bVar2,CONCAT11(bVar2,bVar2)))))));
                } while (uVar19 != uVar10);
                if (uVar16 == uVar19) goto LAB_0015cb80;
              }
            }
LAB_0015cdd4:
            do {
              uVar17 = uVar15 & 0xff;
              uVar16 = (int)uVar15 + 1;
              uVar15 = (ulong)uVar16;
              param_4[uVar17 + uVar24 * 0x78 + 0x1aba] = bVar2;
            } while ((uVar16 & 0xff) < uVar11);
          }
LAB_0015cb80:
          bVar2 = *param_4;
          uVar16 = uVar11 & 0xff;
          bVar18 = bVar18 + 1;
          uVar15 = uVar14;
        } while (uVar16 < bVar2);
        param_4[uVar24 + 0x1e7a] = bVar18;
        if ((uint)bVar2 != (uVar11 & 0xff)) {
          return 0x20;
        }
        uVar15 = (ulong)param_4[2];
        uVar17 = (ulong)uVar11;
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 < uVar15);
    if (*(char *)(param_1 + 7) == '\0') {
      if ((int)uVar15 != 0) {
        uVar24 = 0;
        sVar20 = 0;
        pbVar28 = param_4 + 0x1aba;
        bVar18 = param_4[0x1e82];
        uVar22 = (ushort)bVar18;
        bVar5 = true;
        pbVar25 = param_4 + 0x1e84;
        iVar23 = bVar18 - 0x5a;
        do {
          if ((uVar14 & 0xff) == 0) {
            uVar14 = 0;
          }
          else {
            uVar15 = 0;
            do {
              bVar18 = pbVar28[uVar15];
              if (bVar18 - 0xe < 2) {
                cVar8 = huffman_scale_factor(param_3);
                sVar20 = sVar20 + cVar8 + -0x3c;
                *(short *)(pbVar25 + uVar15 * 2) = sVar20;
              }
              else if (bVar18 == 0xd) {
                if (bVar5) {
                  uVar13 = param_3[2];
                  if (uVar13 < 9) {
                    uVar16 = *param_3 << (ulong)(9 - uVar13 & 0x1f) & 0x1ff |
                             param_3[1] >> (ulong)(uVar13 + 0x17 & 0x1f);
                    cVar8 = (char)param_3[5];
                  }
                  else {
                    uVar16 = (*param_3 << (ulong)(-uVar13 & 0x1f)) >> 0x17;
                    cVar8 = (char)param_3[5];
                  }
                  if (cVar8 == '\0') {
                    if (uVar13 < 10) {
                      faad_flushbits_ex(param_3,9);
                    }
                    else {
                      param_3[2] = uVar13 - 9;
                    }
                  }
                  iVar12 = uVar16 - 0x100;
                }
                else {
                  cVar8 = huffman_scale_factor(param_3);
                  iVar12 = cVar8 + -0x3c;
                }
                bVar5 = false;
                iVar23 = iVar23 + iVar12;
                *(short *)(pbVar25 + uVar15 * 2) = (short)iVar23;
              }
              else if (bVar18 == 0) {
                (pbVar25 + uVar15 * 2)[0] = 0;
                (pbVar25 + uVar15 * 2)[1] = 0;
              }
              else {
                (pbVar25 + uVar15 * 2)[0] = 0;
                (pbVar25 + uVar15 * 2)[1] = 0;
                cVar8 = huffman_scale_factor(param_3);
                uVar22 = (uVar22 + (short)cVar8) - 0x3c;
                if (0xff < uVar22) {
                  return 4;
                }
                *(ushort *)(pbVar25 + uVar15 * 2) = uVar22;
              }
              uVar15 = uVar15 + 1;
              uVar14 = (ulong)*param_4;
            } while (uVar15 < uVar14);
            uVar15 = (ulong)param_4[2];
          }
          uVar24 = uVar24 + 1;
          pbVar25 = pbVar25 + 0x66;
          pbVar28 = pbVar28 + 0x78;
        } while (uVar24 < uVar15);
      }
    }
    else {
LAB_0015cffc:
      uVar15 = rvlc_scale_factor_data(param_4,param_3);
      if ((uVar15 & 0xff) != 0) {
        return uVar15;
      }
    }
  }
  if (param_3[2] == 0) {
    uVar13 = param_3[1];
    if ((char)param_3[5] == '\0') {
      faad_flushbits_ex(param_3,1);
      uVar16 = param_3[2];
    }
    else {
      uVar16 = 0;
    }
    param_4[0x234f] = (byte)-((int)uVar13 >> 0x1f);
    if (-((int)uVar13 >> 0x1f) == 0) goto LAB_0015d0e0;
LAB_0015d038:
    if (uVar16 < 2) {
      bVar18 = (byte)(*param_3 << (ulong)(2 - uVar16 & 0x1f)) & 2 |
               (byte)(param_3[1] >> (ulong)(uVar16 & 0x1f | 0x1e));
      cVar8 = (char)param_3[5];
    }
    else {
      bVar18 = (byte)((*param_3 << (ulong)(-uVar16 & 0x1f)) >> 0x1e);
      cVar8 = (char)param_3[5];
    }
    if (cVar8 == '\0') {
      if (uVar16 < 3) {
        faad_flushbits_ex(param_3,2);
        uVar16 = param_3[2];
      }
      else {
        param_3[2] = uVar16 - 2;
        uVar16 = uVar16 - 2;
      }
    }
    param_4[0x2353] = bVar18;
    if (uVar16 < 6) {
      uVar13 = *param_3 << (ulong)(6 - uVar16 & 0x1f) & 0x3f |
               param_3[1] >> (ulong)(uVar16 + 0x1a & 0x1f);
      cVar8 = (char)param_3[5];
    }
    else {
      uVar13 = (*param_3 << (ulong)(-uVar16 & 0x1f)) >> 0x1a;
      cVar8 = (char)param_3[5];
    }
    if (cVar8 == '\0') {
      if (uVar16 < 7) {
        faad_flushbits_ex(param_3,6);
      }
      else {
        param_3[2] = uVar16 - 6;
      }
    }
    param_4[0x2354] = (byte)uVar13;
    if (param_4[1] < uVar13) {
      return 0x10;
    }
    bVar18 = 0;
    do {
      uVar13 = param_3[2];
      if (uVar13 < 5) {
        bVar2 = (byte)(*param_3 << (ulong)(5 - uVar13 & 0x1f)) & 0x1f |
                (byte)(param_3[1] >> (ulong)(uVar13 + 0x1b & 0x1f));
        cVar8 = (char)param_3[5];
      }
      else {
        bVar2 = (byte)((*param_3 << (ulong)(-uVar13 & 0x1f)) >> 0x1b);
        cVar8 = (char)param_3[5];
      }
      if (cVar8 == '\0') {
        if (uVar13 < 6) {
          faad_flushbits_ex(param_3,5);
        }
        else {
          param_3[2] = uVar13 - 5;
        }
      }
      param_4[(ulong)bVar18 + 0x2355] = bVar2;
      uVar13 = param_3[2];
      if (uVar13 < 4) {
        bVar2 = (byte)(*param_3 << (ulong)(4 - uVar13 & 0x1f)) & 0xe |
                (byte)(param_3[1] >> (ulong)(uVar13 & 0x1f | 0x1c));
        cVar8 = (char)param_3[5];
      }
      else {
        bVar2 = (byte)((*param_3 << (ulong)(-uVar13 & 0x1f)) >> 0x1c);
        cVar8 = (char)param_3[5];
      }
      if (cVar8 == '\0') {
        if (uVar13 < 5) {
          faad_flushbits_ex(param_3,4);
        }
        else {
          param_3[2] = uVar13 - 4;
        }
      }
      bVar3 = param_4[0x2353];
      bVar1 = bVar18 + 1;
      param_4[(ulong)bVar18 + 0x2359] = bVar2;
      bVar18 = bVar1;
    } while (bVar1 <= bVar3);
    uVar16 = param_3[2];
    if (uVar16 == 0) goto LAB_0015d2c0;
LAB_0015d0e4:
    param_3[2] = uVar16 - 1;
    uVar13 = *param_3 >> (ulong)(uVar16 - 1 & 0x1f) & 1;
    param_4[0x2350] = (byte)uVar13;
  }
  else {
    uVar16 = param_3[2] - 1;
    param_3[2] = uVar16;
    uVar13 = *param_3 >> (ulong)(uVar16 & 0x1f) & 1;
    param_4[0x234f] = (byte)uVar13;
    if (uVar13 != 0) goto LAB_0015d038;
LAB_0015d0e0:
    if (uVar16 != 0) goto LAB_0015d0e4;
LAB_0015d2c0:
    uVar13 = param_3[1];
    if ((char)param_3[5] == '\0') {
      faad_flushbits_ex(param_3,1);
    }
    uVar13 = -((int)uVar13 >> 0x1f);
    param_4[0x2350] = (byte)uVar13;
  }
  if ((uVar13 != 0) && (*(byte *)(param_1 + 4) < 0x11)) {
    FUN_0015d810(param_4,param_4 + 0x235d,param_3);
  }
  if (param_3[2] == 0) {
    uVar13 = param_3[1];
    if ((char)param_3[5] == '\0') {
      faad_flushbits_ex(param_3,1);
    }
    uVar13 = -((int)uVar13 >> 0x1f);
    param_4[0x2351] = (byte)uVar13;
  }
  else {
    uVar13 = param_3[2] - 1;
    param_3[2] = uVar13;
    uVar13 = *param_3 >> (ulong)(uVar13 & 0x1f) & 1;
    param_4[0x2351] = (byte)uVar13;
  }
  if (uVar13 != 0) {
    return 1;
  }
  if (*(char *)(param_1 + 8) == '\0') goto LAB_0015d5d4;
  uVar13 = param_3[2];
  if (uVar13 < 0xe) {
    uVar16 = *param_3 << (ulong)(0xe - uVar13 & 0x1f) & 0x3fff |
             param_3[1] >> (ulong)(uVar13 + 0x12 & 0x1f);
  }
  else {
    uVar16 = (*param_3 << (ulong)(-uVar13 & 0x1f)) >> 0x12;
  }
  if ((char)param_3[5] == '\0') {
    if (uVar13 < 0xf) {
      faad_flushbits_ex(param_3,0xe);
    }
    else {
      param_3[2] = uVar13 - 0xe;
    }
  }
  *(short *)(param_4 + 0x28c8) = (short)uVar16;
  if (*(char *)(param_1 + 5) == '\x02') {
    uVar9 = 0x1800;
    if (0x1800 < uVar16) goto LAB_0015d55c;
  }
  else if (0x3000 < uVar16) {
    uVar9 = 0x3000;
LAB_0015d55c:
    *(undefined2 *)(param_4 + 0x28c8) = uVar9;
  }
  uVar13 = param_3[2];
  if (uVar13 < 6) {
    uVar16 = *param_3 << (ulong)(6 - uVar13 & 0x1f) & 0x3f |
             param_3[1] >> (ulong)(uVar13 + 0x1a & 0x1f);
  }
  else {
    uVar16 = (*param_3 << (ulong)(-uVar13 & 0x1f)) >> 0x1a;
  }
  if ((char)param_3[5] == '\0') {
    if (uVar13 < 7) {
      faad_flushbits_ex(param_3,6);
    }
    else {
      param_3[2] = uVar13 - 6;
    }
  }
  uVar13 = 0x31;
  if (uVar16 < 0x31) {
    uVar13 = uVar16;
  }
  param_4[0x28ca] = (byte)uVar13;
LAB_0015d5d4:
  if ((*(char *)(param_1 + 7) != '\0') &&
     (uVar15 = rvlc_decode_scale_factors(param_4,param_3), (uVar15 & 0xff) != 0)) {
    return uVar15;
  }
  if ((0x10 < *(byte *)(param_1 + 4)) && (param_4[0x2350] != 0)) {
    FUN_0015d810(param_4,param_4 + 0x235d,param_3);
  }
  if (*(char *)(param_1 + 8) == '\0') {
    uVar15 = (ulong)param_4[2];
    if (param_4[2] != 0) {
      uVar24 = 0;
      uVar22 = 0;
      uVar4 = *(ushort *)(param_1 + 10);
      do {
        uVar13 = (uint)param_4[uVar24 + 0x1e7a];
        if (param_4[uVar24 + 0x1e7a] != 0) {
          cVar8 = '\0';
          uVar26 = (uVar4 >> 3) * (uVar22 & 0xff);
          do {
            lVar29 = (long)cVar8;
            bVar18 = param_4[lVar29 + uVar24 * 0x78 + 0x7fa];
            if (bVar18 < 0x10 && (1 << (ulong)(bVar18 & 0x1f) & 0xe001U) != 0) {
              lVar29 = lVar29 * 2 + uVar24 * 0xf0;
              lVar7 = uVar24 * 0xf0 + 0x10;
              uVar26 = (*(short *)(param_4 +
                                  (ulong)*(ushort *)(param_4 + lVar29 + 0x133a) * 2 + lVar7) +
                       uVar26) - *(short *)(param_4 +
                                           (ulong)*(ushort *)(param_4 + lVar29 + 0xbba) * 2 + lVar7)
              ;
            }
            else {
              lVar29 = lVar29 * 2 + uVar24 * 0xf0;
              lVar7 = uVar24 * 0xf0 + 0x10;
              uVar21 = *(ushort *)
                        (param_4 + (ulong)*(ushort *)(param_4 + lVar29 + 0xbba) * 2 + lVar7);
              if (uVar21 < *(ushort *)
                            (param_4 + (ulong)*(ushort *)(param_4 + lVar29 + 0x133a) * 2 + lVar7)) {
                sVar20 = 2;
                if (bVar18 < 5) {
                  sVar20 = 4;
                }
                do {
                  uVar15 = huffman_spectral_data(bVar18,param_3,param_5 + (ulong)uVar26 * 2);
                  if ((uVar15 & 0xff) != 0) {
                    return uVar15;
                  }
                  uVar21 = uVar21 + sVar20;
                  uVar26 = uVar26 + sVar20;
                } while (uVar21 < *(ushort *)
                                   (param_4 +
                                   (ulong)*(ushort *)(param_4 + lVar29 + 0x133a) * 2 + uVar24 * 0xf0
                                   + 0x10));
                uVar13 = (uint)param_4[uVar24 + 0x1e7a];
              }
            }
            cVar8 = cVar8 + '\x01';
          } while ((int)cVar8 < (int)uVar13);
          uVar15 = (ulong)param_4[2];
        }
        lVar29 = uVar24 + 5;
        uVar24 = uVar24 + 1;
        uVar22 = (uVar22 & 0xff) + (ushort)param_4[lVar29];
      } while (uVar24 < uVar15);
    }
  }
  else {
    uVar15 = reordered_spectral_data(param_1,param_4,param_3,param_5);
    if ((uVar15 & 0xff) != 0) {
      return uVar15;
    }
  }
  if (param_4[0x234f] != 0) {
    if (param_4[4] == 2) {
      return 2;
    }
    uVar15 = pulse_decode(param_4,param_5,*(undefined2 *)(param_1 + 10));
    if ((uVar15 & 0xff) != 0) {
      return uVar15;
    }
  }
  return 0;
}

