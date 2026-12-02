// rea decompile_all
// name: FUN_001758fc
// address: 0x1758fc
// body: available
// range: 0x1758fc-0x175ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001758fc(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  
  uVar5 = *(uint *)(param_2 + 0x14);
  if (uVar5 != 0) {
    lVar10 = (ulong)uVar5 * 0x20;
    uVar6 = *(uint *)(param_2 + 0x3c);
    uVar8 = (ulong)uVar6;
    iVar7 = *(int *)(&DAT_001a775c + lVar10);
    if (uVar5 < 0x10) {
      if (uVar6 != 0) {
        lVar10 = *(long *)(&DAT_001a7770 + lVar10);
        if (uVar6 < 3) {
          uVar11 = 0;
          iVar16 = 0;
        }
        else {
          iVar14 = 0;
          iVar16 = 0;
          uVar9 = (uVar8 - 1 >> 1) + 1;
          uVar12 = uVar9 & 0xfffffffffffffffe;
          uVar11 = uVar12 << 1;
          piVar13 = (int *)(param_1 + 8);
          uVar15 = uVar12;
          do {
            if (piVar13[-2] != 0) {
              iVar14 = iVar14 + 1;
            }
            if (*piVar13 != 0) {
              iVar16 = iVar16 + 1;
            }
            if (piVar13[-1] != 0) {
              iVar14 = iVar14 + 1;
            }
            if (piVar13[1] != 0) {
              iVar16 = iVar16 + 1;
            }
            uVar15 = uVar15 - 2;
            iVar14 = iVar14 + (uint)*(byte *)(lVar10 + (ulong)(uint)(piVar13[-1] +
                                                                    piVar13[-2] * iVar7));
            iVar16 = iVar16 + (uint)*(byte *)(lVar10 + (ulong)(uint)(piVar13[1] + *piVar13 * iVar7))
            ;
            piVar13 = piVar13 + 4;
          } while (uVar15 != 0);
          iVar16 = iVar16 + iVar14;
          if (uVar9 == uVar12) goto LAB_001759c4;
        }
        do {
          piVar13 = (int *)(param_1 + uVar11 * 4);
          uVar11 = uVar11 + 2;
          iVar14 = *piVar13;
          iVar3 = piVar13[1];
          if (iVar14 != 0) {
            iVar16 = iVar16 + 1;
          }
          if (iVar3 != 0) {
            iVar16 = iVar16 + 1;
          }
          iVar16 = iVar16 + (uint)*(byte *)(lVar10 + (ulong)(uint)(iVar3 + iVar14 * iVar7));
        } while (uVar11 < uVar8);
        goto LAB_001759c4;
      }
    }
    else if (uVar6 != 0) {
      uVar9 = 0;
      iVar16 = 0;
      do {
        piVar13 = (int *)(param_1 + uVar9 * 4);
        uVar9 = uVar9 + 2;
        iVar3 = *piVar13;
        iVar4 = piVar13[1];
        iVar14 = *(int *)(&DAT_001a7760 + lVar10);
        if (iVar3 < 0xf) {
          iVar14 = 0;
        }
        iVar1 = 0xf;
        if (iVar3 < 0xf) {
          iVar1 = iVar3;
        }
        iVar3 = 0xf;
        if (iVar4 < 0xf) {
          iVar3 = iVar4;
        }
        iVar2 = *(int *)(&DAT_001a7760 + lVar10);
        if (iVar4 < 0xf) {
          iVar2 = 0;
        }
        iVar16 = iVar14 + iVar16 + iVar2 +
                 (uint)*(byte *)(*(long *)(&DAT_001a7770 + lVar10) +
                                (ulong)(uint)(iVar3 + iVar1 * iVar7));
        if (iVar1 != 0) {
          iVar16 = iVar16 + 1;
        }
        if (iVar3 != 0) {
          iVar16 = iVar16 + 1;
        }
      } while (uVar9 < uVar8);
      goto LAB_001759c4;
    }
  }
  iVar16 = 0;
LAB_001759c4:
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar7 = FUN_00177560(param_1,*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x40));
    iVar16 = iVar7 + iVar16;
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    iVar7 = FUN_00177560(param_1,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44));
    iVar16 = iVar7 + iVar16;
  }
  return iVar16;
}

