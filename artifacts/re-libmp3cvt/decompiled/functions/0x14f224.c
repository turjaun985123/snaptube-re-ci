// rea decompile_all
// name: ic_prediction
// address: 0x14f224
// body: available
// range: 0x14f224-0x14f507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ic_prediction(long param_1,long param_2,long param_3,ushort param_4,undefined4 param_5)

{
  ulong uVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  ulong uVar6;
  ushort *puVar7;
  uint uVar8;
  float *pfVar9;
  undefined8 *puVar10;
  long lVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  
  if (*(char *)(param_1 + 4) == '\x02') {
    if (param_4 != 0) {
      uVar6 = (ulong)param_4;
      param_3 = param_3 + 10;
      do {
        *(undefined8 *)(param_3 + -10) = 0;
        uVar6 = uVar6 - 1;
        *(undefined4 *)(param_3 + -2) = 0x3f803f80;
        param_3 = param_3 + 0xc;
      } while (uVar6 != 0);
    }
  }
  else {
    cVar4 = max_pred_sfb(param_5);
    if (cVar4 != '\0') {
      uVar21 = NEON_fmov(0x3f680000,4);
      uVar6 = 0;
      do {
        uVar1 = uVar6 + 1;
        uVar12 = *(ushort *)(param_1 + 0x790 + uVar6 * 2);
        uVar8 = (uint)*(ushort *)(param_1 + 0x790 + uVar1 * 2);
        if (*(ushort *)(param_1 + 0x7f8) <= uVar8) {
          uVar8 = (uint)*(ushort *)(param_1 + 0x7f8);
        }
        if (uVar12 < uVar8) {
          cVar4 = *(char *)(param_1 + 0x2352);
          pfVar9 = (float *)(param_2 + (ulong)uVar12 * 4);
          lVar11 = (ulong)uVar8 - (ulong)uVar12;
          puVar7 = (ushort *)(param_3 + 8 + (ulong)(uint)uVar12 * 0xc);
          do {
            if (cVar4 == '\0') {
              bVar3 = false;
            }
            else {
              bVar3 = *(char *)(param_1 + uVar6 + 0x27f0) != '\0';
            }
            uVar12 = *puVar7;
            fVar16 = 0.0;
            uVar14 = puVar7[-2];
            uVar15 = puVar7[-1];
            if (0x3fff < uVar12) {
              fVar16 = *(float *)(&DAT_001245f0 + ((ulong)((uVar12 >> 7) - 0x80) & 0xffff) * 4) *
                       (float)((uint)uVar14 << 0x10) *
                       *(float *)(&DAT_001247f0 + ((ulong)(uint)uVar12 & 0x7f) * 4);
            }
            uVar13 = puVar7[1];
            fVar17 = (float)((uint)puVar7[-4] << 0x10);
            fVar18 = (float)((uint)puVar7[-3] << 0x10);
            fVar2 = *pfVar9;
            if (bVar3) {
              fVar19 = 0.0;
              if (0x3fff < uVar13) {
                fVar19 = *(float *)(&DAT_001245f0 + ((ulong)((uVar13 >> 7) - 0x80) & 0xffff) * 4) *
                         (float)((uint)uVar15 << 0x10) *
                         *(float *)(&DAT_001247f0 + ((ulong)(uint)uVar13 & 0x7f) * 4);
              }
              fVar20 = fVar19 * fVar18 + fVar17 * fVar16;
              fVar19 = (float)((uint)fVar20 & 0xffff0000);
              if (((uint)fVar20 >> 0xf & 1) != 0) {
                fVar19 = (fVar19 + (float)((uint)fVar20 & 0xff800000 | 0x10000)) -
                         (float)((uint)fVar20 & 0xff800000);
              }
              fVar2 = fVar2 + fVar19;
              *pfVar9 = fVar2;
            }
            fVar19 = fVar2 - fVar16 * fVar17;
            lVar11 = lVar11 + -1;
            pfVar9 = pfVar9 + 1;
            fVar20 = (float)((ulong)uVar21 >> 0x20);
            *(ulong *)(puVar7 + -4) =
                 CONCAT26((short)((uint)(fVar19 * fVar18 + fVar20 * (float)((uint)uVar15 << 0x10))
                                 >> 0x10),
                          CONCAT24((short)((uint)(fVar2 * fVar17 +
                                                 (float)uVar21 * (float)((uint)uVar14 << 0x10)) >>
                                          0x10),
                                   CONCAT22((short)((uint)((fVar17 - fVar16 * fVar2) * 0.953125) >>
                                                   0x10),(short)((uint)(fVar2 * 0.953125) >> 0x10)))
                         );
            puVar7[1] = (ushort)((uint)((fVar19 * fVar19 + fVar18 * fVar18) * 0.5 +
                                       fVar20 * (float)((uint)uVar13 << 0x10)) >> 0x10);
            *puVar7 = (ushort)((uint)((fVar2 * fVar2 + fVar17 * fVar17) * 0.5 +
                                     (float)uVar21 * (float)((uint)uVar12 << 0x10)) >> 0x10);
            puVar7 = puVar7 + 6;
          } while (lVar11 != 0);
        }
        bVar5 = max_pred_sfb(param_5);
        uVar6 = uVar1;
      } while (uVar1 < bVar5);
    }
    if ((*(char *)(param_1 + 0x2352) != '\0') && (*(char *)(param_1 + 0x27ee) != '\0')) {
      for (uVar12 = *(byte *)(param_1 + 0x27ef) - 1; uVar12 < param_4; uVar12 = uVar12 + 0x1e) {
        puVar10 = (undefined8 *)(param_3 + (ulong)uVar12 * 0xc);
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0x3f803f80;
      }
    }
  }
  return;
}

