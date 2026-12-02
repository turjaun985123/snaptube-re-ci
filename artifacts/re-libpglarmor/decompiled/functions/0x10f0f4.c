// rea decompile_all
// name: FUN_0010f0f4
// address: 0x10f0f4
// body: available
// range: 0x10f0f4-0x10f67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f0f4(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  byte bVar36;
  ulong uVar37;
  
  uVar2 = (uint)(*param_1 ^ *param_2);
  *param_1 = *param_1 ^ *param_2;
  uVar3 = (uint)(param_1[1] ^ param_2[1]);
  param_1[1] = param_1[1] ^ param_2[1];
  uVar4 = (uint)(param_1[2] ^ param_2[2]);
  param_1[2] = param_1[2] ^ param_2[2];
  uVar5 = (uint)(param_1[3] ^ param_2[3]);
  param_1[3] = param_1[3] ^ param_2[3];
  uVar6 = (uint)(param_1[4] ^ param_2[4]);
  param_1[4] = param_1[4] ^ param_2[4];
  uVar7 = (uint)(param_1[5] ^ param_2[5]);
  param_1[5] = param_1[5] ^ param_2[5];
  uVar8 = (uint)(param_1[6] ^ param_2[6]);
  param_1[6] = param_1[6] ^ param_2[6];
  uVar9 = (uint)(param_1[7] ^ param_2[7]);
  param_1[7] = param_1[7] ^ param_2[7];
  uVar10 = (uint)(param_1[8] ^ param_2[8]);
  param_1[8] = param_1[8] ^ param_2[8];
  uVar11 = (uint)(param_1[9] ^ param_2[9]);
  param_1[9] = param_1[9] ^ param_2[9];
  uVar12 = (uint)(param_1[10] ^ param_2[10]);
  param_1[10] = param_1[10] ^ param_2[10];
  uVar13 = (uint)(param_1[0xb] ^ param_2[0xb]);
  param_1[0xb] = param_1[0xb] ^ param_2[0xb];
  uVar14 = (uint)(param_1[0xc] ^ param_2[0xc]);
  param_1[0xc] = param_1[0xc] ^ param_2[0xc];
  uVar15 = (uint)(param_1[0xd] ^ param_2[0xd]);
  param_1[0xd] = param_1[0xd] ^ param_2[0xd];
  uVar16 = (uint)(param_1[0xe] ^ param_2[0xe]);
  uVar35 = 6;
  if (param_3 != 1) {
    uVar35 = 0xe;
  }
  param_1[0xe] = param_1[0xe] ^ param_2[0xe];
  uVar37 = (ulong)(param_1[0xf] ^ param_2[0xf]);
  bVar36 = 1;
  while( true ) {
    bVar18 = (&DAT_00102b70)[(ulong)uVar2 & 0xff];
    bVar19 = (&DAT_00102b70)[(ulong)uVar6 & 0xff];
    bVar20 = (&DAT_00102b70)[(ulong)uVar10 & 0xff];
    bVar21 = (&DAT_00102b70)[(ulong)uVar7 & 0xff];
    bVar22 = (&DAT_00102b70)[(ulong)uVar14 & 0xff];
    bVar23 = (&DAT_00102b70)[(ulong)uVar15 & 0xff];
    bVar24 = (&DAT_00102b70)[(ulong)uVar3 & 0xff];
    *param_1 = bVar18;
    bVar25 = (&DAT_00102b70)[(ulong)uVar16 & 0xff];
    bVar26 = (&DAT_00102b70)[(ulong)uVar11 & 0xff];
    bVar27 = (&DAT_00102b70)[(ulong)uVar4 & 0xff];
    param_1[4] = bVar19;
    bVar28 = (&DAT_00102b70)[(ulong)uVar8 & 0xff];
    param_1[8] = bVar20;
    bVar29 = (&DAT_00102b70)[(ulong)uVar12 & 0xff];
    param_1[0xc] = bVar22;
    bVar30 = (&DAT_00102b70)[uVar37 & 0xff];
    param_1[1] = bVar21;
    bVar31 = (&DAT_00102b70)[(ulong)uVar13 & 0xff];
    param_1[5] = bVar26;
    bVar32 = (&DAT_00102b70)[(ulong)uVar9 & 0xff];
    param_1[9] = bVar23;
    bVar33 = (&DAT_00102b70)[(ulong)uVar5 & 0xff];
    param_1[0xd] = bVar24;
    param_1[2] = bVar29;
    param_1[10] = bVar27;
    param_1[6] = bVar25;
    param_1[0xe] = bVar28;
    param_1[3] = bVar30;
    param_1[0xf] = bVar31;
    param_1[0xb] = bVar32;
    param_1[7] = bVar33;
    if (uVar35 == bVar36) break;
    bVar34 = bVar21 ^ bVar18;
    uVar3 = (uint)(byte)(bVar30 ^ bVar29 ^ bVar34);
    uVar4 = (uint)(bVar30 ^ bVar34) ^ (uint)(bVar30 ^ bVar29) << 1 ^
            (uint)(int)(char)(bVar30 ^ bVar29) >> 7 & 0x1b;
    uVar5 = (uint)(bVar29 ^ bVar34) ^ (uint)(bVar30 ^ bVar18) << 1 ^
            (uint)(int)(char)(bVar30 ^ bVar18) >> 7 & 0x1b;
    bVar30 = bVar26 ^ bVar19;
    uVar2 = (uint)bVar18 ^ (uint)bVar34 << 1 ^ (uint)(int)(char)bVar34 >> 7 & 0x1b ^ uVar3;
    uVar3 = (uint)bVar21 ^ (uint)(bVar29 ^ bVar21) << 1 ^
            (uint)(int)(char)(bVar29 ^ bVar21) >> 7 & 0x1b ^ uVar3;
    uVar7 = (uint)(byte)(bVar33 ^ bVar25 ^ bVar30);
    uVar6 = (uint)bVar19 ^ (uint)bVar30 << 1 ^ (uint)(int)(char)bVar30 >> 7 & 0x1b ^ uVar7;
    uVar8 = (uint)(bVar33 ^ bVar30) ^ (uint)(bVar33 ^ bVar25) << 1 ^
            (uint)(int)(char)(bVar33 ^ bVar25) >> 7 & 0x1b;
    uVar9 = (uint)(bVar25 ^ bVar30) ^ (uint)(bVar33 ^ bVar19) << 1 ^
            (uint)(int)(char)(bVar33 ^ bVar19) >> 7 & 0x1b;
    bVar18 = bVar23 ^ bVar20;
    uVar7 = (uint)bVar26 ^ (uint)(bVar25 ^ bVar26) << 1 ^
            (uint)(int)(char)(bVar25 ^ bVar26) >> 7 & 0x1b ^ uVar7;
    uVar11 = (uint)(byte)(bVar32 ^ bVar27 ^ bVar18);
    uVar10 = (uint)bVar20 ^ (uint)bVar18 << 1 ^ (uint)(int)(char)bVar18 >> 7 & 0x1b ^ uVar11;
    uVar11 = (uint)bVar23 ^ (uint)(bVar27 ^ bVar23) << 1 ^
             (uint)(int)(char)(bVar27 ^ bVar23) >> 7 & 0x1b ^ uVar11;
    uVar12 = (uint)(bVar32 ^ bVar18) ^ (uint)(bVar32 ^ bVar27) << 1 ^
             (uint)(int)(char)(bVar32 ^ bVar27) >> 7 & 0x1b;
    uVar13 = (uint)(bVar27 ^ bVar18) ^ (uint)(bVar32 ^ bVar20) << 1 ^
             (uint)(int)(char)(bVar32 ^ bVar20) >> 7 & 0x1b;
    bVar18 = bVar24 ^ bVar22;
    uVar15 = (uint)(byte)(bVar31 ^ bVar28 ^ bVar18);
    uVar14 = (uint)bVar22 ^ (uint)bVar18 << 1 ^ (uint)(int)(char)bVar18 >> 7 & 0x1b ^ uVar15;
    uVar15 = (uint)bVar24 ^ (uint)(bVar28 ^ bVar24) << 1 ^
             (uint)(int)(char)(bVar28 ^ bVar24) >> 7 & 0x1b ^ uVar15;
    uVar16 = (uint)(bVar31 ^ bVar18) ^ (uint)(bVar31 ^ bVar28) << 1 ^
             (uint)(int)(char)(bVar31 ^ bVar28) >> 7 & 0x1b;
    uVar17 = (uint)(bVar28 ^ bVar18) ^ (uint)(bVar31 ^ bVar22) << 1 ^
             (uint)(int)(char)(bVar31 ^ bVar22) >> 7 & 0x1b;
    pbVar1 = param_2 + (ulong)bVar36 * 0x10;
    *param_1 = (byte)uVar2;
    param_1[1] = (byte)uVar3;
    bVar36 = bVar36 + 1;
    param_1[2] = (byte)uVar4;
    param_1[3] = (byte)uVar5;
    param_1[4] = (byte)uVar6;
    param_1[5] = (byte)uVar7;
    param_1[6] = (byte)uVar8;
    param_1[7] = (byte)uVar9;
    param_1[8] = (byte)uVar10;
    param_1[9] = (byte)uVar11;
    param_1[10] = (byte)uVar12;
    param_1[0xb] = (byte)uVar13;
    param_1[0xc] = (byte)uVar14;
    param_1[0xd] = (byte)uVar15;
    param_1[0xe] = (byte)uVar16;
    param_1[0xf] = (byte)uVar17;
    uVar2 = *pbVar1 ^ uVar2;
    *param_1 = (byte)uVar2;
    uVar3 = pbVar1[1] ^ uVar3;
    param_1[1] = (byte)uVar3;
    uVar4 = pbVar1[2] ^ uVar4;
    param_1[2] = (byte)uVar4;
    uVar5 = pbVar1[3] ^ uVar5;
    param_1[3] = (byte)uVar5;
    uVar6 = pbVar1[4] ^ uVar6;
    param_1[4] = (byte)uVar6;
    uVar7 = pbVar1[5] ^ uVar7;
    param_1[5] = (byte)uVar7;
    uVar8 = pbVar1[6] ^ uVar8;
    param_1[6] = (byte)uVar8;
    uVar9 = pbVar1[7] ^ uVar9;
    param_1[7] = (byte)uVar9;
    uVar10 = pbVar1[8] ^ uVar10;
    param_1[8] = (byte)uVar10;
    uVar11 = pbVar1[9] ^ uVar11;
    param_1[9] = (byte)uVar11;
    uVar12 = pbVar1[10] ^ uVar12;
    param_1[10] = (byte)uVar12;
    uVar13 = pbVar1[0xb] ^ uVar13;
    param_1[0xb] = (byte)uVar13;
    uVar14 = pbVar1[0xc] ^ uVar14;
    param_1[0xc] = (byte)uVar14;
    uVar15 = pbVar1[0xd] ^ uVar15;
    param_1[0xd] = (byte)uVar15;
    uVar16 = pbVar1[0xe] ^ uVar16;
    param_1[0xe] = (byte)uVar16;
    uVar17 = pbVar1[0xf] ^ uVar17;
    uVar37 = (ulong)uVar17;
    param_1[0xf] = (byte)uVar17;
  }
  param_2 = param_2 + (ulong)uVar35 * 0x10;
  *param_1 = *param_2 ^ bVar18;
  param_1[1] = param_2[1] ^ bVar21;
  param_1[2] = param_2[2] ^ bVar29;
  param_1[3] = param_2[3] ^ bVar30;
  param_1[4] = param_2[4] ^ bVar19;
  param_1[5] = param_2[5] ^ bVar26;
  param_1[6] = param_2[6] ^ bVar25;
  param_1[7] = param_2[7] ^ bVar33;
  param_1[8] = param_2[8] ^ bVar20;
  param_1[9] = param_2[9] ^ bVar23;
  param_1[10] = param_2[10] ^ bVar27;
  param_1[0xb] = param_2[0xb] ^ bVar32;
  param_1[0xc] = param_2[0xc] ^ bVar22;
  param_1[0xd] = param_2[0xd] ^ bVar24;
  param_1[0xe] = param_2[0xe] ^ bVar28;
  param_1[0xf] = param_2[0xf] ^ bVar31;
  return;
}

