// rea decompile_all
// name: is_decode
// address: 0x14f508
// body: available
// range: 0x14f508-0x14f72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void is_decode(long param_1,byte *param_2,long param_3,long param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  long lVar13;
  char cVar14;
  ulong uVar15;
  double dVar16;
  float fVar17;
  
  uVar6 = (ulong)param_2[2];
  if (param_2[2] != 0) {
    uVar8 = 0;
    uVar9 = 0;
    do {
      bVar2 = param_2[uVar8 + 5];
      uVar7 = (uint)bVar2;
      if (bVar2 != 0) {
        uVar6 = (ulong)*param_2;
        uVar5 = 0;
        do {
          if ((int)uVar6 != 0) {
            uVar15 = 0;
            do {
              if (0xfffffffd < param_2[uVar15 + 0x1aba + uVar8 * 0x78] - 0x10) {
                *(undefined1 *)(param_1 + uVar15 + 0x27f0) = 0;
                param_2[uVar15 + 0x27f0] = 0;
                dVar16 = exp2((double)(int)*(short *)(param_2 + uVar15 * 2 + uVar8 * 0x66 + 0x1e84)
                              * -0.25);
                uVar4 = *(ushort *)(param_2 + uVar15 * 2 + 0x790);
                uVar7 = (uint)*(ushort *)(param_2 + (uVar15 + 1) * 2 + 0x790);
                if ((uint)*(ushort *)(param_1 + 0x7f8) <=
                    (uint)*(ushort *)(param_2 + (uVar15 + 1) * 2 + 0x790)) {
                  uVar7 = (uint)*(ushort *)(param_1 + 0x7f8);
                }
                if (uVar4 < uVar7) {
                  lVar13 = (ulong)uVar7 - (ulong)uVar4;
                  lVar11 = ((ulong)(param_5 >> 3 & 0x1fff) * (uVar9 & 0xff) + (ulong)uVar4) * 4;
                  cVar3 = *(char *)(param_1 + 0x21b4);
                  pfVar10 = (float *)(param_4 + lVar11);
                  pfVar12 = (float *)(param_3 + lVar11);
                  do {
                    fVar17 = *pfVar12;
                    *pfVar10 = fVar17 * (float)dVar16;
                    cVar1 = -(param_2[uVar15 + 0x1aba + uVar8 * 0x78] == 0xe);
                    if (param_2[uVar15 + 0x1aba + uVar8 * 0x78] == 0xf) {
                      cVar1 = '\x01';
                    }
                    if (cVar3 == '\x01') {
                      cVar14 = *(char *)(param_1 + uVar8 * 0x33 + uVar15 + 0x21b5) * -2 + '\x01';
                    }
                    else {
                      cVar14 = '\x01';
                    }
                    if (cVar1 != cVar14) {
                      *pfVar10 = -(fVar17 * (float)dVar16);
                    }
                    lVar13 = lVar13 + -1;
                    pfVar10 = pfVar10 + 1;
                    pfVar12 = pfVar12 + 1;
                  } while (lVar13 != 0);
                }
              }
              uVar15 = uVar15 + 1;
              uVar6 = (ulong)*param_2;
            } while (uVar15 < uVar6);
            uVar7 = (uint)param_2[uVar8 + 5];
          }
          uVar5 = uVar5 + 1;
          uVar9 = (ulong)((int)uVar9 + 1);
        } while (uVar5 < uVar7);
        uVar6 = (ulong)param_2[2];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  return;
}

