// rea decompile_all
// name: __gxx_personality_v0
// address: 0x1866d0
// body: available
// range: 0x1866d0-0x186c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186c40 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 __gxx_personality_v0(int param_1,uint param_2,ulong param_3,long param_4,long param_5)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  byte bVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  byte *extraout_x9;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  ulong uVar20;
  byte *pbVar21;
  byte *unaff_x28;
  long lVar22;
  undefined **ppuStack_130;
  byte *pbStack_128;
  long lStack_120;
  code *pcStack_118;
  byte *pbStack_110;
  byte *pbStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  byte *pbStack_f0;
  byte *pbStack_e8;
  byte *pbStack_e0;
  ulong uStack_d8;
  long lStack_d0;
  long lStack_c8;
  long local_b8;
  char *local_b0;
  byte *local_a8;
  byte *local_a0;
  undefined8 local_98;
  ulong local_90;
  ulong local_88;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  undefined8 local_68;
  
  if (param_1 != 1) {
    return 3;
  }
  if (param_4 == 0) {
    return 3;
  }
  if (param_5 == 0) {
    return 3;
  }
  if ((param_2 == 6) && ((byte *)(param_3 & 0xffffffffffffff00) == (byte *)0x434c4e47432b2b00)) {
    iVar2 = *(int *)(param_4 + -0x24);
    uVar16 = *(undefined8 *)(param_4 + -0x10);
    thunk_FUN_00187e34(param_5,0,param_4);
    thunk_FUN_00187e34(param_5,1,(long)iVar2);
    FUN_00187d00(param_5,uVar16);
    if (-1 < iVar2) {
      return 7;
    }
    goto LAB_00186774;
  }
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) {
      return 3;
    }
    if (((param_2 ^ 0xffffffff) & 0xc) == 0) {
      lVar17 = 0;
LAB_00186798:
      uVar20 = 0;
      goto LAB_0018679c;
    }
  }
  else if ((param_2 & 0xe) != 0) {
    return 3;
  }
  pcVar6 = (char *)FUN_00187c44(param_5);
  if (pcVar6 == (char *)0x0) {
    return 8;
  }
  pbVar7 = (byte *)FUN_00187cd0(param_5);
  uVar20 = FUN_00187c78(param_5);
  local_70 = (byte *)(pcVar6 + 1);
  if (*pcVar6 == -1) {
    local_88 = uVar20;
  }
  else {
    local_88 = FUN_00186e88(&local_70,*pcVar6,0);
  }
  pbVar12 = local_70 + 1;
  local_90 = (ulong)*local_70;
  if (local_90 == 0xff) {
    local_80 = (byte *)0x0;
  }
  else {
    uVar14 = 0;
    uVar13 = 0;
    pbVar21 = pbVar12;
    do {
      pbVar12 = pbVar21 + 1;
      bVar1 = *pbVar21;
      uVar3 = uVar14 & 0x3f;
      uVar14 = uVar14 + 7;
      uVar13 = ((ulong)bVar1 & 0x7f) << uVar3 | uVar13;
      pbVar21 = pbVar12;
    } while ((char)bVar1 < '\0');
    local_80 = pbVar12 + uVar13;
  }
  uVar14 = 0;
  local_98 = 0;
  pbVar21 = pbVar7 + ~uVar20;
  uVar20 = (ulong)*pbVar12;
  pbVar12 = pbVar12 + 1;
  do {
    pbVar18 = pbVar12 + 1;
    bVar1 = *pbVar12;
    uVar13 = uVar14 & 0x3f;
    uVar14 = uVar14 + 7;
    local_98 = ((ulong)bVar1 & 0x7f) << uVar13 | local_98;
    pbVar12 = pbVar18;
  } while ((char)bVar1 < '\0');
  local_98 = local_98 & 0xffffffff;
  pbVar12 = pbVar18 + local_98;
  local_b0 = pcVar6;
  local_a0 = (byte *)(param_3 & 0xffffffffffffff00);
  local_78 = pbVar18;
  local_70 = pbVar18;
  do {
    if (pbVar12 <= local_78) break;
    pbVar7 = (byte *)FUN_00186e88(&local_78,uVar20,0);
    unaff_x28 = (byte *)FUN_00186e88(&local_78,uVar20,0);
    lVar17 = FUN_00186e88(&local_78,uVar20,0);
    uVar14 = 0;
    uVar13 = 0;
    pbVar8 = local_78;
    do {
      local_78 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar3 = uVar14 & 0x3f;
      uVar14 = uVar14 + 7;
      uVar13 = ((ulong)bVar1 & 0x7f) << uVar3 | uVar13;
      pbVar8 = local_78;
    } while ((char)bVar1 < '\0');
    if ((pbVar7 <= pbVar21) && (pbVar21 < unaff_x28 + (long)pbVar7)) {
      if (lVar17 == 0) {
        return 8;
      }
      lVar17 = lVar17 + local_88;
      if (uVar13 == 0) {
        if ((param_2 & 1) != 0) {
          return 8;
        }
        goto LAB_00186798;
      }
      local_88 = local_90 & 0xf;
      pbVar18 = pbVar18 + uVar13 + local_98 + -1;
      local_a8 = (byte *)(param_4 + 0x20);
      local_98 = CONCAT44(local_98._4_4_,0x1c1d >> local_88) & 0xffffffff00000001;
      pbVar12 = local_a0;
      pbVar21 = (byte *)0x0;
      local_b8 = lVar17;
      goto LAB_001869a0;
    }
  } while (pbVar7 <= pbVar21);
  __cxa_begin_catch(param_4);
  pbVar8 = local_a0;
joined_r0x00186c50:
  if (pbVar8 != (byte *)0x434c4e47432b2b00) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  FUN_0016b668(*(undefined8 *)(param_4 + -0x38));
LAB_00186c5c:
  __cxa_begin_catch(param_4);
  lVar17 = FUN_0016b668(*(undefined8 *)(param_4 + -0x38));
  pcStack_118 = __cxa_call_unexpected;
  uStack_f8 = 0x434c4e47432b2b00;
  lStack_120 = (long)register0x00000008 + -0x60;
  pbStack_110 = unaff_x28;
  pbStack_108 = pbVar7;
  uStack_100 = uVar20;
  pbStack_f0 = pbVar18;
  pbStack_e8 = pbVar21;
  pbStack_e0 = pbVar12;
  uStack_d8 = (ulong)param_2;
  lStack_d0 = param_5;
  lStack_c8 = param_4;
  if (lVar17 == 0) {
    __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  __cxa_begin_catch();
  uVar20 = FUN_00185bdc(lVar17);
  if ((uVar20 & 1) == 0) {
    uVar9 = std::get_terminate();
    uVar16 = std::get_unexpected();
    uVar15 = 0;
    lVar19 = 0;
  }
  else {
    uVar16 = *(undefined8 *)(lVar17 + -0x40);
    uVar9 = *(undefined8 *)(lVar17 + -0x38);
    lVar19 = lVar17 + -0x60;
    pbVar18 = *(byte **)(lVar17 + -0x18);
    uVar15 = *(undefined8 *)(lVar17 + -0x10);
    pbVar12 = (byte *)(long)*(int *)(lVar17 + -0x24);
  }
  FUN_0016b61c(uVar16);
  __cxa_begin_catch();
  if ((uVar20 & 1) != 0) {
    pbStack_128 = pbVar18 + 1;
    FUN_00186e88(&pbStack_128,*pbVar18,uVar15);
    bVar1 = *pbStack_128;
    if (bVar1 != 0xff) goto LAB_00186d14;
    do {
      FUN_0016b668(uVar9);
      pbStack_128 = extraout_x9;
LAB_00186d14:
      uVar20 = 0;
      uVar14 = 0;
      pbVar7 = pbStack_128 + 1;
      do {
        pbVar21 = pbVar7 + 1;
        bVar5 = *pbVar7;
        uVar13 = uVar20 & 0x3f;
        uVar20 = uVar20 + 7;
        uVar14 = ((ulong)bVar5 & 0x7f) << uVar13 | uVar14;
        pbVar7 = pbVar21;
      } while ((char)bVar5 < '\0');
      pbStack_128 = pbVar21;
      plVar10 = (long *)__cxa_get_globals_fast();
      lVar22 = *plVar10;
    } while (lVar22 == 0);
    bVar5 = FUN_00185bdc(lVar22 + 0x60);
    if ((bVar5 & lVar22 != lVar19) == 1) {
      uVar16 = *(undefined8 *)(lVar22 + 0x10);
      lVar19 = FUN_00185bd0(lVar22 + 0x60);
      if (lVar19 == 0x434c4e47432b2b01) {
        lVar19 = *(long *)(lVar22 + 8);
      }
      else {
        lVar19 = lVar22 + 0x80;
      }
      uVar20 = FUN_00187030(pbVar12,pbVar21 + uVar14,bVar1,uVar16,lVar19,lVar17,uVar15);
      if ((uVar20 & 1) == 0) {
        lVar17 = plVar10[1];
        *(int *)(lVar22 + 0x38) = -*(int *)(lVar22 + 0x38);
        *(int *)(plVar10 + 1) = (int)lVar17 + 1;
        __cxa_end_catch();
        __cxa_end_catch();
        __cxa_begin_catch(lVar22 + 0x60);
        uVar16 = __cxa_rethrow();
        std::bad_alloc::~bad_alloc((bad_alloc *)&ppuStack_130);
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        FUN_00187acc(uVar16);
      }
    }
    pbVar18 = &std::bad_exception::vtable;
    ppuStack_130 = &PTR__bad_alloc_001906a0;
    uVar20 = FUN_00187030(pbVar12,pbVar21 + uVar14,bVar1,&std::bad_exception::typeinfo,&ppuStack_130
                          ,lVar17,uVar15);
    if ((uVar20 & 1) == 0) goto LAB_00186e04;
    std::bad_alloc::~bad_alloc((bad_alloc *)&ppuStack_130);
  }
  __cxa_end_catch();
  FUN_0016b668(uVar9);
LAB_00186e04:
  __cxa_end_catch();
  puVar11 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar11 = pbVar18 + 0x10;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar11,&std::bad_exception::typeinfo,std::bad_alloc::~bad_alloc);
LAB_001869a0:
  uVar14 = 0;
  uVar20 = 0;
  pbVar8 = pbVar18;
  do {
    unaff_x28 = pbVar8 + 1;
    bVar1 = *pbVar8;
    uVar13 = uVar14 & 0x3f;
    uVar14 = uVar14 + 7;
    uVar20 = ((ulong)bVar1 & 0x7f) << uVar13 | uVar20;
    pbVar8 = unaff_x28;
  } while ((char)bVar1 < '\0');
  uVar13 = -1L << (uVar14 & 0x3f);
  if (0x3f < uVar14 || bVar1 < 0x40) {
    uVar13 = 0;
  }
  uVar20 = uVar20 | uVar13;
  if ((long)uVar20 < 1) {
    pbVar8 = (byte *)(ulong)((uint)(uVar20 == 0) | (uint)pbVar21);
    if (((param_2 >> 3 & 1) == 0) && (uVar20 != 0)) {
      lVar19 = FUN_00185bd0(param_4);
      if (pbVar12 != (byte *)0x434c4e47432b2b00) goto joined_r0x00186c1c;
      pbVar7 = local_a8;
      if (lVar19 == 0x434c4e47432b2b01) {
        pbVar7 = *(byte **)(param_4 + -0x58);
      }
      if ((pbVar7 == (byte *)0x0) || (*(long *)(param_4 + -0x50) == 0)) goto LAB_00186c5c;
      uVar14 = FUN_00187030(uVar20,local_80,local_90,*(long *)(param_4 + -0x50),pbVar7,param_4,0);
      pbVar8 = pbVar21;
      lVar17 = local_b8;
      pbVar4 = pbVar7;
      if ((uVar14 & 1) != 0) goto joined_r0x00186c24;
    }
  }
  else {
    if (((local_80 == (byte *)0x0) || (0xc < (uint)local_88)) || ((local_98 & 1) == 0)) {
      __cxa_begin_catch(param_4);
      pbVar8 = pbVar12;
      goto joined_r0x00186c50;
    }
    local_68 = local_80 + *(long *)(&DAT_00124ad8 + local_88 * 8) * uVar20;
    pbVar8 = (byte *)FUN_00186e88(&local_68,local_90,0);
    if (pbVar8 == (byte *)0x0) {
      lVar19 = FUN_00185bd0(param_4);
joined_r0x00186c1c:
      lVar17 = local_b8;
      pbVar4 = local_a8;
      if (lVar19 == 0x434c4e47432b2b01) {
        pbVar4 = *(byte **)(param_4 + -0x58);
      }
      goto joined_r0x00186c24;
    }
    if (pbVar12 == (byte *)0x434c4e47432b2b00) {
      lVar17 = FUN_00185bd0(param_4);
      local_68 = local_a8;
      if (lVar17 == 0x434c4e47432b2b01) {
        local_68 = *(byte **)(param_4 + -0x58);
      }
      pbVar12 = pbVar8;
      if ((local_68 == (byte *)0x0) || (*(long *)(param_4 + -0x50) == 0)) goto LAB_00186c5c;
      uVar14 = (**(code **)(*(long *)pbVar8 + 0x20))(pbVar8,*(long *)(param_4 + -0x50),&local_68);
      pbVar12 = local_a0;
      lVar17 = local_b8;
      pbVar4 = local_68;
      if ((uVar14 & 1) != 0) goto joined_r0x00186c24;
    }
    pbVar8 = pbVar21;
  }
  uVar20 = 0;
  uVar14 = 0;
  pbVar21 = unaff_x28;
  do {
    bVar1 = *pbVar21;
    uVar13 = uVar20 & 0x3f;
    uVar20 = uVar20 + 7;
    uVar14 = ((ulong)bVar1 & 0x7f) << uVar13 | uVar14;
    pbVar21 = pbVar21 + 1;
  } while ((char)bVar1 < '\0');
  uVar13 = -1L << (uVar20 & 0x3f);
  if (0x3f < uVar20 || bVar1 < 0x40) {
    uVar13 = 0;
  }
  if ((uVar14 | uVar13) == 0) goto LAB_00186b6c;
  pbVar18 = unaff_x28 + (uVar14 | uVar13);
  pbVar21 = pbVar8;
  goto LAB_001869a0;
LAB_00186b6c:
  if (((uint)pbVar8 & (param_2 & 2) >> 1) == 0) {
    return 8;
  }
  pbVar18 = (byte *)0x0;
  uVar20 = 0;
  pbVar12 = local_a0;
  lVar17 = local_b8;
  pbVar4 = (byte *)0x0;
joined_r0x00186c24:
  if ((param_2 & 1) != 0) {
    if (pbVar12 == (byte *)0x434c4e47432b2b00) {
      *(int *)(param_4 + -0x24) = (int)uVar20;
      *(byte **)(param_4 + -0x20) = pbVar18;
      *(char **)(param_4 + -0x18) = local_b0;
      *(long *)(param_4 + -0x10) = lVar17;
      *(byte **)(param_4 + -8) = pbVar4;
      return 6;
    }
    return 6;
  }
  local_b8 = lVar17;
LAB_0018679c:
  thunk_FUN_00187e34(param_5,0,param_4);
  thunk_FUN_00187e34(param_5,1,uVar20);
  FUN_00187d00(param_5,lVar17);
  if (-1 < (long)uVar20) {
    return 7;
  }
LAB_00186774:
  *(undefined8 *)(param_4 + -0x10) = 0;
  return 7;
}

