// rea decompile_all
// name: FUN_001288c4
// address: 0x1288c4
// body: available
// range: 0x1288c4-0x128aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001288c4(long *param_1)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  if (param_1 != (long *)0x0) {
    lVar7 = *param_1;
    *param_1 = 0;
    if (*(int *)(lVar7 + 0x30) != 0) {
      uVar8 = 0;
      do {
        lVar3 = *(long *)(lVar7 + 0x38);
        if (((*(byte *)(lVar3 + uVar8 * 0x48 + 0x30) >> 2 & 1) == 0) ||
           (lVar5 = lVar3 + uVar8 * 0x48,
           *(int *)(lVar5 + 8) == *(int *)((long)param_1 + (ulong)*(uint *)(lVar5 + 0x14)))) {
          if (*(int *)(lVar3 + uVar8 * 0x48 + 0xc) == 2) {
            lVar5 = lVar3 + uVar8 * 0x48;
            pvVar6 = *(void **)((long)param_1 + (ulong)*(uint *)(lVar5 + 0x18));
            if (pvVar6 != (void *)0x0) {
              uVar9 = *(ulong *)((long)param_1 + (ulong)*(uint *)(lVar5 + 0x14));
              iVar1 = *(int *)(lVar3 + uVar8 * 0x48 + 0x10);
              if (iVar1 == 0xe) {
                if (uVar9 != 0) {
                  uVar10 = 0;
                  do {
                    pvVar2 = *(void **)((long)pvVar6 + uVar10 * 8);
                    if (pvVar2 != (void *)0x0) {
                      free(pvVar2);
                      *(undefined8 *)((long)pvVar6 + uVar10 * 8) = 0;
                    }
                    uVar10 = (ulong)((int)uVar10 + 1);
                  } while (uVar10 < uVar9);
                }
              }
              else if (iVar1 == 0xf) {
                if (uVar9 != 0) {
                  uVar10 = 0;
                  do {
                    puVar11 = (undefined8 *)((long)pvVar6 + uVar10 * 0x10 + 8);
                    pvVar2 = (void *)*puVar11;
                    if (pvVar2 != (void *)0x0) {
                      free(pvVar2);
                      *puVar11 = 0;
                    }
                    uVar10 = (ulong)((int)uVar10 + 1);
                  } while (uVar10 < uVar9);
                }
              }
              else if ((iVar1 == 0x10) && (uVar9 != 0)) {
                uVar10 = 0;
                do {
                  FUN_001288c4(*(undefined8 *)((long)pvVar6 + uVar10 * 8));
                  uVar10 = (ulong)((int)uVar10 + 1);
                } while (uVar10 < uVar9);
              }
              goto LAB_00128a80;
            }
          }
          else {
            iVar1 = *(int *)(lVar3 + uVar8 * 0x48 + 0x10);
            if (iVar1 == 0x10) {
              lVar5 = *(long *)((long)param_1 + (ulong)*(uint *)(lVar3 + uVar8 * 0x48 + 0x18));
              if ((lVar5 != 0) && (*(long *)(lVar3 + uVar8 * 0x48 + 0x28) != lVar5)) {
                FUN_001288c4();
              }
            }
            else if (iVar1 == 0xf) {
              lVar3 = lVar3 + uVar8 * 0x48;
              pvVar6 = *(void **)((long)param_1 + (ulong)*(uint *)(lVar3 + 0x18) + 8);
              if ((pvVar6 != (void *)0x0) &&
                 ((lVar3 = *(long *)(lVar3 + 0x28), lVar3 == 0 || (*(void **)(lVar3 + 8) != pvVar6))
                 )) goto LAB_00128a80;
            }
            else if ((iVar1 == 0xe) &&
                    ((pvVar6 = *(void **)((long)param_1 +
                                         (ulong)*(uint *)(lVar3 + uVar8 * 0x48 + 0x18)),
                     pvVar6 != (void *)0x0 && (pvVar6 != *(void **)(lVar3 + uVar8 * 0x48 + 0x28)))))
            {
LAB_00128a80:
              free(pvVar6);
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(lVar7 + 0x30));
    }
    uVar4 = *(uint *)(param_1 + 1);
    pvVar6 = (void *)param_1[2];
    if (uVar4 == 0) {
      if (pvVar6 == (void *)0x0) {
        return;
      }
    }
    else {
      uVar8 = 0;
      lVar7 = 0x10;
      do {
        if (*(void **)((long)pvVar6 + lVar7) != (void *)0x0) {
          free(*(void **)((long)pvVar6 + lVar7));
          pvVar6 = (void *)param_1[2];
          uVar4 = *(uint *)(param_1 + 1);
          *(undefined8 *)((long)pvVar6 + lVar7) = 0;
        }
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 0x18;
      } while (uVar8 < uVar4);
    }
    free(pvVar6);
    param_1[2] = 0;
  }
  return;
}

