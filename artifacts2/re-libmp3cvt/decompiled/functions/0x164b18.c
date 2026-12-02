// rea decompile_all
// name: envelope_noise_dequantisation
// address: 0x164b18
// body: available
// range: 0x164b18-0x164c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void envelope_noise_dequantisation(long param_1,ulong param_2)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ulong uVar5;
  float *pfVar6;
  ushort *puVar7;
  ulong uVar8;
  uint *puVar9;
  ushort *puVar10;
  float *pfVar11;
  uint *puVar12;
  long lVar13;
  float fVar14;
  uint uVar15;
  
  if (*(char *)(param_1 + 0xd132) == '\0') {
    param_2 = param_2 & 0xff;
    lVar1 = param_1 + param_2;
    uVar5 = (ulong)*(byte *)(lVar1 + 0x262);
    if (*(byte *)(lVar1 + 0x262) != 0) {
      cVar2 = *(char *)(lVar1 + 0xb);
      uVar8 = 0;
      puVar10 = (ushort *)(param_1 + param_2 * 0x280 + 0x32a);
      pfVar11 = (float *)(param_1 + param_2 * 0x500 + 0x92c);
      do {
        lVar13 = param_1 + param_2 * 6 + uVar8;
        if (*(char *)(param_1 + (ulong)*(byte *)(lVar13 + 0x27a) + 0x18) != '\0') {
          uVar5 = 0;
          pfVar6 = pfVar11;
          puVar7 = puVar10;
          do {
            uVar4 = *puVar7;
            uVar15 = (int)(short)uVar4 >> (cVar2 == '\0');
            if (uVar15 < 0x40) {
              fVar14 = *(float *)(&DAT_001333d4 + (ulong)uVar15 * 4);
              *pfVar6 = fVar14;
              if ((cVar2 == '\0') && ((uVar4 & 1) != 0)) {
                *pfVar6 = fVar14 * 1.4142135;
              }
            }
            else {
              *pfVar6 = 0.0;
            }
            uVar5 = uVar5 + 1;
            pfVar6 = pfVar6 + 5;
            puVar7 = puVar7 + 5;
          } while (uVar5 < *(byte *)(param_1 + (ulong)*(byte *)(lVar13 + 0x27a) + 0x18));
          uVar5 = (ulong)*(byte *)(lVar1 + 0x262);
        }
        uVar8 = uVar8 + 1;
        puVar10 = puVar10 + 1;
        pfVar11 = pfVar11 + 1;
      } while (uVar8 < uVar5);
    }
    uVar5 = (ulong)*(byte *)(lVar1 + 0x266);
    if (*(byte *)(lVar1 + 0x266) != 0) {
      bVar3 = *(byte *)(param_1 + 0x13);
      uVar8 = 0;
      puVar9 = (uint *)(param_1 + param_2 * 0x200 + 0x1d2c);
      do {
        if (bVar3 != 0) {
          uVar5 = (ulong)bVar3;
          puVar12 = puVar9;
          do {
            if (*puVar12 < 0x1f) {
              lVar13 = (ulong)*puVar12 * 4;
              puVar12[0x100] = *(uint *)(&DAT_001341d0 + lVar13);
              uVar15 = *(uint *)(&DAT_00134ee4 + lVar13);
            }
            else {
              uVar15 = 0;
              puVar12[0x100] = 0;
            }
            uVar5 = uVar5 - 1;
            puVar12[0x200] = uVar15;
            puVar12 = puVar12 + 2;
          } while (uVar5 != 0);
          uVar5 = (ulong)*(byte *)(lVar1 + 0x266);
        }
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar8 < uVar5);
    }
  }
  return;
}

