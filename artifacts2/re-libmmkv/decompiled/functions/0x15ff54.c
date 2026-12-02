// rea decompile_all
// name: FUN_0015ff54
// address: 0x15ff54
// body: available
// range: 0x15ff54-0x160533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015ff54(uint *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar8 = 0xffffffff;
  if ((param_1 != (uint *)0x0) && (param_3 != (uint *)0x0)) {
    if ((param_2 != 0x80) && ((param_2 != 0x100 && (param_2 != 0xc0)))) {
      return 0xfffffffe;
    }
    if (param_2 == 0x80) {
      uVar11 = 10;
    }
    else if (param_2 == 0xc0) {
      uVar11 = 0xc;
    }
    else {
      uVar11 = 0xe;
    }
    param_3[0x3c] = uVar11;
    uVar11 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
    uVar13 = uVar11 >> 0x10 | uVar11 << 0x10;
    *param_3 = uVar13;
    uVar11 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    param_3[1] = uVar11;
    uVar12 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    param_3[2] = uVar12;
    uVar14 = (param_1[3] & 0xff00ff00) >> 8 | (param_1[3] & 0xff00ff) << 8;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    param_3[3] = uVar14;
    if (param_2 == 0x80) {
      lVar10 = 0;
      do {
        uVar12 = param_3[3];
        puVar1 = (uint *)((long)&DAT_00121d58 + lVar10);
        lVar10 = lVar10 + 4;
        uVar13 = uVar13 ^ (uint)(byte)(&DAT_00120d5b)[(ulong)(byte)(uVar12 >> 0x10) * 4] << 0x18 ^
                 (uint)(byte)(&DAT_0012115a)[(ulong)(byte)(uVar12 >> 8) * 4] << 0x10 ^
                 (uint)(byte)(&DAT_00121559)[(ulong)(byte)uVar12 * 4] << 8 ^
                 (uint)(byte)(&DAT_00121958)[(ulong)(uVar12 >> 0x16) & 0x3fc] ^ *puVar1;
        uVar11 = param_3[2] ^ param_3[1] ^ uVar13;
        param_3[4] = uVar13;
        param_3[5] = param_3[1] ^ uVar13;
        param_3[6] = uVar11;
        param_3[7] = uVar11 ^ uVar12;
        param_3 = param_3 + 4;
      } while (lVar10 != 0x28);
    }
    else {
      uVar9 = (param_1[4] & 0xff00ff00) >> 8 | (param_1[4] & 0xff00ff) << 8;
      param_3[4] = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar7 = param_1[5];
      bVar4 = *(byte *)((long)param_1 + 0x15);
      bVar5 = *(byte *)((long)param_1 + 0x16);
      bVar6 = *(byte *)((long)param_1 + 0x17);
      uVar9 = (uint)CONCAT11(bVar5,bVar6) | (uint)(byte)uVar7 << 0x18 | (uint)bVar4 << 0x10;
      param_3[5] = uVar9;
      if (param_2 == 0xc0) {
        uVar13 = ((uint)(byte)(&DAT_0012115a)[(ulong)bVar5 * 4] << 0x10 |
                  (uint)(byte)(&DAT_00120d5b)[(ulong)bVar4 * 4] << 0x18 |
                  (uint)(byte)(&DAT_00121559)[(ulong)bVar6 * 4] << 8 |
                 (uint)(byte)(&DAT_00121958)[(ulong)(byte)uVar7 * 4]) ^ uVar13 ^ 0x1000000;
        uVar11 = uVar11 ^ uVar13;
        param_3[6] = uVar13;
        param_3[7] = uVar11;
        uVar14 = uVar14 ^ uVar12 ^ uVar11;
        uVar2 = param_3[4] ^ uVar14;
        param_3[8] = uVar12 ^ uVar11;
        param_3[9] = uVar14;
        uVar9 = uVar2 ^ uVar9;
        param_3[10] = uVar2;
        param_3[0xb] = uVar9;
        uVar13 = ((uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 |
                  (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 |
                  (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 |
                 (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4]) ^ uVar13 ^ 0x2000000;
        uVar12 = uVar12 ^ uVar13;
        param_3[0xc] = uVar13;
        param_3[0xd] = uVar11 ^ uVar13;
        uVar2 = uVar2 ^ uVar14 ^ uVar12;
        param_3[0xe] = uVar12;
        param_3[0xf] = uVar14 ^ uVar12;
        uVar9 = uVar2 ^ uVar9;
        param_3[0x10] = uVar2;
        param_3[0x11] = uVar9;
        uVar7 = ((uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 |
                 (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 |
                 (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 |
                (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4]) ^ uVar13 ^ 0x4000000;
        uVar3 = uVar11 ^ uVar13 ^ uVar7;
        uVar14 = uVar14 ^ uVar3;
        param_3[0x12] = uVar7;
        param_3[0x13] = uVar3;
        uVar2 = uVar2 ^ uVar14;
        param_3[0x14] = uVar12 ^ uVar3;
        param_3[0x15] = uVar14;
        uVar9 = uVar2 ^ uVar9;
        param_3[0x16] = uVar2;
        param_3[0x17] = uVar9;
        uVar11 = ((uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 |
                  (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 |
                  (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 |
                 (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4]) ^ uVar7 ^ 0x8000000;
        uVar12 = uVar12 ^ uVar11;
        param_3[0x18] = uVar11;
        param_3[0x19] = uVar3 ^ uVar11;
        uVar2 = uVar2 ^ uVar14 ^ uVar12;
        param_3[0x1a] = uVar12;
        param_3[0x1b] = uVar14 ^ uVar12;
        uVar9 = uVar2 ^ uVar9;
        param_3[0x1c] = uVar2;
        param_3[0x1d] = uVar9;
        uVar13 = ((uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 |
                  (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 |
                  (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 |
                 (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4]) ^ uVar11 ^ 0x10000000;
        uVar7 = uVar3 ^ uVar11 ^ uVar13;
        uVar14 = uVar14 ^ uVar7;
        param_3[0x1e] = uVar13;
        param_3[0x1f] = uVar7;
        uVar2 = uVar2 ^ uVar14;
        param_3[0x20] = uVar12 ^ uVar7;
        param_3[0x21] = uVar14;
        uVar9 = uVar2 ^ uVar9;
        param_3[0x22] = uVar2;
        param_3[0x23] = uVar9;
        uVar11 = ((uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 |
                  (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 |
                  (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 |
                 (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4]) ^ uVar13 ^ 0x20000000;
        uVar12 = uVar12 ^ uVar11;
        param_3[0x24] = uVar11;
        param_3[0x25] = uVar7 ^ uVar11;
        uVar2 = uVar2 ^ uVar14 ^ uVar12;
        param_3[0x26] = uVar12;
        param_3[0x27] = uVar14 ^ uVar12;
        uVar9 = uVar2 ^ uVar9;
        param_3[0x28] = uVar2;
        param_3[0x29] = uVar9;
        uVar13 = ((uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 |
                  (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 |
                  (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 |
                 (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4]) ^ uVar11 ^ 0x40000000;
        uVar7 = uVar7 ^ uVar11 ^ uVar13;
        uVar14 = uVar14 ^ uVar7;
        param_3[0x2a] = uVar13;
        param_3[0x2b] = uVar7;
        param_3[0x2c] = uVar12 ^ uVar7;
        param_3[0x2d] = uVar14;
        uVar9 = uVar2 ^ uVar14 ^ uVar9;
        param_3[0x2e] = uVar2 ^ uVar14;
        param_3[0x2f] = uVar9;
        uVar11 = ((uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 |
                  (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 |
                  (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 |
                 (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4]) ^ uVar13 ^ 0x80000000;
        param_3[0x30] = uVar11;
        param_3[0x31] = uVar7 ^ uVar11;
        param_3[0x32] = uVar12 ^ uVar11;
        param_3[0x33] = uVar14 ^ uVar12 ^ uVar11;
        return 0;
      }
      uVar9 = (param_1[6] & 0xff00ff00) >> 8 | (param_1[6] & 0xff00ff) << 8;
      param_3[6] = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar9 = (param_1[7] & 0xff00ff00) >> 8 | (param_1[7] & 0xff00ff) << 8;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      param_3[7] = uVar9;
      if (param_2 == 0x100) {
        lVar10 = 0;
        while( true ) {
          uVar13 = uVar13 ^ (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar9 >> 0x10 & 0xff) * 4] << 0x18 ^
                   (uint)(byte)(&DAT_0012115a)[(ulong)(uVar9 >> 8 & 0xff) * 4] << 0x10 ^
                   (uint)(byte)(&DAT_00121559)[(ulong)(uVar9 & 0xff) * 4] << 8 ^
                   (uint)(byte)(&DAT_00121958)[(ulong)(uVar9 >> 0x18) * 4] ^
                   *(uint *)((long)&DAT_00121d58 + lVar10);
          uVar11 = uVar11 ^ uVar13;
          uVar12 = uVar12 ^ uVar11;
          param_3[8] = uVar13;
          param_3[9] = uVar11;
          uVar14 = uVar14 ^ uVar12;
          param_3[10] = uVar12;
          param_3[0xb] = uVar14;
          if (lVar10 == 0x18) break;
          lVar10 = lVar10 + 4;
          uVar7 = param_3[4] ^ (uint)(byte)(&DAT_00120d5b)[(ulong)(uVar14 >> 0x18) * 4] << 0x18 ^
                  (uint)(byte)(&DAT_0012115a)[(ulong)(uVar14 >> 0x10 & 0xff) * 4] << 0x10 ^
                  (uint)(byte)(&DAT_00121559)[(ulong)(uVar14 >> 8 & 0xff) * 4] << 8 ^
                  (uint)(byte)(&DAT_00121958)[(ulong)(uVar14 & 0xff) * 4];
          uVar3 = param_3[5] ^ uVar7;
          param_3[0xc] = uVar7;
          param_3[0xd] = uVar3;
          uVar3 = param_3[6] ^ uVar3;
          uVar9 = uVar3 ^ uVar9;
          param_3[0xe] = uVar3;
          param_3[0xf] = uVar9;
          param_3 = param_3 + 8;
        }
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}

