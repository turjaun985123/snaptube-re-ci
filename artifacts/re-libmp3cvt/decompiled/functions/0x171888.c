// rea decompile_all
// name: mp4ff_meta_update
// address: 0x171888
// body: available
// range: 0x171888-0x171f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x171f0c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mp4ff_meta_update(long param_1,undefined8 param_2,long param_3)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong __size;
  uint uVar17;
  long lVar18;
  long lVar19;
  void *local_98;
  uint local_8c;
  void *local_88;
  int local_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  uVar15 = 0;
  if (param_1 == 0) goto LAB_00171e74;
  if (*(long *)(param_1 + 8) == 0) {
    uVar15 = 0;
    goto LAB_00171e74;
  }
  plVar8 = calloc(1,0xd8);
  uVar15 = 0;
  if (plVar8 == (long *)0x0) goto LAB_00171e74;
  *plVar8 = param_1;
  mp4ff_set_position(plVar8,0);
  parse_atoms(plVar8,1);
  lVar18 = plVar8[0xf];
  lVar19 = plVar8[0x11];
  lVar2 = lVar18 + 8;
  uVar16 = lVar19 - 8;
  iVar5 = FUN_00171f10(plVar8,lVar2,uVar16,&DAT_0011d7ba,0,&DAT_0011b3df);
  if (iVar5 == 0) {
    iVar5 = FUN_00171ffc(param_2,&local_88,&local_7c);
    if (iVar5 == 0) goto LAB_00171d60;
    puVar13 = malloc(0x18);
    pvVar14 = malloc(0x100);
    *puVar13 = pvVar14;
    puVar13[1] = 0x10000000000;
    *(uint *)(puVar13 + 2) = (uint)(pvVar14 == (void *)0x0);
    membuffer_write_atom(puVar13,&DAT_0011b3df,local_7c,local_88);
    free(local_88);
    __size = (ulong)*(uint *)(puVar13 + 1);
    pvVar14 = (void *)*puVar13;
    if (*(int *)(puVar13 + 2) == 0) {
      if (pvVar14 != (void *)0x0) {
        if (*(uint *)(puVar13 + 1) == 0) {
          pvVar12 = (void *)0x0;
        }
        else {
          pvVar12 = malloc(__size);
          if (pvVar12 != (void *)0x0) {
            memcpy(pvVar12,pvVar14,__size);
          }
        }
        goto LAB_00171bac;
      }
      pvVar12 = (void *)0x0;
    }
    else {
      pvVar12 = (void *)0x0;
      if (pvVar14 != (void *)0x0) {
LAB_00171bac:
        free(pvVar14);
      }
    }
    free(puVar13);
    puVar13 = malloc(0x18);
    pvVar14 = malloc(0x100);
    *puVar13 = pvVar14;
    puVar13[1] = 0x10000000000;
    *(uint *)(puVar13 + 2) = (uint)(pvVar14 == (void *)0x0);
    mp4ff_set_position(plVar8,lVar2);
    membuffer_transfer_from_file(puVar13,plVar8,uVar16 & 0xffffffff);
    membuffer_write_atom(puVar13,&DAT_0011d7ba,__size,pvVar12);
    free(pvVar12);
    uVar17 = *(uint *)(puVar13 + 1);
    pvVar14 = (void *)*puVar13;
    if (*(int *)(puVar13 + 2) == 0) {
      if (pvVar14 != (void *)0x0) {
        if (uVar17 == 0) {
          pvVar12 = (void *)0x0;
        }
        else {
          pvVar12 = malloc((ulong)uVar17);
          if (pvVar12 != (void *)0x0) {
            memcpy(pvVar12,pvVar14,(ulong)uVar17);
          }
        }
        goto LAB_00171c38;
      }
      pvVar12 = (void *)0x0;
    }
    else {
      pvVar12 = (void *)0x0;
      if (pvVar14 != (void *)0x0) {
LAB_00171c38:
        free(pvVar14);
      }
    }
    free(puVar13);
LAB_00171de8:
    if (((char)plVar8[0x12] == '\x01') || ((char)plVar8[0x12] == -1)) {
      param_3 = plVar8[0xf];
    }
    else {
      mp4ff_set_position(plVar8,plVar8[0xf] + 4);
      mp4ff_write_data(plVar8,&DAT_0011b900,4);
    }
    mp4ff_set_position(plVar8,param_3);
    mp4ff_write_int32(plVar8,uVar17 + 8);
    mp4ff_write_data(plVar8,&DAT_0011b4de,4);
    mp4ff_write_data(plVar8,pvVar12,uVar17);
    uVar15 = 1;
  }
  else {
    lVar9 = mp4ff_position(plVar8);
    iVar5 = mp4ff_read_int32(plVar8);
    iVar6 = FUN_00171f10(plVar8,lVar9 + 8,iVar5 + -8,&DAT_0011b3df,4,&DAT_0011dbbf);
    if (iVar6 == 0) {
      iVar6 = FUN_00171ffc(param_2,&local_88,&local_7c);
      if (iVar6 != 0) {
        puVar13 = malloc(0x18);
        pvVar14 = malloc(0x100);
        *puVar13 = pvVar14;
        *(uint *)(puVar13 + 2) = (uint)(pvVar14 == (void *)0x0);
        puVar13[1] = 0x10000000000;
        mp4ff_set_position(plVar8,lVar2);
        membuffer_transfer_from_file(puVar13,plVar8,(int)lVar9 - (int)lVar2);
        membuffer_write_int32(puVar13,iVar5 + local_7c + 8);
        if (*(int *)(puVar13 + 2) == 0) {
          uVar7 = *(uint *)(puVar13 + 1);
          uVar16 = (ulong)*(uint *)((long)puVar13 + 0xc);
          uVar17 = uVar7 + 4;
          if (*(uint *)((long)puVar13 + 0xc) < uVar17) {
            do {
              uVar3 = (int)uVar16 * 2;
              uVar16 = (ulong)uVar3;
            } while (uVar3 < uVar17);
            pvVar12 = (void *)*puVar13;
            *(uint *)((long)puVar13 + 0xc) = uVar3;
            pvVar14 = realloc(pvVar12,uVar16);
            if (pvVar14 == (void *)0x0) {
              free(pvVar12);
              *puVar13 = 0;
              *(undefined4 *)(puVar13 + 2) = 1;
              goto LAB_00171d8c;
            }
            *puVar13 = pvVar14;
          }
          else {
            pvVar14 = (void *)*puVar13;
          }
          *(uint *)(puVar13 + 1) = uVar17;
          *(undefined4 *)((long)pvVar14 + (ulong)uVar7) = 0x61746475;
        }
LAB_00171d8c:
        membuffer_transfer_from_file(puVar13,plVar8,iVar5);
        membuffer_write_atom(puVar13,&DAT_0011b3df,local_7c,local_88);
        free(local_88);
        uVar17 = *(uint *)(puVar13 + 1);
        pvVar14 = (void *)*puVar13;
        if (*(int *)(puVar13 + 2) == 0) {
          if (pvVar14 != (void *)0x0) {
            if (uVar17 == 0) {
              pvVar12 = (void *)0x0;
            }
            else {
              pvVar12 = malloc((ulong)uVar17);
              if (pvVar12 != (void *)0x0) {
                memcpy(pvVar12,pvVar14,(ulong)uVar17);
              }
            }
            goto LAB_00171dd8;
          }
          pvVar12 = (void *)0x0;
        }
        else {
          pvVar12 = (void *)0x0;
          if (pvVar14 != (void *)0x0) {
LAB_00171dd8:
            free(pvVar14);
          }
        }
        free(puVar13);
        goto LAB_00171de8;
      }
    }
    else {
      lVar10 = mp4ff_position(plVar8);
      iVar5 = mp4ff_read_int32(plVar8);
      iVar5 = FUN_0017213c(plVar8,lVar10 + 0xc,iVar5 + -0xc,&DAT_0011dbbf);
      if (iVar5 != 0) {
        lVar11 = mp4ff_position(plVar8);
        uVar7 = mp4ff_read_int32(plVar8);
        iVar5 = FUN_00172214(param_2,&local_98,&local_8c);
        if (iVar5 != 0) {
          iVar5 = (local_8c - uVar7) + 8;
          uVar17 = iVar5 + (int)uVar16;
          pvVar12 = malloc((ulong)uVar17);
          if (pvVar12 != (void *)0x0) {
            mp4ff_set_position(plVar8,lVar2);
            mp4ff_read_data(plVar8,pvVar12,lVar9 - lVar2 & 0xffffffff);
            puVar1 = (uint *)((long)pvVar12 + (lVar9 - lVar2 & 0xffffffffU));
            iVar6 = mp4ff_read_int32(plVar8);
            uVar3 = (iVar6 + iVar5 & 0xff00ff00U) >> 8 | (iVar6 + iVar5 & 0xff00ffU) << 8;
            *puVar1 = uVar3 >> 0x10 | uVar3 << 0x10;
            mp4ff_read_data(plVar8,puVar1 + 1,4);
            uVar16 = (ulong)(((int)lVar10 - (int)lVar9) - 8);
            mp4ff_read_data(plVar8,puVar1 + 2,uVar16);
            puVar1 = (uint *)((long)(puVar1 + 2) + uVar16);
            iVar6 = mp4ff_read_int32(plVar8);
            uVar3 = (iVar6 + iVar5 & 0xff00ff00U) >> 8 | (iVar6 + iVar5 & 0xff00ffU) << 8;
            *puVar1 = uVar3 >> 0x10 | uVar3 << 0x10;
            mp4ff_read_data(plVar8,puVar1 + 1,4);
            uVar16 = (ulong)(((int)lVar11 - (int)lVar10) - 8);
            mp4ff_read_data(plVar8,puVar1 + 2,uVar16);
            puVar1 = (uint *)((long)(puVar1 + 2) + uVar16);
            iVar6 = mp4ff_read_int32(plVar8);
            uVar3 = (iVar6 + iVar5 & 0xff00ff00U) >> 8 | (iVar6 + iVar5 & 0xff00ffU) << 8;
            *puVar1 = uVar3 >> 0x10 | uVar3 << 0x10;
            mp4ff_read_data(plVar8,puVar1 + 1,4);
            memcpy(puVar1 + 2,local_98,(ulong)local_8c);
            mp4ff_set_position(plVar8,lVar11 + (ulong)uVar7);
            mp4ff_read_data(plVar8,(long)(puVar1 + 2) + (ulong)local_8c,
                            ((int)lVar19 + (int)lVar18) - (int)(lVar11 + (ulong)uVar7));
            free(local_98);
            goto LAB_00171de8;
          }
          free(local_98);
        }
      }
    }
LAB_00171d60:
    uVar15 = 0;
  }
  mp4ff_close(plVar8);
LAB_00171e74:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar15);
  }
  return;
}

