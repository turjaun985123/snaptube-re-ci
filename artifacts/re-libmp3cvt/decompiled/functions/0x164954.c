// rea decompile_all
// name: extract_noise_floor_data
// address: 0x164954
// body: available
// range: 0x164954-0x164b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void extract_noise_floor_data(long param_1,ulong param_2)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  param_2 = param_2 & 0xff;
  uVar14 = (ulong)*(byte *)(param_1 + param_2 + 0x266);
  if (uVar14 != 0) {
    lVar2 = param_1 + param_2 * 0x200;
    piVar3 = (int *)(lVar2 + 0x1d2c);
    uVar15 = 0;
    piVar16 = (int *)(lVar2 + 0x1d34);
    uVar17 = 0xffffffff;
    piVar6 = piVar3;
    do {
      if (*(char *)(param_1 + uVar15 + param_2 * 3 + 0xd187) == '\0') {
        if (1 < (ulong)*(byte *)(param_1 + 0x13)) {
          lVar10 = (ulong)*(byte *)(param_1 + 0x13) - 1;
          iVar7 = *(int *)(lVar2 + uVar15 * 4 + 0x1d2c);
          piVar9 = piVar16;
          do {
            lVar10 = lVar10 + -1;
            iVar7 = iVar7 + *piVar9;
            *piVar9 = iVar7;
            piVar9 = piVar9 + 2;
          } while (lVar10 != 0);
        }
      }
      else {
        bVar4 = *(byte *)(param_1 + 0x13);
        uVar8 = (ulong)bVar4;
        if (uVar15 == 0) {
          if (bVar4 != 0) {
            piVar9 = piVar3;
            piVar11 = (int *)(param_1 + param_2 * 0x100 + 0x292c);
            do {
              uVar8 = uVar8 - 1;
              *piVar9 = *piVar9 + *piVar11;
              piVar9 = piVar9 + 2;
              piVar11 = piVar11 + 1;
            } while (uVar8 != 0);
          }
        }
        else if (bVar4 != 0) {
          if (bVar4 < 9) {
LAB_00164a2c:
            lVar10 = 0;
          }
          else {
            uVar12 = uVar15 * 4 + 0x3fffffffc & 0x3fffffffc;
            if ((piVar3 + uVar15 < (int *)(lVar2 + 0x1d28 + uVar12 + uVar8 * 8)) &&
               ((long)piVar3 + uVar12 < lVar2 + 0x1d28 + uVar15 * 4 + uVar8 * 8)) goto LAB_00164a2c;
            uVar12 = 4;
            if ((bVar4 & 3) != 0) {
              uVar12 = uVar8 & 3;
            }
            lVar10 = uVar8 - uVar12;
            piVar11 = piVar3 + uVar17;
            lVar13 = lVar10;
            piVar9 = piVar6;
            do {
              piVar5 = piVar9 + 6;
              uVar18 = *(undefined8 *)(piVar11 + 2);
              uVar20 = *(undefined8 *)(piVar11 + 6);
              uVar19 = *(undefined8 *)(piVar11 + 4);
              lVar13 = lVar13 + -4;
              *piVar9 = (int)*(undefined8 *)piVar9 + (int)*(undefined8 *)piVar11;
              piVar9[2] = (int)*(undefined8 *)(piVar9 + 2) + (int)uVar18;
              piVar1 = piVar9 + 6;
              piVar9[4] = (int)*(undefined8 *)(piVar9 + 4) + (int)uVar19;
              piVar9 = piVar9 + 8;
              *piVar1 = (int)*(undefined8 *)piVar5 + (int)uVar20;
              piVar11 = piVar11 + 8;
            } while (lVar13 != 0);
          }
          lVar13 = lVar10 << 3;
          lVar10 = uVar8 - lVar10;
          do {
            lVar10 = lVar10 + -1;
            *(int *)((long)piVar6 + lVar13) =
                 *(int *)((long)piVar6 + lVar13) + *(int *)(lVar2 + uVar17 * 4 + lVar13 + 0x1d2c);
            lVar13 = lVar13 + 8;
          } while (lVar10 != 0);
        }
      }
      uVar15 = uVar15 + 1;
      piVar6 = piVar6 + 1;
      uVar17 = (ulong)((int)uVar17 + 1);
      piVar16 = piVar16 + 1;
    } while (uVar15 != uVar14);
  }
  return;
}

