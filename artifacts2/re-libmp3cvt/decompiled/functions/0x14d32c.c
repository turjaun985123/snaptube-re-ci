// rea decompile_all
// name: drc_decode
// address: 0x14d32c
// body: available
// range: 0x14d32c-0x14d47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void drc_decode(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  float fVar15;
  double dVar16;
  
  bVar3 = *(byte *)(param_1 + 1);
  if (bVar3 != 0) {
    if (bVar3 == 1) {
      *(undefined1 *)(param_1 + 4) = 0xff;
    }
    bVar4 = *(byte *)(param_1 + 0x15);
    uVar13 = 0;
    uVar14 = 0;
    do {
      if (*(char *)(param_1 + uVar13 + 0x16) == '\0') {
        fVar15 = *(float *)(param_1 + 0xbc);
      }
      else {
        fVar15 = -*(float *)(param_1 + 0xb8);
      }
      bVar5 = *(byte *)(param_1 + uVar13 + 4);
      uVar1 = (uint)bVar5 * 4 + 4;
      dVar16 = exp2((double)((fVar15 * (float)(int)((uint)*(byte *)(param_1 + uVar13 + 0x27) +
                                                    (uint)bVar4 + -0x50)) / 24.0));
      if (uVar14 < uVar1) {
        uVar9 = (ulong)uVar14;
        fVar15 = (float)dVar16;
        uVar2 = ((ulong)bVar5 * 4 - uVar9) + 4;
        if (7 < uVar2) {
          uVar10 = uVar2 & 0xfffffffffffffff8;
          puVar11 = (undefined8 *)(param_2 + 0x10 + uVar9 * 4);
          uVar9 = uVar10 + uVar9;
          uVar12 = uVar10;
          do {
            uVar12 = uVar12 - 8;
            puVar11[-1] = CONCAT44((float)((ulong)puVar11[-1] >> 0x20) * fVar15,
                                   (float)puVar11[-1] * fVar15);
            puVar11[-2] = CONCAT44((float)((ulong)puVar11[-2] >> 0x20) * fVar15,
                                   (float)puVar11[-2] * fVar15);
            puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) * fVar15,
                                  (float)puVar11[1] * fVar15);
            *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) * fVar15,(float)*puVar11 * fVar15);
            puVar11 = puVar11 + 4;
          } while (uVar12 != 0);
          if (uVar2 == uVar10) goto LAB_0014d384;
        }
        lVar7 = uVar9 + (ulong)bVar5 * -4 + -4;
        pfVar8 = (float *)(param_2 + uVar9 * 4);
        do {
          bVar6 = lVar7 != -1;
          lVar7 = lVar7 + 1;
          *pfVar8 = *pfVar8 * fVar15;
          pfVar8 = pfVar8 + 1;
        } while (bVar6);
      }
LAB_0014d384:
      uVar13 = uVar13 + 1;
      uVar14 = uVar1;
    } while (uVar13 != bVar3);
  }
  return;
}

