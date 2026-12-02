// rea decompile_all
// name: openssl_aes_armv8_decrypt
// address: 0x162240
// body: available
// range: 0x162240-0x16228f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void openssl_aes_armv8_decrypt(undefined1 (*param_1) [16],byte *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined5 *puVar5;
  undefined5 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  uVar24 = *param_3;
  uVar8 = (undefined1)uVar24;
  uVar9 = (undefined1)((uint)uVar24 >> 8);
  uVar10 = (undefined1)((uint)uVar24 >> 0x10);
  uVar11 = (undefined1)((uint)uVar24 >> 0x18);
  uVar24 = param_3[1];
  uVar12 = (undefined1)uVar24;
  uVar13 = (undefined1)((uint)uVar24 >> 8);
  uVar14 = (undefined1)((uint)uVar24 >> 0x10);
  uVar15 = (undefined1)((uint)uVar24 >> 0x18);
  uVar24 = param_3[2];
  uVar16 = (undefined1)uVar24;
  uVar17 = (undefined1)((uint)uVar24 >> 8);
  uVar18 = (undefined1)((uint)uVar24 >> 0x10);
  uVar19 = (undefined1)((uint)uVar24 >> 0x18);
  uVar24 = param_3[3];
  uVar20 = (undefined1)uVar24;
  uVar21 = (undefined1)((uint)uVar24 >> 8);
  uVar22 = (undefined1)((uint)uVar24 >> 0x10);
  uVar23 = (undefined1)((uint)uVar24 >> 0x18);
  auVar28 = *param_1;
  uVar24 = param_3[4];
  uVar25 = param_3[5];
  uVar26 = param_3[6];
  uVar27 = param_3[7];
  puVar5 = (undefined5 *)(param_3 + 8);
  iVar7 = param_3[0x3c] + -2;
  do {
    puVar6 = puVar5;
    auVar29[1] = uVar9;
    auVar29[0] = uVar8;
    auVar29[2] = uVar10;
    auVar29[3] = uVar11;
    auVar29[4] = uVar12;
    auVar29[5] = uVar13;
    auVar29[6] = uVar14;
    auVar29[7] = uVar15;
    auVar29[8] = uVar16;
    auVar29[9] = uVar17;
    auVar29[10] = uVar18;
    auVar29[0xb] = uVar19;
    auVar29[0xc] = uVar20;
    auVar29[0xd] = uVar21;
    auVar29[0xe] = uVar22;
    auVar29[0xf] = uVar23;
    auVar28 = NEON_aesd(auVar28,auVar29);
    auVar29 = NEON_aesimc(auVar28,auVar28);
    uVar4 = *(undefined4 *)puVar6;
    uVar8 = (undefined1)uVar4;
    uVar9 = (undefined1)((uint)uVar4 >> 8);
    uVar10 = (undefined1)((uint)uVar4 >> 0x10);
    uVar11 = (undefined1)((uint)uVar4 >> 0x18);
    uVar4 = *(undefined4 *)((long)puVar6 + 4);
    uVar12 = (undefined1)uVar4;
    uVar13 = (undefined1)((uint)uVar4 >> 8);
    uVar14 = (undefined1)((uint)uVar4 >> 0x10);
    uVar15 = (undefined1)((uint)uVar4 >> 0x18);
    uVar4 = *(undefined4 *)(puVar6 + 1);
    uVar16 = (undefined1)uVar4;
    uVar17 = (undefined1)((uint)uVar4 >> 8);
    uVar18 = (undefined1)((uint)uVar4 >> 0x10);
    uVar19 = (undefined1)((uint)uVar4 >> 0x18);
    uVar4 = *(undefined4 *)((long)puVar6 + 0xc);
    uVar20 = (undefined1)uVar4;
    uVar21 = (undefined1)((uint)uVar4 >> 8);
    uVar22 = (undefined1)((uint)uVar4 >> 0x10);
    uVar23 = (undefined1)((uint)uVar4 >> 0x18);
    iVar2 = iVar7 + -2;
    auVar28._4_4_ = uVar25;
    auVar28._0_4_ = uVar24;
    auVar28._8_4_ = uVar26;
    auVar28._12_4_ = uVar27;
    auVar28 = NEON_aesd(auVar29,auVar28);
    auVar28 = NEON_aesimc(auVar28,auVar28);
    uVar24 = *(undefined4 *)*(undefined1 (*) [16])(puVar6 + 2);
    uVar25 = *(undefined4 *)((long)puVar6 + 0x14);
    uVar26 = *(undefined4 *)(puVar6 + 3);
    uVar27 = *(undefined4 *)((long)puVar6 + 0x1c);
    bVar1 = 1 < iVar7;
    puVar5 = puVar6 + 4;
    iVar7 = iVar2;
  } while (iVar2 != 0 && bVar1);
  auVar3[5] = uVar13;
  auVar3._0_5_ = *puVar6;
  auVar3[6] = uVar14;
  auVar3[7] = uVar15;
  auVar3[8] = uVar16;
  auVar3[9] = uVar17;
  auVar3[10] = uVar18;
  auVar3[0xb] = uVar19;
  auVar3[0xc] = uVar20;
  auVar3[0xd] = uVar21;
  auVar3[0xe] = uVar22;
  auVar3[0xf] = uVar23;
  auVar28 = NEON_aesd(auVar28,auVar3);
  auVar28 = NEON_aesimc(auVar28,auVar28);
  uVar24 = *(undefined4 *)(puVar6 + 4);
  uVar25 = *(undefined4 *)((long)puVar6 + 0x24);
  uVar26 = *(undefined4 *)(puVar6 + 5);
  uVar27 = *(undefined4 *)((long)puVar6 + 0x2c);
  auVar28 = NEON_aesd(auVar28,*(undefined1 (*) [16])(puVar6 + 2));
  *param_2 = auVar28[0] ^ (byte)uVar24;
  param_2[1] = auVar28[1] ^ (byte)((uint)uVar24 >> 8);
  param_2[2] = auVar28[2] ^ (byte)((uint)uVar24 >> 0x10);
  param_2[3] = auVar28[3] ^ (byte)((uint)uVar24 >> 0x18);
  param_2[4] = auVar28[4] ^ (byte)uVar25;
  param_2[5] = auVar28[5] ^ (byte)((uint)uVar25 >> 8);
  param_2[6] = auVar28[6] ^ (byte)((uint)uVar25 >> 0x10);
  param_2[7] = auVar28[7] ^ (byte)((uint)uVar25 >> 0x18);
  param_2[8] = auVar28[8] ^ (byte)uVar26;
  param_2[9] = auVar28[9] ^ (byte)((uint)uVar26 >> 8);
  param_2[10] = auVar28[10] ^ (byte)((uint)uVar26 >> 0x10);
  param_2[0xb] = auVar28[0xb] ^ (byte)((uint)uVar26 >> 0x18);
  param_2[0xc] = auVar28[0xc] ^ (byte)uVar27;
  param_2[0xd] = auVar28[0xd] ^ (byte)((uint)uVar27 >> 8);
  param_2[0xe] = auVar28[0xe] ^ (byte)((uint)uVar27 >> 0x10);
  param_2[0xf] = auVar28[0xf] ^ (byte)((uint)uVar27 >> 0x18);
  return;
}

