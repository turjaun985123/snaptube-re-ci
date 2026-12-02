// rea decompile_all
// name: FUN_0016b774
// address: 0x16b774
// body: available
// range: 0x16b774-0x16c75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016b774(uint *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  byte *pbVar17;
  undefined1 uVar18;
  byte bVar19;
  ulong uVar20;
  size_t __n;
  ulong uVar21;
  
  uVar11 = param_1[2];
  uVar20 = param_3 & 0xff;
  lVar1 = param_2 + uVar20;
  if (uVar11 < 2) {
    uVar15 = *param_1 << (ulong)(2 - uVar11 & 0x1f) & 2 |
             param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e);
  }
  else {
    uVar15 = (*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e;
  }
  uVar4 = *(undefined1 *)(lVar1 + 0x262);
  uVar5 = *(undefined1 *)(lVar1 + 0x266);
  uVar7 = *(undefined1 *)(lVar1 + 0xd133);
  if ((char)param_1[5] == '\0') {
    if (uVar11 < 3) {
      faad_flushbits_ex(param_1,2);
    }
    else {
      param_1[2] = uVar11 - 2;
    }
  }
  *(char *)(lVar1 + 0xd133) = (char)uVar15;
  uVar11 = param_1[2];
  if (1 < (int)uVar15) {
    if (uVar15 != 2) {
      uVar15 = uVar11 - 2;
      if (uVar11 < 2) {
        bVar19 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
      }
      else {
        bVar19 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
      }
      if ((char)param_1[5] == '\0') {
        if (uVar11 < 3) {
          faad_flushbits_ex(param_1,2);
          uVar11 = param_1[2];
          goto joined_r0x0016bb94;
        }
        param_1[2] = uVar15;
        uVar11 = uVar11 - 4;
        if (1 < uVar15) goto LAB_0016bb98;
LAB_0016ba00:
        bVar12 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
      }
      else {
joined_r0x0016bb94:
        uVar15 = uVar11;
        uVar11 = uVar15 - 2;
        if (uVar15 < 2) goto LAB_0016ba00;
LAB_0016bb98:
        bVar12 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
      }
      if ((char)param_1[5] == '\0') {
        if (uVar15 < 3) {
          faad_flushbits_ex(param_1,2);
          uVar15 = param_1[2];
        }
        else {
          param_1[2] = uVar11;
          uVar15 = uVar11;
        }
      }
      if (uVar15 < 2) {
        bVar13 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
      }
      else {
        bVar13 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
      }
      cVar8 = *(char *)(param_2 + 0xd109);
      if ((char)param_1[5] == '\0') {
        if (uVar15 < 3) {
          faad_flushbits_ex(param_1,2);
        }
        else {
          param_1[2] = uVar15 - 2;
        }
      }
      lVar2 = param_2 + uVar20;
      *(byte *)(lVar2 + 0xd171) = bVar13;
      uVar11 = param_1[2];
      if (uVar11 < 2) {
        uVar15 = *param_1 << (ulong)(2 - uVar11 & 0x1f) & 2 |
                 param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e);
        cVar6 = (char)param_1[5];
      }
      else {
        uVar15 = (*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e;
        cVar6 = (char)param_1[5];
      }
      if (cVar6 == '\0') {
        if (uVar11 < 3) {
          faad_flushbits_ex(param_1,2);
        }
        else {
          param_1[2] = uVar11 - 2;
        }
      }
      bVar13 = *(byte *)(lVar2 + 0xd171);
      uVar21 = (ulong)bVar13;
      uVar10 = uVar15 + bVar13;
      lVar3 = param_2 + uVar20;
      *(char *)(lVar3 + 0xd173) = (char)uVar15;
      uVar11 = 5;
      if (uVar10 < 5) {
        uVar11 = uVar10 + 1;
      }
      if (bVar13 != 0) {
        uVar16 = 0;
        do {
          uVar15 = param_1[2];
          if (uVar15 < 2) {
            bVar13 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                     (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
            cVar6 = (char)param_1[5];
          }
          else {
            bVar13 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
            cVar6 = (char)param_1[5];
          }
          if (cVar6 == '\0') {
            if (uVar15 < 3) {
              faad_flushbits_ex(param_1,2);
            }
            else {
              param_1[2] = uVar15 - 2;
            }
          }
          *(byte *)(uVar20 * 9 + param_2 + 0xd147 + uVar16) = bVar13 * '\x02' + '\x02';
          uVar16 = uVar16 + 1;
          uVar21 = (ulong)*(byte *)(lVar2 + 0xd171);
        } while (uVar16 < uVar21);
        uVar15 = (uint)*(byte *)(lVar3 + 0xd173);
      }
      uVar10 = (uint)uVar21;
      if (uVar15 == 0) {
        uVar21 = 0;
      }
      else {
        uVar16 = 0;
        do {
          uVar15 = param_1[2];
          if (uVar15 < 2) {
            bVar13 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                     (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
            cVar6 = (char)param_1[5];
          }
          else {
            bVar13 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
            cVar6 = (char)param_1[5];
          }
          if (cVar6 == '\0') {
            if (uVar15 < 3) {
              faad_flushbits_ex(param_1,2);
            }
            else {
              param_1[2] = uVar15 - 2;
            }
          }
          *(byte *)(uVar20 * 9 + param_2 + 0xd159 + uVar16) = bVar13 * '\x02' + '\x02';
          uVar16 = uVar16 + 1;
          uVar21 = (ulong)*(byte *)(lVar3 + 0xd173);
        } while (uVar16 < uVar21);
        uVar10 = (uint)*(byte *)(lVar2 + 0xd171);
      }
      uVar10 = uVar10 + (int)uVar21;
      uVar15 = uVar10 + 2;
      if (((uVar15 & 0xff) < 10) && ((uVar10 & 0xff) < 0xfe)) {
        bVar13 = (&DAT_00136f64)[(ulong)uVar15 & 0xff];
        uVar15 = param_1[2];
        uVar10 = (uint)bVar13;
        if (uVar15 < bVar13) {
          bVar13 = (byte)((*param_1 & (-1 << (ulong)(uVar15 & 0x1f) ^ 0xffffffffU)) <<
                         (ulong)(uVar10 - uVar15 & 0x1f)) |
                   (byte)((param_1[1] >> 1) >> (ulong)(~(uVar10 - uVar15) & 0x1f));
        }
        else {
          bVar13 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> (ulong)(-(uint)bVar13 & 0x1f));
        }
        if ((char)param_1[5] == '\0') {
          if (uVar15 < uVar10 || uVar15 - uVar10 == 0) {
            faad_flushbits_ex(param_1);
          }
          else {
            param_1[2] = uVar15 - uVar10;
          }
        }
      }
      else {
        bVar13 = 0;
      }
      *(byte *)(param_2 + uVar20 + 0xd16b) = bVar13;
      uVar21 = (ulong)uVar11 & 0xff;
      pbVar17 = (byte *)(param_2 + uVar20 * 6 + 0x27a);
      do {
        if (param_1[2] == 0) {
          uVar15 = param_1[1];
          if ((char)param_1[5] == '\0') {
            faad_flushbits_ex(param_1,1);
          }
          bVar13 = (byte)(uVar15 >> 0x1f);
        }
        else {
          uVar15 = param_1[2] - 1;
          param_1[2] = uVar15;
          bVar13 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
        }
        uVar21 = uVar21 - 1;
        *pbVar17 = bVar13;
        pbVar17 = pbVar17 + 1;
      } while (uVar21 != 0);
      uVar15 = (uint)*(byte *)(lVar3 + 0xd173);
      lVar3 = param_2 + uVar20;
      *(byte *)(lVar3 + 0x25c) = cVar8 + bVar12;
      *(byte *)(lVar3 + 0x25a) = bVar19;
      *(undefined1 *)(lVar3 + 0x25e) = *(undefined1 *)(lVar2 + 0xd171);
      goto LAB_0016c6b8;
    }
    uVar15 = uVar11 - 2;
    if (uVar11 < 2) {
      bVar19 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
               (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
      bVar12 = bVar19;
      if ((char)param_1[5] != '\0') goto joined_r0x0016b8b0;
LAB_0016b994:
      if (uVar11 < 3) {
        faad_flushbits_ex(param_1,2);
        uVar11 = param_1[2];
        bVar12 = bVar19;
        goto joined_r0x0016b8b0;
      }
      param_1[2] = uVar15;
      uVar11 = uVar11 - 4;
      if (1 < uVar15) goto LAB_0016baec;
LAB_0016b8b4:
      uVar10 = *param_1 << (ulong)(2 - uVar15 & 0x1f) & 2 |
               param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e);
      cVar8 = (char)param_1[5];
    }
    else {
      bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x18);
      bVar19 = bVar12 >> 6;
      bVar12 = bVar12 >> 6;
      if ((char)param_1[5] == '\0') goto LAB_0016b994;
joined_r0x0016b8b0:
      bVar19 = bVar12;
      uVar15 = uVar11;
      uVar11 = uVar15 - 2;
      if (uVar15 < 2) goto LAB_0016b8b4;
LAB_0016baec:
      uVar10 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e;
      cVar8 = (char)param_1[5];
    }
    if (cVar8 == '\0') {
      if (uVar15 < 3) {
        faad_flushbits_ex(param_1,2);
      }
      else {
        param_1[2] = uVar11;
      }
    }
    if (uVar10 != 0) {
      uVar11 = param_1[2];
      if (uVar11 < 2) {
        bVar12 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
        cVar8 = (char)param_1[5];
      }
      else {
        bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
        cVar8 = (char)param_1[5];
      }
      if (cVar8 == '\0') {
        if (uVar11 < 3) {
          faad_flushbits_ex(param_1,2);
        }
        else {
          param_1[2] = uVar11 - 2;
        }
      }
      lVar2 = uVar20 * 9;
      *(byte *)(param_2 + lVar2 + 0xd135) = bVar12 * '\x02' + '\x02';
      if (uVar10 != 1) {
        uVar11 = param_1[2];
        if (uVar11 < 2) {
          bVar12 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
                   (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
          cVar8 = (char)param_1[5];
        }
        else {
          bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
          cVar8 = (char)param_1[5];
        }
        if (cVar8 == '\0') {
          if (uVar11 < 2 || uVar11 - 2 == 0) {
            faad_flushbits_ex(param_1,2);
          }
          else {
            param_1[2] = uVar11 - 2;
          }
        }
        *(byte *)(param_2 + lVar2 + 0xd136) = bVar12 * '\x02' + '\x02';
        if (uVar10 != 2) {
          uVar11 = param_1[2];
          if (uVar11 < 2) {
            bVar12 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
                     (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
          }
          else {
            bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
          }
          if ((char)param_1[5] == '\0') {
            if (uVar11 < 2 || uVar11 - 2 == 0) {
              faad_flushbits_ex(param_1,2);
            }
            else {
              param_1[2] = uVar11 - 2;
            }
          }
          *(byte *)(param_2 + lVar2 + 0xd137) = bVar12 * '\x02' + '\x02';
        }
      }
    }
    bVar12 = (&DAT_00136f66)[uVar10];
    uVar11 = param_1[2];
    uVar15 = (uint)bVar12;
    if (uVar11 < bVar12) {
      bVar12 = (byte)((*param_1 & (-1 << (ulong)(uVar11 & 0x1f) ^ 0xffffffffU)) <<
                     (ulong)(uVar15 - uVar11 & 0x1f)) |
               (byte)((param_1[1] >> 1) >> (ulong)(~(uVar15 - uVar11) & 0x1f));
    }
    else {
      bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> (ulong)(-(uint)bVar12 & 0x1f));
    }
    if ((char)param_1[5] == '\0') {
      if (uVar11 < uVar15 || uVar11 - uVar15 == 0) {
        faad_flushbits_ex(param_1);
      }
      else {
        param_1[2] = uVar11 - uVar15;
      }
    }
    *(byte *)(param_2 + uVar20 + 0xd16b) = bVar12;
    if (param_1[2] == 0) {
      uVar11 = param_1[1];
      if ((char)param_1[5] == '\0') {
        faad_flushbits_ex(param_1,1);
      }
      bVar12 = (byte)(uVar11 >> 0x1f);
    }
    else {
      uVar11 = param_1[2] - 1;
      param_1[2] = uVar11;
      bVar12 = (byte)(*param_1 >> (ulong)(uVar11 & 0x1f)) & 1;
    }
    uVar11 = uVar10 + 1;
    *(byte *)(param_2 + uVar20 * 6 + 0x27a) = bVar12;
    if (uVar10 != 0) {
      if (param_1[2] == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        bVar12 = (byte)(uVar15 >> 0x1f);
      }
      else {
        uVar15 = param_1[2] - 1;
        param_1[2] = uVar15;
        bVar12 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
      }
      *(byte *)(param_2 + uVar20 * 6 + 0x27b) = bVar12;
      if (uVar11 != 2) {
        if (param_1[2] == 0) {
          uVar15 = param_1[1];
          if ((char)param_1[5] == '\0') {
            faad_flushbits_ex(param_1,1);
          }
          bVar12 = (byte)(uVar15 >> 0x1f);
        }
        else {
          uVar15 = param_1[2] - 1;
          param_1[2] = uVar15;
          bVar12 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
        }
        *(byte *)(param_2 + uVar20 * 6 + 0x27c) = bVar12;
        if (uVar11 != 3) {
          if (param_1[2] == 0) {
            uVar15 = param_1[1];
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
            }
            bVar12 = (byte)(uVar15 >> 0x1f);
          }
          else {
            uVar15 = param_1[2] - 1;
            param_1[2] = uVar15;
            bVar12 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
          }
          *(byte *)(param_2 + uVar20 * 6 + 0x27d) = bVar12;
        }
      }
    }
    lVar2 = param_2 + uVar20;
    uVar18 = 0;
    uVar9 = *(undefined1 *)(param_2 + 0xd109);
    *(byte *)(lVar2 + 0x25a) = bVar19;
    *(char *)(lVar2 + 0x25e) = (char)uVar10;
    *(undefined1 *)(lVar2 + 0x25c) = uVar9;
    goto LAB_0016c6bc;
  }
  if (uVar15 != 0) {
    if (uVar11 < 2) {
      bVar19 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
               (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
      cVar8 = (char)param_1[5];
    }
    else {
      bVar19 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
      cVar8 = (char)param_1[5];
    }
    if (cVar8 == '\0') {
      if (uVar11 < 3) {
        faad_flushbits_ex(param_1,2);
        uVar11 = param_1[2];
      }
      else {
        param_1[2] = uVar11 - 2;
        uVar11 = uVar11 - 2;
      }
    }
    if (uVar11 < 2) {
      uVar15 = *param_1 << (ulong)(2 - uVar11 & 0x1f) & 2 |
               param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e);
    }
    else {
      uVar15 = (*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e;
    }
    cVar8 = *(char *)(param_2 + 0xd109);
    if ((char)param_1[5] == '\0') {
      if (uVar11 < 3) {
        faad_flushbits_ex(param_1,2);
      }
      else {
        param_1[2] = uVar11 - 2;
      }
    }
    if (uVar15 != 0) {
      uVar11 = param_1[2];
      if (uVar11 < 2) {
        bVar12 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
      }
      else {
        bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
      }
      if ((char)param_1[5] == '\0') {
        if (uVar11 < 3) {
          faad_flushbits_ex(param_1,2);
        }
        else {
          param_1[2] = uVar11 - 2;
        }
      }
      lVar2 = uVar20 * 9;
      *(byte *)(param_2 + lVar2 + 0xd135) = bVar12 * '\x02' + '\x02';
      if (uVar15 != 1) {
        uVar11 = param_1[2];
        if (uVar11 < 2) {
          bVar12 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
                   (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
          cVar6 = (char)param_1[5];
        }
        else {
          bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
          cVar6 = (char)param_1[5];
        }
        if (cVar6 == '\0') {
          if (uVar11 < 2 || uVar11 - 2 == 0) {
            faad_flushbits_ex(param_1,2);
          }
          else {
            param_1[2] = uVar11 - 2;
          }
        }
        *(byte *)(param_2 + lVar2 + 0xd136) = bVar12 * '\x02' + '\x02';
        if (uVar15 != 2) {
          uVar11 = param_1[2];
          if (uVar11 < 2) {
            bVar12 = (byte)(*param_1 << (ulong)(2 - uVar11 & 0x1f)) & 2 |
                     (byte)(param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e));
          }
          else {
            bVar12 = (byte)((*param_1 << (ulong)(-uVar11 & 0x1f)) >> 0x1e);
          }
          if ((char)param_1[5] == '\0') {
            if (uVar11 < 2 || uVar11 - 2 == 0) {
              faad_flushbits_ex(param_1,2);
            }
            else {
              param_1[2] = uVar11 - 2;
            }
          }
          *(byte *)(param_2 + lVar2 + 0xd137) = bVar12 * '\x02' + '\x02';
        }
      }
    }
    bVar12 = (&DAT_00136f66)[uVar15];
    uVar10 = param_1[2];
    uVar14 = (uint)bVar12;
    if (uVar10 < bVar12) {
      bVar12 = (byte)((*param_1 & (-1 << (ulong)(uVar10 & 0x1f) ^ 0xffffffffU)) <<
                     (ulong)(uVar14 - uVar10 & 0x1f)) |
               (byte)((param_1[1] >> 1) >> (ulong)(~(uVar14 - uVar10) & 0x1f));
    }
    else {
      bVar12 = (byte)((*param_1 << (ulong)(-uVar10 & 0x1f)) >> (ulong)(-(uint)bVar12 & 0x1f));
    }
    uVar11 = uVar15 + 1;
    uVar21 = (ulong)uVar11;
    if ((char)param_1[5] == '\0') {
      if (uVar10 < uVar14 || uVar10 - uVar14 == 0) {
        faad_flushbits_ex(param_1);
      }
      else {
        param_1[2] = uVar10 - uVar14;
      }
    }
    *(byte *)(param_2 + uVar20 + 0xd16b) = bVar12;
    if (param_1[2] == 0) {
      uVar10 = param_1[1];
      if ((char)param_1[5] == '\0') {
        faad_flushbits_ex(param_1,1);
      }
      bVar12 = (byte)(uVar10 >> 0x1f);
    }
    else {
      uVar10 = param_1[2] - 1;
      param_1[2] = uVar10;
      bVar12 = (byte)(*param_1 >> (ulong)(uVar10 & 0x1f)) & 1;
    }
    *(byte *)(param_2 + uVar20 * 6 + uVar21 + 0x279) = bVar12;
    if (uVar15 != 0) {
      if (param_1[2] == 0) {
        uVar10 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        bVar12 = (byte)(uVar10 >> 0x1f);
      }
      else {
        uVar10 = param_1[2] - 1;
        param_1[2] = uVar10;
        bVar12 = (byte)(*param_1 >> (ulong)(uVar10 & 0x1f)) & 1;
      }
      *(byte *)(param_2 + uVar20 * 6 + uVar21 + 0x278) = bVar12;
      if (uVar11 != 2) {
        if (param_1[2] == 0) {
          uVar10 = param_1[1];
          if ((char)param_1[5] == '\0') {
            faad_flushbits_ex(param_1,1);
          }
          bVar12 = (byte)(uVar10 >> 0x1f);
        }
        else {
          uVar10 = param_1[2] - 1;
          param_1[2] = uVar10;
          bVar12 = (byte)(*param_1 >> (ulong)(uVar10 & 0x1f)) & 1;
        }
        *(byte *)(param_2 + uVar20 * 6 + uVar21 + 0x277) = bVar12;
        if (uVar11 != 3) {
          if (param_1[2] == 0) {
            uVar10 = param_1[1];
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
            }
            bVar12 = (byte)(uVar10 >> 0x1f);
          }
          else {
            uVar10 = param_1[2] - 1;
            param_1[2] = uVar10;
            bVar12 = (byte)(*param_1 >> (ulong)(uVar10 & 0x1f)) & 1;
          }
          *(byte *)(param_2 + uVar20 * 6 + uVar21 + 0x276) = bVar12;
        }
      }
    }
    lVar2 = param_2 + uVar20;
    *(undefined1 *)(lVar2 + 0x25a) = 0;
    *(byte *)(lVar2 + 0x25c) = cVar8 + bVar19;
    *(undefined1 *)(lVar2 + 0x25e) = 0;
LAB_0016c6b8:
    uVar18 = (undefined1)uVar15;
    goto LAB_0016c6bc;
  }
  uVar15 = uVar11 - 2;
  if (uVar11 < 2) {
    uVar10 = *param_1;
    uVar14 = uVar10 << (ulong)(2 - uVar11 & 0x1f) & 2 | param_1[1] >> (ulong)(uVar11 & 0x1f | 0x1e);
    if ((char)param_1[5] != '\0') goto LAB_0016ba50;
LAB_0016b958:
    if (uVar11 < 3) {
      faad_flushbits_ex(param_1,2);
      uVar11 = param_1[2];
      goto LAB_0016ba50;
    }
    uVar11 = 1 << (ulong)(uVar14 & 0x1f);
    if (4 < (int)uVar11) {
      uVar11 = 5;
    }
    __n = (size_t)uVar11;
LAB_0016ba6c:
    param_1[2] = uVar15 - 1;
    uVar11 = uVar10 >> (ulong)(uVar15 - 1 & 0x1f) & 1;
  }
  else {
    uVar10 = *param_1;
    uVar14 = (uVar10 << (ulong)(-uVar11 & 0x1f)) >> 0x1e;
    if ((char)param_1[5] == '\0') goto LAB_0016b958;
LAB_0016ba50:
    uVar15 = uVar11;
    uVar11 = 1 << (ulong)(uVar14 & 0x1f);
    if (4 < (int)uVar11) {
      uVar11 = 5;
    }
    __n = (size_t)uVar11;
    if (uVar15 != 0) {
      uVar10 = *param_1;
      goto LAB_0016ba6c;
    }
    uVar11 = param_1[1];
    if ((char)param_1[5] == '\0') {
      faad_flushbits_ex(param_1,1);
    }
    uVar11 = uVar11 >> 0x1f;
  }
  memset((void *)(param_2 + uVar20 * 6 + 0x27a),uVar11,__n);
  lVar2 = param_2 + uVar20;
  uVar11 = (uint)__n;
  uVar9 = *(undefined1 *)(param_2 + 0xd109);
  uVar18 = 0;
  *(undefined1 *)(lVar2 + 0x25a) = 0;
  *(char *)(lVar2 + 0x25e) = (char)__n + -1;
  *(undefined1 *)(lVar2 + 0x25c) = uVar9;
LAB_0016c6bc:
  *(undefined1 *)(param_2 + uVar20 + 0x260) = uVar18;
  uVar15 = 4;
  if (*(char *)(lVar1 + 0xd133) == '\x03') {
    uVar15 = 5;
  }
  if ((uVar11 & 0xff) <= uVar15) {
    uVar15 = uVar11 & 0xff;
  }
  *(char *)(lVar1 + 0x262) = (char)uVar15;
  if (uVar15 == 0) {
    uVar20 = 1;
  }
  else {
    uVar9 = 1;
    if (uVar15 != 1) {
      uVar9 = 2;
    }
    *(undefined1 *)(lVar1 + 0x266) = uVar9;
    uVar20 = envelope_time_border_vector(param_2,param_3 & 0xffffffff);
    if ((uVar20 & 0xff) == 0) {
      noise_floor_time_border_vector(param_2,param_3 & 0xffffffff);
      uVar20 = 0;
    }
    else {
      *(undefined1 *)(lVar1 + 0xd133) = uVar7;
      *(undefined1 *)(lVar1 + 0x262) = uVar4;
      *(undefined1 *)(lVar1 + 0x266) = uVar5;
    }
  }
  return uVar20;
}

