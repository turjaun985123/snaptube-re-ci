// rea decompile_all
// name: shine_inner_loop
// address: 0x1754b8
// body: available
// range: 0x1754b8-0x1758fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_inner_loop(long param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
                     long param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  double dVar17;
  int *local_90;
  int local_64;
  
  if (param_2 < 0) {
    *(int *)(param_3 + 0x48) = *(int *)(param_3 + 0x48) + -1;
  }
  local_90 = (int *)&DAT_0013811c;
  do {
    do {
      iVar2 = *(int *)(param_3 + 0x48) + 0x80;
      *(int *)(param_3 + 0x48) = *(int *)(param_3 + 0x48) + 1;
      iVar11 = *(int *)(param_6 + (long)iVar2 * 4 + 0x9e30);
      if ((int)((ulong)((long)*(int *)(param_6 + 0x98c8) * (long)iVar11 + 0x80000000) >> 0x20) <
          0x28515) {
        lVar13 = *(long *)(param_6 + 0x86c0);
        lVar6 = 0;
        uVar4 = 0;
        do {
          uVar16 = *(uint *)(lVar13 + lVar6);
          uVar14 = -uVar16;
          if (-1 < (int)uVar16) {
            uVar14 = uVar16;
          }
          lVar15 = (ulong)uVar14 * (long)iVar11 + 0x80000000;
          if ((int)((ulong)lVar15 >> 0x20) < 10000) {
            uVar14 = *(uint *)(param_6 + (lVar15 >> 0x20) * 4 + 0xa030);
          }
          else {
            dVar17 = *(double *)(param_6 + (long)iVar2 * 8 + 0x9a30) *
                     (double)*(int *)(param_6 + 0x8fc8 + lVar6) * 4.656612875e-10;
            uVar14 = (uint)SQRT(dVar17 * SQRT(dVar17));
          }
          *(uint *)(param_1 + lVar6) = uVar14;
          lVar6 = lVar6 + 4;
          if ((int)uVar4 <= (int)uVar14) {
            uVar4 = uVar14;
          }
        } while (lVar6 != 0x900);
      }
      else {
        uVar4 = 0x4000;
      }
    } while (0x2000 < uVar4);
    uVar4 = 0x240;
    uVar14 = 0x23c;
    do {
      uVar9 = uVar14;
      uVar16 = uVar4;
      if (uVar16 == 0) {
        *(undefined4 *)(param_3 + 8) = 0;
        goto LAB_00175704;
      }
      if (*(int *)(param_1 + -4 + (ulong)uVar16 * 4) != 0) break;
      uVar4 = uVar16 - 2;
      uVar14 = uVar9 - 2;
    } while (*(int *)(param_1 + (ulong)(uVar16 - 2) * 4) == 0);
    *(undefined4 *)(param_3 + 8) = 0;
    if ((int)uVar16 < 4) {
LAB_00175704:
      local_64 = 0;
      *(int *)(param_3 + 4) = (int)uVar16 >> 1;
      *(undefined4 *)(param_3 + 0x30) = 1;
      if (uVar16 == 0) goto LAB_001757a8;
LAB_001757c0:
      lVar6 = (long)*(int *)(param_6 + 0x48) * 0x5c;
      piVar8 = (int *)(shine_scale_fact_band_index + lVar6);
      uVar14 = 0xffffffff;
      piVar7 = local_90;
      piVar12 = piVar8;
      do {
        piVar10 = piVar7;
        iVar2 = *piVar12;
        piVar7 = piVar10 + 2;
        uVar14 = uVar14 + 1;
        piVar12 = piVar12 + 1;
      } while (iVar2 < (int)uVar16);
      iVar2 = piVar10[1];
      lVar13 = (long)iVar2;
      if (iVar2 != 0) {
        do {
          if (*(int *)(lVar6 + 0x138380 + lVar13 * 4) <= (int)uVar16) break;
          lVar13 = lVar13 + -1;
        } while ((int)lVar13 != 0);
      }
      iVar11 = (int)lVar13;
      *(int *)(param_3 + 0x20) = iVar11;
      iVar2 = *piVar7;
      uVar4 = piVar8[(long)iVar11 + 1];
      *(uint *)(param_3 + 0x3c) = uVar4;
      if (4 < uVar14) {
        lVar6 = (long)iVar2 + 1;
        do {
          if (piVar8[(ulong)(iVar11 + 1U) + lVar6] <= (int)uVar16) goto LAB_00175868;
          iVar5 = (int)lVar6;
          lVar6 = lVar6 + -1;
          iVar2 = iVar2 + -1;
        } while (iVar5 != 2);
        iVar2 = 0;
      }
LAB_00175868:
      *(int *)(param_3 + 0x24) = iVar2;
      *(int *)(param_3 + 0x40) = piVar8[(ulong)(iVar11 + 1U) + (long)iVar2 + 1];
      *(uint *)(param_3 + 0x44) = uVar16;
    }
    else {
      iVar2 = 0;
      do {
        uVar4 = uVar9;
        uVar16 = uVar4 + 4;
        lVar6 = param_1 + (ulong)uVar16 * 4;
        if ((((1 < *(int *)(lVar6 + -4)) || (1 < *(int *)(lVar6 + -8))) ||
            (1 < *(int *)(lVar6 + -0xc))) || (1 < *(int *)(param_1 + (ulong)uVar4 * 4))) {
          *(int *)(param_3 + 4) = (int)uVar16 >> 1;
          if (iVar2 != 0) goto LAB_0017572c;
          local_64 = 0;
          *(undefined4 *)(param_3 + 0x30) = 1;
          goto LAB_001757c0;
        }
        iVar2 = iVar2 + 1;
        *(int *)(param_3 + 8) = iVar2;
        uVar9 = uVar4 - 4;
      } while (7 < uVar4 + 4);
      *(int *)(param_3 + 4) = (int)uVar4 >> 1;
      uVar16 = uVar4;
LAB_0017572c:
      iVar5 = 0;
      iVar11 = 0;
      piVar7 = (int *)(param_1 + 8 + (long)(int)uVar16 * 4);
      do {
        iVar1 = piVar7[-2];
        uVar4 = 1;
        if (iVar1 != 0) {
          uVar4 = 2;
        }
        uVar14 = (uint)(iVar1 != 0);
        if (piVar7[-1] != 0) {
          uVar14 = uVar4;
        }
        if (*piVar7 != 0) {
          uVar14 = uVar14 + 1;
        }
        iVar1 = iVar1 + piVar7[-1] * 2 + *piVar7 * 4 + piVar7[1] * 8;
        if (piVar7[1] != 0) {
          uVar14 = uVar14 + 1;
        }
        iVar2 = iVar2 + -1;
        iVar11 = iVar11 + uVar14 + (uint)(byte)(&DAT_001380e0)[iVar1];
        iVar5 = uVar14 + iVar5 + (uint)(byte)(&DAT_00138110)[iVar1];
        piVar7 = piVar7 + 4;
      } while (iVar2 != 0);
      local_64 = iVar11;
      if (iVar5 <= iVar11) {
        local_64 = iVar5;
      }
      *(uint *)(param_3 + 0x30) = (uint)(iVar5 <= iVar11);
      if (uVar16 != 0) goto LAB_001757c0;
LAB_001757a8:
      uVar4 = *(uint *)(param_3 + 0x3c);
      *(undefined8 *)(param_3 + 0x20) = 0;
    }
    *(undefined8 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    if (uVar4 != 0) {
      uVar3 = FUN_00176ab4(param_1,0,uVar4);
      *(undefined4 *)(param_3 + 0x14) = uVar3;
    }
    uVar14 = *(uint *)(param_3 + 0x40);
    if (uVar4 < uVar14) {
      uVar3 = FUN_00176ab4(param_1,uVar4,uVar14);
      *(undefined4 *)(param_3 + 0x18) = uVar3;
    }
    if (uVar14 < uVar16) {
      uVar3 = FUN_00176ab4(param_1,uVar14,uVar16);
      *(undefined4 *)(param_3 + 0x1c) = uVar3;
    }
    iVar2 = FUN_001758fc(param_1,param_3);
    if (iVar2 + local_64 <= param_2) {
      return;
    }
  } while( true );
}

