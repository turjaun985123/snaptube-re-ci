// rea decompile_all
// name: FUN_00160534
// address: 0x160534
// body: available
// range: 0x160534-0x160777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00160534(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  uint *puVar10;
  int iVar11;
  
  uVar5 = (*(code *)PTR_FUN_001991a8)();
  if (-1 < (int)uVar5) {
    if (0 < *(int *)(param_3 + 0xf0)) {
      iVar11 = *(int *)(param_3 + 0xf0) << 2;
      puVar7 = (undefined4 *)(param_3 + 8);
      lVar6 = 0;
      lVar9 = (long)iVar11;
      puVar8 = puVar7 + iVar11;
      do {
        lVar9 = lVar9 + -4;
        uVar3 = puVar7[-2];
        lVar6 = lVar6 + 4;
        puVar7[-2] = puVar8[-2];
        puVar8[-2] = uVar3;
        uVar3 = puVar7[-1];
        puVar7[-1] = puVar8[-1];
        puVar8[-1] = uVar3;
        uVar3 = *puVar7;
        *puVar7 = *puVar8;
        *puVar8 = uVar3;
        uVar3 = puVar7[1];
        puVar7[1] = puVar8[1];
        puVar7 = puVar7 + 4;
        puVar8[1] = uVar3;
        puVar8 = puVar8 + -4;
      } while (lVar6 < lVar9);
      if (1 < *(int *)(param_3 + 0xf0)) {
        iVar11 = 1;
        puVar10 = (uint *)(param_3 + 0x1c);
        do {
          uVar1 = puVar10[-3];
          uVar2 = puVar10[-2];
          iVar11 = iVar11 + 1;
          puVar10[-3] = *(uint *)(&DAT_00122180 +
                                 (ulong)(byte)(&DAT_00121958)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] *
                                 4) ^
                        *(uint *)(&DAT_00121d80 +
                                 (ulong)(byte)(&DAT_00121958)[(ulong)(uVar1 >> 0x16) & 0x3fc] * 4) ^
                        *(uint *)(&DAT_00122580 +
                                 (ulong)(byte)(&DAT_00121958)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4)
                        ^ *(uint *)(&DAT_00122980 +
                                   (ulong)(byte)(&DAT_00121958)[((ulong)uVar1 & 0xff) * 4] * 4);
          uVar4 = puVar10[-1];
          puVar10[-2] = *(uint *)(&DAT_00122180 +
                                 (ulong)(byte)(&DAT_00121958)[((ulong)(uVar2 >> 0x10) & 0xff) * 4] *
                                 4) ^
                        *(uint *)(&DAT_00121d80 +
                                 (ulong)(byte)(&DAT_00121958)[(ulong)(uVar2 >> 0x16) & 0x3fc] * 4) ^
                        *(uint *)(&DAT_00122580 +
                                 (ulong)(byte)(&DAT_00121958)[((ulong)(uVar2 >> 8) & 0xff) * 4] * 4)
                        ^ *(uint *)(&DAT_00122980 +
                                   (ulong)(byte)(&DAT_00121958)[((ulong)uVar2 & 0xff) * 4] * 4);
          uVar1 = *puVar10;
          puVar10[-1] = *(uint *)(&DAT_00122180 +
                                 (ulong)(byte)(&DAT_00121958)[((ulong)(uVar4 >> 0x10) & 0xff) * 4] *
                                 4) ^
                        *(uint *)(&DAT_00121d80 +
                                 (ulong)(byte)(&DAT_00121958)[(ulong)(uVar4 >> 0x16) & 0x3fc] * 4) ^
                        *(uint *)(&DAT_00122580 +
                                 (ulong)(byte)(&DAT_00121958)[((ulong)(uVar4 >> 8) & 0xff) * 4] * 4)
                        ^ *(uint *)(&DAT_00122980 +
                                   (ulong)(byte)(&DAT_00121958)[((ulong)uVar4 & 0xff) * 4] * 4);
          *puVar10 = *(uint *)(&DAT_00122180 +
                              (ulong)(byte)(&DAT_00121958)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4)
                     ^ *(uint *)(&DAT_00121d80 +
                                (ulong)(byte)(&DAT_00121958)[(ulong)(uVar1 >> 0x16) & 0x3fc] * 4) ^
                     *(uint *)(&DAT_00122580 +
                              (ulong)(byte)(&DAT_00121958)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4) ^
                     *(uint *)(&DAT_00122980 +
                              (ulong)(byte)(&DAT_00121958)[((ulong)uVar1 & 0xff) * 4] * 4);
          puVar10 = puVar10 + 4;
        } while (iVar11 < *(int *)(param_3 + 0xf0));
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

