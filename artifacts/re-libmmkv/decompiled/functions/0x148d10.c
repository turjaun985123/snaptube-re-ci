// rea decompile_all
// name: FUN_00148d10
// address: 0x148d10
// body: available
// range: 0x148d10-0x14915b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00148d10(undefined8 param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  
  if (param_3 < 0x21) {
    if (0x10 < param_3) {
      lVar19 = *(long *)((long)param_2 + (param_3 - 8));
      uVar13 = lVar19 * -0x651e95c4d06fbfb1;
      uVar15 = *param_2 * -0x4b6d499041670d8d - param_2[1];
      uVar14 = param_2[1] ^ 0xc949d7c7509e6557;
      uVar14 = *param_2 * -0x4b6d499041670d8d + param_3 + (uVar14 >> 0x14 | uVar14 << 0x2c) +
               lVar19 * 0x651e95c4d06fbfb1;
      uVar13 = ((uVar13 >> 0x1e | uVar13 << 0x22) + (uVar15 >> 0x2b | uVar15 * 0x200000) +
                *(long *)((long)param_2 + (param_3 - 0x10)) * -0x3c5a37a36834ced9 ^ uVar14) *
               -0x622015f714c7d297;
      uVar14 = (uVar14 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    }
    if (8 < param_3) {
      uVar13 = *(ulong *)((long)param_2 + (param_3 - 8));
      uVar14 = uVar13 + param_3;
      uVar14 = uVar14 >> (param_3 & 0x3f) | uVar14 << 0x40 - (param_3 & 0x3f);
      uVar15 = (uVar14 ^ *param_2) * -0x622015f714c7d297;
      uVar14 = (uVar14 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297 ^ uVar13;
    }
    if (3 < param_3) {
      uVar13 = (ulong)*(uint *)((long)param_2 + (param_3 - 4));
      uVar14 = ((uint)((int)*param_2 << 3) + param_3 ^ uVar13) * -0x622015f714c7d297;
      uVar14 = (uVar13 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    }
    uVar14 = 0x9ae16a3b2f90404f;
    if (param_3 != 0) {
      uVar14 = (param_3 | (ulong)*(byte *)((long)param_2 + (param_3 - 1)) << 2) *
               -0x36b62838af619aa9 ^
               (ulong)CONCAT11(*(undefined1 *)((long)param_2 + (param_3 >> 1)),(char)*param_2) *
               -0x651e95c4d06fbfb1;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  else {
    if (param_3 < 0x41) {
      lVar4 = *(long *)((long)param_2 + (param_3 - 0x10));
      uVar17 = *param_2 + (lVar4 + param_3) * -0x3c5a37a36834ced9;
      uVar21 = param_2[3];
      uVar14 = *(long *)((long)param_2 + (param_3 - 0x20)) + param_2[2];
      lVar19 = *(long *)((long)param_2 + (param_3 - 8)) + uVar21;
      uVar13 = *(long *)((long)param_2 + (param_3 - 0x18)) + uVar14;
      uVar15 = uVar17 + param_2[1];
      uVar18 = uVar15 + param_2[2];
      uVar3 = uVar13 + lVar4;
      uVar20 = lVar19 + uVar14;
      lVar4 = (uVar15 >> 7 | uVar15 << 0x39) + (uVar17 >> 0x25 | uVar17 * 0x8000000) +
              (uVar17 + uVar21 >> 0x34 | (uVar17 + uVar21) * 0x1000) +
              (uVar18 >> 0x1f | uVar18 << 0x21);
      uVar14 = (uVar3 + lVar19 + lVar4) * -0x3c5a37a36834ced9 +
               (uVar18 + uVar21 + (uVar14 >> 0x25 | uVar14 * 0x8000000) +
                         (uVar13 >> 7 | uVar13 << 0x39) + (uVar20 >> 0x34 | uVar20 * 0x1000) +
                         (uVar3 >> 0x1f | uVar3 << 0x21)) * -0x651e95c4d06fbfb1;
      uVar14 = lVar4 + (uVar14 ^ uVar14 >> 0x2f) * -0x3c5a37a36834ced9;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
    lVar4 = *(long *)((long)param_2 + (param_3 - 0x38));
    lVar16 = *(long *)((long)param_2 + (param_3 - 0x30));
    uVar15 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar12 = *(long *)((long)param_2 + (param_3 - 0x28));
    lVar11 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar9 = *(long *)((long)param_2 + (param_3 - 8));
    uVar14 = (uVar15 ^ lVar16 + param_3) * -0x622015f714c7d297;
    lVar19 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    puVar10 = param_2 + 4;
    uVar14 = (uVar15 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar21 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    uVar14 = lVar4 + lVar11;
    uVar13 = lVar19 + lVar4 + lVar16;
    lVar4 = uVar14 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    lVar16 = *param_2 + lVar12 * -0x4b6d499041670d8d;
    uVar15 = lVar4 + uVar15 + lVar11;
    uVar18 = uVar13 + lVar12;
    uVar3 = lVar4 + lVar12 + lVar9;
    uVar20 = lVar12 + lVar19 + uVar21;
    uVar13 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar19 + (uVar20 >> 0x15 | uVar20 << 0x2b);
    uVar20 = uVar15 + lVar9;
    uVar15 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar4 + (uVar3 >> 0x15 | uVar3 << 0x2b);
    lVar19 = -(param_3 - 1 & 0xffffffffffffffc0);
    do {
      puVar5 = puVar10 + -3;
      lVar11 = puVar10[-4] + uVar13 * -0x4b6d499041670d8d;
      lVar19 = lVar19 + 0x40;
      uVar3 = lVar16 + uVar18 + uVar14 + *puVar5;
      puVar6 = puVar10 + 1;
      lVar16 = (uVar21 + uVar20 >> 0x21 | (uVar21 + uVar20) * 0x80000000) * -0x4b6d499041670d8d;
      puVar1 = puVar10 + 2;
      puVar7 = puVar10 + 3;
      uVar14 = uVar14 + uVar13 + *puVar1;
      lVar4 = lVar16 + uVar15 + *puVar10;
      uVar14 = *puVar6 + uVar18 + (uVar14 >> 0x2a | uVar14 * 0x400000) * -0x4b6d499041670d8d;
      puVar2 = puVar10 + -2;
      puVar8 = puVar10 + -1;
      puVar10 = puVar10 + 8;
      uVar13 = lVar11 + *puVar5 + *puVar2;
      uVar18 = uVar13 + *puVar8;
      uVar21 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d ^ uVar15;
      uVar15 = lVar4 + *puVar6 + *puVar1;
      uVar3 = lVar11 + uVar20 + *puVar8 + uVar21;
      uVar17 = uVar14 + *puVar2 + lVar4 + *puVar7;
      uVar20 = uVar15 + *puVar7;
      uVar13 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar11 + (uVar3 >> 0x15 | uVar3 << 0x2b);
      uVar15 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar4 + (uVar17 >> 0x15 | uVar17 << 0x2b);
    } while (lVar19 != 0);
    uVar18 = (uVar20 ^ uVar18) * -0x622015f714c7d297;
    uVar13 = (uVar15 ^ uVar13) * -0x622015f714c7d297;
    uVar18 = (uVar20 ^ uVar18 >> 0x2f ^ uVar18) * -0x622015f714c7d297;
    uVar13 = (uVar15 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = lVar16 + (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar14 = (uVar13 ^ uVar21 + (uVar14 ^ uVar14 >> 0x2f) * -0x4b6d499041670d8d +
                       (uVar18 ^ uVar18 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar14 = (uVar13 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
  }
  return uVar14;
}

