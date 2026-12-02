// rea decompile_all
// name: FUN_00160778
// address: 0x160778
// body: available
// range: 0x160778-0x160ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00160778(uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  uVar13 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar18 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar13 = (uVar13 >> 0x10 | uVar13 << 0x10) ^ *param_3;
  uVar18 = (uVar18 >> 0x10 | uVar18 << 0x10) ^ param_3[1];
  uVar17 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
  puVar16 = param_3 + 6;
  uVar17 = (uVar17 >> 0x10 | uVar17 << 0x10) ^ param_3[2];
  uVar19 = (param_1[3] & 0xff00ff00) >> 8 | (param_1[3] & 0xff00ff) << 8;
  uVar14 = (ulong)(((int)param_3[0x3c] >> 1) - 1);
  uVar19 = (uVar19 >> 0x10 | uVar19 << 0x10) ^ param_3[3];
  uVar15 = uVar14;
  while( true ) {
    uVar3 = *(uint *)(&DAT_00121958 + (ulong)(uVar18 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121558 + (ulong)(uVar13 >> 0x18) * 4) ^
            *(uint *)(&DAT_00120d58 + (ulong)(uVar17 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00121158 + (ulong)(uVar19 & 0xff) * 4) ^ puVar16[-2];
    uVar4 = *(uint *)(&DAT_00121958 + (ulong)(uVar17 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121558 + (ulong)(uVar18 >> 0x18) * 4) ^
            *(uint *)(&DAT_00120d58 + (ulong)(uVar19 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00121158 + (ulong)(uVar13 & 0xff) * 4) ^ puVar16[-1];
    uVar8 = uVar4 >> 0x10 & 0xff;
    uVar9 = uVar3 >> 8 & 0xff;
    uVar5 = *(uint *)(&DAT_00121958 + (ulong)(uVar19 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_00121558 + (ulong)(uVar17 >> 0x18) * 4) ^
            *(uint *)(&DAT_00120d58 + (ulong)(uVar13 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_00121158 + (ulong)(uVar18 & 0xff) * 4) ^ *puVar16;
    uVar19 = *(uint *)(&DAT_00121958 + (ulong)(uVar13 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_00121558 + (ulong)(uVar19 >> 0x18) * 4) ^
             *(uint *)(&DAT_00120d58 + (ulong)(uVar18 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_00121158 + (ulong)(uVar17 & 0xff) * 4) ^ puVar16[1];
    uVar10 = uVar3 >> 0x10 & 0xff;
    uVar13 = uVar5 >> 8 & 0xff;
    uVar18 = uVar5 >> 0x10 & 0xff;
    uVar17 = uVar19 >> 8 & 0xff;
    uVar11 = uVar19 >> 0x10 & 0xff;
    uVar12 = uVar4 >> 8 & 0xff;
    if ((int)uVar15 == 0) break;
    puVar1 = puVar16 + 2;
    puVar6 = puVar16 + 3;
    puVar2 = puVar16 + 4;
    puVar7 = puVar16 + 5;
    puVar16 = puVar16 + 8;
    uVar13 = *(uint *)(&DAT_00121958 + (ulong)uVar8 * 4) ^
             *(uint *)(&DAT_00121558 + (ulong)(uVar3 >> 0x18) * 4) ^
             *(uint *)(&DAT_00120d58 + (ulong)uVar13 * 4) ^
             *(uint *)(&DAT_00121158 + (ulong)(uVar19 & 0xff) * 4) ^ *puVar1;
    uVar18 = *(uint *)(&DAT_00121958 + (ulong)uVar18 * 4) ^
             *(uint *)(&DAT_00121558 + (ulong)(uVar4 >> 0x18) * 4) ^
             *(uint *)(&DAT_00120d58 + (ulong)uVar17 * 4) ^
             *(uint *)(&DAT_00121158 + (ulong)(uVar3 & 0xff) * 4) ^ *puVar6;
    uVar17 = *(uint *)(&DAT_00121958 + (ulong)uVar11 * 4) ^
             *(uint *)(&DAT_00121558 + (ulong)(uVar5 >> 0x18) * 4) ^
             *(uint *)(&DAT_00120d58 + (ulong)uVar9 * 4) ^
             *(uint *)(&DAT_00121158 + (ulong)(uVar4 & 0xff) * 4) ^ *puVar2;
    uVar19 = *(uint *)(&DAT_00121958 + (ulong)uVar10 * 4) ^
             *(uint *)(&DAT_00121558 + (ulong)(uVar19 >> 0x18) * 4) ^
             *(uint *)(&DAT_00120d58 + (ulong)uVar12 * 4) ^
             *(uint *)(&DAT_00121158 + (ulong)(uVar5 & 0xff) * 4) ^ *puVar7;
    uVar15 = (ulong)((int)uVar15 - 1);
  }
  uVar13 = ((uint)(byte)(&DAT_00120d5b)[(ulong)(uVar3 >> 0x18) * 4] << 0x18 |
            (uint)(byte)(&DAT_0012115a)[(ulong)uVar8 * 4] << 0x10 |
            (uint)(byte)(&DAT_00121559)[(ulong)uVar13 * 4] << 8 |
           (uint)(byte)(&DAT_00121958)[(ulong)(uVar19 & 0xff) * 4]) ^ param_3[uVar14 * 8 + 8];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  *param_2 = uVar13 >> 0x10 | uVar13 << 0x10;
  uVar13 = ((uint)(byte)(&DAT_00120d5b)[(ulong)(uVar4 >> 0x18) * 4] << 0x18 |
            (uint)(byte)(&DAT_0012115a)[(ulong)uVar18 * 4] << 0x10 |
            (uint)(byte)(&DAT_00121559)[(ulong)uVar17 * 4] << 8 |
           (uint)(byte)(&DAT_00121958)[(ulong)(uVar3 & 0xff) * 4]) ^ param_3[uVar14 * 8 + 9];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  param_2[1] = uVar13 >> 0x10 | uVar13 << 0x10;
  uVar13 = ((uint)(byte)(&DAT_00120d5b)[(ulong)(uVar5 >> 0x18) * 4] << 0x18 |
            (uint)(byte)(&DAT_0012115a)[(ulong)uVar11 * 4] << 0x10 |
            (uint)(byte)(&DAT_00121559)[(ulong)uVar9 * 4] << 8 |
           (uint)(byte)(&DAT_00121958)[(ulong)(uVar4 & 0xff) * 4]) ^ param_3[uVar14 * 8 + 10];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  param_2[2] = uVar13 >> 0x10 | uVar13 << 0x10;
  uVar13 = ((uint)(byte)(&DAT_00120d5b)[(ulong)(uVar19 >> 0x18) * 4] << 0x18 |
            (uint)(byte)(&DAT_0012115a)[(ulong)uVar10 * 4] << 0x10 |
            (uint)(byte)(&DAT_00121559)[(ulong)uVar12 * 4] << 8 |
           (uint)(byte)(&DAT_00121958)[(ulong)(uVar5 & 0xff) * 4]) ^ param_3[uVar14 * 8 + 0xb];
  uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
  param_2[3] = uVar13 >> 0x10 | uVar13 << 0x10;
  return;
}

