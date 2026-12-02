// rea decompile_all
// name: FUN_0014c814
// address: 0x14c814
// body: available
// range: 0x14c814-0x14d2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014c814(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  byte bVar19;
  ulong uVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  
  *(undefined8 *)(param_2 + 0x2f) = 0;
  *(undefined8 *)(param_2 + 0x27) = 0;
  *(undefined4 *)(param_2 + 0x23) = 0;
  *(undefined8 *)(param_2 + 0x3f) = 0;
  *(undefined8 *)(param_2 + 0x37) = 0;
  *(undefined8 *)(param_2 + 0x4f) = 0;
  *(undefined8 *)(param_2 + 0x47) = 0;
  *(undefined8 *)(param_2 + 0x5f) = 0;
  *(undefined8 *)(param_2 + 0x57) = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
LAB_0014c834:
    bVar7 = 2;
LAB_0014c838:
    *(byte *)(param_2 + 0x23) = bVar7;
    *(undefined2 *)(param_2 + 0x27) = 0x302;
    return;
  }
  if (*(char *)(param_1 + 0xb50) != '\0') {
    bVar7 = *(byte *)(param_1 + 0xd04);
    bVar2 = *(byte *)(param_1 + 0xd05);
    bVar3 = *(byte *)(param_1 + 0xd06);
    bVar4 = *(byte *)(param_1 + 0xd07);
    *(byte *)(param_2 + 0x23) = bVar7;
    *(byte *)(param_2 + 0x24) = bVar2;
    *(byte *)(param_2 + 0x25) = bVar3;
    *(byte *)(param_2 + 0x26) = bVar4;
    if ((bVar7 & 1) == 0) {
      uVar15 = 0;
    }
    else {
      *(undefined2 *)(param_2 + 0x27) = 0x302;
      uVar15 = 2;
    }
    if (bVar7 != 0) {
      bVar19 = 0;
      do {
        bVar19 = bVar19 + 2;
        uVar14 = (uint)uVar15;
        uVar24 = uVar15 & 0xff;
        uVar15 = (ulong)(uVar14 + 2);
        *(undefined1 *)(param_2 + 0x27 + uVar24) = 2;
        *(undefined1 *)(param_2 + 0x27 + ((ulong)(uVar14 | 1) & 0xff)) = 3;
      } while (bVar19 < bVar7);
    }
    uVar14 = (uint)uVar15;
    if (bVar2 != 0) {
      bVar7 = 0;
      do {
        bVar7 = bVar7 + 2;
        uVar8 = (uint)uVar15;
        uVar24 = uVar15 & 0xff;
        uVar14 = uVar8 + 2;
        uVar15 = (ulong)uVar14;
        *(undefined1 *)(param_2 + 0x27 + uVar24) = 4;
        *(undefined1 *)(param_2 + 0x27 + ((ulong)(uVar8 | 1) & 0xff)) = 5;
      } while (bVar7 < bVar2);
    }
    if ((bVar3 & 0xfe) != 0) {
      bVar7 = 0;
      do {
        bVar7 = bVar7 + 2;
        uVar8 = (uint)uVar15;
        uVar24 = uVar15 & 0xff;
        uVar14 = uVar8 + 2;
        uVar15 = (ulong)uVar14;
        *(undefined1 *)(param_2 + 0x27 + uVar24) = 6;
        *(undefined1 *)(param_2 + 0x27 + ((ulong)(uVar8 | 1) & 0xff)) = 7;
      } while (bVar7 < (bVar3 & 0xfe));
    }
    if ((bVar3 & 1) != 0) {
      bVar7 = (byte)uVar14;
      uVar14 = uVar14 | 1;
      *(undefined1 *)(param_2 + (ulong)bVar7 + 0x27) = 8;
    }
    if (bVar4 == 0) {
      return;
    }
    uVar8 = (uint)bVar4;
    uVar9 = (uint)bVar4;
    if ((uVar8 < 8) || ((-uVar8 & 0xff) < (uVar14 & 0xff))) {
      uVar8 = 0;
      uVar15 = (ulong)uVar14;
    }
    else {
      bVar7 = (byte)uVar14;
      if (uVar8 < 0x20) {
        uVar8 = 0;
      }
      else {
        lVar18 = param_2 + (ulong)bVar7;
        uVar8 = uVar8 & 0xe0;
        *(undefined8 *)(lVar18 + 0x2f) = 0x909090909090909;
        *(undefined8 *)(lVar18 + 0x27) = 0x909090909090909;
        *(undefined8 *)(lVar18 + 0x3f) = 0x909090909090909;
        *(undefined8 *)(lVar18 + 0x37) = 0x909090909090909;
        if (uVar8 != 0x20) {
          lVar18 = param_2 + (ulong)(byte)(bVar7 + 0x20);
          *(undefined8 *)(lVar18 + 0x2f) = 0x909090909090909;
          *(undefined8 *)(lVar18 + 0x27) = 0x909090909090909;
          *(undefined8 *)(lVar18 + 0x3f) = 0x909090909090909;
          *(undefined8 *)(lVar18 + 0x37) = 0x909090909090909;
          if (uVar8 != 0x40) {
            lVar18 = param_2 + (ulong)(byte)(bVar7 + 0x40);
            *(undefined8 *)(lVar18 + 0x2f) = 0x909090909090909;
            *(undefined8 *)(lVar18 + 0x27) = 0x909090909090909;
            *(undefined8 *)(lVar18 + 0x3f) = 0x909090909090909;
            *(undefined8 *)(lVar18 + 0x37) = 0x909090909090909;
            if (uVar8 != 0x60) {
              lVar18 = param_2 + (ulong)(byte)(bVar7 + 0x60);
              *(undefined8 *)(lVar18 + 0x2f) = 0x909090909090909;
              *(undefined8 *)(lVar18 + 0x27) = 0x909090909090909;
              *(undefined8 *)(lVar18 + 0x3f) = 0x909090909090909;
              *(undefined8 *)(lVar18 + 0x37) = 0x909090909090909;
              if (uVar8 != 0x80) {
                lVar18 = param_2 + (ulong)(bVar7 ^ 0x80);
                *(undefined8 *)(lVar18 + 0x2f) = 0x909090909090909;
                *(undefined8 *)(lVar18 + 0x27) = 0x909090909090909;
                *(undefined8 *)(lVar18 + 0x3f) = 0x909090909090909;
                *(undefined8 *)(lVar18 + 0x37) = 0x909090909090909;
                if (uVar8 != 0xa0) {
                  lVar18 = param_2 + (ulong)(byte)(bVar7 + 0xa0);
                  *(undefined8 *)(lVar18 + 0x2f) = 0x909090909090909;
                  *(undefined8 *)(lVar18 + 0x27) = 0x909090909090909;
                  *(undefined8 *)(lVar18 + 0x3f) = 0x909090909090909;
                  *(undefined8 *)(lVar18 + 0x37) = 0x909090909090909;
                  if (uVar8 != 0xc0) {
                    lVar18 = param_2 + (ulong)(byte)(bVar7 - 0x40);
                    *(undefined8 *)(lVar18 + 0x2f) = 0x909090909090909;
                    *(undefined8 *)(lVar18 + 0x27) = 0x909090909090909;
                    *(undefined8 *)(lVar18 + 0x3f) = 0x909090909090909;
                    *(undefined8 *)(lVar18 + 0x37) = 0x909090909090909;
                  }
                }
              }
            }
          }
        }
        if (uVar8 == uVar9) {
          return;
        }
        if ((bVar4 & 0x18) == 0) {
          uVar15 = (ulong)(uVar14 + uVar8);
          goto LAB_0014cc5c;
        }
      }
      uVar11 = uVar9 & 0xf8;
      uVar15 = (ulong)(uVar14 + uVar11);
      do {
        cVar5 = (char)uVar8;
        uVar8 = uVar8 + 8;
        *(undefined8 *)(param_2 + (ulong)(byte)(bVar7 + cVar5) + 0x27) = 0x909090909090909;
      } while (uVar11 != uVar8);
      uVar8 = uVar11;
      if (uVar11 == uVar9) {
        return;
      }
    }
LAB_0014cc5c:
    do {
      uVar24 = uVar15 & 0xff;
      uVar8 = uVar8 + 1;
      uVar15 = (ulong)((int)uVar15 + 1);
      *(undefined1 *)(param_2 + uVar24 + 0x27) = 9;
    } while ((uVar8 & 0xff) < uVar9);
    return;
  }
  bVar7 = *(byte *)(param_1 + 5);
  if (bVar7 < 4) {
    if (bVar7 == 1) goto LAB_0014c834;
    if (bVar7 == 2) goto LAB_0014c838;
    if (bVar7 == 3) {
      *(undefined1 *)(param_2 + 0x23) = 3;
      *(undefined2 *)(param_2 + 0x27) = 0x201;
      *(undefined1 *)(param_2 + 0x29) = 3;
      return;
    }
  }
  else if (bVar7 < 6) {
    if (bVar7 == 4) {
      *(undefined1 *)(param_2 + 0x23) = 3;
      *(undefined1 *)(param_2 + 0x25) = 1;
      *(undefined4 *)(param_2 + 0x27) = 0x8030201;
      return;
    }
    if (bVar7 == 5) {
      *(undefined1 *)(param_2 + 0x23) = 3;
      *(undefined1 *)(param_2 + 0x25) = 2;
      *(undefined4 *)(param_2 + 0x27) = 0x6030201;
      *(undefined1 *)(param_2 + 0x2b) = 7;
      return;
    }
  }
  else {
    if (bVar7 == 6) {
      *(undefined1 *)(param_2 + 0x23) = 3;
      *(undefined8 *)(param_2 + 0x25) = 0x907060302010102;
      return;
    }
    if (bVar7 == 7) {
      *(undefined8 *)(param_2 + 0x23) = 0x403020101020203;
      *(undefined4 *)(param_2 + 0x2b) = 0x9070605;
      return;
    }
  }
  bVar7 = *(byte *)(param_1 + 0x18);
  bVar2 = *(byte *)(param_1 + 0x17);
  uVar8 = (uint)bVar7 - (uint)bVar2;
  uVar14 = uVar8 & 0xff;
  uVar15 = (ulong)uVar14;
  if ((uVar8 & 1) == 0) {
    uVar8 = uVar14 >> 1;
    uVar24 = (ulong)uVar8;
    cVar5 = (char)uVar8;
    *(char *)(param_2 + 0x23) = cVar5;
    *(char *)(param_2 + 0x25) = cVar5;
    if ((uVar14 >> 1 & 1) == 0) {
      if (1 < uVar14) {
        uVar16 = uVar24;
        if (uVar24 < 3) {
          uVar16 = 2;
        }
        if (uVar14 < 0x1e) {
          uVar20 = 0;
        }
        else {
          uVar16 = (uVar16 - 1 >> 1) + 1;
          if (uVar14 < 0x3e) {
            uVar17 = 0;
          }
          else {
            uVar17 = uVar16 & 0x7ffffffffffffff0;
            puVar13 = (undefined8 *)(param_2 + 0x27);
            uVar20 = uVar17;
            do {
              uVar20 = uVar20 - 0x10;
              puVar13[1] = 0x302030203020302;
              *puVar13 = 0x302030203020302;
              puVar13[3] = 0x302030203020302;
              puVar13[2] = 0x302030203020302;
              puVar13 = puVar13 + 4;
            } while (uVar20 != 0);
            if (uVar16 == uVar17) goto LAB_0014d014;
            if (((uint)uVar16 >> 3 & 1) == 0) {
              uVar20 = uVar17 << 1;
              goto LAB_0014d000;
            }
          }
          uVar23 = uVar16 & 0x7ffffffffffffff8;
          uVar20 = uVar23 << 1;
          lVar18 = uVar17 - uVar23;
          puVar13 = (undefined8 *)(param_2 + uVar17 * 2 + 0x27);
          do {
            lVar18 = lVar18 + 8;
            puVar13[1] = 0x302030203020302;
            *puVar13 = 0x302030203020302;
            puVar13 = puVar13 + 2;
          } while (lVar18 != 0);
          if (uVar16 == uVar23) goto LAB_0014d014;
        }
LAB_0014d000:
        do {
          lVar18 = param_2 + uVar20;
          uVar20 = uVar20 + 2;
          *(undefined2 *)(lVar18 + 0x27) = 0x302;
        } while (uVar20 < uVar24);
      }
LAB_0014d014:
      if (uVar8 < uVar14) {
        uVar9 = ((uint)bVar7 + ~(uint)bVar2) - uVar8;
        if (((0x6d < (uVar9 & 0xff)) && (uVar8 + (uVar9 & 0xfe) >> 8 == 0)) &&
           ((uVar9 & 0xfe) <= ((uVar8 ^ 0xfffffffe) & 0xff))) {
          uVar16 = param_2 + uVar24 + 0x27;
          if ((uVar16 <= uVar16 + ((ulong)uVar9 & 0xfe)) &&
             (uVar16 = param_2 + uVar24 + 0x28, uVar16 <= uVar16 + ((ulong)uVar9 & 0xfe))) {
            uVar11 = 0;
            uVar9 = (uVar9 >> 1 & 0x7f) + 1;
            uVar10 = uVar9 & 0xf8;
            do {
              cVar6 = (char)uVar11;
              uVar11 = uVar11 + 8;
              lVar18 = param_2 + -1 + (ulong)(byte)(cVar5 + cVar6 * '\x02' | 1);
              *(undefined8 *)(lVar18 + 0x2f) = 0x706070607060706;
              *(undefined8 *)(lVar18 + 0x27) = 0x706070607060706;
            } while (uVar10 != uVar11);
            uVar24 = (ulong)(uVar8 + uVar10 * 2);
            if (uVar10 == uVar9) goto LAB_0014cebc;
          }
        }
        do {
          uVar16 = uVar24 & 0xff;
          uVar9 = (uint)uVar24;
          uVar8 = uVar9 + 2;
          uVar24 = (ulong)uVar8;
          *(undefined1 *)(param_2 + 0x27 + uVar16) = 6;
          *(undefined1 *)(param_2 + 0x27 + ((ulong)(uVar9 | 1) & 0xff)) = 7;
        } while ((uVar8 & 0xff) < uVar14);
      }
      goto LAB_0014cebc;
    }
    uVar16 = 1;
    uVar20 = uVar24;
    if (uVar24 < 3) {
      uVar20 = 2;
    }
    *(undefined1 *)(param_2 + 0x27) = 1;
    if (uVar14 < 0x1e) {
LAB_0014ce4c:
      do {
        lVar18 = param_2 + uVar16;
        uVar16 = uVar16 + 2;
        *(undefined2 *)(lVar18 + 0x27) = 0x302;
      } while (uVar16 <= uVar24);
    }
    else {
      uVar20 = (uVar20 - 1 >> 1) + 1;
      if (uVar14 < 0x3e) {
        uVar17 = 0;
LAB_0014ccac:
        uVar23 = uVar20 & 0x7ffffffffffffff8;
        lVar18 = uVar17 - uVar23;
        uVar16 = (uVar23 >> 3) << 4 | 1;
        puVar13 = (undefined8 *)(param_2 + uVar17 * 2 + 0x28);
        do {
          lVar18 = lVar18 + 8;
          puVar13[1] = 0x302030203020302;
          *puVar13 = 0x302030203020302;
          puVar13 = puVar13 + 2;
        } while (lVar18 != 0);
        if (uVar20 != uVar23) goto LAB_0014ce4c;
      }
      else {
        uVar17 = uVar20 & 0x7ffffffffffffff0;
        puVar13 = (undefined8 *)(param_2 + 0x28);
        uVar16 = uVar17;
        do {
          uVar16 = uVar16 - 0x10;
          puVar13[1] = 0x302030203020302;
          *puVar13 = 0x302030203020302;
          puVar13[3] = 0x302030203020302;
          puVar13[2] = 0x302030203020302;
          puVar13 = puVar13 + 4;
        } while (uVar16 != 0);
        if (uVar20 != uVar17) {
          if (((uint)uVar20 >> 3 & 1) == 0) {
            uVar16 = uVar17 << 1 | 1;
            goto LAB_0014ce4c;
          }
          goto LAB_0014ccac;
        }
      }
    }
    uVar9 = uVar8 + 1;
    if ((int)(uVar14 - 1) <= (int)uVar9) goto LAB_0014ceb0;
    uVar11 = (uVar14 - uVar8) - 3;
    if (uVar11 < 0xe) {
LAB_0014ce80:
      uVar24 = (ulong)uVar9;
      uVar12 = uVar9;
    }
    else {
      uVar10 = (uVar14 - (uVar14 >> 1)) - 3;
      if (((((-uVar8 - 2 & 0xff) < (uVar10 & 0xfe)) ||
           (iVar22 = (int)(uVar10 * 0x800000) >> 0x18, iVar22 < 0)) ||
          (((-uVar8 - 2 & 0xff) < (uVar10 & 0xff) ||
           ((iVar22 < 0 || ((-uVar8 - 4 & 0xff) < (uVar10 & 0xff))))))) || (iVar22 < 0))
      goto LAB_0014ce80;
      uVar24 = (ulong)uVar9;
      uVar12 = uVar9;
      if (uVar10 < 0x1ff) {
        uVar10 = (uVar11 >> 1) + 1;
        if (uVar11 < 0x3e) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar10 & 0xffffffe0;
          uVar11 = uVar8 + 0x22;
          uVar21 = uVar12;
          do {
            lVar18 = param_2 + -1 + (ulong)uVar11;
            uVar21 = uVar21 - 0x20;
            lVar1 = param_2 + -1 + (ulong)(uVar11 - 0x20);
            uVar11 = uVar11 + 0x40;
            *(undefined8 *)(lVar1 + 0x3f) = 0x706070607060706;
            *(undefined8 *)(lVar1 + 0x37) = 0x706070607060706;
            *(undefined8 *)(lVar1 + 0x2f) = 0x706070607060706;
            *(undefined8 *)(lVar1 + 0x27) = 0x706070607060706;
            *(undefined8 *)(lVar18 + 0x3f) = 0x706070607060706;
            *(undefined8 *)(lVar18 + 0x37) = 0x706070607060706;
            *(undefined8 *)(lVar18 + 0x2f) = 0x706070607060706;
            *(undefined8 *)(lVar18 + 0x27) = 0x706070607060706;
          } while (uVar21 != 0);
          if (uVar10 == uVar12) goto LAB_0014ceb0;
          if ((uVar10 & 0x18) == 0) {
            uVar24 = (ulong)(uVar9 + uVar12 * 2);
            uVar12 = uVar12 * 2 + uVar9;
            goto LAB_0014ce8c;
          }
        }
        uVar11 = uVar10 & 0xfffffff8;
        iVar22 = uVar12 - uVar11;
        uVar8 = uVar8 + uVar12 * 2 + 2;
        uVar12 = uVar11 * 2 + uVar9;
        uVar24 = (ulong)(uVar9 + uVar11 * 2);
        do {
          lVar18 = param_2 + -1 + (ulong)uVar8;
          iVar22 = iVar22 + 8;
          uVar8 = uVar8 + 0x10;
          *(undefined8 *)(lVar18 + 0x2f) = 0x706070607060706;
          *(undefined8 *)(lVar18 + 0x27) = 0x706070607060706;
        } while (iVar22 != 0);
        if (uVar10 == uVar11) goto LAB_0014ceb0;
      }
    }
LAB_0014ce8c:
    do {
      uVar16 = uVar24 & 0xff;
      uVar8 = (int)uVar24 + 2;
      uVar24 = (ulong)uVar8;
      uVar8 = uVar8 & 0xff;
      *(undefined1 *)(param_2 + 0x27 + uVar16) = 6;
      *(undefined1 *)(param_2 + 0x27 + (ulong)(uVar12 | 1)) = 7;
      uVar12 = uVar8;
    } while ((int)uVar8 < (int)(uVar14 - 1));
  }
  else {
    uVar9 = uVar14 - 1;
    uVar8 = uVar9 >> 1;
    cVar5 = (char)uVar8;
    if (*(char *)(param_1 + 0x16) == '\0') {
      uVar11 = uVar8 + 1;
      uVar10 = 1;
      *(char *)(param_2 + 0x25) = cVar5;
      bVar7 = (byte)uVar11;
      *(byte *)(param_2 + 0x23) = bVar7;
      *(undefined1 *)(param_2 + 0x27) = 1;
      if (uVar9 != 0) {
        uVar24 = 1;
        do {
          uVar16 = uVar24 & 0xff;
          uVar9 = (int)uVar24 + 2;
          uVar24 = (ulong)uVar9;
          uVar12 = uVar10 + 1;
          uVar10 = uVar9 & 0xff;
          *(undefined1 *)(param_2 + 0x27 + uVar16) = 2;
          *(undefined1 *)(param_2 + 0x27 + (ulong)uVar12) = 3;
        } while (uVar10 <= uVar8);
      }
      if (uVar14 <= (uVar11 & 0xff)) goto LAB_0014cebc;
      uVar9 = uVar8 + 3 & 0xff;
      uVar10 = uVar14;
      if (uVar14 <= uVar9) {
        uVar10 = uVar9;
      }
      uVar10 = (uVar10 - uVar8) - 2;
      if (0xd < (uVar10 & 0xff)) {
        uVar12 = uVar14;
        if (uVar14 <= uVar9) {
          uVar12 = uVar9;
        }
        uVar9 = (uVar12 - uVar8) - 2;
        if ((uVar9 & 0xfe) <= (-uVar8 - 2 & 0xff)) {
          uVar16 = (ulong)uVar9 & 0xfe;
          uVar24 = param_2 + (ulong)bVar7 + 0x27;
          if ((uVar24 <= uVar24 + uVar16) &&
             (uVar24 = param_2 + (ulong)bVar7 + 0x28, uVar24 <= uVar24 + uVar16)) {
            uVar8 = (uVar10 >> 1 & 0x7f) + 1;
            if ((uVar10 & 0xff) < 0x3e) {
              uVar10 = 0;
            }
            else {
              uVar9 = 0;
              uVar10 = uVar8 & 0xe0;
              do {
                bVar2 = bVar7 + (char)uVar9 * '\x02';
                uVar9 = uVar9 + 0x20;
                lVar18 = param_2 + -1 + (ulong)bVar2;
                lVar1 = param_2 + -1 + (ulong)(byte)(bVar2 + 0x20);
                *(undefined8 *)(lVar18 + 0x40) = 0x706070607060706;
                *(undefined8 *)(lVar18 + 0x38) = 0x706070607060706;
                *(undefined8 *)(lVar18 + 0x30) = 0x706070607060706;
                *(undefined8 *)(lVar18 + 0x28) = 0x706070607060706;
                *(undefined8 *)(lVar1 + 0x40) = 0x706070607060706;
                *(undefined8 *)(lVar1 + 0x38) = 0x706070607060706;
                *(undefined8 *)(lVar1 + 0x30) = 0x706070607060706;
                *(undefined8 *)(lVar1 + 0x28) = 0x706070607060706;
              } while (uVar10 != uVar9);
              if (uVar10 == uVar8) goto LAB_0014cebc;
              if ((uVar8 & 0x18) == 0) {
                uVar11 = uVar11 + uVar10 * 2;
                goto LAB_0014cd60;
              }
            }
            uVar9 = uVar8 & 0xf8;
            uVar11 = uVar11 + uVar9 * 2;
            do {
              cVar5 = (char)uVar10;
              uVar10 = uVar10 + 8;
              lVar18 = param_2 + -1 + (ulong)(byte)(bVar7 + cVar5 * '\x02');
              *(undefined8 *)(lVar18 + 0x30) = 0x706070607060706;
              *(undefined8 *)(lVar18 + 0x28) = 0x706070607060706;
            } while (uVar9 != uVar10);
            if (uVar9 == uVar8) goto LAB_0014cebc;
          }
        }
      }
LAB_0014cd60:
      do {
        bVar7 = (byte)uVar11;
        uVar11 = uVar11 + 2;
        *(undefined2 *)(param_2 + (ulong)bVar7 + 0x27) = 0x706;
      } while ((uVar11 & 0xff) < uVar14);
      goto LAB_0014cebc;
    }
    *(char *)(param_2 + 0x23) = cVar5;
    *(char *)(param_2 + 0x25) = cVar5 + '\x01';
    uVar11 = uVar8;
    if (uVar9 != 0) {
      uVar10 = uVar8;
      if (uVar8 < 3) {
        uVar10 = 2;
      }
      if (uVar9 < 0x1e) {
        uVar24 = 0;
      }
      else {
        uVar12 = uVar8;
        if (uVar8 < 3) {
          uVar12 = 2;
        }
        uVar12 = uVar12 - 1;
        uVar24 = 0;
        if (((((uVar12 >> 1 ^ 0xffffffff) & 0x7f) != 0) && (-1 < (int)(uVar12 * 0x800000) >> 0x18))
           && (uVar12 < 0x200)) {
          uVar10 = (uVar10 - 1 >> 1) + 1;
          if (uVar9 < 0x7e) {
            uVar21 = 0;
          }
          else {
            uVar21 = uVar10 & 0x7fffffe0;
            uVar12 = 0x21;
            uVar25 = uVar21;
            do {
              lVar18 = param_2 + -1 + (ulong)uVar12;
              uVar25 = uVar25 - 0x20;
              lVar1 = param_2 + -1 + (ulong)(uVar12 - 0x20);
              uVar12 = uVar12 + 0x40;
              *(undefined8 *)(lVar1 + 0x3f) = 0x302030203020302;
              *(undefined8 *)(lVar1 + 0x37) = 0x302030203020302;
              *(undefined8 *)(lVar1 + 0x2f) = 0x302030203020302;
              *(undefined8 *)(lVar1 + 0x27) = 0x302030203020302;
              *(undefined8 *)(lVar18 + 0x3f) = 0x302030203020302;
              *(undefined8 *)(lVar18 + 0x37) = 0x302030203020302;
              *(undefined8 *)(lVar18 + 0x2f) = 0x302030203020302;
              *(undefined8 *)(lVar18 + 0x27) = 0x302030203020302;
            } while (uVar25 != 0);
            if (uVar10 == uVar21) goto joined_r0x0014cc18;
            if ((uVar10 & 0x18) == 0) {
              uVar24 = (ulong)(uVar21 << 1);
              goto LAB_0014cbe8;
            }
          }
          uVar25 = uVar10 & 0x7ffffff8;
          uVar24 = (ulong)(uVar25 << 1);
          uVar12 = uVar21 << 1 | 1;
          iVar22 = uVar21 - uVar25;
          do {
            lVar18 = param_2 + -1 + (ulong)uVar12;
            iVar22 = iVar22 + 8;
            uVar12 = uVar12 + 0x10;
            *(undefined8 *)(lVar18 + 0x2f) = 0x302030203020302;
            *(undefined8 *)(lVar18 + 0x27) = 0x302030203020302;
          } while (iVar22 != 0);
          if (uVar10 == uVar25) goto joined_r0x0014cc18;
        }
      }
LAB_0014cbe8:
      uVar16 = uVar24;
      do {
        uVar20 = uVar16 & 0xff;
        uVar10 = (int)uVar16 + 2;
        uVar16 = (ulong)uVar10;
        uVar12 = (uint)uVar24;
        uVar10 = uVar10 & 0xff;
        uVar24 = (ulong)uVar10;
        *(undefined1 *)(param_2 + 0x27 + uVar20) = 2;
        *(undefined1 *)(param_2 + 0x27 + (ulong)(uVar12 | 1)) = 3;
      } while (uVar10 < uVar8);
    }
joined_r0x0014cc18:
    while ((int)uVar11 < (int)uVar9) {
      uVar24 = (ulong)uVar8;
      uVar8 = uVar8 + 2;
      *(undefined1 *)(param_2 + 0x27 + (uVar24 & 0xff)) = 6;
      *(undefined1 *)(param_2 + 0x27 + (ulong)(uVar11 + 1)) = 7;
      uVar11 = uVar8 & 0xff;
    }
  }
LAB_0014ceb0:
  *(undefined1 *)(param_2 + (ulong)(uVar14 - 1) + 0x27) = 8;
LAB_0014cebc:
  bVar7 = *(byte *)(param_1 + 0x18);
  *(undefined1 *)(param_2 + 0x26) = *(undefined1 *)(param_1 + 0x17);
  if (uVar14 < bVar7) {
    do {
      *(undefined1 *)(param_2 + 0x27 + uVar15) = 9;
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(byte *)(param_1 + 0x18));
  }
  return;
}

