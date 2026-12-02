// rea decompile_all
// name: FUN_0019c490
// address: 0x19c490
// body: available
// range: 0x19c490-0x19ca1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19c994 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019c490(ulong *param_1,uint param_2,uint param_3,ulong *param_4,undefined8 param_5,
                 ulong *param_6)

{
  byte bVar1;
  ulong *puVar2;
  byte bVar3;
  char *pcVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong *puVar14;
  undefined4 uVar15;
  ulong uVar16;
  ulong uVar17;
  byte *extraout_x9;
  ulong uVar18;
  byte *pbVar19;
  byte *pbVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 uVar23;
  byte *pbVar24;
  ulong *puVar25;
  long lVar26;
  undefined **ppuStack_120;
  byte *pbStack_118;
  long lStack_110;
  code *pcStack_108;
  ulong uStack_100;
  ulong *puStack_f8;
  ulong *puStack_f0;
  ulong uStack_e8;
  byte *pbStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  byte *pbStack_c8;
  ulong uStack_c0;
  ulong *puStack_b8;
  uint local_a4;
  ulong *local_a0;
  uint local_94;
  ulong *local_90;
  ulong local_88;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  undefined8 local_68;
  
  uVar22 = (ulong)param_2;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) {
      return;
    }
    if (((param_2 ^ 0xffffffff) & 0xc) == 0) {
      uVar15 = 2;
      goto LAB_0019c884;
    }
  }
  else if ((param_2 & 0xe) != 0) {
    return;
  }
  local_90 = param_4;
  pcVar4 = (char *)FUN_0019dd04(param_5);
  if (pcVar4 != (char *)0x0) {
    param_1[2] = (ulong)pcVar4;
    local_a4 = param_3;
    puVar5 = (ulong *)FUN_0019dd90(param_5);
    uVar6 = FUN_0019dd38(param_5);
    local_70 = (byte *)(pcVar4 + 1);
    if (*pcVar4 == -1) {
      pbVar24 = (byte *)(pcVar4 + 2);
      bVar1 = *local_70;
      uVar7 = uVar6;
    }
    else {
      uVar7 = FUN_0019cc3c(&local_70,*pcVar4,0);
      pbVar24 = local_70 + 1;
      bVar1 = *local_70;
    }
    local_88 = (ulong)bVar1;
    if (local_88 == 0xff) {
      local_80 = (byte *)0x0;
    }
    else {
      uVar18 = 0;
      uVar16 = 0;
      pbVar19 = pbVar24;
      do {
        pbVar24 = pbVar19 + 1;
        bVar1 = *pbVar19;
        uVar17 = uVar18 & 0x3f;
        uVar18 = uVar18 + 7;
        uVar16 = ((ulong)bVar1 & 0x7f) << uVar17 | uVar16;
        pbVar19 = pbVar24;
      } while ((char)bVar1 < '\0');
      local_80 = pbVar24 + uVar16;
    }
    uVar18 = 0;
    uVar16 = 0;
    puVar14 = (ulong *)((long)puVar5 + ~uVar6);
    puVar25 = (ulong *)(ulong)*pbVar24;
    pbVar24 = pbVar24 + 1;
    do {
      pbVar19 = pbVar24 + 1;
      bVar1 = *pbVar24;
      uVar6 = uVar18 & 0x3f;
      uVar18 = uVar18 + 7;
      uVar16 = ((ulong)bVar1 & 0x7f) << uVar6 | uVar16;
      pbVar24 = pbVar19;
    } while ((char)bVar1 < '\0');
    local_78 = pbVar19;
    local_70 = pbVar19;
    do {
      if (pbVar19 + (uVar16 & 0xffffffff) <= local_78) break;
      puVar5 = (ulong *)FUN_0019cc3c(&local_78,puVar25,0);
      lVar8 = FUN_0019cc3c(&local_78,puVar25,0);
      lVar9 = FUN_0019cc3c(&local_78,puVar25,0);
      uVar6 = 0;
      uVar18 = 0;
      pbVar24 = local_78;
      do {
        local_78 = pbVar24 + 1;
        bVar1 = *pbVar24;
        uVar17 = uVar6 & 0x3f;
        uVar6 = uVar6 + 7;
        uVar18 = ((ulong)bVar1 & 0x7f) << uVar17 | uVar18;
        pbVar24 = local_78;
      } while ((char)bVar1 < '\0');
      if ((puVar5 <= puVar14) && (puVar14 < (ulong *)(lVar8 + (long)puVar5))) {
        if (lVar9 == 0) goto LAB_0019c880;
        param_1[3] = lVar9 + uVar7;
        if (uVar18 == 0) {
          uVar15 = 6;
          if ((param_2 & 1) != 0) {
            uVar15 = 8;
          }
          goto LAB_0019c884;
        }
        puVar5 = (ulong *)(ulong)local_a4;
        uVar7 = local_88 & 0xf;
        pbVar19 = pbVar19 + uVar18 + (uVar16 & 0xffffffff) + -1;
        local_a0 = local_90 + 4;
        local_94 = 0x1c1dU >> uVar7 & 1;
        uVar6 = 0;
        goto LAB_0019c6d0;
      }
    } while (puVar5 <= puVar14);
    __cxa_begin_catch(local_90);
    if ((local_a4 & 1) != 0) {
      do {
        FUN_00180d78(local_90[-7]);
LAB_0019c988:
        __cxa_begin_catch(local_90);
      } while (((ulong)puVar5 & 1) != 0);
    }
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
LAB_0019c880:
  uVar15 = 8;
  goto LAB_0019c884;
LAB_0019c6d0:
  puVar14 = local_90;
  uVar18 = 0;
  uVar16 = 0;
  pbVar24 = pbVar19;
  do {
    pbVar20 = pbVar24 + 1;
    bVar1 = *pbVar24;
    uVar17 = uVar18 & 0x3f;
    uVar18 = uVar18 + 7;
    uVar16 = ((ulong)bVar1 & 0x7f) << uVar17 | uVar16;
    pbVar24 = pbVar20;
  } while ((char)bVar1 < '\0');
  uVar17 = -1L << (uVar18 & 0x3f);
  if (0x3f < uVar18 || bVar1 < 0x40) {
    uVar17 = 0;
  }
  uVar16 = uVar16 | uVar17;
  puVar10 = puVar25;
  if (0 < (long)uVar16) {
    if (local_80 == (byte *)0x0) goto LAB_0019c988;
    if (0xc < (uint)uVar7) goto LAB_0019c988;
    if (local_94 == 0) goto LAB_0019c988;
    local_68 = (ulong *)(local_80 + *(long *)(&DAT_0013a6a8 + uVar7 * 8) * uVar16);
    puVar10 = (ulong *)FUN_0019cc3c(&local_68,local_88,0);
    puVar2 = local_90;
    if (puVar10 == (ulong *)0x0) {
      puVar10 = puVar25;
      if ((param_2 & 0xd) != 0) {
        *param_1 = uVar16;
        param_1[1] = (ulong)pbVar19;
LAB_0019c924:
        puVar5 = local_90;
        lVar8 = FUN_0019b748(local_90);
        if (lVar8 == 0x434c4e47432b2b01) {
          local_a0 = (ulong *)puVar5[-0xb];
        }
        param_1[4] = (ulong)local_a0;
        uVar15 = 6;
        goto LAB_0019c884;
      }
code_r0x0019c9c0:
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x2ec,
                "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & (_UA_SEARCH_PHASE | _UA_HANDLER_FRAME | _UA_FORCE_UNWIND)");
    }
    else {
      if (((ulong)puVar5 & 1) == 0) {
LAB_0019c7b4:
        uVar18 = uVar6;
        puVar10 = puVar25;
        goto LAB_0019c838;
      }
      lVar8 = FUN_0019b748(local_90);
      local_68 = local_a0;
      if (lVar8 == 0x434c4e47432b2b01) {
        local_68 = (ulong *)puVar2[-0xb];
      }
      if ((local_68 == (ulong *)0x0) || (puVar2[-10] == 0)) {
        __cxa_begin_catch(puVar2);
        FUN_00180d78(puVar2[-7]);
        puVar14 = param_6;
        puVar5 = puVar2;
LAB_0019c9a8:
        __cxa_begin_catch(puVar14);
        FUN_00180d78(puVar14[-7]);
        param_1 = puVar14;
        goto code_r0x0019c9c0;
      }
      uVar18 = (**(code **)(*puVar10 + 0x20))(puVar10,puVar2[-10],&local_68);
      puVar5 = (ulong *)(ulong)local_a4;
      puVar25 = puVar10;
      if ((uVar18 & 1) == 0) goto LAB_0019c7b4;
      if ((param_2 & 9) != 0) {
        *param_1 = uVar16;
        param_1[1] = (ulong)pbVar19;
        *(undefined4 *)(param_1 + 5) = 6;
        param_1[4] = (ulong)local_68;
        return;
      }
    }
    __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x306,
              "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
              ,"actions & (_UA_SEARCH_PHASE | _UA_FORCE_UNWIND)");
code_r0x0019ca00:
    lVar8 = __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x327,
                      "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                      ,"actions & _UA_SEARCH_PHASE");
    pcStack_108 = __cxa_call_unexpected;
    uStack_d8 = 0xffffffffffffffff;
    lStack_110 = (long)register0x00000008 + -0x60;
    uStack_100 = uVar7;
    puStack_f8 = puVar5;
    puStack_f0 = puVar10;
    uStack_e8 = uVar16;
    pbStack_e0 = pbVar19;
    uStack_d0 = uVar22;
    pbStack_c8 = pbVar20;
    uStack_c0 = uVar6;
    puStack_b8 = param_1;
    if (lVar8 == 0) {
      __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    __cxa_begin_catch();
    uVar6 = FUN_0019b754(lVar8);
    if ((uVar6 & 1) == 0) {
      uVar11 = std::get_terminate();
      uVar23 = std::get_unexpected();
      uVar21 = 0;
      lVar9 = 0;
    }
    else {
      uVar23 = *(undefined8 *)(lVar8 + -0x40);
      uVar11 = *(undefined8 *)(lVar8 + -0x38);
      lVar9 = lVar8 + -0x60;
      pbVar19 = *(byte **)(lVar8 + -0x18);
      uVar21 = *(undefined8 *)(lVar8 + -0x10);
      uVar22 = (ulong)*(int *)(lVar8 + -0x24);
    }
    FUN_00180d2c(uVar23);
    __cxa_begin_catch();
    if ((uVar6 & 1) == 0) goto LAB_0019cba8;
    pbStack_118 = pbVar19 + 1;
    FUN_0019cc3c(&pbStack_118,*pbVar19,uVar21);
    bVar1 = *pbStack_118;
    if (bVar1 != 0xff) goto LAB_0019cac4;
    do {
      FUN_00180d78(uVar11);
      pbStack_118 = extraout_x9;
LAB_0019cac4:
      uVar6 = 0;
      uVar7 = 0;
      pbVar24 = pbStack_118 + 1;
      do {
        pbVar20 = pbVar24 + 1;
        bVar3 = *pbVar24;
        uVar18 = uVar6 & 0x3f;
        uVar6 = uVar6 + 7;
        uVar7 = ((ulong)bVar3 & 0x7f) << uVar18 | uVar7;
        pbVar24 = pbVar20;
      } while ((char)bVar3 < '\0');
      pbStack_118 = pbVar20;
      plVar12 = (long *)__cxa_get_globals_fast();
      lVar26 = *plVar12;
    } while (lVar26 == 0);
    bVar3 = FUN_0019b754(lVar26 + 0x60);
    if ((bVar3 & lVar26 != lVar9) == 1) {
      uVar23 = *(undefined8 *)(lVar26 + 0x10);
      lVar9 = FUN_0019b748(lVar26 + 0x60);
      if (lVar9 == 0x434c4e47432b2b01) {
        lVar9 = *(long *)(lVar26 + 8);
      }
      else {
        lVar9 = lVar26 + 0x80;
      }
      uVar6 = FUN_0019ce28(uVar22,pbVar20 + uVar7,bVar1,uVar23,lVar9,lVar8,uVar21);
      if ((uVar6 & 1) == 0) {
        lVar8 = plVar12[1];
        *(int *)(lVar26 + 0x38) = -*(int *)(lVar26 + 0x38);
        *(int *)(plVar12 + 1) = (int)lVar8 + 1;
        __cxa_end_catch();
        __cxa_end_catch();
        __cxa_begin_catch(lVar26 + 0x60);
        uVar23 = __cxa_rethrow();
        goto LAB_0019cc0c;
      }
    }
    pbVar19 = &std::bad_exception::vtable;
    ppuStack_120 = &PTR__bad_array_new_length_001a7fd0;
    uVar22 = FUN_0019ce28(uVar22,pbVar20 + uVar7,bVar1,&std::bad_exception::typeinfo,&ppuStack_120,
                          lVar8,uVar21);
    if ((uVar22 & 1) != 0) {
      std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&ppuStack_120);
LAB_0019cba8:
      __cxa_end_catch();
      FUN_00180d78(uVar11);
    }
    __cxa_end_catch();
    puVar13 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar13 = pbVar19 + 0x10;
    uVar23 = __cxa_throw(puVar13,&std::bad_exception::typeinfo,
                         std::bad_array_new_length::~bad_array_new_length);
LAB_0019cc0c:
    std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&ppuStack_120);
    __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
    FUN_0019db8c(uVar23);
  }
  uVar18 = (ulong)((uint)(uVar16 == 0) | (uint)uVar6);
  if (uVar16 != 0) {
    if ((param_2 >> 3 & 1) == 0) {
      if (((ulong)puVar5 & 1) == 0) {
        *param_1 = uVar16;
        param_1[1] = (ulong)pbVar19;
        goto LAB_0019c924;
      }
      lVar8 = FUN_0019b748(local_90);
      puVar10 = local_a0;
      if (lVar8 == 0x434c4e47432b2b01) {
        puVar10 = (ulong *)puVar14[-0xb];
      }
      if ((puVar10 == (ulong *)0x0) || (puVar14[-10] == 0)) goto LAB_0019c9a8;
      uVar17 = FUN_0019ce28(uVar16,local_80,local_88,puVar14[-10],puVar10,puVar14,0);
      param_6 = puVar14;
      uVar18 = uVar6;
      if ((uVar17 & 1) == 0) goto LAB_0019c838;
      if ((param_2 & 1) == 0) goto code_r0x0019ca00;
      *param_1 = uVar16;
      param_1[1] = (ulong)pbVar19;
      uVar15 = 6;
      param_1[4] = (ulong)puVar10;
      goto LAB_0019c884;
    }
  }
LAB_0019c838:
  uVar6 = 0;
  uVar16 = 0;
  do {
    bVar1 = *pbVar24;
    uVar17 = uVar6 & 0x3f;
    uVar6 = uVar6 + 7;
    uVar16 = ((ulong)bVar1 & 0x7f) << uVar17 | uVar16;
    pbVar24 = pbVar24 + 1;
  } while ((char)bVar1 < '\0');
  uVar17 = -1L << (uVar6 & 0x3f);
  if (0x3f < uVar6 || bVar1 < 0x40) {
    uVar17 = 0;
  }
  if ((uVar16 | uVar17) == 0) goto LAB_0019c8c0;
  pbVar19 = pbVar20 + (uVar16 | uVar17);
  uVar6 = uVar18;
  puVar25 = puVar10;
  goto LAB_0019c6d0;
LAB_0019c8c0:
  uVar15 = 6;
  if (((uint)uVar18 & (param_2 & 2) >> 1) == 0) {
    uVar15 = 8;
  }
LAB_0019c884:
  *(undefined4 *)(param_1 + 5) = uVar15;
  return;
}

