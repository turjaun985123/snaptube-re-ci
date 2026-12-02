// rea decompile_all
// name: FUN_001612cc
// address: 0x1612cc
// body: available
// range: 0x1612cc-0x161cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001612cc(int *param_1,int *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  
  if (param_3 != 0) {
    uVar22 = param_1[2];
    uVar21 = param_1[3];
    iVar24 = *param_1;
    uVar23 = param_1[1];
    do {
      iVar5 = *param_2;
      iVar13 = param_2[1];
      uVar1 = iVar24 + (uVar22 & uVar23 | uVar21 & (uVar23 ^ 0xffffffff)) + iVar5 + -0x28955b88;
      iVar6 = param_2[2];
      iVar14 = param_2[3];
      uVar1 = uVar23 + uVar1 * 0x80 + (uVar1 >> 0x19);
      uVar2 = uVar21 + iVar13 + -0x173848aa + (uVar23 & uVar1 | uVar22 & (uVar1 ^ 0xffffffff));
      param_3 = param_3 + -1;
      uVar2 = uVar1 + uVar2 * 0x1000 + (uVar2 >> 0x14);
      uVar3 = uVar22 + iVar6 + 0x242070db + (uVar1 & uVar2 | uVar23 & (uVar2 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x20000 + (uVar3 >> 0xf);
      uVar4 = uVar23 + iVar14 + -0x3e423112 + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffff));
      uVar4 = uVar3 + uVar4 * 0x400000 + (uVar4 >> 10);
      iVar7 = param_2[4];
      iVar15 = param_2[5];
      uVar1 = uVar1 + iVar7 + -0xa83f051 + (uVar3 & uVar4 | uVar2 & (uVar4 ^ 0xffffffff));
      uVar1 = uVar4 + uVar1 * 0x80 + (uVar1 >> 0x19);
      uVar2 = uVar2 + iVar15 + 0x4787c62a + (uVar4 & uVar1 | uVar3 & (uVar1 ^ 0xffffffff));
      uVar2 = uVar1 + uVar2 * 0x1000 + (uVar2 >> 0x14);
      iVar8 = param_2[6];
      iVar16 = param_2[7];
      uVar3 = uVar3 + iVar8 + -0x57cfb9ed + (uVar1 & uVar2 | uVar4 & (uVar2 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x20000 + (uVar3 >> 0xf);
      uVar4 = iVar16 + uVar4 + -0x2b96aff + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffff));
      uVar4 = uVar3 + uVar4 * 0x400000 + (uVar4 >> 10);
      iVar9 = param_2[8];
      iVar17 = param_2[9];
      uVar1 = iVar9 + uVar1 + 0x698098d8 + (uVar3 & uVar4 | uVar2 & (uVar4 ^ 0xffffffff));
      uVar1 = uVar4 + uVar1 * 0x80 + (uVar1 >> 0x19);
      uVar2 = iVar17 + uVar2 + -0x74bb0851 + (uVar4 & uVar1 | uVar3 & (uVar1 ^ 0xffffffff));
      uVar2 = uVar1 + uVar2 * 0x1000 + (uVar2 >> 0x14);
      iVar10 = param_2[10];
      iVar18 = param_2[0xb];
      uVar3 = iVar10 + uVar3 + -0xa44f + (uVar1 & uVar2 | uVar4 & (uVar2 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x20000 + (uVar3 >> 0xf);
      uVar4 = iVar18 + uVar4 + -0x76a32842 + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffff));
      uVar4 = uVar3 + uVar4 * 0x400000 + (uVar4 >> 10);
      iVar11 = param_2[0xc];
      iVar19 = param_2[0xd];
      uVar1 = iVar11 + uVar1 + 0x6b901122 + (uVar3 & uVar4 | uVar2 & (uVar4 ^ 0xffffffff));
      uVar1 = uVar4 + uVar1 * 0x80 + (uVar1 >> 0x19);
      uVar2 = iVar19 + uVar2 + -0x2678e6d + (uVar4 & uVar1 | uVar3 & (uVar1 ^ 0xffffffff));
      uVar2 = uVar1 + uVar2 * 0x1000 + (uVar2 >> 0x14);
      iVar12 = param_2[0xe];
      iVar20 = param_2[0xf];
      param_2 = param_2 + 0x10;
      uVar3 = iVar12 + uVar3 + -0x5986bc72 + (uVar1 & uVar2 | uVar4 & (uVar2 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x20000 + (uVar3 >> 0xf);
      uVar4 = iVar20 + uVar4 + 0x49b40821 + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffff));
      uVar4 = uVar3 + uVar4 * 0x400000 + (uVar4 >> 10);
      uVar1 = iVar13 + uVar1 + -0x9e1da9e + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffff));
      uVar1 = uVar4 + uVar1 * 0x20 + (uVar1 >> 0x1b);
      uVar2 = iVar8 + uVar2 + -0x3fbf4cc0 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff));
      uVar2 = uVar1 + uVar2 * 0x200 + (uVar2 >> 0x17);
      uVar3 = iVar18 + uVar3 + 0x265e5a51 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x4000 + (uVar3 >> 0x12);
      uVar4 = iVar5 + uVar4 + -0x16493856 + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff));
      uVar4 = uVar3 + uVar4 * 0x100000 + (uVar4 >> 0xc);
      uVar1 = iVar15 + uVar1 + -0x29d0efa3 + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffff));
      uVar1 = uVar4 + uVar1 * 0x20 + (uVar1 >> 0x1b);
      uVar2 = iVar10 + uVar2 + 0x2441453 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff));
      uVar2 = uVar1 + uVar2 * 0x200 + (uVar2 >> 0x17);
      uVar3 = iVar20 + uVar3 + -0x275e197f + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x4000 + (uVar3 >> 0x12);
      uVar4 = iVar7 + uVar4 + -0x182c0438 + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff));
      uVar4 = uVar3 + uVar4 * 0x100000 + (uVar4 >> 0xc);
      uVar1 = iVar17 + uVar1 + 0x21e1cde6 + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffff));
      uVar1 = uVar4 + uVar1 * 0x20 + (uVar1 >> 0x1b);
      uVar2 = iVar12 + uVar2 + -0x3cc8f82a + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff));
      uVar2 = uVar1 + uVar2 * 0x200 + (uVar2 >> 0x17);
      uVar3 = iVar14 + uVar3 + -0xb2af279 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x4000 + (uVar3 >> 0x12);
      uVar4 = iVar9 + uVar4 + 0x455a14ed + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff));
      uVar4 = uVar3 + uVar4 * 0x100000 + (uVar4 >> 0xc);
      uVar1 = iVar19 + uVar1 + -0x561c16fb + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffff));
      uVar1 = uVar4 + uVar1 * 0x20 + (uVar1 >> 0x1b);
      uVar2 = iVar6 + uVar2 + -0x3105c08 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffff));
      uVar2 = uVar1 + uVar2 * 0x200 + (uVar2 >> 0x17);
      uVar3 = iVar16 + uVar3 + 0x676f02d9 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffff));
      uVar3 = uVar2 + uVar3 * 0x4000 + (uVar3 >> 0x12);
      uVar4 = iVar11 + uVar4 + -0x72d5b376 + ((uVar3 ^ uVar2) & uVar1 ^ uVar2);
      uVar4 = uVar3 + uVar4 * 0x100000 + (uVar4 >> 0xc);
      uVar1 = iVar15 + uVar1 + -0x5c6be + (uVar3 ^ uVar2 ^ uVar4);
      uVar1 = uVar4 + uVar1 * 0x10 + (uVar1 >> 0x1c);
      uVar2 = iVar9 + uVar2 + -0x788e097f + (uVar4 ^ uVar3 ^ uVar1);
      uVar2 = uVar1 + uVar2 * 0x800 + (uVar2 >> 0x15);
      uVar3 = iVar18 + uVar3 + 0x6d9d6122 + (uVar1 ^ uVar4 ^ uVar2);
      uVar3 = uVar2 + uVar3 * 0x10000 + (uVar3 >> 0x10);
      uVar4 = iVar12 + uVar4 + -0x21ac7f4 + (uVar2 ^ uVar1 ^ uVar3);
      uVar4 = uVar3 + uVar4 * 0x800000 + (uVar4 >> 9);
      uVar1 = iVar13 + uVar1 + -0x5b4115bc + (uVar3 ^ uVar2 ^ uVar4);
      uVar1 = uVar4 + uVar1 * 0x10 + (uVar1 >> 0x1c);
      uVar2 = iVar7 + uVar2 + 0x4bdecfa9 + (uVar4 ^ uVar3 ^ uVar1);
      uVar2 = uVar1 + uVar2 * 0x800 + (uVar2 >> 0x15);
      uVar3 = iVar16 + uVar3 + -0x944b4a0 + (uVar1 ^ uVar4 ^ uVar2);
      uVar3 = uVar2 + uVar3 * 0x10000 + (uVar3 >> 0x10);
      uVar4 = iVar10 + uVar4 + -0x41404390 + (uVar2 ^ uVar1 ^ uVar3);
      uVar4 = uVar3 + uVar4 * 0x800000 + (uVar4 >> 9);
      uVar1 = iVar19 + uVar1 + 0x289b7ec6 + (uVar3 ^ uVar2 ^ uVar4);
      uVar1 = uVar4 + uVar1 * 0x10 + (uVar1 >> 0x1c);
      uVar2 = iVar5 + uVar2 + -0x155ed806 + (uVar4 ^ uVar3 ^ uVar1);
      uVar2 = uVar1 + uVar2 * 0x800 + (uVar2 >> 0x15);
      uVar3 = iVar14 + uVar3 + -0x2b10cf7b + (uVar1 ^ uVar4 ^ uVar2);
      uVar3 = uVar2 + uVar3 * 0x10000 + (uVar3 >> 0x10);
      uVar4 = iVar8 + uVar4 + 0x4881d05 + (uVar2 ^ uVar1 ^ uVar3);
      uVar4 = uVar3 + uVar4 * 0x800000 + (uVar4 >> 9);
      uVar1 = iVar17 + uVar1 + -0x262b2fc7 + (uVar3 ^ uVar2 ^ uVar4);
      uVar1 = uVar4 + uVar1 * 0x10 + (uVar1 >> 0x1c);
      uVar2 = iVar11 + uVar2 + -0x1924661b + (uVar4 ^ uVar3 ^ uVar1);
      uVar2 = uVar1 + uVar2 * 0x800 + (uVar2 >> 0x15);
      uVar3 = iVar20 + uVar3 + 0x1fa27cf8 + (uVar1 ^ uVar4 ^ uVar2);
      uVar3 = uVar2 + uVar3 * 0x10000 + (uVar3 >> 0x10);
      uVar4 = iVar6 + uVar4 + -0x3b53a99b + (uVar2 ^ uVar1 ^ uVar3);
      uVar4 = uVar3 + uVar4 * 0x800000 + (uVar4 >> 9);
      uVar1 = iVar5 + uVar1 + -0xbd6ddbc + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
      uVar1 = uVar4 + uVar1 * 0x40 + (uVar1 >> 0x1a);
      uVar2 = iVar16 + uVar2 + 0x432aff97 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
      uVar2 = uVar1 + uVar2 * 0x400 + (uVar2 >> 0x16);
      uVar3 = iVar12 + uVar3 + -0x546bdc59 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
      uVar3 = uVar2 + uVar3 * 0x8000 + (uVar3 >> 0x11);
      uVar4 = iVar15 + uVar4 + -0x36c5fc7 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
      uVar4 = uVar3 + uVar4 * 0x200000 + (uVar4 >> 0xb);
      uVar1 = iVar11 + uVar1 + 0x655b59c3 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
      uVar1 = uVar4 + uVar1 * 0x40 + (uVar1 >> 0x1a);
      uVar2 = iVar14 + uVar2 + -0x70f3336e + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
      uVar2 = uVar1 + uVar2 * 0x400 + (uVar2 >> 0x16);
      uVar3 = iVar10 + uVar3 + -0x100b83 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
      uVar3 = uVar2 + uVar3 * 0x8000 + (uVar3 >> 0x11);
      uVar4 = iVar13 + uVar4 + -0x7a7ba22f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
      uVar4 = uVar3 + uVar4 * 0x200000 + (uVar4 >> 0xb);
      uVar1 = iVar9 + uVar1 + 0x6fa87e4f + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
      uVar1 = uVar4 + uVar1 * 0x40 + (uVar1 >> 0x1a);
      uVar2 = iVar20 + uVar2 + -0x1d31920 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
      uVar2 = uVar1 + uVar2 * 0x400 + (uVar2 >> 0x16);
      uVar3 = iVar8 + uVar3 + -0x5cfebcec + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
      uVar3 = uVar2 + uVar3 * 0x8000 + (uVar3 >> 0x11);
      uVar4 = iVar19 + uVar4 + 0x4e0811a1 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
      uVar4 = uVar3 + uVar4 * 0x200000 + (uVar4 >> 0xb);
      uVar1 = iVar7 + uVar1 + -0x8ac817e + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
      uVar1 = uVar4 + uVar1 * 0x40 + (uVar1 >> 0x1a);
      uVar2 = iVar18 + uVar2 + -0x42c50dcb + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
      iVar24 = iVar24 + uVar1;
      uVar2 = uVar1 + uVar2 * 0x400 + (uVar2 >> 0x16);
      uVar21 = uVar21 + uVar2;
      uVar3 = iVar6 + uVar3 + 0x2ad7d2bb + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
      uVar3 = uVar2 + uVar3 * 0x8000 + (uVar3 >> 0x11);
      uVar22 = uVar22 + uVar3;
      param_1[2] = uVar22;
      param_1[3] = uVar21;
      uVar1 = iVar17 + uVar4 + -0x14792c6f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
      uVar23 = uVar23 + uVar3 + uVar1 * 0x200000 + (uVar1 >> 0xb);
      *param_1 = iVar24;
      param_1[1] = uVar23;
    } while (param_3 != 0);
  }
  return;
}

