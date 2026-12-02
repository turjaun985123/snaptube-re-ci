// rea decompile_all
// name: sbr_envelope
// address: 0x1686b8
// body: available
// range: 0x1686b8-0x168b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x168af8 to 0x1a2030 extract_envelope_data (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sbr_envelope(uint *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  byte bVar8;
  char cVar9;
  long lVar10;
  bool bVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  
  uVar13 = param_3 & 0xff;
  lVar1 = param_2 + uVar13;
  if ((*(char *)(lVar1 + 0x262) == '\x01') && (*(char *)(lVar1 + 0xd133) == '\0')) {
    *(undefined1 *)(param_2 + uVar13 + 0xb) = 0;
    bVar11 = true;
  }
  else {
    bVar11 = *(char *)(param_2 + 0xd11f) == '\0';
    *(char *)(lVar1 + 0xb) = *(char *)(param_2 + 0xd11f);
  }
  puVar4 = &UNK_00136120;
  if (!bVar11) {
    puVar4 = &UNK_001360c0;
  }
  puVar5 = &UNK_00136180;
  if (!bVar11) {
    puVar5 = &UNK_001360f0;
  }
  puVar6 = &UNK_001362d8;
  if (!bVar11) {
    puVar6 = &UNK_001361e0;
  }
  puVar7 = &UNK_001363c8;
  if (!bVar11) {
    puVar7 = &UNK_0013625c;
  }
  uVar3 = (uint)(((uint)param_3 & 0xff) == 1 && *(char *)(param_2 + 0xd132) != '\0');
  if (uVar3 == 0) {
    puVar5 = puVar7;
    puVar4 = puVar6;
  }
  if (*(char *)(lVar1 + 0x262) != '\0') {
    uVar19 = 0;
    do {
      if (*(char *)(param_2 + uVar19 + uVar13 * 9 + 0xd175) == '\0') {
        cVar9 = *(char *)(param_2 + uVar13 + 0xb);
        uVar15 = param_1[2];
        if ((((uint)param_3 & 0xff) == 1) && (*(char *)(param_2 + 0xd132) == '\x01')) {
          if (cVar9 == '\0') {
LAB_00168914:
            uVar14 = uVar15 - 6;
            if (uVar15 < 6) {
              uVar16 = *param_1 << (ulong)(6 - uVar15 & 0x1f) & 0x3f |
                       param_1[1] >> (ulong)(uVar15 + 0x1a & 0x1f);
              cVar9 = (char)param_1[5];
            }
            else {
              uVar16 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1a;
              cVar9 = (char)param_1[5];
            }
            if (cVar9 == '\0') {
              if (uVar15 < 7) {
                uVar12 = 6;
                goto LAB_00168a0c;
              }
              goto LAB_001689fc;
            }
          }
          else {
            uVar14 = uVar15 - 5;
            if (uVar15 < 5) {
              uVar16 = *param_1 << (ulong)(5 - uVar15 & 0x1f) & 0x1f |
                       param_1[1] >> (ulong)(uVar15 + 0x1b & 0x1f);
              cVar9 = (char)param_1[5];
            }
            else {
              uVar16 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1b;
              cVar9 = (char)param_1[5];
            }
            if (cVar9 == '\0') {
              if (5 < uVar15) goto LAB_001689fc;
              uVar12 = 5;
LAB_00168a0c:
              faad_flushbits_ex(param_1,uVar12);
            }
          }
        }
        else {
          if (cVar9 != '\0') goto LAB_00168914;
          uVar14 = uVar15 - 7;
          if (uVar15 < 7) {
            uVar16 = (*param_1 & (-1 << (ulong)(uVar15 & 0x1f) ^ 0xffffffffU)) <<
                     (ulong)((uVar15 ^ 7) & 0x1f) |
                     (param_1[1] >> 1) >> (ulong)((uVar15 ^ 0x18) & 0x1f);
            cVar9 = (char)param_1[5];
          }
          else {
            uVar16 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x19;
            cVar9 = (char)param_1[5];
          }
          if (cVar9 != '\0') goto LAB_00168a10;
          if (uVar15 < 8) {
            uVar12 = 7;
            goto LAB_00168a0c;
          }
LAB_001689fc:
          param_1[2] = uVar14;
        }
LAB_00168a10:
        lVar2 = param_2 + uVar13 * 6 + uVar19;
        bVar8 = *(byte *)(param_2 + (ulong)*(byte *)(lVar2 + 0x27a) + 0x18);
        *(short *)(param_2 + uVar13 * 0x280 + 0x32a + uVar19 * 2) = (short)(uVar16 << (ulong)uVar3);
        if (1 < bVar8) {
          uVar18 = 1;
          do {
            iVar17 = 0;
            do {
              if (param_1[2] == 0) {
                uVar15 = param_1[1] >> 0x1f;
                if ((char)param_1[5] == '\0') {
                  faad_flushbits_ex(param_1,1);
                }
              }
              else {
                uVar15 = param_1[2] - 1;
                param_1[2] = uVar15;
                uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
              }
              iVar17 = (int)(char)puVar5[(ulong)uVar15 + (ulong)(ushort)iVar17 * 2];
            } while (-1 < iVar17);
            lVar10 = uVar18 * 10;
            uVar18 = uVar18 + 1;
            *(short *)(param_2 + uVar13 * 0x280 + lVar10 + uVar19 * 2 + 0x32a) =
                 (short)(iVar17 + 0x40 << (ulong)uVar3);
          } while (uVar18 < *(byte *)(param_2 + (ulong)*(byte *)(lVar2 + 0x27a) + 0x18));
        }
      }
      else {
        lVar2 = param_2 + uVar13 * 6 + uVar19;
        if (*(char *)(param_2 + (ulong)*(byte *)(lVar2 + 0x27a) + 0x18) != '\0') {
          uVar18 = 0;
          do {
            iVar17 = 0;
            do {
              if (param_1[2] == 0) {
                uVar15 = param_1[1] >> 0x1f;
                if ((char)param_1[5] == '\0') {
                  faad_flushbits_ex(param_1,1);
                }
              }
              else {
                uVar15 = param_1[2] - 1;
                param_1[2] = uVar15;
                uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
              }
              iVar17 = (int)(char)puVar4[(ulong)uVar15 + (ulong)(ushort)iVar17 * 2];
            } while (-1 < iVar17);
            lVar10 = uVar18 * 10;
            uVar18 = uVar18 + 1;
            *(short *)(param_2 + uVar13 * 0x280 + lVar10 + uVar19 * 2 + 0x32a) =
                 (short)(iVar17 + 0x40 << (ulong)uVar3);
          } while (uVar18 < *(byte *)(param_2 + (ulong)*(byte *)(lVar2 + 0x27a) + 0x18));
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(byte *)(lVar1 + 0x262));
  }
  extract_envelope_data(param_2,param_3);
  return;
}

