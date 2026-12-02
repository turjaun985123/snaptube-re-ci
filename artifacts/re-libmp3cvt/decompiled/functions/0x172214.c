// rea decompile_all
// name: FUN_00172214
// address: 0x172214
// body: available
// range: 0x172214-0x172b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00172214(long *param_1,undefined8 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *__ptr;
  void *pvVar4;
  undefined1 *__s;
  size_t sVar5;
  size_t sVar6;
  void *__dest;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  char *pcVar14;
  ulong uVar15;
  long *plVar16;
  char *pcVar17;
  char *local_90;
  long local_88;
  char *local_80;
  char *local_70;
  char *local_68;
  
  __ptr = malloc(0x18);
  pvVar4 = malloc(0x100);
  uVar3 = *(uint *)(param_1 + 1);
  uVar15 = (ulong)uVar3;
  *__ptr = (long)pvVar4;
  *(uint *)(__ptr + 2) = (uint)(pvVar4 == (void *)0x0);
  __ptr[1] = 0x10000000000;
  __s = malloc(uVar15);
  memset(__s,0,uVar15);
  if (uVar3 == 0) {
LAB_001724b0:
    iVar1 = (int)param_1[1];
  }
  else {
    pcVar17 = (char *)0x0;
    plVar16 = (long *)(*param_1 + 8);
    local_70 = (char *)0x0;
    local_90 = (char *)0x0;
    local_88 = 0;
    local_80 = (char *)0x0;
    local_68 = (char *)0x0;
    puVar13 = __s;
    do {
      pcVar14 = (char *)plVar16[-1];
      iVar1 = strcasecmp(pcVar14,"tracknumber");
      if ((iVar1 == 0) || (iVar1 = strcasecmp(pcVar14,"track"), iVar1 == 0)) {
        if (pcVar17 == (char *)0x0) {
          pcVar17 = (char *)*plVar16;
        }
LAB_001723d4:
        *puVar13 = 1;
      }
      else {
        iVar1 = strcasecmp(pcVar14,"totaltracks");
        if (iVar1 == 0) {
          if (local_70 == (char *)0x0) {
            local_70 = (char *)*plVar16;
          }
          goto LAB_001723d4;
        }
        iVar1 = strcasecmp(pcVar14,"discnumber");
        if ((iVar1 == 0) || (iVar1 = strcasecmp(pcVar14,"disc"), iVar1 == 0)) {
          if (local_68 == (char *)0x0) {
            local_68 = (char *)*plVar16;
          }
          goto LAB_001723d4;
        }
        iVar1 = strcasecmp(pcVar14,"totaldiscs");
        if (iVar1 == 0) {
          if (local_80 == (char *)0x0) {
            local_80 = (char *)*plVar16;
          }
          goto LAB_001723d4;
        }
        iVar1 = strcasecmp(pcVar14,"genre");
        if (iVar1 == 0) {
          if (local_88 == 0) {
            local_88 = *plVar16;
          }
          goto LAB_001723d4;
        }
        iVar1 = strcasecmp(pcVar14,"tempo");
        if (iVar1 == 0) {
          if (local_90 == (char *)0x0) {
            local_90 = (char *)*plVar16;
          }
          goto LAB_001723d4;
        }
      }
      uVar15 = uVar15 - 1;
      puVar13 = puVar13 + 1;
      plVar16 = plVar16 + 3;
    } while (uVar15 != 0);
    if (pcVar17 != (char *)0x0) {
      iVar1 = atoi(pcVar17);
      if (local_70 == (char *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = atoi(local_70);
      }
      FUN_00172b08(__ptr,&DAT_0011d277,iVar1,iVar2);
    }
    if (local_68 != (char *)0x0) {
      iVar1 = atoi(local_68);
      if (local_80 == (char *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = atoi(local_80);
      }
      FUN_00172b08(__ptr,&DAT_0011cd8e,iVar1,iVar2);
    }
    if (local_90 != (char *)0x0) {
      iVar1 = atoi(local_90);
      FUN_00172d38(__ptr,&DAT_0011b905,iVar1);
    }
    if (local_88 == 0) goto LAB_001724b0;
    iVar1 = mp4ff_meta_genre_to_index(local_88);
    if (iVar1 != 0) {
      FUN_00172d38(__ptr,&DAT_0011b0ce,iVar1);
      goto LAB_001724b0;
    }
    FUN_00172e7c(__ptr,&DAT_0011b0c7,local_88,0);
    iVar1 = (int)param_1[1];
  }
  if (iVar1 != 0) {
    uVar15 = 0;
    do {
      if (__s[uVar15] == '\0') {
        lVar11 = *param_1;
        pcVar17 = *(char **)(lVar11 + uVar15 * 0x18);
        iVar1 = strcasecmp(pcVar17,"title");
        if (iVar1 == 0) {
          lVar10 = 0;
LAB_00172630:
          if ((&PTR_DAT_001a76a8)[lVar10 * 2] != (undefined *)0x0) {
            lVar11 = lVar11 + uVar15 * 0x18;
            FUN_00172e7c(__ptr,(&PTR_DAT_001a76a8)[lVar10 * 2],*(undefined8 *)(lVar11 + 8),
                         *(undefined4 *)(lVar11 + 0x10));
            goto LAB_001724e0;
          }
        }
        else {
          iVar1 = strcasecmp(pcVar17,"artist");
          if (iVar1 == 0) {
            lVar10 = 1;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"writer");
          if (iVar1 == 0) {
            lVar10 = 2;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"album");
          if (iVar1 == 0) {
            lVar10 = 3;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"lyrics");
          if (iVar1 == 0) {
            lVar10 = 4;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"date");
          if (iVar1 == 0) {
            lVar10 = 5;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"tool");
          if (iVar1 == 0) {
            lVar10 = 6;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"comment");
          if (iVar1 == 0) {
            lVar10 = 7;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"compilation");
          if (iVar1 == 0) {
            lVar10 = 8;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"cover");
          if (iVar1 == 0) {
            lVar10 = 9;
            goto LAB_00172630;
          }
          iVar1 = strcasecmp(pcVar17,"album_artist");
          if (iVar1 == 0) {
            lVar10 = 10;
            goto LAB_00172630;
          }
        }
        lVar11 = lVar11 + uVar15 * 0x18;
        uVar3 = *(uint *)(lVar11 + 0x10);
        pcVar14 = *(char **)(lVar11 + 8);
        if (uVar3 == 0) {
          sVar5 = strlen(pcVar14);
          uVar3 = (uint)sVar5;
        }
        sVar5 = strlen(pcVar17);
        sVar6 = strlen(pcVar14);
        membuffer_write_int32(__ptr,(int)sVar5 + (int)sVar6 + 0x40);
        if ((int)__ptr[2] == 0) {
          uVar8 = *(uint *)(__ptr + 1);
          uVar7 = (ulong)*(uint *)((long)__ptr + 0xc);
          if (*(uint *)((long)__ptr + 0xc) < uVar8 + 4) {
            do {
              uVar9 = (int)uVar7 * 2;
              uVar7 = (ulong)uVar9;
            } while (uVar9 < uVar8 + 4);
            *(uint *)((long)__ptr + 0xc) = uVar9;
            pvVar4 = realloc((void *)*__ptr,uVar7);
            if (pvVar4 == (void *)0x0) {
              free((void *)*__ptr);
              *__ptr = 0;
              *(undefined4 *)(__ptr + 2) = 1;
              goto LAB_001726e0;
            }
            uVar8 = *(uint *)(__ptr + 1);
            *__ptr = (long)pvVar4;
          }
          else {
            pvVar4 = (void *)*__ptr;
          }
          *(undefined4 *)((long)pvVar4 + (ulong)uVar8) = 0x2d2d2d2d;
          *(int *)(__ptr + 1) = (int)__ptr[1] + 4;
        }
LAB_001726e0:
        membuffer_write_int32(__ptr,0x1c);
        if ((int)__ptr[2] == 0) {
          uVar8 = *(uint *)(__ptr + 1);
          uVar7 = (ulong)*(uint *)((long)__ptr + 0xc);
          if (*(uint *)((long)__ptr + 0xc) < uVar8 + 4) {
            do {
              uVar9 = (int)uVar7 * 2;
              uVar7 = (ulong)uVar9;
            } while (uVar9 < uVar8 + 4);
            *(uint *)((long)__ptr + 0xc) = uVar9;
            pvVar4 = realloc((void *)*__ptr,uVar7);
            if (pvVar4 == (void *)0x0) {
              free((void *)*__ptr);
              *__ptr = 0;
              *(undefined4 *)(__ptr + 2) = 1;
              goto LAB_00172748;
            }
            uVar8 = *(uint *)(__ptr + 1);
            *__ptr = (long)pvVar4;
          }
          else {
            pvVar4 = (void *)*__ptr;
          }
          *(undefined4 *)((long)pvVar4 + (ulong)uVar8) = 0x6e61656d;
          *(int *)(__ptr + 1) = (int)__ptr[1] + 4;
        }
LAB_00172748:
        membuffer_write_int32(__ptr,0);
        if ((int)__ptr[2] == 0) {
          uVar8 = *(uint *)(__ptr + 1);
          uVar7 = (ulong)*(uint *)((long)__ptr + 0xc);
          if (*(uint *)((long)__ptr + 0xc) < uVar8 + 0x10) {
            do {
              uVar9 = (int)uVar7 * 2;
              uVar7 = (ulong)uVar9;
            } while (uVar9 < uVar8 + 0x10);
            *(uint *)((long)__ptr + 0xc) = uVar9;
            pvVar4 = realloc((void *)*__ptr,uVar7);
            if (pvVar4 == (void *)0x0) {
              free((void *)*__ptr);
              *__ptr = 0;
              *(undefined4 *)(__ptr + 2) = 1;
              goto LAB_001727b4;
            }
            uVar8 = *(uint *)(__ptr + 1);
            *__ptr = (long)pvVar4;
          }
          else {
            pvVar4 = (void *)*__ptr;
          }
          builtin_strncpy((char *)((long)pvVar4 + (ulong)uVar8),"com.apple.iTunes",0x10);
          *(int *)(__ptr + 1) = (int)__ptr[1] + 0x10;
        }
LAB_001727b4:
        sVar5 = strlen(pcVar17);
        membuffer_write_int32(__ptr,(int)sVar5 + 0xc);
        if ((int)__ptr[2] == 0) {
          uVar8 = *(uint *)(__ptr + 1);
          uVar7 = (ulong)*(uint *)((long)__ptr + 0xc);
          if (*(uint *)((long)__ptr + 0xc) < uVar8 + 4) {
            do {
              uVar9 = (int)uVar7 * 2;
              uVar7 = (ulong)uVar9;
            } while (uVar9 < uVar8 + 4);
            *(uint *)((long)__ptr + 0xc) = uVar9;
            pvVar4 = realloc((void *)*__ptr,uVar7);
            if (pvVar4 == (void *)0x0) {
              free((void *)*__ptr);
              *__ptr = 0;
              *(undefined4 *)(__ptr + 2) = 1;
              goto LAB_00172824;
            }
            uVar8 = *(uint *)(__ptr + 1);
            *__ptr = (long)pvVar4;
          }
          else {
            pvVar4 = (void *)*__ptr;
          }
          *(undefined4 *)((long)pvVar4 + (ulong)uVar8) = 0x656d616e;
          *(int *)(__ptr + 1) = (int)__ptr[1] + 4;
        }
LAB_00172824:
        membuffer_write_int32(__ptr,0);
        sVar5 = strlen(pcVar17);
        if ((int)__ptr[2] == 0) {
          uVar9 = *(uint *)(__ptr + 1);
          uVar7 = (ulong)*(uint *)((long)__ptr + 0xc);
          uVar8 = uVar9 + (int)sVar5;
          if (*(uint *)((long)__ptr + 0xc) < uVar8) {
            do {
              uVar9 = (int)uVar7 * 2;
              uVar7 = (ulong)uVar9;
            } while (uVar9 < uVar8);
            *(uint *)((long)__ptr + 0xc) = uVar9;
            pvVar4 = realloc((void *)*__ptr,uVar7);
            if (pvVar4 == (void *)0x0) {
              free((void *)*__ptr);
              *__ptr = 0;
              *(undefined4 *)(__ptr + 2) = 1;
              goto LAB_0017289c;
            }
            uVar9 = *(uint *)(__ptr + 1);
            *__ptr = (long)pvVar4;
          }
          if (pcVar17 != (char *)0x0) {
            memcpy((void *)(*__ptr + (ulong)uVar9),pcVar17,sVar5 & 0xffffffff);
            uVar9 = *(uint *)(__ptr + 1);
          }
          *(uint *)(__ptr + 1) = uVar9 + (int)sVar5;
        }
LAB_0017289c:
        membuffer_write_int32(__ptr,uVar3 + 0x10);
        if ((int)__ptr[2] == 0) {
          uVar8 = *(uint *)(__ptr + 1);
          uVar7 = (ulong)*(uint *)((long)__ptr + 0xc);
          if (*(uint *)((long)__ptr + 0xc) < uVar8 + 4) {
            do {
              uVar9 = (int)uVar7 * 2;
              uVar7 = (ulong)uVar9;
            } while (uVar9 < uVar8 + 4);
            *(uint *)((long)__ptr + 0xc) = uVar9;
            pvVar4 = realloc((void *)*__ptr,uVar7);
            if (pvVar4 == (void *)0x0) {
              free((void *)*__ptr);
              *__ptr = 0;
              *(undefined4 *)(__ptr + 2) = 1;
              goto LAB_00172908;
            }
            uVar8 = *(uint *)(__ptr + 1);
            *__ptr = (long)pvVar4;
          }
          else {
            pvVar4 = (void *)*__ptr;
          }
          *(undefined4 *)((long)pvVar4 + (ulong)uVar8) = 0x61746164;
          *(int *)(__ptr + 1) = (int)__ptr[1] + 4;
        }
LAB_00172908:
        membuffer_write_int32(__ptr,1);
        membuffer_write_int32(__ptr,0);
        if ((int)__ptr[2] == 0) {
          uVar8 = *(uint *)(__ptr + 1);
          uVar7 = (ulong)*(uint *)((long)__ptr + 0xc);
          if (*(uint *)((long)__ptr + 0xc) < uVar8 + uVar3) {
            do {
              uVar9 = (int)uVar7 * 2;
              uVar7 = (ulong)uVar9;
            } while (uVar9 < uVar8 + uVar3);
            *(uint *)((long)__ptr + 0xc) = uVar9;
            pvVar4 = realloc((void *)*__ptr,uVar7);
            if (pvVar4 == (void *)0x0) {
              free((void *)*__ptr);
              *__ptr = 0;
              *(undefined4 *)(__ptr + 2) = 1;
              goto LAB_001724e0;
            }
            uVar8 = *(uint *)(__ptr + 1);
            *__ptr = (long)pvVar4;
          }
          if (pcVar14 != (char *)0x0) {
            memcpy((void *)(*__ptr + (ulong)uVar8),pcVar14,(ulong)uVar3);
            uVar8 = *(uint *)(__ptr + 1);
          }
          *(uint *)(__ptr + 1) = uVar8 + uVar3;
        }
      }
LAB_001724e0:
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)(param_1 + 1));
  }
  free(__s);
  if ((int)__ptr[2] == 0) {
    uVar3 = *(uint *)(__ptr + 1);
    pvVar4 = (void *)*__ptr;
    *param_3 = uVar3;
    if (pvVar4 == (void *)0x0) {
      __dest = (void *)0x0;
    }
    else {
      if ((uVar3 == 0) || (__dest = malloc((ulong)uVar3), __dest == (void *)0x0)) {
        uVar12 = 1;
        *param_2 = 0;
        *(undefined4 *)(__ptr + 2) = 1;
        free(pvVar4);
        goto LAB_00172adc;
      }
      memcpy(__dest,pvVar4,(ulong)uVar3);
      free(pvVar4);
    }
    *param_2 = __dest;
    uVar12 = 1;
  }
  else if ((void *)*__ptr == (void *)0x0) {
    uVar12 = 0;
  }
  else {
    free((void *)*__ptr);
    uVar12 = 0;
  }
LAB_00172adc:
  free(__ptr);
  return uVar12;
}

