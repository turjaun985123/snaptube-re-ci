// rea decompile_all
// name: FUN_001496a4
// address: 0x1496a4
// body: available
// range: 0x1496a4-0x149c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001496a4(ulong param_1,ushort param_2,long param_3,ulong param_4,float *param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  float *pfVar28;
  ulong uVar29;
  long lVar30;
  float *pfVar31;
  long lVar32;
  ulong uVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  long lVar37;
  int iVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  
  uVar23 = (uint)param_1;
  uVar20 = uVar23 & 0xffff;
  if (uVar20 == 1) {
    if (param_2 != 0) {
      uVar25 = 0;
      do {
        uVar3 = uVar25 + 1;
        pfVar4 = (float *)(param_3 + (uVar25 & 0x3fff) * 0x20);
        pfVar5 = (float *)(param_3 + ((ulong)((int)uVar25 << 2 | 1) & 0xffff) * 8);
        pfVar6 = (float *)(param_4 + (uVar25 & 0x7fff) * 0x10);
        *pfVar6 = *pfVar4 + *pfVar5;
        pfVar6[(ulong)param_2 * 2] = *pfVar4 - *pfVar5;
        pfVar6[1] = pfVar4[1] + pfVar5[1];
        (pfVar6 + (ulong)param_2 * 2)[1] = pfVar4[1] - pfVar5[1];
        uVar25 = uVar3;
      } while (uVar3 != param_2);
    }
  }
  else if (param_2 != 0) {
    uVar29 = param_1 & 0xffff;
    uVar26 = uVar29 - 1;
    lVar30 = uVar29 * 8;
    iVar21 = param_2 * uVar20;
    pfVar4 = param_5 + 1;
    lVar7 = param_3 + lVar30 + -4;
    uVar3 = param_4 + lVar30 + -4;
    uVar25 = param_4 + 4;
    uVar8 = param_4 + lVar30;
    uVar40 = 0;
    uVar41 = 0;
    pfVar5 = param_5 + uVar29 * 2 + -1;
    pfVar6 = param_5 + uVar29 * 2;
    uVar24 = 0;
    uVar27 = param_1 & 0xfffc;
    do {
      if ((param_1 & 0xffff) != 0) {
        uVar1 = iVar21 + (uVar40 & 0xffff);
        uVar2 = uVar20 + (uVar41 & 0xffff);
        uVar39 = 0;
        if (0x1f < (uVar23 & 0xffff) &&
            ((pfVar4 <= pfVar4 + uVar26 * 2 && param_5 <= param_5 + uVar26 * 2) &&
            uVar26 >> 0x3d == 0)) {
          lVar37 = ((ulong)(uVar24 * uVar23) & 0xffff) * 8;
          uVar22 = uVar23 * 2 * uVar24;
          lVar32 = (ulong)(iVar21 + (uVar24 * uVar23 & 0xffff)) * 8;
          pfVar28 = (float *)(uVar3 + lVar37);
          pfVar31 = (float *)(param_4 + lVar37);
          pfVar34 = (float *)(uVar3 + lVar32);
          pfVar35 = (float *)(param_4 + lVar32);
          pfVar36 = (float *)(uVar25 + lVar32);
          pfVar9 = (float *)(uVar8 + lVar32);
          lVar32 = ((ulong)uVar22 & 0xffff) * 8;
          pfVar10 = (float *)(lVar7 + lVar32);
          uVar33 = (ulong)((uVar20 + (uVar22 & 0xffff)) * 8);
          pfVar11 = (float *)(param_3 + lVar32);
          pfVar12 = (float *)(lVar7 + uVar33);
          pfVar13 = (float *)(param_3 + uVar33);
          pfVar14 = (float *)(param_3 + lVar30 + lVar32);
          pfVar15 = (float *)(param_3 + 4 + lVar32);
          pfVar16 = (float *)(param_3 + lVar30 + uVar33);
          pfVar17 = (float *)(param_3 + 4 + uVar33);
          pfVar18 = (float *)(uVar25 + lVar37);
          pfVar19 = (float *)(uVar8 + lVar37);
          if ((((((((pfVar16 <= pfVar31 || pfVar28 <= pfVar17) &&
                   ((pfVar14 <= pfVar31 || pfVar28 <= pfVar15) &&
                   ((pfVar12 <= pfVar31 || pfVar28 <= pfVar13) &&
                   ((pfVar10 <= pfVar31 || pfVar28 <= pfVar11) &&
                   ((pfVar9 <= pfVar31 || pfVar28 <= pfVar36) &&
                   ((pfVar34 <= pfVar31 || pfVar28 <= pfVar35) &&
                   (uVar8 <= param_4 || uVar3 <= uVar25))))))) &&
                  (((((((pfVar5 <= pfVar31 || pfVar28 <= param_5) &&
                       (pfVar6 <= pfVar31 || pfVar28 <= pfVar4)) &&
                      (pfVar34 <= pfVar18 || pfVar19 <= pfVar35)) &&
                     (pfVar9 <= pfVar18 || pfVar19 <= pfVar36)) &&
                    (pfVar10 <= pfVar18 || pfVar19 <= pfVar11)) &&
                   (pfVar12 <= pfVar18 || pfVar19 <= pfVar13)) &&
                  (pfVar14 <= pfVar18 || pfVar19 <= pfVar15))) &&
                  ((((pfVar16 <= pfVar18 || pfVar19 <= pfVar17) &&
                    (pfVar5 <= pfVar18 || pfVar19 <= param_5)) &&
                   (pfVar6 <= pfVar18 || pfVar19 <= pfVar4)) &&
                  (uVar8 <= param_4 || uVar3 <= uVar25))) &&
                (pfVar10 <= pfVar35 || pfVar34 <= pfVar11)) &&
               (pfVar12 <= pfVar35 || pfVar34 <= pfVar13)) &&
              (((pfVar14 <= pfVar35 || pfVar34 <= pfVar15 &&
                (pfVar16 <= pfVar35 || pfVar34 <= pfVar17)) &&
               ((pfVar5 <= pfVar35 || pfVar34 <= param_5 &&
                ((pfVar6 <= pfVar35 || pfVar34 <= pfVar4 &&
                 (pfVar10 <= pfVar36 || pfVar9 <= pfVar11)))))))) &&
             ((pfVar12 <= pfVar36 || pfVar9 <= pfVar13 &&
              ((((pfVar14 <= pfVar36 || pfVar9 <= pfVar15 &&
                 (pfVar16 <= pfVar36 || pfVar9 <= pfVar17)) &&
                (pfVar5 <= pfVar36 || pfVar9 <= param_5)) && (pfVar6 <= pfVar36 || pfVar9 <= pfVar4)
               ))))) {
            pfVar28 = (float *)(param_3 + (ulong)uVar2 * 8);
            pfVar31 = (float *)(param_3 + (ulong)(ushort)uVar41 * 8);
            pfVar34 = (float *)(param_4 + (ulong)uVar1 * 8);
            pfVar35 = (float *)(param_4 + (ulong)(ushort)uVar40 * 8);
            uVar39 = uVar27;
            pfVar36 = param_5;
            do {
              fVar42 = *pfVar31;
              fVar46 = pfVar31[1];
              fVar50 = pfVar31[2];
              fVar47 = pfVar31[3];
              fVar56 = pfVar31[4];
              fVar48 = pfVar31[5];
              fVar43 = pfVar31[6];
              fVar49 = pfVar31[7];
              pfVar31 = pfVar31 + 8;
              uVar39 = uVar39 - 4;
              fVar52 = *pfVar28;
              fVar57 = pfVar28[1];
              fVar53 = pfVar28[2];
              fVar58 = pfVar28[3];
              fVar54 = pfVar28[4];
              fVar59 = pfVar28[5];
              fVar55 = pfVar28[6];
              fVar60 = pfVar28[7];
              pfVar28 = pfVar28 + 8;
              fVar62 = fVar46 - fVar57;
              fVar63 = fVar47 - fVar58;
              fVar64 = fVar48 - fVar59;
              fVar65 = fVar49 - fVar60;
              fVar45 = fVar42 - fVar52;
              fVar51 = fVar50 - fVar53;
              fVar61 = fVar56 - fVar54;
              fVar44 = fVar43 - fVar55;
              *pfVar35 = fVar42 + fVar52;
              pfVar35[1] = fVar46 + fVar57;
              pfVar35[2] = fVar50 + fVar53;
              pfVar35[3] = fVar47 + fVar58;
              pfVar35[4] = fVar56 + fVar54;
              pfVar35[5] = fVar48 + fVar59;
              pfVar35[6] = fVar43 + fVar55;
              pfVar35[7] = fVar49 + fVar60;
              pfVar35 = pfVar35 + 8;
              fVar42 = *pfVar36;
              fVar46 = pfVar36[1];
              fVar50 = pfVar36[2];
              fVar47 = pfVar36[3];
              fVar56 = pfVar36[4];
              fVar48 = pfVar36[5];
              fVar43 = pfVar36[6];
              fVar49 = pfVar36[7];
              pfVar36 = pfVar36 + 8;
              *pfVar34 = fVar62 * fVar46 + fVar42 * fVar45;
              pfVar34[1] = fVar46 * -fVar45 + fVar42 * fVar62;
              pfVar34[2] = fVar63 * fVar47 + fVar50 * fVar51;
              pfVar34[3] = fVar47 * -fVar51 + fVar50 * fVar63;
              pfVar34[4] = fVar64 * fVar48 + fVar56 * fVar61;
              pfVar34[5] = fVar48 * -fVar61 + fVar56 * fVar64;
              pfVar34[6] = fVar65 * fVar49 + fVar43 * fVar44;
              pfVar34[7] = fVar49 * -fVar44 + fVar43 * fVar65;
              pfVar34 = pfVar34 + 8;
            } while (uVar39 != 0);
            uVar39 = uVar27;
            if (uVar27 == uVar29) goto LAB_00149818;
          }
        }
        pfVar28 = pfVar4 + uVar39 * 2;
        do {
          iVar38 = (int)uVar39;
          pfVar31 = (float *)(param_3 + (ulong)((uVar41 & 0xffff) + iVar38) * 8);
          pfVar34 = (float *)(param_3 + (ulong)(uVar2 + iVar38) * 8);
          pfVar35 = (float *)(param_4 + (ulong)((uVar40 & 0xffff) + iVar38) * 8);
          *pfVar35 = *pfVar31 + *pfVar34;
          fVar50 = *pfVar34;
          fVar45 = *pfVar31;
          pfVar35[1] = pfVar31[1] + pfVar34[1];
          fVar42 = pfVar31[1];
          fVar56 = pfVar34[1];
          fVar61 = pfVar28[-1];
          fVar51 = *pfVar28;
          pfVar31 = (float *)(param_4 + (ulong)(uVar1 + iVar38) * 8);
          uVar39 = uVar39 + 1;
          pfVar28 = pfVar28 + 2;
          *pfVar31 = (fVar42 - fVar56) * fVar51 + fVar61 * (fVar45 - fVar50);
          pfVar31[1] = -((fVar45 - fVar50) * fVar51) + fVar61 * (fVar42 - fVar56);
        } while (uVar29 != uVar39);
      }
LAB_00149818:
      uVar24 = uVar24 + 1;
      uVar41 = (uVar41 & 0xffff) + uVar23 * 2;
      uVar40 = (uVar40 & 0xffff) + uVar23;
    } while (uVar24 != param_2);
  }
  return;
}

