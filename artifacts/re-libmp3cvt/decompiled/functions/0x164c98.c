// rea decompile_all
// name: unmap_envelope_noise
// address: 0x164c98
// body: available
// range: 0x164c98-0x164f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void unmap_envelope_noise(long param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  ushort *puVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  ushort *puVar15;
  float *pfVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  
  bVar4 = *(byte *)(param_1 + 0x262);
  if ((ulong)bVar4 != 0) {
    cVar5 = *(char *)(param_1 + 0xb);
    cVar6 = *(char *)(param_1 + 0xc);
    uVar14 = 0;
    puVar15 = (ushort *)(param_1 + 0x32a);
    pfVar16 = (float *)(param_1 + 0x92c);
    do {
      if (*(char *)(param_1 + (ulong)*(byte *)(param_1 + 0x27a + uVar14) + 0x18) != '\0') {
        uVar8 = 0;
        pfVar10 = pfVar16;
        puVar11 = puVar15;
        do {
          uVar1 = ((int)(short)*puVar11 >> (cVar5 == '\0')) + 1;
          if ((uVar1 & 0xffff) < 0x40) {
            uVar3 = (int)(short)puVar11[0x140] >> (cVar6 == '\0');
            if (((int)uVar3 < 0) || (0x18 < (int)uVar3)) goto LAB_00164d20;
            fVar17 = *(float *)(&DAT_001333d4 + ((ulong)uVar1 & 0xffff) * 4) * 1.4142135;
            if (((ushort)(cVar5 == '\0') & *puVar11) == 0) {
              fVar17 = *(float *)(&DAT_001333d4 + ((ulong)uVar1 & 0xffff) * 4);
            }
            *pfVar10 = *(float *)(&DAT_001334d4 + ((ulong)uVar3 & 0xffff) * 4) * fVar17;
            pfVar10[0x140] =
                 fVar17 * *(float *)(&DAT_001334d4 + (0x18 - ((ulong)uVar3 & 0xffff)) * 4);
          }
          else {
LAB_00164d20:
            pfVar10[0x140] = 0.0;
            *pfVar10 = 0.0;
          }
          uVar8 = uVar8 + 1;
          puVar11 = puVar11 + 5;
          pfVar10 = pfVar10 + 5;
        } while (uVar8 < *(byte *)(param_1 + (ulong)*(byte *)(param_1 + 0x27a + uVar14) + 0x18));
      }
      uVar14 = uVar14 + 1;
      puVar15 = puVar15 + 1;
      pfVar16 = pfVar16 + 1;
    } while (uVar14 != bVar4);
  }
  bVar4 = *(byte *)(param_1 + 0x266);
  if ((ulong)bVar4 != 0) {
    bVar7 = *(byte *)(param_1 + 0x13);
    uVar14 = 0;
    lVar9 = param_1;
    do {
      if (bVar7 != 0) {
        cVar5 = *(char *)(param_1 + 0xd132);
        lVar12 = 0;
        do {
          if (cVar5 == '\0') {
            lVar2 = lVar9 + lVar12;
            uVar19 = 0;
            uVar18 = 0;
            uVar1 = *(uint *)(lVar2 + 0x1d2c);
            if (uVar1 < 0x1f) {
              uVar18 = *(undefined4 *)(&DAT_001341d0 + (ulong)uVar1 * 4);
            }
            uVar3 = *(uint *)(lVar2 + 0x1f2c);
            *(undefined4 *)(lVar2 + 0x212c) = uVar18;
            if (uVar3 < 0x1f) {
              uVar19 = *(undefined4 *)(&DAT_001341d0 + (ulong)uVar3 * 4);
            }
            uVar18 = 0;
            uVar20 = 0;
            *(undefined4 *)(lVar9 + lVar12 + 0x232c) = uVar19;
            if (uVar1 < 0x1f) {
              uVar20 = *(undefined4 *)(&DAT_00134ee4 + (ulong)uVar1 * 4);
            }
            *(undefined4 *)(lVar9 + lVar12 + 0x252c) = uVar20;
            if (uVar3 < 0x1f) {
              puVar13 = (undefined4 *)(&DAT_00134ee4 + (ulong)uVar3 * 4);
LAB_00164f5c:
              uVar18 = *puVar13;
            }
          }
          else {
            lVar2 = lVar9 + lVar12;
            uVar1 = *(uint *)(lVar2 + 0x1d2c);
            if (uVar1 < 0x1f) {
              uVar19 = 0;
              uVar18 = 0;
              if (*(uint *)(lVar2 + 0x1f2c) < 0x19) {
                uVar18 = *(undefined4 *)
                          (&UNK_00133538 +
                          ((ulong)*(uint *)(lVar2 + 0x1f2c) & 0xfffffffe) * 2 + (ulong)uVar1 * 0x34)
                ;
              }
              lVar2 = lVar9 + lVar12;
              *(undefined4 *)(lVar2 + 0x212c) = uVar18;
              if (*(uint *)(lVar2 + 0x1f2c) < 0x19) {
                uVar19 = *(undefined4 *)
                          (&UNK_00133b84 +
                          ((ulong)*(uint *)(lVar2 + 0x1f2c) & 0xfffffffe) * 2 + (ulong)uVar1 * 0x34)
                ;
              }
              uVar18 = 0;
              uVar20 = 0;
              *(undefined4 *)(lVar2 + 0x232c) = uVar19;
              if (*(uint *)(lVar2 + 0x1f2c) < 0x19) {
                uVar20 = *(undefined4 *)
                          (&UNK_0013424c +
                          ((ulong)*(uint *)(lVar2 + 0x1f2c) & 0xfffffffe) * 2 + (ulong)uVar1 * 0x34)
                ;
              }
              uVar3 = *(uint *)(lVar9 + lVar12 + 0x1f2c);
              *(undefined4 *)(lVar9 + lVar12 + 0x252c) = uVar20;
              if (uVar3 < 0x19) {
                puVar13 = (undefined4 *)
                          (&UNK_00134898 + ((ulong)uVar3 & 0xfffffffe) * 2 + (ulong)uVar1 * 0x34);
                goto LAB_00164f5c;
              }
            }
            else {
              uVar18 = 0;
              *(undefined4 *)(lVar2 + 0x212c) = 0;
              *(undefined4 *)(lVar2 + 0x232c) = 0;
              *(undefined4 *)(lVar2 + 0x252c) = 0;
            }
          }
          lVar2 = lVar9 + lVar12;
          lVar12 = lVar12 + 8;
          *(undefined4 *)(lVar2 + 0x272c) = uVar18;
        } while ((ulong)bVar7 * 8 != lVar12);
      }
      uVar14 = uVar14 + 1;
      lVar9 = lVar9 + 4;
    } while (uVar14 != bVar4);
  }
  return;
}

