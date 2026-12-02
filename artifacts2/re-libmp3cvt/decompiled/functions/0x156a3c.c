// rea decompile_all
// name: ps_data
// address: 0x156a3c
// body: available
// range: 0x156a3c-0x157367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ps_data(char *param_1,uint *param_2,undefined1 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  ulong uVar13;
  char *pcVar14;
  
  iVar3 = faad_get_processed_bits(param_2);
  *param_3 = 0;
  if (param_2[2] == 0) {
    uVar10 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
    }
    if (-1 < (int)uVar10) goto LAB_00156a98;
LAB_00156ae0:
    *param_3 = 1;
    uVar10 = param_2[2];
    param_1[0x2cf] = '\x01';
    param_1[0x2d8] = '\0';
    if (uVar10 == 0) {
      uVar11 = param_2[1];
      if ((char)param_2[5] == '\0') {
        faad_flushbits_ex(param_2,1);
        uVar10 = param_2[2];
      }
      else {
        uVar10 = 0;
      }
      uVar11 = uVar11 >> 0x1f;
    }
    else {
      uVar10 = uVar10 - 1;
      param_2[2] = uVar10;
      uVar11 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
    }
    *param_1 = (char)uVar11;
    if (uVar11 != 0) {
      if (uVar10 < 3) {
        uVar11 = (*param_2 & (-1 << (ulong)(uVar10 & 0x1f) ^ 0xffffffffU)) <<
                 (ulong)((uVar10 ^ 3) & 0x1f) | (param_2[1] >> 1) >> (ulong)((uVar10 ^ 0x1c) & 0x1f)
        ;
        cVar8 = (char)param_2[5];
      }
      else {
        uVar11 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1d;
        cVar8 = (char)param_2[5];
      }
      if (cVar8 == '\0') {
        if (uVar10 < 4) {
          faad_flushbits_ex(param_2,3);
        }
        else {
          param_2[2] = uVar10 - 3;
        }
      }
      param_1[3] = (char)uVar11;
      param_1[5] = (&LAB_0011a348)[uVar11];
      param_1[6] = (&LAB_0011a3c8)[(ulong)uVar11 & 0xff];
      if (((uVar11 & 0xff) == 5) || ((uVar11 & 0xff) == 2)) {
        param_1[0x2d8] = '\x01';
      }
      uVar10 = param_2[2];
      param_1[0x1b] = (char)uVar11;
    }
    if (uVar10 == 0) {
      uVar10 = param_2[1];
      if ((char)param_2[5] == '\0') {
        faad_flushbits_ex(param_2,1);
      }
      uVar10 = -((int)uVar10 >> 0x1f);
      param_1[1] = (char)uVar10;
    }
    else {
      param_2[2] = uVar10 - 1;
      uVar10 = *param_2 >> (ulong)(uVar10 - 1 & 0x1f) & 1;
      param_1[1] = (char)uVar10;
    }
    if (uVar10 != 0) {
      uVar10 = param_2[2];
      if (uVar10 < 3) {
        uVar11 = (*param_2 & (-1 << (ulong)(uVar10 & 0x1f) ^ 0xffffffffU)) <<
                 (ulong)((uVar10 ^ 3) & 0x1f) | (param_2[1] >> 1) >> (ulong)((uVar10 ^ 0x1c) & 0x1f)
        ;
        cVar8 = (char)param_2[5];
      }
      else {
        uVar11 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1d;
        cVar8 = (char)param_2[5];
      }
      if (cVar8 == '\0') {
        if (uVar10 < 4) {
          faad_flushbits_ex(param_2,3);
        }
        else {
          param_2[2] = uVar10 - 3;
        }
      }
      param_1[4] = (char)uVar11;
      param_1[7] = (&LAB_0011a348)[uVar11];
      if (((uVar11 & 0xff) == 5) || ((uVar11 & 0xff) == 2)) {
        param_1[0x2d8] = '\x01';
      }
    }
    if (param_2[2] == 0) {
      uVar10 = param_2[1];
      if ((char)param_2[5] == '\0') {
        faad_flushbits_ex(param_2,1);
      }
      bVar12 = (byte)(uVar10 >> 0x1f);
    }
    else {
      uVar10 = param_2[2] - 1;
      param_2[2] = uVar10;
      bVar12 = (byte)(*param_2 >> (ulong)(uVar10 & 0x1f)) & 1;
    }
    param_1[2] = bVar12;
    cVar8 = param_1[0x2cf];
  }
  else {
    uVar10 = param_2[2] - 1;
    param_2[2] = uVar10;
    if ((*param_2 >> (ulong)(uVar10 & 0x1f) & 1) != 0) goto LAB_00156ae0;
LAB_00156a98:
    cVar8 = param_1[0x2cf];
  }
  if (cVar8 == '\0') {
    iVar5 = 1;
    cVar8 = '\0';
    goto LAB_00157344;
  }
  if (param_2[2] == 0) {
    uVar10 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar11 = param_2[2];
    }
    else {
      uVar11 = 0;
    }
    uVar10 = uVar10 >> 0x1f;
  }
  else {
    uVar11 = param_2[2] - 1;
    param_2[2] = uVar11;
    uVar10 = *param_2 >> (ulong)(uVar11 & 0x1f) & 1;
  }
  param_1[8] = (char)uVar10;
  if (uVar11 < 2) {
    uVar2 = *param_2 << (ulong)(2 - uVar11 & 0x1f) & 2 | param_2[1] >> (ulong)(uVar11 & 0x1f | 0x1e)
    ;
    cVar8 = (char)param_2[5];
  }
  else {
    uVar2 = (*param_2 << (ulong)(-uVar11 & 0x1f)) >> 0x1e;
    cVar8 = (char)param_2[5];
  }
  if (cVar8 == '\0') {
    if (uVar11 < 3) {
      faad_flushbits_ex(param_2,2);
      uVar10 = (uint)(byte)param_1[8];
    }
    else {
      param_2[2] = uVar11 - 2;
    }
  }
  bVar12 = (&UNK_0011a328)[(ulong)uVar2 + (ulong)uVar10 * 4];
  uVar9 = (ulong)bVar12;
  param_1[9] = bVar12;
  if (uVar10 == 0) {
LAB_00156c6c:
    if (*param_1 != '\0') {
      if ((int)uVar9 == 0) {
        uVar9 = 0;
      }
      else {
        uVar13 = 0;
        pcVar14 = param_1 + 0x8c;
        do {
          if (param_2[2] == 0) {
            uVar10 = param_2[1];
            if ((char)param_2[5] == '\0') {
              faad_flushbits_ex(param_2,1);
            }
            uVar10 = uVar10 >> 0x1f;
          }
          else {
            uVar10 = param_2[2] - 1;
            param_2[2] = uVar10;
            uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
          }
          bVar12 = param_1[3];
          cVar8 = param_1[5];
          param_1[uVar13 + 0x10] = (char)uVar10;
          if (bVar12 < 3) {
            puVar6 = &DAT_00129e4c;
            puVar7 = &DAT_00129e84;
          }
          else {
            puVar6 = &DAT_00129ebc;
            puVar7 = &DAT_00129f34;
          }
          FUN_00157368(param_2,uVar10,cVar8,puVar6,puVar7,pcVar14);
          uVar9 = (ulong)(byte)param_1[9];
          uVar13 = uVar13 + 1;
          pcVar14 = pcVar14 + 0x22;
        } while (uVar13 < uVar9);
      }
    }
  }
  else if (bVar12 != 0) {
    bVar12 = 1;
    do {
      uVar10 = param_2[2];
      if (uVar10 < 5) {
        bVar1 = (byte)(*param_2 << (ulong)(5 - uVar10 & 0x1f)) & 0x1f |
                (byte)(param_2[1] >> (ulong)(uVar10 + 0x1b & 0x1f));
        cVar8 = (char)param_2[5];
      }
      else {
        bVar1 = (byte)((*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1b);
        cVar8 = (char)param_2[5];
      }
      if (cVar8 == '\0') {
        if (uVar10 < 6) {
          faad_flushbits_ex(param_2,5);
          uVar9 = (ulong)(byte)param_1[9];
        }
        else {
          param_2[2] = uVar10 - 5;
        }
      }
      uVar13 = (ulong)bVar12;
      bVar12 = bVar12 + 1;
      param_1[uVar13 + 10] = bVar1 + 1;
    } while ((uint)bVar12 <= (uint)uVar9);
    goto LAB_00156c6c;
  }
  if ((param_1[1] != '\0') && ((int)uVar9 != 0)) {
    uVar9 = 0;
    pcVar14 = param_1 + 0x136;
    do {
      if (param_2[2] == 0) {
        uVar10 = param_2[1];
        if ((char)param_2[5] == '\0') {
          faad_flushbits_ex(param_2,1);
        }
        uVar10 = uVar10 >> 0x1f;
      }
      else {
        uVar10 = param_2[2] - 1;
        param_2[2] = uVar10;
        uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
      }
      cVar8 = param_1[7];
      param_1[uVar9 + 0x15] = (char)uVar10;
      FUN_00157368(param_2,uVar10,cVar8,&DAT_00129fac,&DAT_00129fc8,pcVar14);
      uVar9 = uVar9 + 1;
      pcVar14 = pcVar14 + 0x22;
    } while (uVar9 < (byte)param_1[9]);
  }
  if (param_1[2] != '\0') {
    uVar10 = param_2[2];
    if (uVar10 < 4) {
      uVar11 = *param_2 << (ulong)(4 - uVar10 & 0x1f) & 0xe |
               param_2[1] >> (ulong)(uVar10 & 0x1f | 0x1c);
      cVar8 = (char)param_2[5];
    }
    else {
      uVar11 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1c;
      cVar8 = (char)param_2[5];
    }
    if (cVar8 == '\0') {
      if (uVar10 < 5) {
        faad_flushbits_ex(param_2,4);
      }
      else {
        param_2[2] = uVar10 - 4;
      }
    }
    if (uVar11 == 0xf) {
      uVar10 = param_2[2];
      if (uVar10 < 8) {
        uVar11 = *param_2 << (ulong)(8 - uVar10 & 0x1f) & 0xfe |
                 param_2[1] >> (ulong)(uVar10 & 0x1f | 0x18);
        cVar8 = (char)param_2[5];
      }
      else {
        uVar11 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x18;
        cVar8 = (char)param_2[5];
      }
      if (cVar8 == '\0') {
        if (uVar10 < 9) {
          faad_flushbits_ex(param_2,8);
        }
        else {
          param_2[2] = uVar10 - 8;
        }
      }
      uVar11 = uVar11 + 0xf;
    }
    if (uVar11 != 0) {
      uVar11 = uVar11 << 3;
      do {
        uVar10 = param_2[2];
        if (uVar10 < 2) {
          uVar2 = *param_2 << (ulong)(2 - uVar10 & 0x1f) & 2 |
                  param_2[1] >> (ulong)(uVar10 & 0x1f | 0x1e);
          cVar8 = (char)param_2[5];
        }
        else {
          uVar2 = (*param_2 << (ulong)(-uVar10 & 0x1f)) >> 0x1e;
          cVar8 = (char)param_2[5];
        }
        if (cVar8 == '\0') {
          if (uVar10 < 3) {
            faad_flushbits_ex(param_2,2);
          }
          else {
            param_2[2] = uVar10 - 2;
          }
        }
        iVar5 = faad_get_processed_bits(param_2);
        if (uVar2 == 0) {
          if (param_2[2] == 0) {
            uVar10 = param_2[1];
            if ((char)param_2[5] == '\0') {
              faad_flushbits_ex(param_2,1);
            }
            uVar10 = -((int)uVar10 >> 0x1f);
            param_1[0x1a] = (char)uVar10;
          }
          else {
            uVar10 = param_2[2] - 1;
            param_2[2] = uVar10;
            uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
            param_1[0x1a] = (char)uVar10;
          }
          if ((uVar10 != 0) && (param_1[9] != '\0')) {
            uVar9 = 0;
            pcVar14 = param_1 + 0x235;
            do {
              if (param_2[2] == 0) {
                uVar10 = param_2[1];
                if ((char)param_2[5] == '\0') {
                  faad_flushbits_ex(param_2,1);
                }
                uVar10 = uVar10 >> 0x1f;
              }
              else {
                uVar10 = param_2[2] - 1;
                param_2[2] = uVar10;
                uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
              }
              cVar8 = param_1[6];
              param_1[uVar9 + 0x1c] = (char)uVar10;
              FUN_00157368(param_2,uVar10,cVar8,&DAT_00129fe4,&DAT_00129ff2,pcVar14 + -0x55);
              if (param_2[2] == 0) {
                uVar10 = param_2[1];
                if ((char)param_2[5] == '\0') {
                  faad_flushbits_ex(param_2,1);
                }
                uVar10 = uVar10 >> 0x1f;
              }
              else {
                uVar10 = param_2[2] - 1;
                param_2[2] = uVar10;
                uVar10 = *param_2 >> (ulong)(uVar10 & 0x1f) & 1;
              }
              cVar8 = param_1[6];
              param_1[uVar9 + 0x21] = (char)uVar10;
              FUN_00157368(param_2,uVar10,cVar8,&DAT_0012a000,&DAT_0012a00e,pcVar14);
              uVar9 = uVar9 + 1;
              pcVar14 = pcVar14 + 0x11;
            } while (uVar9 < (byte)param_1[9]);
          }
          if (param_2[2] == 0) {
            if ((char)param_2[5] == '\0') {
              faad_flushbits_ex(param_2,1);
            }
          }
          else {
            param_2[2] = param_2[2] - 1;
          }
        }
        iVar4 = faad_get_processed_bits(param_2);
        uVar11 = (uVar11 + 0xfffe & 0xffff) - (iVar4 - iVar5 & 0xffffU);
        uVar10 = uVar11 & 0xffff;
      } while (7 < uVar10);
      if ((uVar10 != 0) && ((char)param_2[5] == '\0')) {
        uVar11 = param_2[2] - uVar10;
        if (param_2[2] < uVar10 || uVar11 == 0) {
          faad_flushbits_ex(param_2);
        }
        else {
          param_2[2] = uVar11;
        }
      }
    }
  }
  iVar5 = faad_get_processed_bits(param_2);
  cVar8 = '\x01';
  iVar5 = iVar5 - iVar3;
LAB_00157344:
  param_1[0x2ce] = cVar8;
  return iVar5;
}

