// rea decompile_all
// name: FUN_0015fc30
// address: 0x15fc30
// body: available
// range: 0x15fc30-0x15ff17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015fc30(long param_1,ulong *param_2,ulong *param_3,ulong param_4,byte *param_5)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  byte bVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  
  if (param_4 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    puVar8 = operator_new(0xf4);
    *(undefined8 **)(param_1 + 0x10) = puVar8;
    puVar8[1] = 0;
    *puVar8 = 0;
    puVar8[3] = 0;
    puVar8[2] = 0;
    puVar8[5] = 0;
    puVar8[4] = 0;
    puVar8[7] = 0;
    puVar8[6] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[0xb] = 0;
    puVar8[10] = 0;
    puVar8[0xd] = 0;
    puVar8[0xc] = 0;
    puVar8[0xf] = 0;
    puVar8[0xe] = 0;
    puVar8[0x11] = 0;
    puVar8[0x10] = 0;
    puVar8[0x13] = 0;
    puVar8[0x12] = 0;
    puVar8[0x15] = 0;
    puVar8[0x14] = 0;
    puVar8[0x17] = 0;
    puVar8[0x16] = 0;
    puVar8[0x19] = 0;
    puVar8[0x18] = 0;
    puVar8[0x1b] = 0;
    puVar8[0x1a] = 0;
    puVar8[0x1d] = 0;
    puVar8[0x1c] = 0;
    puVar5 = PTR_FUN_001991b0;
    *(undefined4 *)(puVar8 + 0x1e) = 0;
    (*(code *)puVar5)(param_1 + 0x18,0x80,puVar8);
  }
  uVar3 = *(uint *)(param_1 + 4);
  *param_5 = (byte)uVar3;
  uVar15 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_5 + 9) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_5 + 1) = uVar15;
  uVar15 = *(undefined8 *)(param_1 + 0x10);
  pbVar1 = param_5 + 1;
  puVar17 = param_2;
  puVar16 = param_3;
  if ((uVar3 & 0xff) == 0) {
    uVar12 = 0;
    bVar9 = 0;
    goto joined_r0x0015fd44;
  }
  uVar12 = (ulong)(uVar3 - 1) & 0xff;
  uVar11 = param_4 - 1;
  if (uVar12 <= param_4 - 1) {
    uVar11 = uVar12;
  }
  uVar10 = uVar3;
  if (((uVar11 < 0xf) ||
      ((byte *)((long)param_3 + (-2 - (long)(param_5 + (byte)(uVar3 - 1)))) < (byte *)0x10)) ||
     ((byte *)((long)param_2 + (-2 - (long)(param_5 + (byte)(uVar3 - 1)))) < (byte *)0x10)) {
LAB_0015fcf4:
    uVar12 = (ulong)uVar10;
    uVar11 = param_4;
    do {
      puVar16 = (ulong *)((long)puVar16 + -1);
      uVar3 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar3;
      puVar17 = (ulong *)((long)puVar17 + -1);
      bVar6 = (uVar3 & 0xff) != 0;
      param_4 = uVar11 - 1;
      pbVar1[uVar12 & 0xff] = *(byte *)puVar17 ^ *(byte *)puVar16;
      if ((uVar3 & 0xff) == 0) break;
      bVar7 = uVar11 != 1;
      uVar11 = param_4;
    } while (bVar7);
  }
  else {
    uVar14 = 0;
    uVar13 = uVar11 + 1 & 0x1f0;
    puVar17 = (ulong *)((long)param_2 - uVar13);
    puVar16 = (ulong *)((long)param_3 - uVar13);
    param_4 = param_4 - uVar13;
    uVar10 = uVar3 - (int)uVar13;
    uVar12 = (ulong)uVar10;
    do {
      uVar19 = param_3[-1];
      uVar18 = param_3[-2];
      uVar4 = uVar3 - (int)uVar14;
      uVar21 = param_2[-1];
      uVar20 = param_2[-2];
      uVar14 = uVar14 + 0x10;
      *(ulong *)(param_5 + (((ulong)(uVar4 - 1) & 0xff) - 0xe) + 8) =
           CONCAT17((byte)(uVar21 >> 0x38) ^ (byte)(uVar19 >> 0x38),
                    CONCAT16((byte)(uVar21 >> 0x30) ^ (byte)(uVar19 >> 0x30),
                             CONCAT15((byte)(uVar21 >> 0x28) ^ (byte)(uVar19 >> 0x28),
                                      CONCAT14((byte)(uVar21 >> 0x20) ^ (byte)(uVar19 >> 0x20),
                                               CONCAT13((byte)(uVar21 >> 0x18) ^
                                                        (byte)(uVar19 >> 0x18),
                                                        CONCAT12((byte)(uVar21 >> 0x10) ^
                                                                 (byte)(uVar19 >> 0x10),
                                                                 CONCAT11((byte)(uVar21 >> 8) ^
                                                                          (byte)(uVar19 >> 8),
                                                                          (byte)uVar21 ^
                                                                          (byte)uVar19)))))));
      *(ulong *)(param_5 + (((ulong)(uVar4 - 1) & 0xff) - 0xe)) =
           CONCAT17((byte)(uVar20 >> 0x38) ^ (byte)(uVar18 >> 0x38),
                    CONCAT16((byte)(uVar20 >> 0x30) ^ (byte)(uVar18 >> 0x30),
                             CONCAT15((byte)(uVar20 >> 0x28) ^ (byte)(uVar18 >> 0x28),
                                      CONCAT14((byte)(uVar20 >> 0x20) ^ (byte)(uVar18 >> 0x20),
                                               CONCAT13((byte)(uVar20 >> 0x18) ^
                                                        (byte)(uVar18 >> 0x18),
                                                        CONCAT12((byte)(uVar20 >> 0x10) ^
                                                                 (byte)(uVar18 >> 0x10),
                                                                 CONCAT11((byte)(uVar20 >> 8) ^
                                                                          (byte)(uVar18 >> 8),
                                                                          (byte)uVar20 ^
                                                                          (byte)uVar18)))))));
      param_3 = param_3 + -2;
      param_2 = param_2 + -2;
    } while (uVar13 != uVar14);
    bVar6 = (uVar4 & 0xff) != 0x10;
    if (uVar11 + 1 != uVar13) goto LAB_0015fcf4;
  }
  if (!bVar6) {
    (*(code *)PTR_FUN_001991c0)(pbVar1,pbVar1,uVar15);
    uVar12 = 0;
  }
  bVar9 = (byte)uVar12;
joined_r0x0015fd44:
  if (0xf < param_4) {
    uVar3 = (uint)uVar12 & 0xff;
    puVar16 = puVar16 + -2;
    puVar17 = puVar17 + -2;
    if (uVar3 < 0x10) {
      uVar12 = uVar12 & 0xff;
      *(ulong *)(pbVar1 + uVar12) =
           *(ulong *)((long)puVar17 + uVar12) ^ *(ulong *)((long)puVar16 + uVar12);
      if (uVar3 < 8) {
        lVar2 = uVar12 + 8;
        *(ulong *)(pbVar1 + lVar2) =
             *(ulong *)((long)puVar17 + lVar2) ^ *(ulong *)((long)puVar16 + lVar2);
      }
    }
    (*(code *)PTR_FUN_001991c0)(pbVar1,pbVar1,uVar15);
    while (param_4 = param_4 - 0x10, 0xf < param_4) {
      *(ulong *)(param_5 + 1) = puVar17[-2] ^ puVar16[-2];
      puVar5 = PTR_FUN_001991c0;
      *(ulong *)(param_5 + 9) = puVar17[-1] ^ puVar16[-1];
      (*(code *)puVar5)(pbVar1,pbVar1,uVar15);
      puVar16 = puVar16 + -2;
      puVar17 = puVar17 + -2;
    }
    bVar9 = 0;
  }
  if (param_4 != 0) {
    bVar9 = 0x10;
    do {
      puVar17 = (ulong *)((long)puVar17 + -1);
      puVar16 = (ulong *)((long)puVar16 + -1);
      bVar9 = bVar9 - 1;
      param_4 = param_4 - 1;
      pbVar1[bVar9] = *(byte *)puVar17 ^ *(byte *)puVar16;
    } while (param_4 != 0);
  }
  *param_5 = bVar9;
  return;
}

