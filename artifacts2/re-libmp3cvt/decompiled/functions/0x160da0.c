// rea decompile_all
// name: huffman_spectral_data_2
// address: 0x160da0
// body: available
// range: 0x160da0-0x161607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 huffman_spectral_data_2(ulong param_1,uint *param_2,short *param_3)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  char cVar7;
  char cVar8;
  bool bVar9;
  ushort uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  bool bVar24;
  uint uVar25;
  
  uVar17 = (uint)param_1 & 0xff;
  if (uVar17 < 0x20) {
    uVar21 = 1 << (ulong)((uint)param_1 & 0x1f);
    if ((uVar21 & 0xffff0d40) == 0) {
      if ((uVar21 & 0x2a0) == 0) {
        if (uVar17 != 4) goto LAB_00161238;
        goto LAB_00161244;
      }
      pcVar23 = *(char **)(&hcb_bin_table + (ulong)uVar17 * 8);
      if (*pcVar23 == '\0') {
        uVar21 = (uint)(byte)param_2[2];
        uVar14 = 0;
        uVar10 = 0;
        do {
          iVar13 = (int)(char)uVar21;
          if (iVar13 < 0x21) {
            uVar25 = *param_2;
            if (0 < iVar13) {
              iVar18 = -1;
              goto LAB_00161350;
            }
            uVar21 = (uint)(char)(iVar13 - 1U);
            uVar21 = uVar21 & ((int)uVar21 >> 0x1f ^ 0xffffffffU);
            *(char *)(param_2 + 2) = (char)uVar21;
            if ((iVar13 - 1U >> 7 & 1) != 0) {
              return 0xff;
            }
            uVar25 = uVar25 << (ulong)(1U - iVar13 & 0x1f);
          }
          else {
            uVar25 = param_2[1];
            iVar18 = -0x21;
LAB_00161350:
            uVar25 = uVar25 >> (ulong)(iVar18 + iVar13 & 0x1f);
            uVar21 = iVar13 - 1;
            *(char *)(param_2 + 2) = (char)uVar21;
          }
          pcVar23 = *(char **)(&hcb_bin_table + (ulong)uVar17 * 8);
          uVar10 = uVar10 + (short)pcVar23[(ulong)(uVar25 & 1) + uVar14 * 3 + 1];
          uVar14 = (ulong)uVar10;
        } while (pcVar23[uVar14 + (ulong)uVar10 * 2] == '\0');
      }
      else {
        uVar14 = 0;
      }
      uVar21 = 0;
      pcVar23 = pcVar23 + uVar14 * 3;
    }
    else {
      uVar21 = uVar17;
      if (uVar17 < 0x10) {
        uVar21 = 0;
      }
      uVar25 = 0xb;
      if (uVar17 < 0x10) {
        uVar25 = uVar17;
      }
      bVar5 = hcbN[uVar25];
      uVar17 = (uint)bVar5;
      if (bVar5 == 0) {
        uVar12 = 0;
      }
      else {
        cVar7 = (char)param_2[2];
        uVar16 = (uint)bVar5;
        iVar13 = (int)cVar7;
        if (cVar7 < '!') {
          uVar12 = *param_2 << (ulong)(uVar16 - (int)cVar7 & 0x1f);
          if ((int)uVar17 <= iVar13) {
            uVar12 = *param_2 >> (ulong)(iVar13 - uVar17 & 0x1f);
          }
          uVar12 = uVar12 & 0xffffffffU >> (ulong)(-uVar16 & 0x1f);
        }
        else {
          uVar12 = iVar13 - (uint)bVar5;
          if ((int)uVar12 < 0x20) {
            uVar12 = *param_2 >> (ulong)(uVar12 & 0x1f) |
                     (param_2[1] & 0xffffffffU >> (ulong)(-iVar13 & 0x1f)) <<
                     (ulong)(uVar16 - (int)cVar7 & 0x1f);
          }
          else {
            uVar12 = param_2[1] >> (ulong)(uVar12 & 0x1f) & 0xffffffffU >> (ulong)(-uVar16 & 0x1f);
          }
        }
      }
      pbVar1 = (byte *)(*(long *)(hcb_table + (ulong)uVar25 * 8) + (ulong)uVar12 * 2);
      bVar5 = pbVar1[1];
      bVar4 = *pbVar1;
      uVar14 = (ulong)bVar4;
      if (bVar5 == 0) {
        uVar12 = (uint)(byte)param_2[2] -
                 (uint)*(byte *)(*(long *)(hcb_2_pair_table + (ulong)uVar25 * 8) + uVar14 * 3);
      }
      else {
        uVar17 = (byte)param_2[2] - uVar17;
        uVar12 = (uint)(char)uVar17;
        uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
        *(char *)(param_2 + 2) = (char)uVar12;
        if ((uVar17 >> 7 & 1) != 0) {
          return 0xff;
        }
        uVar17 = uVar12 & 0xff;
        uVar16 = (uint)bVar5;
        if (uVar12 < 0x21) {
          uVar20 = (uint)bVar5;
          uVar22 = *param_2 << (ulong)(uVar20 - uVar17 & 0x1f);
          if (uVar20 < (uVar12 & 0xff) || uVar16 == (uVar12 & 0xff)) {
            uVar22 = *param_2 >> (ulong)(uVar17 - uVar20 & 0x1f);
          }
          uVar22 = uVar22 & 0xffffffffU >> (ulong)(-uVar20 & 0x1f);
        }
        else {
          uVar22 = uVar17 - bVar5;
          if ((int)uVar22 < 0x20) {
            uVar22 = *param_2 >> (ulong)(uVar22 & 0x1f) |
                     (param_2[1] & 0xffffffffU >> (ulong)(-uVar17 & 0x1f)) <<
                     (ulong)(uVar16 - uVar17 & 0x1f);
          }
          else {
            uVar22 = param_2[1] >> (ulong)(uVar22 & 0x1f) & 0xffffffffU >> (ulong)(-uVar16 & 0x1f);
          }
        }
        uVar22 = uVar22 + bVar4;
        uVar14 = (ulong)uVar22;
        uVar12 = ((uint)(byte)hcbN[uVar25] -
                 (uint)*(byte *)(*(long *)(hcb_2_pair_table + (ulong)uVar25 * 8) +
                                (ulong)(uVar22 & 0xffff) * 3)) + uVar12;
      }
      *(byte *)(param_2 + 2) = (byte)uVar12 & ((char)(byte)uVar12 >> 7 ^ 0xffU);
      if ((uVar12 >> 7 & 1) != 0) {
        return 0xff;
      }
      pcVar23 = (char *)(*(long *)(hcb_2_pair_table + (ulong)uVar25 * 8) +
                        (uVar14 & 0xffff) + (uVar14 & 0xffff) * 2);
      uVar17 = uVar25;
    }
    pcVar11 = pcVar23 + 2;
    *param_3 = (short)pcVar23[1];
    lVar15 = 1;
LAB_00160fe4:
    param_3[lVar15] = (short)*pcVar11;
  }
  else {
LAB_00161238:
    if (uVar17 - 1 < 2) {
LAB_00161244:
      param_1 = param_1 & 0xff;
      bVar5 = hcbN[param_1];
      uVar21 = (uint)bVar5;
      if (bVar5 == 0) {
        uVar25 = 0;
      }
      else {
        cVar7 = (char)param_2[2];
        uVar12 = (uint)bVar5;
        iVar13 = (int)cVar7;
        if (cVar7 < '!') {
          uVar25 = *param_2 << (ulong)(uVar12 - (int)cVar7 & 0x1f);
          if ((int)uVar21 <= iVar13) {
            uVar25 = *param_2 >> (ulong)(iVar13 - uVar21 & 0x1f);
          }
          uVar25 = uVar25 & 0xffffffffU >> (ulong)(-uVar12 & 0x1f);
        }
        else {
          uVar25 = iVar13 - (uint)bVar5;
          if ((int)uVar25 < 0x20) {
            uVar25 = *param_2 >> (ulong)(uVar25 & 0x1f) |
                     (param_2[1] & 0xffffffffU >> (ulong)(-iVar13 & 0x1f)) <<
                     (ulong)(uVar12 - (int)cVar7 & 0x1f);
          }
          else {
            uVar25 = param_2[1] >> (ulong)(uVar25 & 0x1f) & 0xffffffffU >> (ulong)(-uVar12 & 0x1f);
          }
        }
      }
      pbVar1 = (byte *)(*(long *)(hcb_table + param_1 * 8) + (ulong)uVar25 * 2);
      bVar5 = pbVar1[1];
      bVar4 = *pbVar1;
      uVar14 = (ulong)bVar4;
      if (bVar5 == 0) {
        uVar25 = (uint)(byte)param_2[2] -
                 (uint)*(byte *)(*(long *)(hcb_2_quad_table + param_1 * 8) + uVar14 * 5);
      }
      else {
        uVar21 = (byte)param_2[2] - uVar21;
        uVar25 = (uint)(char)uVar21;
        uVar25 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
        *(char *)(param_2 + 2) = (char)uVar25;
        if ((uVar21 >> 7 & 1) != 0) {
          return 0xff;
        }
        uVar21 = uVar25 & 0xff;
        uVar12 = (uint)bVar5;
        if (uVar25 < 0x21) {
          uVar22 = (uint)bVar5;
          uVar16 = *param_2 << (ulong)(uVar22 - uVar21 & 0x1f);
          if (uVar22 < (uVar25 & 0xff) || uVar12 == (uVar25 & 0xff)) {
            uVar16 = *param_2 >> (ulong)(uVar21 - uVar22 & 0x1f);
          }
          uVar16 = uVar16 & 0xffffffffU >> (ulong)(-uVar22 & 0x1f);
        }
        else {
          uVar16 = uVar21 - bVar5;
          if ((int)uVar16 < 0x20) {
            uVar16 = *param_2 >> (ulong)(uVar16 & 0x1f) |
                     (param_2[1] & 0xffffffffU >> (ulong)(-uVar21 & 0x1f)) <<
                     (ulong)(uVar12 - uVar21 & 0x1f);
          }
          else {
            uVar16 = param_2[1] >> (ulong)(uVar16 & 0x1f) & 0xffffffffU >> (ulong)(-uVar12 & 0x1f);
          }
        }
        uVar16 = uVar16 + bVar4;
        uVar14 = (ulong)uVar16;
        uVar25 = ((uint)(byte)hcbN[param_1] -
                 (uint)*(byte *)(*(long *)(hcb_2_quad_table + param_1 * 8) +
                                (ulong)(uVar16 & 0xffff) * 5)) + uVar25;
      }
      *(byte *)(param_2 + 2) = (byte)uVar25 & ((char)(byte)uVar25 >> 7 ^ 0xffU);
      if ((uVar25 >> 7 & 1) != 0) {
        return 0xff;
      }
      uVar21 = 0;
      lVar19 = *(long *)(hcb_2_quad_table + param_1 * 8) + (uVar14 & 0xffff) + (uVar14 & 0xffff) * 4
      ;
      cVar7 = *(char *)(lVar19 + 2);
      cVar8 = *(char *)(lVar19 + 3);
      pcVar11 = (char *)(lVar19 + 4);
      *param_3 = (short)*(char *)(lVar19 + 1);
      lVar15 = 3;
      param_3[1] = (short)cVar7;
      param_3[2] = (short)cVar8;
      goto LAB_00160fe4;
    }
    if (uVar17 == 3) {
      uVar17 = (uint)(byte)param_2[2];
      uVar14 = 0;
      uVar10 = 0;
      do {
        iVar13 = (int)(char)uVar17;
        if (iVar13 < 0x21) {
          uVar21 = *param_2;
          if (0 < iVar13) {
            iVar18 = -1;
            goto LAB_001612c0;
          }
          uVar17 = (uint)(char)(iVar13 - 1U);
          uVar17 = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
          if ((iVar13 - 1U >> 7 & 1) != 0) {
            *(char *)(param_2 + 2) = (char)uVar17;
            return 0xff;
          }
          uVar21 = uVar21 << (ulong)(1U - iVar13 & 0x1f);
        }
        else {
          uVar21 = param_2[1];
          iVar18 = -0x21;
LAB_001612c0:
          uVar21 = uVar21 >> (ulong)(iVar18 + iVar13 & 0x1f);
          uVar17 = iVar13 - 1;
        }
        uVar10 = uVar10 + (short)(char)(&DAT_0013293b)[uVar14 * 5 + (ulong)(uVar21 & 1)];
        uVar14 = (ulong)uVar10;
      } while ((&DAT_0013293a)[uVar14 + (ulong)uVar10 * 4] == '\0');
      lVar19 = uVar14 * 5;
      *(char *)(param_2 + 2) = (char)uVar17;
      uVar21 = 0;
      lVar15 = 3;
      *param_3 = (short)(char)(&DAT_0013293b)[lVar19];
      param_3[1] = (short)(char)(&DAT_0013293c)[lVar19];
      param_3[2] = (short)(char)(&DAT_0013293d)[lVar19];
      pcVar11 = &DAT_0013293e + lVar19;
      uVar17 = 3;
      goto LAB_00160fe4;
    }
    uVar21 = 0;
  }
  if (unsigned_cb[uVar17] != '\0') {
    uVar14 = 0;
    uVar25 = 2;
    if (uVar17 < 5) {
      uVar25 = 4;
    }
    do {
      uVar14 = uVar14 & 0xff;
      if (param_3[uVar14] != 0) {
        cVar7 = (char)param_2[2];
        if (cVar7 < '!') {
          uVar12 = *param_2;
          uVar16 = (int)cVar7 - 1;
          if (0 < cVar7) {
            iVar13 = -1;
            goto LAB_00161058;
          }
          *(byte *)(param_2 + 2) = (byte)uVar16 & ((byte)((int)(uVar16 * 0x1000000) >> 0x1f) ^ 0xff)
          ;
          if ((uVar16 >> 7 & 1) != 0) {
            return 0xff;
          }
          uVar12 = uVar12 << (ulong)(1U - (int)cVar7 & 0x1f);
        }
        else {
          uVar12 = param_2[1];
          iVar13 = -0x21;
LAB_00161058:
          uVar12 = uVar12 >> (ulong)(iVar13 + cVar7 & 0x1f);
          *(char *)(param_2 + 2) = cVar7 + -1;
        }
        if ((uVar12 & 1) != 0) {
          param_3[uVar14] = -param_3[uVar14];
        }
      }
      uVar12 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar12;
    } while ((uVar12 & 0xff) < uVar25);
  }
  if ((uVar17 == 0xb) || (0xf < uVar17)) {
    lVar19 = 0;
    bVar9 = true;
    do {
      bVar24 = bVar9;
      sVar6 = param_3[lVar19];
      if ((sVar6 == -0x10) || (sVar6 == 0x10)) {
        uVar25 = (uint)(byte)param_2[2];
        uVar17 = 4;
        while( true ) {
          iVar13 = (int)(char)uVar25;
          if (iVar13 < 0x21) {
            uVar12 = *param_2 << (ulong)(1U - iVar13 & 0x1f);
            if (0 < iVar13) {
              uVar12 = *param_2 >> (ulong)(iVar13 - 1U & 0x1f);
            }
          }
          else {
            uVar12 = param_2[1] >> (ulong)(iVar13 - 0x21U & 0x1f);
          }
          uVar16 = (uint)(char)((char)uVar25 + -1);
          iVar13 = 0xd;
          if ((uVar12 & 1) != 0) {
            iVar13 = 0;
          }
          uVar25 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
          if ((int)uVar16 < 0) {
            iVar13 = 1;
          }
          if (iVar13 != 0) break;
          uVar17 = uVar17 + 1;
        }
        if (iVar13 != 0xd) {
          *(char *)(param_2 + 2) = (char)uVar25;
          return 0xff;
        }
        uVar12 = uVar17 & 0xff;
        if (uVar12 == 0) {
          uVar10 = 0;
        }
        else {
          uVar16 = uVar25 & 0xff;
          if (uVar25 < 0x21) {
            uVar10 = (ushort)(0xffffffff >> (ulong)(-uVar12 & 0x1f));
            if (uVar16 < (uVar17 & 0xff)) {
              uVar10 = (ushort)(*param_2 << (ulong)(uVar12 - uVar16 & 0x1f)) & uVar10;
            }
            else {
              uVar10 = (ushort)(*param_2 >> (ulong)(uVar16 - uVar12 & 0x1f)) & uVar10;
            }
          }
          else {
            uVar22 = uVar16 - uVar12;
            if ((int)uVar22 < 0x20) {
              uVar10 = (ushort)(*param_2 >> (ulong)(uVar22 & 0x1f)) |
                       (ushort)((param_2[1] & 0xffffffffU >> (ulong)(-uVar16 & 0x1f)) <<
                               (ulong)(uVar12 - uVar16 & 0x1f));
            }
            else {
              uVar10 = (ushort)(param_2[1] >> (ulong)(uVar22 & 0x1f)) &
                       (ushort)(0xffffffff >> (ulong)(-uVar12 & 0x1f));
            }
          }
        }
        uVar25 = uVar25 - uVar17;
        *(byte *)(param_2 + 2) = (byte)uVar25 & ((byte)((int)(uVar25 * 0x1000000) >> 0x1f) ^ 0xff);
        if ((uVar25 >> 7 & 1) != 0) {
          return 0xff;
        }
        sVar2 = uVar10 + (short)(1 << (ulong)(uVar17 & 0x1f));
        sVar3 = -sVar2;
        if (-1 < sVar6) {
          sVar3 = sVar2;
        }
        param_3[lVar19] = sVar3;
      }
      lVar19 = 1;
      bVar9 = false;
    } while (bVar24);
    if ((uVar21 & 0xf0) == 0x10) {
      sVar6 = *param_3;
      uVar17 = -(int)sVar6;
      if (-1 < sVar6) {
        uVar17 = (uint)sVar6;
      }
      if ((uVar17 & 0xffff) <= (uint)*(ushort *)(&DAT_00124a10 + (ulong)(uVar21 & 0xf) * 2)) {
        sVar6 = param_3[1];
        uVar17 = -(int)sVar6;
        if (-1 < sVar6) {
          uVar17 = (uint)sVar6;
        }
        if ((uVar17 & 0xffff) <= (uint)*(ushort *)(&DAT_00124a10 + (ulong)(uVar21 & 0xf) * 2))
        goto LAB_001610b0;
      }
      param_3[0] = 0;
      param_3[1] = 0;
      return (char)param_2[2];
    }
  }
LAB_001610b0:
  return (char)param_2[2];
}

