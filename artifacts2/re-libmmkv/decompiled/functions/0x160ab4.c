// rea decompile_all
// name: FUN_00160ab4
// address: 0x160ab4
// body: available
// range: 0x160ab4-0x160dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00160ab4(uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar12 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar13 = (uVar13 >> 0x10 | uVar13 << 0x10) ^ *param_3;
  uVar12 = (uVar12 >> 0x10 | uVar12 << 0x10) ^ param_3[1];
  uVar7 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
  puVar11 = param_3 + 6;
  uVar7 = (uVar7 >> 0x10 | uVar7 << 0x10) ^ param_3[2];
  uVar8 = (param_1[3] & 0xff00ff00) >> 8 | (param_1[3] & 0xff00ff) << 8;
  uVar8 = (uVar8 >> 0x10 | uVar8 << 0x10) ^ param_3[3];
  uVar9 = (ulong)(((int)param_3[0x3c] >> 1) - 1);
  uVar10 = uVar9;
  while( true ) {
    uVar2 = *(uint *)(&DAT_00122180 + (ulong)(uVar8 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121d80 + (ulong)(uVar13 >> 0x18) * 4) ^
            *(uint *)(&DAT_00122580 + (ulong)(uVar7 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00122980 + (ulong)(uVar12 & 0xff) * 4) ^ puVar11[-2];
    uVar3 = *(uint *)(&DAT_00122180 + (ulong)(uVar13 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121d80 + (ulong)(uVar12 >> 0x18) * 4) ^
            *(uint *)(&DAT_00122580 + (ulong)(uVar8 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00122980 + (ulong)(uVar7 & 0xff) * 4) ^ puVar11[-1];
    uVar4 = *(uint *)(&DAT_00122180 + (ulong)(uVar12 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121d80 + (ulong)(uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_00122580 + (ulong)(uVar13 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00122980 + (ulong)(uVar8 & 0xff) * 4) ^ *puVar11;
    uVar8 = *(uint *)(&DAT_00122180 + (ulong)(uVar7 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121d80 + (ulong)(uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_00122580 + (ulong)(uVar12 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00122980 + (ulong)(uVar13 & 0xff) * 4) ^ puVar11[1];
    if ((int)uVar10 == 0) break;
    uVar10 = (ulong)((int)uVar10 - 1);
    puVar5 = puVar11 + 3;
    uVar13 = *(uint *)(&DAT_00122180 + (ulong)(uVar8 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_00121d80 + (ulong)(uVar2 >> 0x18) * 4) ^
             *(uint *)(&DAT_00122580 + (ulong)(uVar4 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_00122980 + (ulong)(uVar3 & 0xff) * 4) ^ puVar11[2];
    puVar1 = puVar11 + 4;
    puVar6 = puVar11 + 5;
    puVar11 = puVar11 + 8;
    uVar12 = *(uint *)(&DAT_00122180 + (ulong)(uVar2 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_00121d80 + (ulong)(uVar3 >> 0x18) * 4) ^
             *(uint *)(&DAT_00122580 + (ulong)(uVar8 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_00122980 + (ulong)(uVar4 & 0xff) * 4) ^ *puVar5;
    uVar7 = *(uint *)(&DAT_00122180 + (ulong)(uVar3 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121d80 + (ulong)(uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_00122580 + (ulong)(uVar2 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00122980 + (ulong)(uVar8 & 0xff) * 4) ^ *puVar1;
    uVar8 = *(uint *)(&DAT_00122180 + (ulong)(uVar4 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121d80 + (ulong)(uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_00122580 + (ulong)(uVar3 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00122980 + (ulong)(uVar2 & 0xff) * 4) ^ *puVar6;
  }
  uVar13 = ((uint)(byte)(&DAT_00122d80)[uVar2 >> 0x18] << 0x18 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar8 >> 0x10) & 0xff] << 0x10 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar4 >> 8) & 0xff] << 8 |
           (uint)(byte)(&DAT_00122d80)[(ulong)uVar3 & 0xff]) ^ param_3[uVar9 * 8 + 8];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  *param_2 = uVar13 >> 0x10 | uVar13 << 0x10;
  uVar13 = ((uint)(byte)(&DAT_00122d80)[uVar3 >> 0x18] << 0x18 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar2 >> 0x10) & 0xff] << 0x10 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar8 >> 8) & 0xff] << 8 |
           (uint)(byte)(&DAT_00122d80)[(ulong)uVar4 & 0xff]) ^ param_3[uVar9 * 8 + 9];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  param_2[1] = uVar13 >> 0x10 | uVar13 << 0x10;
  uVar13 = ((uint)(byte)(&DAT_00122d80)[uVar4 >> 0x18] << 0x18 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar3 >> 0x10) & 0xff] << 0x10 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar2 >> 8) & 0xff] << 8 |
           (uint)(byte)(&DAT_00122d80)[(ulong)uVar8 & 0xff]) ^ param_3[uVar9 * 8 + 10];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  param_2[2] = uVar13 >> 0x10 | uVar13 << 0x10;
  uVar13 = ((uint)(byte)(&DAT_00122d80)[uVar8 >> 0x18] << 0x18 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar4 >> 0x10) & 0xff] << 0x10 |
            (uint)(byte)(&DAT_00122d80)[(ulong)(uVar3 >> 8) & 0xff] << 8 |
           (uint)(byte)(&DAT_00122d80)[(ulong)uVar2 & 0xff]) ^ param_3[uVar9 * 8 + 0xb];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  param_2[3] = uVar13 >> 0x10 | uVar13 << 0x10;
  return;
}

