// rea decompile_all
// name: FUN_00128558
// address: 0x128558
// body: available
// range: 0x128558-0x1288c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00128558(long param_1,long *param_2,undefined8 *param_3)

{
  int *piVar1;
  uint uVar2;
  long *__src;
  long *__dest;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  void *__dest_00;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  size_t __n;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  
  lVar8 = *param_2;
  if (*(int *)(lVar8 + 0x30) != 0) {
    uVar11 = 0;
    lVar12 = *(long *)(lVar8 + 0x38);
    do {
      iVar3 = *(int *)(lVar12 + uVar11 * 0x48 + 0xc);
      if (iVar3 == 1 || iVar3 == 3) {
        lVar14 = lVar12 + uVar11 * 0x48;
        uVar13 = (ulong)*(uint *)(lVar14 + 0x14);
        if ((*(byte *)(lVar14 + 0x30) >> 2 & 1) != 0) {
          if (*(int *)((long)param_2 + uVar13) != 0) goto LAB_00128868;
          uVar10 = *(uint *)(lVar8 + 0x48);
          uVar6 = (ulong)uVar10;
          iVar3 = *(int *)(param_1 + uVar13);
          lVar14 = *(long *)(lVar8 + 0x50);
          if (uVar10 == 1) {
            uVar10 = 0;
          }
          else {
            if (uVar10 == 0) {
              return 0;
            }
            uVar10 = 0;
            do {
              uVar2 = uVar10 + ((uint)uVar6 >> 1);
              iVar5 = *(int *)(lVar14 + (ulong)uVar2 * 8);
              if (iVar3 < iVar5) {
                uVar6 = uVar6 >> 1;
              }
              else {
                iVar4 = *(int *)(lVar14 + (ulong)uVar2 * 8 + 4);
                if (iVar3 < (*(int *)(lVar14 + (ulong)(uVar2 + 1) * 8 + 4) + iVar5) - iVar4) {
                  uVar10 = (iVar3 - iVar5) + iVar4;
                  goto joined_r0x00128884;
                }
                uVar6 = (ulong)(uVar10 + (uint)uVar6 + ~uVar2);
                uVar10 = uVar2 + 1;
              }
            } while (1 < (uint)uVar6);
            if ((uint)uVar6 != 1) {
              return 0;
            }
          }
          piVar1 = (int *)(lVar14 + (ulong)uVar10 * 8);
          iVar5 = *piVar1;
          if ((iVar3 < iVar5) ||
             (iVar4 = piVar1[1],
             (iVar5 - iVar4) + *(int *)(lVar14 + (ulong)(uVar10 + 1) * 8 + 4) <= iVar3)) {
            return 0;
          }
          uVar10 = (iVar4 + iVar3) - iVar5;
joined_r0x00128884:
          if ((int)uVar10 < 0) {
            return 0;
          }
          lVar14 = *(long *)(lVar8 + 0x38) + (ulong)uVar10 * 0x48;
        }
        uVar10 = *(uint *)(lVar14 + 0x10);
        __src = (long *)(param_1 + (ulong)*(uint *)(lVar14 + 0x18));
        __dest = (long *)((long)param_2 + (ulong)*(uint *)(lVar14 + 0x18));
        lVar8 = *(long *)(lVar14 + 0x28);
        if (uVar10 == 0xe) {
          if (*__src != lVar8 && *__dest == lVar8) {
LAB_001287d0:
            __n = 8;
LAB_001287d4:
            memcpy(__dest,__src,__n);
            memset(__src,0,__n);
            if (*(int *)(lVar14 + 0x14) != 0) {
              *(undefined4 *)((long)param_2 + uVar13) = *(undefined4 *)(param_1 + uVar13);
              *(undefined4 *)(param_1 + uVar13) = 0;
            }
          }
        }
        else if (uVar10 == 0xf) {
          if (__src[1] != 0) {
            lVar9 = __dest[1];
            if (lVar8 == 0) {
              if (lVar9 == 0) {
LAB_0012888c:
                __n = 0x10;
                goto LAB_001287d4;
              }
            }
            else if (__src[1] != *(long *)(lVar8 + 8)) {
              if (lVar9 == 0) goto LAB_0012888c;
              __n = 0x10;
              if (lVar9 == *(long *)(lVar8 + 8)) goto LAB_001287d4;
            }
          }
        }
        else if (uVar10 == 0x10) {
          if (*__src != 0) {
            if (*__dest == 0) goto LAB_001287d0;
            uVar7 = FUN_00128558(*__src,*__dest,param_3);
            if ((int)uVar7 == 0) {
              return uVar7;
            }
          }
        }
        else if ((*(int *)(param_1 + uVar13) != 0) && (*(int *)((long)param_2 + uVar13) == 0)) {
          if (uVar10 < 0xe) {
            __n = *(size_t *)(&DAT_0010e408 + (long)(int)uVar10 * 8);
          }
          else {
            __n = 0;
          }
          goto LAB_001287d4;
        }
      }
      else if (iVar3 == 2) {
        lVar14 = lVar12 + uVar11 * 0x48;
        uVar13 = (ulong)*(uint *)(lVar14 + 0x14);
        lVar8 = *(long *)(param_1 + uVar13);
        if (lVar8 != 0) {
          uVar6 = (ulong)*(uint *)(lVar14 + 0x18);
          if (*(long *)((long)param_2 + uVar13) == 0) {
            uVar7 = *(undefined8 *)(param_1 + uVar6);
            *(long *)((long)param_2 + uVar13) = lVar8;
            *(undefined8 *)((long)param_2 + uVar6) = uVar7;
          }
          else {
            uVar10 = *(uint *)(lVar12 + uVar11 * 0x48 + 0x10);
            if (uVar10 < 0x11) {
              lVar14 = *(long *)(&DAT_0010e380 + (long)(int)uVar10 * 8);
            }
            else {
              lVar14 = 0;
            }
            __dest_00 = (void *)(*(code *)*param_3)(param_3[2],
                                                    lVar14 * (*(long *)((long)param_2 + uVar13) +
                                                             lVar8));
            if (__dest_00 == (void *)0x0) {
              return 0;
            }
            memcpy(__dest_00,*(void **)(param_1 + uVar6),*(long *)(param_1 + uVar13) * lVar14);
            memcpy((void *)((long)__dest_00 + *(long *)(param_1 + uVar13) * lVar14),
                   *(void **)((long)param_2 + uVar6),*(long *)((long)param_2 + uVar13) * lVar14);
            if (*(long *)((long)param_2 + uVar6) != 0) {
              (*(code *)param_3[1])(param_3[2]);
            }
            if (*(long *)(param_1 + uVar6) != 0) {
              (*(code *)param_3[1])(param_3[2]);
            }
            lVar8 = *(long *)(param_1 + uVar13);
            *(void **)((long)param_2 + uVar6) = __dest_00;
            *(long *)((long)param_2 + uVar13) = *(long *)((long)param_2 + uVar13) + lVar8;
          }
          *(undefined8 *)(param_1 + uVar13) = 0;
          *(undefined8 *)(param_1 + uVar6) = 0;
        }
      }
LAB_00128868:
      lVar8 = *param_2;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(lVar8 + 0x30));
  }
  return 1;
}

