// rea decompile_all
// name: sbr_noise
// address: 0x168b10
// body: available
// range: 0x168b10-0x168e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x168e00 to 0x1a2040 extract_noise_floor_data (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sbr_noise(uint *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  char cVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  
  uVar8 = param_3 & 0xff;
  uVar3 = (uint)(((uint)param_3 & 0xff) == 1 && *(char *)(param_2 + 0xd132) == '\x01');
  puVar4 = &UNK_001364b8;
  if (uVar3 == 0) {
    puVar4 = &UNK_001364e8;
  }
  puVar5 = &UNK_001360f0;
  if (uVar3 == 0) {
    puVar5 = &UNK_0013625c;
  }
  if (*(char *)(param_2 + uVar8 + 0x266) != '\0') {
    lVar2 = param_2 + uVar8 * 0x200;
    uVar13 = 0;
    do {
      if (*(char *)(param_2 + uVar13 + uVar8 * 3 + 0xd187) == '\0') {
        uVar12 = param_1[2];
        if ((((uint)param_3 & 0xff) == 1) && (*(char *)(param_2 + 0xd132) == '\x01')) {
          if (uVar12 < 5) {
            uVar9 = *param_1 << (ulong)(5 - uVar12 & 0x1f) & 0x1f |
                    param_1[1] >> (ulong)(uVar12 + 0x1b & 0x1f);
            cVar7 = (char)param_1[5];
          }
          else {
            uVar9 = (*param_1 << (ulong)(-uVar12 & 0x1f)) >> 0x1b;
            cVar7 = (char)param_1[5];
          }
          if (cVar7 == '\0') {
            if (uVar12 < 6) goto LAB_00168d3c;
LAB_00168d14:
            param_1[2] = uVar12 - 5;
          }
        }
        else {
          if (uVar12 < 5) {
            uVar9 = *param_1 << (ulong)(5 - uVar12 & 0x1f) & 0x1f |
                    param_1[1] >> (ulong)(uVar12 + 0x1b & 0x1f);
            cVar7 = (char)param_1[5];
          }
          else {
            uVar9 = (*param_1 << (ulong)(-uVar12 & 0x1f)) >> 0x1b;
            cVar7 = (char)param_1[5];
          }
          if (cVar7 == '\0') {
            if (5 < uVar12) goto LAB_00168d14;
LAB_00168d3c:
            faad_flushbits_ex(param_1,5);
          }
        }
        bVar6 = *(byte *)(param_2 + 0x13);
        *(uint *)(lVar2 + 0x1d2c + uVar13 * 4) = uVar9 << (ulong)uVar3;
        if (1 < bVar6) {
          uVar10 = 1;
          do {
            iVar11 = 0;
            do {
              if (param_1[2] == 0) {
                uVar12 = param_1[1] >> 0x1f;
                if ((char)param_1[5] == '\0') {
                  faad_flushbits_ex(param_1,1);
                }
              }
              else {
                uVar12 = param_1[2] - 1;
                param_1[2] = uVar12;
                uVar12 = *param_1 >> (ulong)(uVar12 & 0x1f) & 1;
              }
              iVar11 = (int)(char)puVar5[(ulong)uVar12 + (ulong)(ushort)iVar11 * 2];
            } while (-1 < iVar11);
            lVar1 = uVar10 * 8;
            bVar6 = *(byte *)(param_2 + 0x13);
            uVar10 = uVar10 + 1;
            *(int *)(lVar2 + lVar1 + uVar13 * 4 + 0x1d2c) = iVar11 + 0x40 << (ulong)uVar3;
          } while (uVar10 < bVar6);
        }
      }
      else if (*(char *)(param_2 + 0x13) != '\0') {
        uVar10 = 0;
        do {
          iVar11 = 0;
          do {
            if (param_1[2] == 0) {
              uVar12 = param_1[1] >> 0x1f;
              if ((char)param_1[5] == '\0') {
                faad_flushbits_ex(param_1,1);
              }
            }
            else {
              uVar12 = param_1[2] - 1;
              param_1[2] = uVar12;
              uVar12 = *param_1 >> (ulong)(uVar12 & 0x1f) & 1;
            }
            iVar11 = (int)(char)puVar4[(ulong)uVar12 + (ulong)(ushort)iVar11 * 2];
          } while (-1 < iVar11);
          lVar1 = uVar10 * 8;
          bVar6 = *(byte *)(param_2 + 0x13);
          uVar10 = uVar10 + 1;
          *(int *)(lVar2 + lVar1 + uVar13 * 4 + 0x1d2c) = iVar11 + 0x40 << (ulong)uVar3;
        } while (uVar10 < bVar6);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(byte *)(param_2 + uVar8 + 0x266));
  }
  extract_noise_floor_data(param_2,param_3);
  return;
}

