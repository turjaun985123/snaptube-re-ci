// rea decompile_all
// name: FUN_0014a49c
// address: 0x14a49c
// body: available
// range: 0x14a49c-0x14b2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014a49c(ulong param_1,ulong param_2,float *param_3,float *param_4,long param_5,
                 long param_6,long param_7,long param_8,char param_9)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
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
  
  uVar5 = (uint)param_1;
  uVar12 = uVar5 & 0xffff;
  uVar6 = (uint)param_2;
  if (uVar12 == 1) {
    if (param_9 == '\x01') {
      if ((param_2 & 0xffff) != 0) {
        uVar11 = 0;
        uVar8 = param_2 & 0xffff;
        iVar7 = (int)uVar8;
        if (3 < (uVar6 & 0xffff)) {
          uVar12 = (uint)(uVar8 - 1);
          uVar12 = (uVar12 & 0xffff) + (uVar12 & 0xffff) * 4;
          if (((((uVar12 ^ 0xffffffff) & 0xffff) != 0) && ((uVar12 & 0x70000) == 0)) &&
             (uVar8 - 1 >> 0x10 == 0)) {
            pfVar14 = param_3 + uVar8 * 10;
            uVar11 = 0;
            if (((param_4 + uVar8 * 10 <= param_3 || pfVar14 <= param_4 + uVar8 * 8) &&
                (pfVar14 <= param_4 + uVar8 * 6 || param_4 + uVar8 * 8 <= param_3)) &&
               ((pfVar14 <= param_4 + uVar8 * 4 || param_4 + uVar8 * 6 <= param_3 &&
                ((pfVar14 <= param_4 + uVar8 * 2 || param_4 + uVar8 * 4 <= param_3 &&
                 (pfVar14 <= param_4 || param_4 + uVar8 * 2 <= param_3)))))) {
              uVar13 = 0;
              uVar11 = param_2 & 0xfffc;
              pfVar14 = param_4;
              do {
                pfVar17 = param_3 + (uVar13 & 0xfffc) * 2;
                pfVar16 = param_3 + ((ulong)((int)uVar13 + 6) & 0xfffe) * 2;
                pfVar15 = param_3 + (ulong)(ushort)((short)uVar13 + 0xb) * 2;
                pfVar1 = param_3 + ((ulong)((int)uVar13 + 0x10) & 0xfffc) * 2;
                fVar56 = pfVar17[1];
                fVar32 = pfVar16[-2];
                fVar57 = pfVar16[-1];
                fVar33 = pfVar15[-2];
                fVar58 = pfVar15[-1];
                fVar46 = pfVar17[2] + pfVar17[8];
                fVar47 = *pfVar16 + pfVar16[6];
                fVar48 = *pfVar15 + pfVar15[6];
                fVar49 = *pfVar1 + pfVar1[6];
                fVar34 = pfVar1[-2];
                fVar59 = pfVar1[-1];
                fVar18 = pfVar17[2] - pfVar17[8];
                fVar19 = *pfVar16 - pfVar16[6];
                fVar20 = *pfVar15 - pfVar15[6];
                fVar21 = *pfVar1 - pfVar1[6];
                fVar41 = pfVar17[4] + pfVar17[6];
                fVar42 = pfVar16[2] + pfVar16[4];
                fVar43 = pfVar15[2] + pfVar15[4];
                fVar44 = pfVar1[2] + pfVar1[4];
                fVar23 = pfVar17[4] - pfVar17[6];
                fVar24 = pfVar16[2] - pfVar16[4];
                fVar25 = pfVar15[2] - pfVar15[4];
                fVar26 = pfVar1[2] - pfVar1[4];
                uVar13 = uVar13 + 0x14;
                fVar51 = pfVar17[3] + pfVar17[9];
                fVar52 = pfVar16[1] + pfVar16[7];
                fVar53 = pfVar15[1] + pfVar15[7];
                fVar54 = pfVar1[1] + pfVar1[7];
                fVar45 = pfVar17[3] - pfVar17[9];
                fVar50 = pfVar16[1] - pfVar16[7];
                fVar55 = pfVar15[1] - pfVar15[7];
                fVar60 = pfVar1[1] - pfVar1[7];
                fVar35 = pfVar17[5] + pfVar17[7];
                fVar36 = pfVar16[3] + pfVar16[5];
                fVar37 = pfVar15[3] + pfVar15[5];
                fVar38 = pfVar1[3] + pfVar1[5];
                fVar28 = pfVar17[5] - pfVar17[7];
                fVar29 = pfVar16[3] - pfVar16[5];
                fVar30 = pfVar15[3] - pfVar15[5];
                fVar31 = pfVar1[3] - pfVar1[5];
                fVar22 = fVar23 * 0.58778524 + fVar18 * 0.95105654;
                fVar27 = fVar24 * 0.58778524 + fVar19 * 0.95105654;
                fVar39 = fVar25 * 0.58778524 + fVar20 * 0.95105654;
                fVar40 = fVar26 * 0.58778524 + fVar21 * 0.95105654;
                fVar23 = fVar23 * -0.95105654 + fVar18 * 0.58778524;
                fVar24 = fVar24 * -0.95105654 + fVar19 * 0.58778524;
                fVar25 = fVar25 * -0.95105654 + fVar20 * 0.58778524;
                fVar26 = fVar26 * -0.95105654 + fVar21 * 0.58778524;
                fVar61 = fVar28 * 0.58778524 + fVar45 * 0.95105654;
                fVar62 = fVar29 * 0.58778524 + fVar50 * 0.95105654;
                fVar63 = fVar30 * 0.58778524 + fVar55 * 0.95105654;
                fVar64 = fVar31 * 0.58778524 + fVar60 * 0.95105654;
                fVar45 = fVar28 * -0.95105654 + fVar45 * 0.58778524;
                fVar50 = fVar29 * -0.95105654 + fVar50 * 0.58778524;
                fVar55 = fVar30 * -0.95105654 + fVar55 * 0.58778524;
                fVar60 = fVar31 * -0.95105654 + fVar60 * 0.58778524;
                *pfVar14 = fVar41 + fVar46 + *pfVar17;
                pfVar14[1] = fVar35 + fVar51 + fVar56;
                pfVar14[2] = fVar42 + fVar47 + fVar32;
                pfVar14[3] = fVar36 + fVar52 + fVar57;
                pfVar14[4] = fVar43 + fVar48 + fVar33;
                pfVar14[5] = fVar37 + fVar53 + fVar58;
                pfVar14[6] = fVar44 + fVar49 + fVar34;
                pfVar14[7] = fVar38 + fVar54 + fVar59;
                fVar19 = pfVar16[-2];
                fVar33 = pfVar16[-1];
                fVar20 = pfVar15[-2];
                fVar56 = pfVar15[-1];
                fVar21 = pfVar1[-2];
                fVar58 = pfVar1[-1];
                pfVar15 = pfVar14 + uVar8 * 2;
                fVar28 = *pfVar17 + fVar46 * -0.809017 + fVar41 * 0.309017;
                fVar29 = fVar19 + fVar47 * -0.809017 + fVar42 * 0.309017;
                fVar30 = fVar20 + fVar48 * -0.809017 + fVar43 * 0.309017;
                fVar31 = fVar21 + fVar49 * -0.809017 + fVar44 * 0.309017;
                fVar32 = pfVar17[1] + fVar51 * -0.809017 + fVar35 * 0.309017;
                fVar34 = fVar33 + fVar52 * -0.809017 + fVar36 * 0.309017;
                fVar57 = fVar56 + fVar53 * -0.809017 + fVar37 * 0.309017;
                fVar59 = fVar58 + fVar54 * -0.809017 + fVar38 * 0.309017;
                fVar18 = *pfVar17 + fVar46 * 0.309017 + fVar41 * -0.809017;
                fVar19 = fVar19 + fVar47 * 0.309017 + fVar42 * -0.809017;
                fVar20 = fVar20 + fVar48 * 0.309017 + fVar43 * -0.809017;
                fVar21 = fVar21 + fVar49 * 0.309017 + fVar44 * -0.809017;
                fVar35 = pfVar17[1] + fVar51 * 0.309017 + fVar35 * -0.809017;
                fVar33 = fVar33 + fVar52 * 0.309017 + fVar36 * -0.809017;
                fVar36 = fVar56 + fVar53 * 0.309017 + fVar37 * -0.809017;
                fVar37 = fVar58 + fVar54 * 0.309017 + fVar38 * -0.809017;
                *pfVar15 = fVar18 - fVar61;
                pfVar15[1] = fVar22 + fVar35;
                pfVar15[2] = fVar19 - fVar62;
                pfVar15[3] = fVar27 + fVar33;
                pfVar15[4] = fVar20 - fVar63;
                pfVar15[5] = fVar39 + fVar36;
                pfVar15[6] = fVar21 - fVar64;
                pfVar15[7] = fVar40 + fVar37;
                pfVar15 = pfVar15 + uVar8 * 2;
                *pfVar15 = fVar28 - fVar45;
                pfVar15[1] = fVar23 + fVar32;
                pfVar15[2] = fVar29 - fVar50;
                pfVar15[3] = fVar24 + fVar34;
                pfVar15[4] = fVar30 - fVar55;
                pfVar15[5] = fVar25 + fVar57;
                pfVar15[6] = fVar31 - fVar60;
                pfVar15[7] = fVar26 + fVar59;
                pfVar15 = pfVar15 + uVar8 * 2;
                *pfVar15 = fVar45 + fVar28;
                pfVar15[1] = fVar32 - fVar23;
                pfVar15[2] = fVar50 + fVar29;
                pfVar15[3] = fVar34 - fVar24;
                pfVar15[4] = fVar55 + fVar30;
                pfVar15[5] = fVar57 - fVar25;
                pfVar15[6] = fVar60 + fVar31;
                pfVar15[7] = fVar59 - fVar26;
                pfVar15 = pfVar15 + uVar8 * 2;
                *pfVar15 = fVar61 + fVar18;
                pfVar15[1] = fVar35 - fVar22;
                pfVar15[2] = fVar62 + fVar19;
                pfVar15[3] = fVar33 - fVar27;
                pfVar15[4] = fVar63 + fVar20;
                pfVar15[5] = fVar36 - fVar39;
                pfVar15[6] = fVar64 + fVar21;
                pfVar15[7] = fVar37 - fVar40;
                pfVar14 = pfVar14 + 8;
              } while ((uVar8 >> 2) * 0x14 != uVar13);
              if (uVar11 == uVar8) {
                return;
              }
            }
          }
        }
        uVar13 = uVar11 * 5 + 1;
        pfVar14 = param_4 + uVar11 * 2 + 1;
        do {
          pfVar15 = param_3 + (uVar13 & 0xffff) * 2;
          iVar9 = (int)uVar11;
          uVar13 = uVar13 + 5;
          fVar22 = *pfVar15 + pfVar15[6];
          fVar55 = pfVar15[1] + pfVar15[7];
          fVar20 = pfVar15[1] - pfVar15[7];
          fVar50 = pfVar15[2] + pfVar15[4];
          fVar60 = pfVar15[3] + pfVar15[5];
          fVar39 = pfVar15[3] - pfVar15[5];
          fVar27 = pfVar15[2] - pfVar15[4];
          fVar18 = *pfVar15 - pfVar15[6];
          fVar21 = fVar39 * 0.58778524 + fVar20 * 0.95105654;
          fVar19 = fVar27 * 0.58778524 + fVar18 * 0.95105654;
          fVar18 = fVar27 * -0.95105654 + fVar18 * 0.58778524;
          pfVar14[-1] = fVar50 + fVar22 + pfVar15[-2];
          *pfVar14 = fVar60 + fVar55 + pfVar15[-1];
          fVar40 = pfVar15[-2] + fVar22 * 0.309017 + fVar50 * -0.809017;
          fVar45 = pfVar15[-1] + fVar55 * 0.309017 + fVar60 * -0.809017;
          fVar20 = fVar39 * -0.95105654 + fVar20 * 0.58778524;
          fVar22 = pfVar15[-2] + fVar22 * -0.809017 + fVar50 * 0.309017;
          fVar27 = pfVar15[-1] + fVar55 * -0.809017 + fVar60 * 0.309017;
          param_4[(ulong)(uint)(iVar7 + iVar9) * 2] = fVar40 - fVar21;
          (param_4 + (ulong)(uint)(iVar7 + iVar9) * 2)[1] = fVar19 + fVar45;
          param_4[(ulong)(uint)(iVar7 * 2 + iVar9) * 2] = fVar22 - fVar20;
          (param_4 + (ulong)(uint)(iVar7 * 2 + iVar9) * 2)[1] = fVar18 + fVar27;
          uVar11 = uVar11 + 1;
          param_4[(ulong)(uint)(iVar7 * 3 + iVar9) * 2] = fVar20 + fVar22;
          (param_4 + (ulong)(uint)(iVar7 * 3 + iVar9) * 2)[1] = fVar27 - fVar18;
          param_4[(ulong)(uint)((int)(uVar8 << 2) + iVar9) * 2] = fVar21 + fVar40;
          (param_4 + (ulong)(uint)((int)(uVar8 << 2) + iVar9) * 2)[1] = fVar45 - fVar19;
          pfVar14 = pfVar14 + 2;
        } while (uVar8 != uVar11);
      }
    }
    else if ((param_2 & 0xffff) != 0) {
      uVar11 = 0;
      uVar8 = param_2 & 0xffff;
      iVar7 = (int)uVar8;
      if (3 < (uVar6 & 0xffff)) {
        uVar12 = (uint)(uVar8 - 1);
        uVar12 = (uVar12 & 0xffff) + (uVar12 & 0xffff) * 4;
        if (((((uVar12 ^ 0xffffffff) & 0xffff) != 0) && ((uVar12 & 0x70000) == 0)) &&
           (uVar8 - 1 >> 0x10 == 0)) {
          pfVar14 = param_3 + uVar8 * 10;
          uVar11 = 0;
          if (((param_4 + uVar8 * 10 <= param_3 || pfVar14 <= param_4 + uVar8 * 8) &&
              (pfVar14 <= param_4 + uVar8 * 6 || param_4 + uVar8 * 8 <= param_3)) &&
             ((pfVar14 <= param_4 + uVar8 * 4 || param_4 + uVar8 * 6 <= param_3 &&
              ((pfVar14 <= param_4 + uVar8 * 2 || param_4 + uVar8 * 4 <= param_3 &&
               (pfVar14 <= param_4 || param_4 + uVar8 * 2 <= param_3)))))) {
            uVar13 = 0;
            uVar11 = param_2 & 0xfffc;
            pfVar14 = param_4;
            do {
              pfVar17 = param_3 + (uVar13 & 0xfffc) * 2;
              pfVar16 = param_3 + ((ulong)((int)uVar13 + 6) & 0xfffe) * 2;
              pfVar15 = param_3 + (ulong)(ushort)((short)uVar13 + 0xb) * 2;
              pfVar1 = param_3 + ((ulong)((int)uVar13 + 0x10) & 0xfffc) * 2;
              fVar56 = pfVar17[1];
              fVar32 = pfVar16[-2];
              fVar57 = pfVar16[-1];
              fVar33 = pfVar15[-2];
              fVar58 = pfVar15[-1];
              fVar46 = pfVar17[2] + pfVar17[8];
              fVar47 = *pfVar16 + pfVar16[6];
              fVar48 = *pfVar15 + pfVar15[6];
              fVar49 = *pfVar1 + pfVar1[6];
              fVar34 = pfVar1[-2];
              fVar59 = pfVar1[-1];
              fVar18 = pfVar17[2] - pfVar17[8];
              fVar19 = *pfVar16 - pfVar16[6];
              fVar20 = *pfVar15 - pfVar15[6];
              fVar21 = *pfVar1 - pfVar1[6];
              fVar41 = pfVar17[4] + pfVar17[6];
              fVar42 = pfVar16[2] + pfVar16[4];
              fVar43 = pfVar15[2] + pfVar15[4];
              fVar44 = pfVar1[2] + pfVar1[4];
              fVar23 = pfVar17[4] - pfVar17[6];
              fVar24 = pfVar16[2] - pfVar16[4];
              fVar25 = pfVar15[2] - pfVar15[4];
              fVar26 = pfVar1[2] - pfVar1[4];
              uVar13 = uVar13 + 0x14;
              fVar51 = pfVar17[3] + pfVar17[9];
              fVar52 = pfVar16[1] + pfVar16[7];
              fVar53 = pfVar15[1] + pfVar15[7];
              fVar54 = pfVar1[1] + pfVar1[7];
              fVar45 = pfVar17[3] - pfVar17[9];
              fVar50 = pfVar16[1] - pfVar16[7];
              fVar55 = pfVar15[1] - pfVar15[7];
              fVar60 = pfVar1[1] - pfVar1[7];
              fVar35 = pfVar17[5] + pfVar17[7];
              fVar36 = pfVar16[3] + pfVar16[5];
              fVar37 = pfVar15[3] + pfVar15[5];
              fVar38 = pfVar1[3] + pfVar1[5];
              fVar28 = pfVar17[5] - pfVar17[7];
              fVar29 = pfVar16[3] - pfVar16[5];
              fVar30 = pfVar15[3] - pfVar15[5];
              fVar31 = pfVar1[3] - pfVar1[5];
              fVar22 = fVar23 * -0.58778524 + fVar18 * 0.95105654;
              fVar27 = fVar24 * -0.58778524 + fVar19 * 0.95105654;
              fVar39 = fVar25 * -0.58778524 + fVar20 * 0.95105654;
              fVar40 = fVar26 * -0.58778524 + fVar21 * 0.95105654;
              fVar23 = fVar23 * 0.95105654 + fVar18 * 0.58778524;
              fVar24 = fVar24 * 0.95105654 + fVar19 * 0.58778524;
              fVar25 = fVar25 * 0.95105654 + fVar20 * 0.58778524;
              fVar26 = fVar26 * 0.95105654 + fVar21 * 0.58778524;
              fVar61 = fVar28 * -0.58778524 + fVar45 * 0.95105654;
              fVar62 = fVar29 * -0.58778524 + fVar50 * 0.95105654;
              fVar63 = fVar30 * -0.58778524 + fVar55 * 0.95105654;
              fVar64 = fVar31 * -0.58778524 + fVar60 * 0.95105654;
              fVar45 = fVar28 * 0.95105654 + fVar45 * 0.58778524;
              fVar50 = fVar29 * 0.95105654 + fVar50 * 0.58778524;
              fVar55 = fVar30 * 0.95105654 + fVar55 * 0.58778524;
              fVar60 = fVar31 * 0.95105654 + fVar60 * 0.58778524;
              *pfVar14 = fVar41 + fVar46 + *pfVar17;
              pfVar14[1] = fVar35 + fVar51 + fVar56;
              pfVar14[2] = fVar42 + fVar47 + fVar32;
              pfVar14[3] = fVar36 + fVar52 + fVar57;
              pfVar14[4] = fVar43 + fVar48 + fVar33;
              pfVar14[5] = fVar37 + fVar53 + fVar58;
              pfVar14[6] = fVar44 + fVar49 + fVar34;
              pfVar14[7] = fVar38 + fVar54 + fVar59;
              fVar19 = pfVar16[-2];
              fVar33 = pfVar16[-1];
              fVar20 = pfVar15[-2];
              fVar56 = pfVar15[-1];
              fVar21 = pfVar1[-2];
              fVar58 = pfVar1[-1];
              pfVar15 = pfVar14 + uVar8 * 2;
              fVar28 = *pfVar17 + fVar46 * -0.809017 + fVar41 * 0.309017;
              fVar29 = fVar19 + fVar47 * -0.809017 + fVar42 * 0.309017;
              fVar30 = fVar20 + fVar48 * -0.809017 + fVar43 * 0.309017;
              fVar31 = fVar21 + fVar49 * -0.809017 + fVar44 * 0.309017;
              fVar32 = pfVar17[1] + fVar51 * -0.809017 + fVar35 * 0.309017;
              fVar34 = fVar33 + fVar52 * -0.809017 + fVar36 * 0.309017;
              fVar57 = fVar56 + fVar53 * -0.809017 + fVar37 * 0.309017;
              fVar59 = fVar58 + fVar54 * -0.809017 + fVar38 * 0.309017;
              fVar18 = *pfVar17 + fVar46 * 0.309017 + fVar41 * -0.809017;
              fVar19 = fVar19 + fVar47 * 0.309017 + fVar42 * -0.809017;
              fVar20 = fVar20 + fVar48 * 0.309017 + fVar43 * -0.809017;
              fVar21 = fVar21 + fVar49 * 0.309017 + fVar44 * -0.809017;
              fVar35 = pfVar17[1] + fVar51 * 0.309017 + fVar35 * -0.809017;
              fVar33 = fVar33 + fVar52 * 0.309017 + fVar36 * -0.809017;
              fVar36 = fVar56 + fVar53 * 0.309017 + fVar37 * -0.809017;
              fVar37 = fVar58 + fVar54 * 0.309017 + fVar38 * -0.809017;
              *pfVar15 = fVar61 + fVar18;
              pfVar15[1] = fVar35 - fVar22;
              pfVar15[2] = fVar62 + fVar19;
              pfVar15[3] = fVar33 - fVar27;
              pfVar15[4] = fVar63 + fVar20;
              pfVar15[5] = fVar36 - fVar39;
              pfVar15[6] = fVar64 + fVar21;
              pfVar15[7] = fVar37 - fVar40;
              pfVar15 = pfVar15 + uVar8 * 2;
              *pfVar15 = fVar45 + fVar28;
              pfVar15[1] = fVar32 - fVar23;
              pfVar15[2] = fVar50 + fVar29;
              pfVar15[3] = fVar34 - fVar24;
              pfVar15[4] = fVar55 + fVar30;
              pfVar15[5] = fVar57 - fVar25;
              pfVar15[6] = fVar60 + fVar31;
              pfVar15[7] = fVar59 - fVar26;
              pfVar15 = pfVar15 + uVar8 * 2;
              *pfVar15 = fVar28 - fVar45;
              pfVar15[1] = fVar23 + fVar32;
              pfVar15[2] = fVar29 - fVar50;
              pfVar15[3] = fVar24 + fVar34;
              pfVar15[4] = fVar30 - fVar55;
              pfVar15[5] = fVar25 + fVar57;
              pfVar15[6] = fVar31 - fVar60;
              pfVar15[7] = fVar26 + fVar59;
              pfVar15 = pfVar15 + uVar8 * 2;
              *pfVar15 = fVar18 - fVar61;
              pfVar15[1] = fVar22 + fVar35;
              pfVar15[2] = fVar19 - fVar62;
              pfVar15[3] = fVar27 + fVar33;
              pfVar15[4] = fVar20 - fVar63;
              pfVar15[5] = fVar39 + fVar36;
              pfVar15[6] = fVar21 - fVar64;
              pfVar15[7] = fVar40 + fVar37;
              pfVar14 = pfVar14 + 8;
            } while ((uVar8 >> 2) * 0x14 != uVar13);
            if (uVar11 == uVar8) {
              return;
            }
          }
        }
      }
      uVar13 = uVar11 * 5 + 1;
      pfVar14 = param_4 + uVar11 * 2 + 1;
      do {
        pfVar15 = param_3 + (uVar13 & 0xffff) * 2;
        iVar9 = (int)uVar11;
        uVar13 = uVar13 + 5;
        fVar22 = *pfVar15 + pfVar15[6];
        fVar55 = pfVar15[1] + pfVar15[7];
        fVar20 = pfVar15[1] - pfVar15[7];
        fVar50 = pfVar15[2] + pfVar15[4];
        fVar60 = pfVar15[3] + pfVar15[5];
        fVar39 = pfVar15[3] - pfVar15[5];
        fVar27 = pfVar15[2] - pfVar15[4];
        fVar18 = *pfVar15 - pfVar15[6];
        fVar21 = fVar39 * -0.58778524 + fVar20 * 0.95105654;
        fVar19 = fVar27 * -0.58778524 + fVar18 * 0.95105654;
        fVar18 = fVar27 * 0.95105654 + fVar18 * 0.58778524;
        pfVar14[-1] = fVar50 + fVar22 + pfVar15[-2];
        *pfVar14 = fVar60 + fVar55 + pfVar15[-1];
        fVar40 = pfVar15[-2] + fVar22 * 0.309017 + fVar50 * -0.809017;
        fVar45 = pfVar15[-1] + fVar55 * 0.309017 + fVar60 * -0.809017;
        fVar20 = fVar39 * 0.95105654 + fVar20 * 0.58778524;
        fVar22 = pfVar15[-2] + fVar22 * -0.809017 + fVar50 * 0.309017;
        fVar27 = pfVar15[-1] + fVar55 * -0.809017 + fVar60 * 0.309017;
        param_4[(ulong)(uint)(iVar7 + iVar9) * 2] = fVar21 + fVar40;
        (param_4 + (ulong)(uint)(iVar7 + iVar9) * 2)[1] = fVar45 - fVar19;
        param_4[(ulong)(uint)(iVar7 * 2 + iVar9) * 2] = fVar20 + fVar22;
        (param_4 + (ulong)(uint)(iVar7 * 2 + iVar9) * 2)[1] = fVar27 - fVar18;
        uVar11 = uVar11 + 1;
        param_4[(ulong)(uint)(iVar7 * 3 + iVar9) * 2] = fVar22 - fVar20;
        (param_4 + (ulong)(uint)(iVar7 * 3 + iVar9) * 2)[1] = fVar18 + fVar27;
        param_4[(ulong)(uint)((int)(uVar8 << 2) + iVar9) * 2] = fVar40 - fVar21;
        (param_4 + (ulong)(uint)((int)(uVar8 << 2) + iVar9) * 2)[1] = fVar19 + fVar45;
        pfVar14 = pfVar14 + 2;
      } while (uVar8 != uVar11);
    }
  }
  else if (param_9 == '\x01') {
    if ((param_2 & 0xffff) != 0) {
      uVar3 = uVar6 & 0xffff;
      uVar10 = 0;
      do {
        if ((param_1 & 0xffff) != 0) {
          uVar11 = 0;
          pfVar15 = (float *)(param_6 + 4);
          pfVar14 = (float *)(param_5 + 4);
          pfVar16 = (float *)(param_8 + 4);
          pfVar17 = (float *)(param_7 + 4);
          do {
            uVar2 = uVar5 + uVar10 * uVar5 * 5 + (int)uVar11;
            uVar4 = uVar2 & 0xffff;
            fVar19 = param_3[(ulong)(ushort)uVar2 * 2];
            fVar27 = (param_3 + (ulong)(ushort)uVar2 * 2)[1];
            fVar18 = param_3[(ulong)(uVar12 * 3 + uVar4) * 2];
            fVar21 = (param_3 + (ulong)(uVar12 * 3 + uVar4) * 2)[1];
            pfVar1 = param_3 + (long)(int)(uVar4 - uVar12) * 2;
            fVar50 = param_3[(ulong)(uVar4 + uVar12) * 2];
            fVar55 = (param_3 + (ulong)(uVar4 + uVar12) * 2)[1];
            fVar22 = param_3[(ulong)(uVar12 * 2 + uVar4) * 2];
            fVar39 = (param_3 + (ulong)(uVar12 * 2 + uVar4) * 2)[1];
            uVar2 = uVar10 * uVar5 + (int)uVar11;
            fVar20 = fVar19 + fVar18;
            fVar60 = fVar27 + fVar21;
            fVar27 = fVar27 - fVar21;
            fVar19 = fVar19 - fVar18;
            fVar18 = fVar50 + fVar22;
            fVar50 = fVar50 - fVar22;
            uVar11 = uVar11 + 1;
            param_4[(ulong)(ushort)uVar2 * 2] = fVar18 + fVar20 + *pfVar1;
            fVar45 = fVar55 + fVar39;
            fVar55 = fVar55 - fVar39;
            (param_4 + (ulong)(ushort)uVar2 * 2)[1] = fVar45 + fVar60 + pfVar1[1];
            fVar24 = *pfVar14;
            uVar2 = uVar2 & 0xffff;
            fVar39 = fVar55 * 0.58778524 + fVar27 * 0.95105654;
            fVar22 = fVar50 * 0.58778524 + fVar19 * 0.95105654;
            fVar40 = *pfVar1 + fVar20 * 0.309017 + fVar18 * -0.809017;
            fVar21 = pfVar1[1] + fVar60 * 0.309017 + fVar45 * -0.809017;
            fVar23 = pfVar14[-1];
            fVar50 = fVar50 * -0.95105654 + fVar19 * 0.58778524;
            fVar19 = fVar55 * -0.95105654 + fVar27 * 0.58778524;
            pfVar14 = pfVar14 + 2;
            fVar18 = *pfVar1 + fVar20 * -0.809017 + fVar18 * 0.309017;
            fVar20 = pfVar1[1] + fVar60 * -0.809017 + fVar45 * 0.309017;
            fVar27 = fVar40 - fVar39;
            fVar45 = fVar22 + fVar21;
            fVar39 = fVar39 + fVar40;
            fVar40 = fVar18 - fVar19;
            fVar19 = fVar19 + fVar18;
            param_4[(ulong)(uVar3 * uVar12 + uVar2) * 2] = -(fVar45 * fVar24) + fVar23 * fVar27;
            (param_4 + (ulong)(uVar3 * uVar12 + uVar2) * 2)[1] = fVar27 * fVar24 + fVar23 * fVar45;
            fVar18 = fVar50 + fVar20;
            fVar45 = pfVar15[-1];
            fVar27 = *pfVar15;
            pfVar15 = pfVar15 + 2;
            param_4[(ulong)(uVar12 * 2 * uVar3 + uVar2) * 2] = -(fVar18 * fVar27) + fVar45 * fVar40;
            (param_4 + (ulong)(uVar12 * 2 * uVar3 + uVar2) * 2)[1] =
                 fVar40 * fVar27 + fVar45 * fVar18;
            fVar20 = fVar20 - fVar50;
            fVar27 = pfVar17[-1];
            fVar18 = *pfVar17;
            pfVar17 = pfVar17 + 2;
            param_4[(ulong)(uVar12 * 3 * uVar3 + uVar2) * 2] = -(fVar20 * fVar18) + fVar27 * fVar19;
            (param_4 + (ulong)(uVar12 * 3 * uVar3 + uVar2) * 2)[1] =
                 fVar19 * fVar18 + fVar27 * fVar20;
            fVar21 = fVar21 - fVar22;
            fVar19 = pfVar16[-1];
            fVar18 = *pfVar16;
            pfVar16 = pfVar16 + 2;
            param_4[(ulong)(uVar3 * uVar12 * 4 + uVar2) * 2] = -(fVar21 * fVar18) + fVar19 * fVar39;
            (param_4 + (ulong)(uVar3 * uVar12 * 4 + uVar2) * 2)[1] =
                 fVar39 * fVar18 + fVar19 * fVar21;
          } while ((param_1 & 0xffff) != uVar11);
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 & 0xffff) < (uVar6 & 0xffff));
    }
  }
  else if ((param_2 & 0xffff) != 0) {
    uVar3 = uVar6 & 0xffff;
    uVar10 = 0;
    do {
      if ((param_1 & 0xffff) != 0) {
        uVar11 = 0;
        pfVar15 = (float *)(param_6 + 4);
        pfVar14 = (float *)(param_5 + 4);
        pfVar16 = (float *)(param_8 + 4);
        pfVar17 = (float *)(param_7 + 4);
        do {
          uVar2 = uVar5 + uVar10 * uVar5 * 5 + (int)uVar11;
          uVar4 = uVar2 & 0xffff;
          fVar21 = param_3[(ulong)(ushort)uVar2 * 2];
          fVar27 = (param_3 + (ulong)(ushort)uVar2 * 2)[1];
          fVar18 = param_3[(ulong)(uVar12 * 3 + uVar4) * 2];
          fVar19 = (param_3 + (ulong)(uVar12 * 3 + uVar4) * 2)[1];
          pfVar1 = param_3 + (long)(int)(uVar4 - uVar12) * 2;
          fVar50 = param_3[(ulong)(uVar4 + uVar12) * 2];
          fVar45 = (param_3 + (ulong)(uVar4 + uVar12) * 2)[1];
          fVar22 = param_3[(ulong)(uVar12 * 2 + uVar4) * 2];
          fVar40 = (param_3 + (ulong)(uVar12 * 2 + uVar4) * 2)[1];
          uVar2 = uVar10 * uVar5 + (int)uVar11;
          fVar20 = fVar21 + fVar18;
          fVar60 = fVar27 + fVar19;
          fVar21 = fVar21 - fVar18;
          fVar27 = fVar27 - fVar19;
          fVar18 = fVar50 + fVar22;
          fVar50 = fVar50 - fVar22;
          fVar55 = fVar45 - fVar40;
          uVar11 = uVar11 + 1;
          fVar22 = fVar50 * -0.58778524 + fVar21 * 0.95105654;
          fVar39 = fVar55 * -0.58778524 + fVar27 * 0.95105654;
          param_4[(ulong)(ushort)uVar2 * 2] = fVar18 + fVar20 + *pfVar1;
          fVar45 = fVar45 + fVar40;
          (param_4 + (ulong)(ushort)uVar2 * 2)[1] = fVar45 + fVar60 + pfVar1[1];
          fVar24 = *pfVar14;
          fVar23 = pfVar14[-1];
          uVar2 = uVar2 & 0xffff;
          pfVar14 = pfVar14 + 2;
          fVar40 = pfVar1[1] + fVar60 * 0.309017 + fVar45 * -0.809017;
          fVar19 = *pfVar1 + fVar20 * 0.309017 + fVar18 * -0.809017;
          fVar45 = pfVar1[1] + fVar60 * -0.809017 + fVar45 * 0.309017;
          fVar18 = *pfVar1 + fVar20 * -0.809017 + fVar18 * 0.309017;
          fVar21 = fVar50 * 0.95105654 + fVar21 * 0.58778524;
          fVar27 = fVar55 * 0.95105654 + fVar27 * 0.58778524;
          fVar20 = fVar40 - fVar22;
          fVar55 = fVar39 + fVar19;
          fVar22 = fVar22 + fVar40;
          fVar50 = fVar45 - fVar21;
          fVar21 = fVar21 + fVar45;
          param_4[(ulong)(uVar3 * uVar12 + uVar2) * 2] = fVar24 * fVar20 + fVar23 * fVar55;
          (param_4 + (ulong)(uVar3 * uVar12 + uVar2) * 2)[1] = -(fVar55 * fVar24) + fVar23 * fVar20;
          fVar40 = fVar27 + fVar18;
          fVar45 = pfVar15[-1];
          fVar20 = *pfVar15;
          fVar18 = fVar18 - fVar27;
          pfVar15 = pfVar15 + 2;
          param_4[(ulong)(uVar12 * 2 * uVar3 + uVar2) * 2] = fVar50 * fVar20 + fVar45 * fVar40;
          (param_4 + (ulong)(uVar12 * 2 * uVar3 + uVar2) * 2)[1] =
               -(fVar40 * fVar20) + fVar45 * fVar50;
          fVar27 = pfVar17[-1];
          fVar20 = *pfVar17;
          pfVar17 = pfVar17 + 2;
          param_4[(ulong)(uVar12 * 3 * uVar3 + uVar2) * 2] = fVar21 * fVar20 + fVar27 * fVar18;
          (param_4 + (ulong)(uVar12 * 3 * uVar3 + uVar2) * 2)[1] =
               -(fVar18 * fVar20) + fVar27 * fVar21;
          fVar19 = fVar19 - fVar39;
          fVar20 = pfVar16[-1];
          fVar18 = *pfVar16;
          pfVar16 = pfVar16 + 2;
          param_4[(ulong)(uVar3 * uVar12 * 4 + uVar2) * 2] = fVar22 * fVar18 + fVar20 * fVar19;
          (param_4 + (ulong)(uVar3 * uVar12 * 4 + uVar2) * 2)[1] =
               -(fVar19 * fVar18) + fVar20 * fVar22;
        } while ((param_1 & 0xffff) != uVar11);
      }
      uVar10 = uVar10 + 1;
    } while ((uVar10 & 0xffff) < (uVar6 & 0xffff));
  }
  return;
}

