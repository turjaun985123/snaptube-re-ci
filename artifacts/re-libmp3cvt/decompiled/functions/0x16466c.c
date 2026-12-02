// rea decompile_all
// name: extract_envelope_data
// address: 0x16466c
// body: available
// range: 0x16466c-0x164953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void extract_envelope_data(long param_1,ulong param_2)

{
  short *psVar1;
  short *psVar2;
  long lVar3;
  short *psVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  short *psVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  short *psVar12;
  uint uVar13;
  short *psVar14;
  ulong uVar15;
  short *psVar16;
  short *psVar17;
  ulong uVar18;
  byte *pbVar19;
  char *pcVar20;
  
  param_2 = param_2 & 0xff;
  uVar10 = (ulong)*(byte *)(param_1 + param_2 + 0x262);
  if (uVar10 != 0) {
    lVar7 = param_1 + param_2 * 0x280;
    uVar11 = 0;
    psVar1 = (short *)(param_1 + param_2 * 0x80 + 0x82a);
    psVar2 = (short *)(lVar7 + 0x32a);
    psVar8 = (short *)(lVar7 + 0x334);
    uVar9 = 0xffffffff;
    psVar12 = psVar2;
    do {
      if (*(char *)(param_1 + uVar11 + param_2 * 9 + 0xd175) == '\0') {
        lVar7 = param_1 + param_2 * 6 + uVar11;
        if (1 < *(byte *)(param_1 + (ulong)*(byte *)(lVar7 + 0x27a) + 0x18)) {
          uVar15 = 1;
          uVar13 = (uint)*(ushort *)(param_1 + param_2 * 0x280 + uVar11 * 2 + 0x32a);
          psVar14 = psVar8;
          do {
            uVar15 = uVar15 + 1;
            uVar13 = (uint)(short)(*psVar14 + (short)uVar13);
            uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
            *psVar14 = (short)uVar13;
            psVar14 = psVar14 + 5;
          } while (uVar15 < *(byte *)(param_1 + (ulong)*(byte *)(lVar7 + 0x27a) + 0x18));
        }
      }
      else {
        lVar7 = param_1 + param_2 * 6 + 0x27a;
        bVar6 = *(byte *)(lVar7 + uVar11);
        pbVar19 = (byte *)(param_1 + param_2 + 0x286);
        if (uVar11 != 0) {
          pbVar19 = (byte *)(lVar7 + (ulong)((int)uVar11 - 1));
        }
        bVar5 = *pbVar19;
        psVar14 = psVar2 + uVar9;
        if (bVar6 == bVar5) {
          if (*(char *)(param_1 + (ulong)bVar5 + 0x18) != '\0') {
            uVar15 = 0;
            psVar16 = psVar12;
            psVar17 = psVar1;
            do {
              uVar15 = uVar15 + 1;
              psVar4 = psVar17;
              if (uVar11 != 0) {
                psVar4 = psVar14;
              }
              psVar17 = psVar17 + 1;
              psVar14 = psVar14 + 5;
              *psVar16 = *psVar16 + *psVar4;
              psVar16 = psVar16 + 5;
            } while (uVar15 < *(byte *)(param_1 + (ulong)*(byte *)(lVar7 + uVar11) + 0x18));
          }
        }
        else if (bVar5 == 1 && bVar6 == 0) {
          if (*(char *)(param_1 + 0x18) != '\0') {
            bVar6 = *(byte *)(param_1 + 0x11);
            uVar18 = 0;
            uVar15 = 0;
            do {
              if (bVar6 != 0) {
                lVar3 = param_1 + param_2 * 0x280 + uVar15 * 10 + uVar11 * 2;
                uVar18 = (ulong)bVar6;
                psVar16 = psVar1;
                psVar17 = psVar14;
                pcVar20 = (char *)(param_1 + 0x9a);
                do {
                  if (*pcVar20 == *(char *)(param_1 + 0x5a + uVar15)) {
                    psVar4 = psVar16;
                    if (uVar11 != 0) {
                      psVar4 = psVar17;
                    }
                    *(short *)(lVar3 + 0x32a) = *(short *)(lVar3 + 0x32a) + *psVar4;
                  }
                  uVar18 = uVar18 - 1;
                  psVar17 = psVar17 + 5;
                  psVar16 = psVar16 + 1;
                  pcVar20 = pcVar20 + 1;
                } while (uVar18 != 0);
                uVar18 = (ulong)*(byte *)(lVar7 + uVar11);
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(byte *)(param_1 + uVar18 + 0x18));
          }
        }
        else if (((bVar5 == 0) && (bVar6 == 1)) && (*(char *)(param_1 + 0x19) != '\0')) {
          bVar6 = *(byte *)(param_1 + 0x12);
          uVar15 = 0;
          uVar18 = 1;
          do {
            if (bVar6 != 0) {
              lVar3 = param_1 + param_2 * 0x280 + uVar15 * 10 + uVar11 * 2;
              psVar16 = psVar1;
              psVar17 = psVar14;
              pbVar19 = (byte *)(param_1 + 0x5b);
              uVar18 = (ulong)bVar6;
              do {
                bVar5 = *(byte *)(param_1 + uVar15 + 0x9a);
                if ((pbVar19[-1] <= bVar5) && (bVar5 < *pbVar19)) {
                  psVar4 = psVar16;
                  if (uVar11 != 0) {
                    psVar4 = psVar17;
                  }
                  *(short *)(lVar3 + 0x32a) = *(short *)(lVar3 + 0x32a) + *psVar4;
                }
                uVar18 = uVar18 - 1;
                pbVar19 = pbVar19 + 1;
                psVar17 = psVar17 + 5;
                psVar16 = psVar16 + 1;
              } while (uVar18 != 0);
              uVar18 = (ulong)*(byte *)(lVar7 + uVar11);
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(byte *)(param_1 + uVar18 + 0x18));
        }
      }
      uVar11 = uVar11 + 1;
      uVar9 = (ulong)((int)uVar9 + 1);
      psVar12 = psVar12 + 1;
      psVar8 = psVar8 + 1;
    } while (uVar11 != uVar10);
  }
  return;
}

