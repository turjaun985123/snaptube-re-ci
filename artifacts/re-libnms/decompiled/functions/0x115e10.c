// rea decompile_all
// name: FUN_00115e10
// address: 0x115e10
// body: available
// range: 0x115e10-0x11608b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115e10(byte *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  byte *pbVar8;
  byte *pbVar7;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  puVar3 = PTR_DAT_00150828;
  pbVar7 = param_1;
  do {
    pbVar8 = pbVar7;
    pbVar7 = pbVar8 + 1;
    bVar2 = *pbVar8;
    uVar6 = (ulong)bVar2;
  } while (((byte)PTR_DAT_00150828[uVar6 + 1] >> 3 & 1) != 0);
  if (bVar2 == 0x2b) {
    uVar14 = 1;
LAB_00115e6c:
    uVar6 = (ulong)*pbVar7;
    pbVar7 = pbVar8 + 2;
  }
  else {
    if (bVar2 == 0x2d) {
      uVar14 = 0;
      goto LAB_00115e6c;
    }
    uVar14 = 1;
  }
  if (((param_3 & 0xffffffef) == 0) && ((int)uVar6 == 0x30)) {
    if ((*pbVar7 | 0x20) == 0x78) {
      uVar6 = (ulong)pbVar7[1];
      pbVar7 = pbVar7 + 2;
      param_3 = 0x10;
    }
    else {
      uVar6 = 0x30;
      if (param_3 == 0) {
        param_3 = 8;
      }
    }
  }
  else {
    uVar9 = 8;
    if ((int)uVar6 != 0x30) {
      uVar9 = 10;
    }
    if (param_3 == 0) {
      param_3 = uVar9;
    }
  }
  switch(param_3 - 4 >> 1 | param_3 << 0x1f) {
  case 0:
    uVar11 = 0x1fffffffffffffff;
    iVar12 = 3;
    break;
  default:
    lVar4 = 0x7fffffffffffffff;
    if (uVar14 == 0) {
      lVar4 = -0x8000000000000000;
    }
    uVar11 = 0;
    if ((long)(int)param_3 != 0) {
      uVar11 = lVar4 / (long)(int)param_3;
    }
    iVar12 = (int)lVar4 - (int)uVar11 * param_3;
    goto LAB_00115f6c;
  case 2:
    uVar11 = 0xfffffffffffffff;
    iVar12 = 7;
    break;
  case 3:
    uVar11 = 0xf333333333333334;
    if (uVar14 != 0) {
      uVar11 = 0xccccccccccccccc;
    }
    iVar12 = 7;
    if (uVar14 == 0) {
      iVar12 = -8;
    }
    goto LAB_00115f6c;
  case 6:
    uVar11 = 0x7ffffffffffffff;
    iVar12 = 0xf;
  }
  if (uVar14 == 0) {
    uVar11 = ~uVar11;
    iVar12 = 0;
  }
LAB_00115f6c:
  lVar4 = 0;
  uVar9 = param_3;
  if (iVar12 < 1) {
    uVar9 = 0;
  }
  iVar10 = 0;
  lVar1 = uVar11 + ((uint)(0 < iVar12) & (uVar14 ^ 0xffffffff));
  if (uVar14 == 0) {
    iVar12 = uVar9 - iVar12;
  }
  pbVar7 = pbVar7 + -1;
  do {
    bVar2 = puVar3[uVar6 + 1];
    if ((bVar2 >> 2 & 1) == 0) {
      if ((bVar2 & 3) == 0) {
LAB_00116054:
        if (param_2 != (undefined8 *)0x0) {
          if (iVar10 != 0) {
            param_1 = pbVar7;
          }
          *param_2 = param_1;
        }
        return;
      }
      iVar13 = -0x57;
      if ((bVar2 & 1) != 0) {
        iVar13 = -0x37;
      }
      iVar13 = iVar13 + (int)uVar6;
    }
    else {
      iVar13 = (int)uVar6 + -0x30;
    }
    if ((int)param_3 <= iVar13) goto LAB_00116054;
    if (iVar10 < 0) {
      iVar10 = -1;
    }
    else {
      if (uVar14 == 0) {
        if ((lVar1 <= lVar4) && ((lVar4 != lVar1 || (iVar13 <= iVar12)))) {
          lVar4 = lVar4 * (int)param_3 - (long)iVar13;
          goto LAB_00116048;
        }
        puVar5 = (undefined4 *)__errno();
        lVar4 = -0x8000000000000000;
      }
      else {
        if ((lVar4 <= lVar1) && ((lVar4 != lVar1 || (iVar13 <= iVar12)))) {
          lVar4 = lVar4 * (int)param_3 + (long)iVar13;
LAB_00116048:
          iVar10 = 1;
          goto LAB_0011604c;
        }
        puVar5 = (undefined4 *)__errno();
        lVar4 = 0x7fffffffffffffff;
      }
      iVar10 = -1;
      *puVar5 = 0x22;
    }
LAB_0011604c:
    pbVar7 = pbVar7 + 1;
    uVar6 = (ulong)*pbVar7;
  } while( true );
}

