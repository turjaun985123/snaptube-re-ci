// rea decompile_all
// name: FUN_00177560
// address: 0x177560
// body: available
// range: 0x177560-0x1776e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00177560(long param_1,uint param_2,uint param_3,uint param_4)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  ulong uVar16;
  
  if (param_4 != 0) {
    lVar12 = (ulong)param_4 * 0x20;
    iVar8 = *(int *)(&DAT_001a775c + lVar12);
    if (param_4 < 0x10) {
      if (param_2 < param_3) {
        uVar3 = param_3;
        if (param_3 <= param_2 + 2) {
          uVar3 = param_2 + 2;
        }
        lVar12 = *(long *)(&DAT_001a7770 + lVar12);
        uVar13 = (ulong)(int)param_2;
        if (uVar3 + ~param_2 < 2) {
          iVar10 = 0;
        }
        else {
          lVar1 = uVar13 * 4;
          iVar9 = 0;
          iVar10 = 0;
          uVar11 = (ulong)((uVar3 + ~param_2 >> 1) + 1);
          uVar14 = uVar11 & 0xfffffffe;
          uVar13 = uVar13 + uVar14 * 2;
          piVar15 = (int *)(param_1 + lVar1 + 8);
          uVar16 = uVar14;
          do {
            if (piVar15[-2] != 0) {
              iVar9 = iVar9 + 1;
            }
            if (*piVar15 != 0) {
              iVar10 = iVar10 + 1;
            }
            if (piVar15[-1] != 0) {
              iVar9 = iVar9 + 1;
            }
            if (piVar15[1] != 0) {
              iVar10 = iVar10 + 1;
            }
            uVar16 = uVar16 - 2;
            iVar9 = iVar9 + (uint)*(byte *)(lVar12 + (ulong)(uint)(piVar15[-1] + piVar15[-2] * iVar8
                                                                  ));
            iVar10 = iVar10 + (uint)*(byte *)(lVar12 + (ulong)(uint)(piVar15[1] + *piVar15 * iVar8))
            ;
            piVar15 = piVar15 + 4;
          } while (uVar16 != 0);
          iVar10 = iVar10 + iVar9;
          if (uVar14 == uVar11) {
            return iVar10;
          }
        }
        piVar15 = (int *)(param_1 + uVar13 * 4 + 4);
        do {
          piVar2 = piVar15 + -1;
          iVar9 = *piVar15;
          uVar3 = (int)uVar13 + 2;
          uVar13 = (ulong)uVar3;
          piVar15 = piVar15 + 2;
          if (*piVar2 != 0) {
            iVar10 = iVar10 + 1;
          }
          if (iVar9 != 0) {
            iVar10 = iVar10 + 1;
          }
          iVar10 = iVar10 + (uint)*(byte *)(lVar12 + (ulong)(uint)(iVar9 + *piVar2 * iVar8));
        } while (uVar3 < param_3);
        return iVar10;
      }
    }
    else if (param_2 < param_3) {
      iVar9 = 0;
      piVar15 = (int *)(param_1 + (long)(int)param_2 * 4 + 4);
      do {
        iVar6 = piVar15[-1];
        iVar7 = *piVar15;
        param_2 = param_2 + 2;
        piVar15 = piVar15 + 2;
        iVar10 = *(int *)(&DAT_001a7760 + lVar12);
        if (iVar6 < 0xf) {
          iVar10 = 0;
        }
        iVar4 = 0xf;
        if (iVar6 < 0xf) {
          iVar4 = iVar6;
        }
        iVar6 = 0xf;
        if (iVar7 < 0xf) {
          iVar6 = iVar7;
        }
        iVar5 = *(int *)(&DAT_001a7760 + lVar12);
        if (iVar7 < 0xf) {
          iVar5 = 0;
        }
        iVar9 = iVar10 + iVar9 + iVar5 +
                (uint)*(byte *)(*(long *)(&DAT_001a7770 + lVar12) +
                               (ulong)(uint)(iVar6 + iVar4 * iVar8));
        if (iVar4 != 0) {
          iVar9 = iVar9 + 1;
        }
        if (iVar6 != 0) {
          iVar9 = iVar9 + 1;
        }
      } while (param_2 < param_3);
      return iVar9;
    }
  }
  return 0;
}

