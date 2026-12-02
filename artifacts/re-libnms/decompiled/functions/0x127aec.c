// rea decompile_all
// name: FUN_00127aec
// address: 0x127aec
// body: available
// range: 0x127aec-0x127d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127aec(long *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar9 = *param_1;
  ppuVar1 = &PTR_FUN_00150f70;
  if (param_2 != (undefined **)0x0) {
    ppuVar1 = param_2;
  }
  iVar2 = *(int *)(lVar9 + 0x30);
  *param_1 = 0;
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      lVar5 = *(long *)(lVar9 + 0x38);
      if (((*(byte *)(lVar5 + uVar10 * 0x48 + 0x30) >> 2 & 1) == 0) ||
         (lVar7 = lVar5 + uVar10 * 0x48,
         *(int *)(lVar7 + 8) == *(int *)((long)param_1 + (ulong)*(uint *)(lVar7 + 0x14)))) {
        if (*(int *)(lVar5 + uVar10 * 0x48 + 0xc) == 2) {
          lVar8 = lVar5 + uVar10 * 0x48;
          lVar7 = *(long *)((long)param_1 + (ulong)*(uint *)(lVar8 + 0x18));
          if (lVar7 != 0) {
            uVar11 = *(ulong *)((long)param_1 + (ulong)*(uint *)(lVar8 + 0x14));
            iVar2 = *(int *)(lVar5 + uVar10 * 0x48 + 0x10);
            if (iVar2 == 0xe) {
              if (uVar11 != 0) {
                uVar12 = 0;
                do {
                  if (*(long *)(lVar7 + uVar12 * 8) != 0) {
                    (*(code *)ppuVar1[1])(ppuVar1[2]);
                  }
                  uVar12 = (ulong)((int)uVar12 + 1);
                } while (uVar12 < uVar11);
              }
            }
            else if (iVar2 == 0xf) {
              if (uVar11 != 0) {
                uVar12 = 0;
                do {
                  if (*(long *)(lVar7 + uVar12 * 0x10 + 8) != 0) {
                    (*(code *)ppuVar1[1])(ppuVar1[2]);
                  }
                  uVar12 = (ulong)((int)uVar12 + 1);
                } while (uVar12 < uVar11);
              }
            }
            else if ((iVar2 == 0x10) && (uVar11 != 0)) {
              uVar12 = 0;
              do {
                FUN_00127aec(*(undefined8 *)(lVar7 + uVar12 * 8),ppuVar1);
                uVar12 = (ulong)((int)uVar12 + 1);
              } while (uVar12 < uVar11);
            }
            pcVar6 = (code *)ppuVar1[1];
            puVar3 = ppuVar1[2];
LAB_00127cc8:
            (*pcVar6)(puVar3,lVar7);
          }
        }
        else {
          iVar2 = *(int *)(lVar5 + uVar10 * 0x48 + 0x10);
          if (iVar2 == 0x10) {
            lVar7 = *(long *)((long)param_1 + (ulong)*(uint *)(lVar5 + uVar10 * 0x48 + 0x18));
            if ((lVar7 != 0) && (lVar7 != *(long *)(lVar5 + uVar10 * 0x48 + 0x28))) {
              FUN_00127aec(lVar7,ppuVar1);
            }
          }
          else if (iVar2 == 0xf) {
            lVar5 = lVar5 + uVar10 * 0x48;
            lVar7 = *(long *)((long)param_1 + (ulong)*(uint *)(lVar5 + 0x18) + 8);
            if ((lVar7 != 0) &&
               ((lVar5 = *(long *)(lVar5 + 0x28), lVar5 == 0 || (*(long *)(lVar5 + 8) != lVar7))))
            goto LAB_00127c3c;
          }
          else if ((iVar2 == 0xe) &&
                  ((lVar7 = *(long *)((long)param_1 + (ulong)*(uint *)(lVar5 + uVar10 * 0x48 + 0x18)
                                     ), lVar7 != 0 &&
                   (lVar7 != *(long *)(lVar5 + uVar10 * 0x48 + 0x28))))) {
LAB_00127c3c:
            pcVar6 = (code *)ppuVar1[1];
            puVar3 = ppuVar1[2];
            goto LAB_00127cc8;
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(lVar9 + 0x30));
  }
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar4 != 0) {
    uVar10 = 0;
    lVar9 = 0x10;
    do {
      if (*(long *)(param_1[2] + lVar9) != 0) {
        (*(code *)ppuVar1[1])(ppuVar1[2]);
        uVar4 = *(uint *)(param_1 + 1);
      }
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar10 < uVar4);
  }
  if (param_1[2] != 0) {
    (*(code *)ppuVar1[1])(ppuVar1[2]);
  }
                    /* WARNING: Could not recover jumptable at 0x00127d44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)ppuVar1[1])(ppuVar1[2],param_1);
  return;
}

