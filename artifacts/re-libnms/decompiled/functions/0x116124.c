// rea decompile_all
// name: FUN_00116124
// address: 0x116124
// body: available
// range: 0x116124-0x1162bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00116124(byte *param_1,undefined8 *param_2,uint param_3)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar9;
  byte *pbVar8;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  
  pbVar8 = param_1;
  do {
    pbVar9 = pbVar8;
    pbVar8 = pbVar9 + 1;
    bVar2 = *pbVar9;
    uVar10 = (ulong)bVar2;
  } while (((byte)PTR_DAT_00150828[uVar10 + 1] >> 3 & 1) != 0);
  if (bVar2 == 0x2b) {
    bVar4 = true;
LAB_00116178:
    uVar10 = (ulong)*pbVar8;
    pbVar8 = pbVar9 + 2;
  }
  else {
    if (bVar2 == 0x2d) {
      bVar4 = false;
      goto LAB_00116178;
    }
    bVar4 = true;
  }
  if (((param_3 & 0xffffffef) == 0) && ((int)uVar10 == 0x30)) {
    if ((*pbVar8 | 0x20) == 0x78) {
      uVar10 = (ulong)pbVar8[1];
      pbVar8 = pbVar8 + 2;
      param_3 = 0x10;
      goto LAB_001161b0;
    }
    bVar5 = param_3 == 0;
  }
  else {
LAB_001161b0:
    bVar5 = param_3 == 0;
    if ((int)uVar10 != 0x30) {
      uVar13 = 10;
      goto LAB_001161d8;
    }
  }
  uVar13 = 8;
  uVar10 = 0x30;
LAB_001161d8:
  uVar11 = 0;
  if (!bVar5) {
    uVar13 = param_3;
  }
  uVar12 = (ulong)(int)uVar13;
  uVar1 = 0x7fffffffffffffff;
  if (!bVar4) {
    uVar1 = 0x8000000000000000;
  }
  iVar14 = 0;
  pbVar8 = pbVar8 + -1;
  uVar3 = 0;
  if (uVar12 != 0) {
    uVar3 = uVar1 / uVar12;
  }
  do {
    bVar2 = PTR_DAT_00150828[uVar10 + 1];
    if ((bVar2 >> 2 & 1) == 0) {
      if ((bVar2 & 3) == 0) {
LAB_00116278:
        if (iVar14 < 0) {
          puVar6 = (undefined4 *)__errno();
          *puVar6 = 0x22;
        }
        else {
          uVar1 = -uVar11;
          if (bVar4) {
            uVar1 = uVar11;
          }
        }
        if (param_2 != (undefined8 *)0x0) {
          if (iVar14 != 0) {
            param_1 = pbVar8;
          }
          *param_2 = param_1;
        }
        return uVar1;
      }
      iVar7 = -0x57;
      if ((bVar2 & 1) != 0) {
        iVar7 = -0x37;
      }
      iVar7 = iVar7 + (int)uVar10;
    }
    else {
      iVar7 = (int)uVar10 + -0x30;
    }
    if ((int)uVar13 <= iVar7) goto LAB_00116278;
    bVar5 = -1 < iVar14;
    iVar14 = -1;
    if ((bVar5) && (uVar11 <= uVar3)) {
      if ((uVar11 == uVar3) && ((int)((int)uVar1 - (int)uVar3 * uVar13) < iVar7)) {
        iVar14 = -1;
        uVar11 = uVar3;
      }
      else {
        iVar14 = 1;
        uVar11 = uVar11 * uVar12 + (long)iVar7;
      }
    }
    pbVar8 = pbVar8 + 1;
    uVar10 = (ulong)*pbVar8;
  } while( true );
}

