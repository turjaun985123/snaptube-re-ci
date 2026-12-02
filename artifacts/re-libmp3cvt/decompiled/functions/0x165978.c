// rea decompile_all
// name: derived_frequency_table
// address: 0x165978
// body: available
// range: 0x165978-0x165ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 derived_frequency_table(long param_1,uint param_2,byte param_3)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if ((uint)*(byte *)(param_1 + 0x10) <= (param_2 & 0xff)) {
    return 1;
  }
  uVar7 = *(byte *)(param_1 + 0x10) - param_2;
  uVar9 = 0;
  *(char *)(param_1 + 0x11) = (char)uVar7;
  iVar2 = (uVar7 & 1) + ((uVar7 & 0xff) >> 1);
  uVar13 = (ulong)param_2 & 0xff;
  *(char *)(param_1 + 0x19) = (char)uVar7;
  uVar11 = (ulong)uVar7 & 0xff;
  *(char *)(param_1 + 0x12) = (char)iVar2;
  *(char *)(param_1 + 0x18) = (char)iVar2;
  if (((uVar7 & 0xff) < 7) || (uVar13 - 0x61 < 0x20)) {
LAB_00165a60:
    do {
      bVar6 = uVar9 < uVar11;
      *(undefined1 *)(param_1 + 0x9a + uVar9) = *(undefined1 *)(uVar13 + param_1 + 0x1a + uVar9);
      uVar9 = uVar9 + 1;
    } while (bVar6);
  }
  else {
    uVar1 = uVar11 + 1;
    if ((uint)uVar11 < 0x1f) {
      uVar10 = 0;
LAB_00165a30:
      uVar9 = uVar1 & 0x1f8;
      lVar15 = param_1 + uVar10;
      lVar16 = uVar10 - uVar9;
      do {
        lVar16 = lVar16 + 8;
        *(undefined8 *)(lVar15 + 0x9a) = *(undefined8 *)(lVar15 + uVar13 + 0x1a);
        lVar15 = lVar15 + 8;
      } while (lVar16 != 0);
      if (uVar1 != uVar9) goto LAB_00165a60;
    }
    else {
      uVar9 = uVar1 & 0x1e0;
      uVar10 = uVar9;
      lVar16 = param_1;
      do {
        lVar15 = lVar16 + uVar13;
        uVar10 = uVar10 - 0x20;
        uVar17 = *(undefined8 *)(lVar15 + 0x1a);
        uVar20 = *(undefined8 *)(lVar15 + 0x32);
        uVar19 = *(undefined8 *)(lVar15 + 0x2a);
        *(undefined8 *)(lVar16 + 0xa2) = *(undefined8 *)(lVar15 + 0x22);
        *(undefined8 *)(lVar16 + 0x9a) = uVar17;
        *(undefined8 *)(lVar16 + 0xb2) = uVar20;
        *(undefined8 *)(lVar16 + 0xaa) = uVar19;
        lVar16 = lVar16 + 0x20;
      } while (uVar10 != 0);
      if (uVar1 != uVar9) {
        uVar10 = uVar9;
        if ((uVar1 & 0x18) == 0) goto LAB_00165a60;
        goto LAB_00165a30;
      }
    }
  }
  bVar3 = *(byte *)(param_1 + 0x9a);
  bVar4 = ((byte *)(param_1 + 0x9a))[uVar11] - bVar3;
  *(byte *)(param_1 + 0xe) = bVar3;
  *(byte *)(param_1 + 0xf) = bVar4;
  if ((0x20 < bVar3) || (0x40 < (uint)bVar3 + (uint)bVar4)) {
    return 1;
  }
  *(byte *)(param_1 + 0x5a) = bVar3;
  if (iVar2 != 0) {
    lVar16 = 0;
    do {
      lVar15 = lVar16 + 1;
      *(undefined1 *)(param_1 + 0x5b + lVar16) =
           *(undefined1 *)
            (param_1 + (ulong)(byte)((char)lVar15 * '\x02' - (char)(uVar7 & 1)) + 0x9a);
      lVar16 = lVar15;
    } while (((ulong)(iVar2 + 1) & 0xff) - 1 != lVar15);
  }
  bVar4 = *(byte *)(param_1 + 0xd125);
  if (bVar4 == 0) {
LAB_00165b7c:
    uVar8 = 1;
    *(byte *)(param_1 + 0xda) = bVar3;
    uVar9 = 2;
    *(undefined1 *)(param_1 + 0x13) = 1;
    uVar7 = 2;
  }
  else {
    dVar18 = log((double)((float)param_3 / (float)bVar3));
    uVar7 = (uint)((dVar18 * (double)bVar4) / 0.6931471824645996 + 0.5);
    if ((int)uVar7 < 1) goto LAB_00165b7c;
    uVar7 = uVar7 & 0xff;
    *(byte *)(param_1 + 0xda) = bVar3;
    uVar8 = uVar7;
    if (4 < uVar7) {
      uVar8 = 5;
    }
    *(char *)(param_1 + 0x13) = (char)uVar8;
    if (uVar7 == 0) {
      uVar8 = 0;
      goto LAB_00165bd4;
    }
    uVar7 = uVar8 + 1;
    uVar9 = (ulong)uVar7;
  }
  lVar16 = 0;
  uVar11 = 0;
  iVar14 = 1;
  do {
    iVar5 = (int)(short)((short)uVar7 - (short)iVar14);
    iVar14 = 0;
    if (iVar5 != 0) {
      iVar14 = (int)(iVar2 - ((uint)uVar11 & 0xff)) / iVar5;
    }
    uVar11 = (ulong)((uint)uVar11 + iVar14);
    *(byte *)(param_1 + 0xdb + lVar16) = ((byte *)(param_1 + 0x5a))[uVar11 & 0xff];
    iVar14 = (int)lVar16 + 2;
    lVar16 = lVar16 + 1;
  } while (uVar9 - 1 != lVar16);
LAB_00165bd4:
  uVar9 = 0;
  do {
    if (uVar8 != 0) {
      if ((uVar9 < *(byte *)(param_1 + 0xda)) || (*(byte *)(param_1 + 0xdb) <= uVar9)) {
        if (uVar8 == 1) goto LAB_00165be8;
        if ((uVar9 < *(byte *)(param_1 + 0xdb)) || (*(byte *)(param_1 + 0xdc) <= uVar9)) {
          if (uVar8 == 2) goto LAB_00165be8;
          if ((uVar9 < *(byte *)(param_1 + 0xdc)) || (*(byte *)(param_1 + 0xdd) <= uVar9)) {
            if (uVar8 == 3) goto LAB_00165be8;
            if ((uVar9 < *(byte *)(param_1 + 0xdd)) || (*(byte *)(param_1 + 0xde) <= uVar9)) {
              if ((uVar8 == 4) ||
                 ((uVar9 < *(byte *)(param_1 + 0xde) || (*(byte *)(param_1 + 0xdf) <= uVar9))))
              goto LAB_00165be8;
              uVar12 = 4;
            }
            else {
              uVar12 = 3;
            }
          }
          else {
            uVar12 = 2;
          }
        }
        else {
          uVar12 = 1;
        }
      }
      else {
        uVar12 = 0;
      }
      *(undefined1 *)(param_1 + 0x21a + uVar9) = uVar12;
    }
LAB_00165be8:
    uVar9 = uVar9 + 1;
    if (uVar9 == 0x40) {
      return 0;
    }
  } while( true );
}

