// rea decompile_all
// name: __gxx_personality_v0
// address: 0x19c268
// body: available
// range: 0x19c268-0x19c48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong * __gxx_personality_v0
                  (int param_1,ulong param_2,ulong param_3,long param_4,long param_5,ulong *param_6)

{
  byte bVar1;
  int iVar2;
  ulong *puVar3;
  byte bVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  char *pcVar15;
  ulong *puVar16;
  undefined4 uVar17;
  ulong uVar18;
  ulong uVar19;
  byte *extraout_x9;
  ulong uVar20;
  ulong *puVar21;
  undefined8 uVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined8 uVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  byte *pbVar29;
  ulong *puVar30;
  long lVar31;
  undefined1 auVar32 [16];
  undefined **ppuStack_180;
  byte *pbStack_178;
  undefined1 **ppuStack_170;
  code *pcStack_168;
  ulong uStack_160;
  ulong *puStack_158;
  ulong *puStack_150;
  ulong uStack_148;
  byte *pbStack_140;
  undefined8 uStack_138;
  ulong uStack_130;
  byte *pbStack_128;
  ulong uStack_120;
  ulong *puStack_118;
  uint uStack_104;
  ulong *puStack_100;
  uint uStack_f4;
  ulong *puStack_f0;
  ulong uStack_e8;
  byte *pbStack_e0;
  byte *pbStack_d8;
  byte *pbStack_d0;
  ulong *puStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  int local_38;
  undefined1 auStack_34 [4];
  
  if (param_1 != 1) {
    return (ulong *)0x3;
  }
  if (param_4 == 0) {
    return (ulong *)0x3;
  }
  if (param_5 == 0) {
    return (ulong *)0x3;
  }
  param_3 = param_3 & 0xffffffffffffff00;
  lVar8 = param_5;
  if ((uint)param_2 == 6) {
    if (param_3 == 0x434c4e47432b2b00) {
      iVar2 = *(int *)(param_4 + -0x24);
      uVar22 = *(undefined8 *)(param_4 + -0x10);
      thunk_FUN_0019def4(param_5,0,param_4);
      thunk_FUN_0019def4(param_5,1,(long)iVar2);
      FUN_0019ddc0(param_5,uVar22);
      if (-1 < iVar2) {
        return (ulong *)0x7;
      }
      goto LAB_0019c2f8;
    }
    FUN_0019c490(&local_60,6,0,param_4);
  }
  else {
    FUN_0019c490(&local_60,param_2,param_3 == 0x434c4e47432b2b00,param_4);
  }
  if (local_38 == 3) {
    return (ulong *)0x3;
  }
  if (local_38 == 8) {
    return (ulong *)0x8;
  }
  if ((param_2 & 1) == 0) {
    if (((uint)param_2 >> 1 & 1) == 0) {
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x3da,
                "_Unwind_Reason_Code __cxxabiv1::__gxx_personality_v0(int, _Unwind_Action, uint64_t, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & _UA_CLEANUP_PHASE");
      goto code_r0x0019c454;
    }
    if (local_38 == 6) {
      thunk_FUN_0019def4(param_5,0,param_4);
      thunk_FUN_0019def4(param_5,1,local_60);
      FUN_0019ddc0(param_5,local_48);
      if (-1 < local_60) {
        return (ulong *)0x7;
      }
LAB_0019c2f8:
      *(undefined8 *)(param_4 + -0x10) = 0;
      return (ulong *)0x7;
    }
  }
  else {
    if (local_38 == 6) {
      if (param_3 == 0x434c4e47432b2b00) {
        *(int *)(param_4 + -0x24) = (int)local_60;
        *(undefined8 *)(param_4 + -0x18) = uStack_50;
        *(undefined8 *)(param_4 + -0x20) = local_58;
        *(undefined8 *)(param_4 + -0x10) = local_48;
        *(undefined8 *)(param_4 + -8) = uStack_40;
        return (ulong *)0x6;
      }
      return (ulong *)0x6;
    }
code_r0x0019c454:
    __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x3c8,
              "_Unwind_Reason_Code __cxxabiv1::__gxx_personality_v0(int, _Unwind_Action, uint64_t, _Unwind_Exception *, _Unwind_Context *)"
              ,"results.reason == _URC_HANDLER_FOUND");
  }
  uStack_104 = 0x11c841;
  pcVar15 = "results.reason == _URC_HANDLER_FOUND";
  auVar32 = __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x3db);
  uVar11 = auVar32._8_8_;
  puVar21 = auVar32._0_8_;
  pcStack_b8 = FUN_0019c490;
  uVar27 = uVar11 & 0xffffffff;
  puVar21[4] = 0;
  *(undefined4 *)(puVar21 + 5) = 3;
  puVar21[1] = 0;
  *puVar21 = 0;
  puVar21[3] = 0;
  puVar21[2] = 0;
  uVar26 = auVar32._8_4_;
  if ((uVar11 & 1) == 0) {
    if ((uVar26 >> 1 & 1) == 0) {
      return puVar21;
    }
    if (((uVar26 ^ 0xffffffff) & 0xc) == 0) {
      uVar17 = 2;
      puVar9 = puVar21;
      goto LAB_0019c884;
    }
  }
  else if ((uVar11 & 0xe) != 0) {
    return puVar21;
  }
  puStack_f0 = (ulong *)pcVar15;
  puStack_c0 = auStack_34 + 4;
  pcVar15 = (char *)FUN_0019dd04(lVar8);
  puVar9 = (ulong *)0x0;
  if (pcVar15 != (char *)0x0) {
    puVar21[2] = (ulong)pcVar15;
    puVar5 = (ulong *)FUN_0019dd90(lVar8);
    uVar6 = FUN_0019dd38(lVar8);
    pbStack_d0 = (byte *)(pcVar15 + 1);
    if (*pcVar15 == -1) {
      pbVar29 = (byte *)(pcVar15 + 2);
      bVar1 = *pbStack_d0;
      uVar7 = uVar6;
    }
    else {
      uVar7 = FUN_0019cc3c(&pbStack_d0,*pcVar15,0);
      pbVar29 = pbStack_d0 + 1;
      bVar1 = *pbStack_d0;
    }
    uStack_e8 = (ulong)bVar1;
    if (uStack_e8 == 0xff) {
      pbStack_e0 = (byte *)0x0;
    }
    else {
      uVar20 = 0;
      uVar18 = 0;
      pbVar23 = pbVar29;
      do {
        pbVar29 = pbVar23 + 1;
        bVar1 = *pbVar23;
        uVar19 = uVar20 & 0x3f;
        uVar20 = uVar20 + 7;
        uVar18 = ((ulong)bVar1 & 0x7f) << uVar19 | uVar18;
        pbVar23 = pbVar29;
      } while ((char)bVar1 < '\0');
      pbStack_e0 = pbVar29 + uVar18;
    }
    uVar20 = 0;
    uVar18 = 0;
    puVar16 = (ulong *)((long)puVar5 + ~uVar6);
    puVar30 = (ulong *)(ulong)*pbVar29;
    pbVar29 = pbVar29 + 1;
    do {
      pbVar23 = pbVar29 + 1;
      bVar1 = *pbVar29;
      uVar6 = uVar20 & 0x3f;
      uVar20 = uVar20 + 7;
      uVar18 = ((ulong)bVar1 & 0x7f) << uVar6 | uVar18;
      pbVar29 = pbVar23;
    } while ((char)bVar1 < '\0');
    pbStack_d8 = pbVar23;
    pbStack_d0 = pbVar23;
    do {
      if (pbVar23 + (uVar18 & 0xffffffff) <= pbStack_d8) break;
      puVar5 = (ulong *)FUN_0019cc3c(&pbStack_d8,puVar30,0);
      lVar8 = FUN_0019cc3c(&pbStack_d8,puVar30,0);
      puVar9 = (ulong *)FUN_0019cc3c(&pbStack_d8,puVar30,0);
      uVar6 = 0;
      uVar20 = 0;
      pbVar29 = pbStack_d8;
      do {
        pbStack_d8 = pbVar29 + 1;
        bVar1 = *pbVar29;
        uVar19 = uVar6 & 0x3f;
        uVar6 = uVar6 + 7;
        uVar20 = ((ulong)bVar1 & 0x7f) << uVar19 | uVar20;
        pbVar29 = pbStack_d8;
      } while ((char)bVar1 < '\0');
      if ((puVar5 <= puVar16) && (puVar16 < (ulong *)(lVar8 + (long)puVar5))) {
        if (puVar9 == (ulong *)0x0) goto LAB_0019c880;
        puVar21[3] = (ulong)((long)puVar9 + uVar7);
        if (uVar20 == 0) {
          uVar17 = 6;
          if ((uVar11 & 1) != 0) {
            uVar17 = 8;
          }
          goto LAB_0019c884;
        }
        puVar5 = (ulong *)(ulong)uStack_104;
        uVar7 = uStack_e8 & 0xf;
        pbVar23 = pbVar23 + uVar20 + (uVar18 & 0xffffffff) + -1;
        puStack_100 = puStack_f0 + 4;
        uStack_f4 = 0x1c1dU >> uVar7 & 1;
        uVar6 = 0;
        goto LAB_0019c6d0;
      }
    } while (puVar5 <= puVar16);
    __cxa_begin_catch(puStack_f0);
    if ((uStack_104 & 1) != 0) {
      do {
        FUN_00180d78(puStack_f0[-7]);
LAB_0019c988:
        __cxa_begin_catch(puStack_f0);
      } while (((ulong)puVar5 & 1) != 0);
    }
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
LAB_0019c880:
  uVar17 = 8;
LAB_0019c884:
  *(undefined4 *)(puVar21 + 5) = uVar17;
  return puVar9;
LAB_0019c6d0:
  puVar16 = puStack_f0;
  uVar20 = 0;
  uVar18 = 0;
  pbVar29 = pbVar23;
  do {
    pbVar24 = pbVar29 + 1;
    bVar1 = *pbVar29;
    uVar19 = uVar20 & 0x3f;
    uVar20 = uVar20 + 7;
    uVar18 = ((ulong)bVar1 & 0x7f) << uVar19 | uVar18;
    pbVar29 = pbVar24;
  } while ((char)bVar1 < '\0');
  uVar19 = -1L << (uVar20 & 0x3f);
  if (0x3f < uVar20 || bVar1 < 0x40) {
    uVar19 = 0;
  }
  uVar18 = uVar18 | uVar19;
  puVar10 = puVar30;
  if (0 < (long)uVar18) {
    if (pbStack_e0 == (byte *)0x0) goto LAB_0019c988;
    if (0xc < (uint)uVar7) goto LAB_0019c988;
    if (uStack_f4 == 0) goto LAB_0019c988;
    puStack_c8 = (ulong *)(pbStack_e0 + *(long *)(&DAT_0013a6a8 + uVar7 * 8) * uVar18);
    puVar10 = (ulong *)FUN_0019cc3c(&puStack_c8,uStack_e8,0);
    puVar3 = puStack_f0;
    if (puVar10 == (ulong *)0x0) {
      puVar10 = puVar30;
      if ((uVar11 & 0xd) != 0) {
        *puVar21 = uVar18;
        puVar21[1] = (ulong)pbVar23;
LAB_0019c924:
        puVar5 = puStack_f0;
        puVar9 = (ulong *)FUN_0019b748(puStack_f0);
        if (puVar9 == (ulong *)0x434c4e47432b2b01) {
          puStack_100 = (ulong *)puVar5[-0xb];
        }
        puVar21[4] = (ulong)puStack_100;
        uVar17 = 6;
        goto LAB_0019c884;
      }
code_r0x0019c9c0:
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x2ec,
                "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & (_UA_SEARCH_PHASE | _UA_HANDLER_FRAME | _UA_FORCE_UNWIND)");
    }
    else {
      puVar9 = puVar10;
      if (((ulong)puVar5 & 1) == 0) {
LAB_0019c7b4:
        uVar20 = uVar6;
        puVar10 = puVar30;
        goto LAB_0019c838;
      }
      lVar8 = FUN_0019b748(puStack_f0);
      puStack_c8 = puStack_100;
      if (lVar8 == 0x434c4e47432b2b01) {
        puStack_c8 = (ulong *)puVar3[-0xb];
      }
      if ((puStack_c8 == (ulong *)0x0) || (puVar3[-10] == 0)) {
        __cxa_begin_catch(puVar3);
        FUN_00180d78(puVar3[-7]);
        puVar16 = param_6;
        puVar5 = puVar3;
LAB_0019c9a8:
        __cxa_begin_catch(puVar16);
        FUN_00180d78(puVar16[-7]);
        puVar21 = puVar16;
        goto code_r0x0019c9c0;
      }
      puVar9 = (ulong *)(**(code **)(*puVar10 + 0x20))(puVar10,puVar3[-10],&puStack_c8);
      puVar5 = (ulong *)(ulong)uStack_104;
      puVar30 = puVar10;
      if (((ulong)puVar9 & 1) == 0) goto LAB_0019c7b4;
      if ((uVar11 & 9) != 0) {
        *puVar21 = uVar18;
        puVar21[1] = (ulong)pbVar23;
        *(undefined4 *)(puVar21 + 5) = 6;
        puVar21[4] = (ulong)puStack_c8;
        return puVar9;
      }
    }
    __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x306,
              "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
              ,"actions & (_UA_SEARCH_PHASE | _UA_FORCE_UNWIND)");
code_r0x0019ca00:
    lVar8 = __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x327,
                      "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                      ,"actions & _UA_SEARCH_PHASE");
    pcStack_168 = __cxa_call_unexpected;
    uStack_138 = 0xffffffffffffffff;
    ppuStack_170 = &puStack_c0;
    uStack_160 = uVar7;
    puStack_158 = puVar5;
    puStack_150 = puVar10;
    uStack_148 = uVar18;
    pbStack_140 = pbVar23;
    uStack_130 = uVar27;
    pbStack_128 = pbVar24;
    uStack_120 = uVar6;
    puStack_118 = puVar21;
    if (lVar8 == 0) {
      __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    __cxa_begin_catch();
    uVar11 = FUN_0019b754(lVar8);
    if ((uVar11 & 1) == 0) {
      uVar12 = std::get_terminate();
      uVar22 = std::get_unexpected();
      uVar25 = 0;
      lVar28 = 0;
    }
    else {
      uVar22 = *(undefined8 *)(lVar8 + -0x40);
      uVar12 = *(undefined8 *)(lVar8 + -0x38);
      lVar28 = lVar8 + -0x60;
      pbVar23 = *(byte **)(lVar8 + -0x18);
      uVar25 = *(undefined8 *)(lVar8 + -0x10);
      uVar27 = (ulong)*(int *)(lVar8 + -0x24);
    }
    FUN_00180d2c(uVar22);
    __cxa_begin_catch();
    if ((uVar11 & 1) == 0) goto LAB_0019cba8;
    pbStack_178 = pbVar23 + 1;
    FUN_0019cc3c(&pbStack_178,*pbVar23,uVar25);
    bVar1 = *pbStack_178;
    if (bVar1 != 0xff) goto LAB_0019cac4;
    do {
      FUN_00180d78(uVar12);
      pbStack_178 = extraout_x9;
LAB_0019cac4:
      uVar11 = 0;
      uVar6 = 0;
      pbVar29 = pbStack_178 + 1;
      do {
        pbVar24 = pbVar29 + 1;
        bVar4 = *pbVar29;
        uVar7 = uVar11 & 0x3f;
        uVar11 = uVar11 + 7;
        uVar6 = ((ulong)bVar4 & 0x7f) << uVar7 | uVar6;
        pbVar29 = pbVar24;
      } while ((char)bVar4 < '\0');
      pbStack_178 = pbVar24;
      plVar13 = (long *)__cxa_get_globals_fast();
      lVar31 = *plVar13;
    } while (lVar31 == 0);
    bVar4 = FUN_0019b754(lVar31 + 0x60);
    if ((bVar4 & lVar31 != lVar28) == 1) {
      uVar22 = *(undefined8 *)(lVar31 + 0x10);
      lVar28 = FUN_0019b748(lVar31 + 0x60);
      if (lVar28 == 0x434c4e47432b2b01) {
        lVar28 = *(long *)(lVar31 + 8);
      }
      else {
        lVar28 = lVar31 + 0x80;
      }
      uVar11 = FUN_0019ce28(uVar27,pbVar24 + uVar6,bVar1,uVar22,lVar28,lVar8,uVar25);
      if ((uVar11 & 1) == 0) {
        lVar8 = plVar13[1];
        *(int *)(lVar31 + 0x38) = -*(int *)(lVar31 + 0x38);
        *(int *)(plVar13 + 1) = (int)lVar8 + 1;
        __cxa_end_catch();
        __cxa_end_catch();
        __cxa_begin_catch(lVar31 + 0x60);
        uVar22 = __cxa_rethrow();
        goto LAB_0019cc0c;
      }
    }
    pbVar23 = &std::bad_exception::vtable;
    ppuStack_180 = &PTR__bad_array_new_length_001a7fd0;
    uVar11 = FUN_0019ce28(uVar27,pbVar24 + uVar6,bVar1,&std::bad_exception::typeinfo,&ppuStack_180,
                          lVar8,uVar25);
    if ((uVar11 & 1) != 0) {
      std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&ppuStack_180);
LAB_0019cba8:
      __cxa_end_catch();
      FUN_00180d78(uVar12);
    }
    __cxa_end_catch();
    puVar14 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar14 = pbVar23 + 0x10;
    uVar22 = __cxa_throw(puVar14,&std::bad_exception::typeinfo,
                         std::bad_array_new_length::~bad_array_new_length);
LAB_0019cc0c:
    std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&ppuStack_180);
    __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
    FUN_0019db8c(uVar22);
  }
  uVar20 = (ulong)((uint)(uVar18 == 0) | (uint)uVar6);
  if (uVar18 != 0) {
    if ((uVar26 >> 3 & 1) == 0) {
      if (((ulong)puVar5 & 1) == 0) {
        *puVar21 = uVar18;
        puVar21[1] = (ulong)pbVar23;
        goto LAB_0019c924;
      }
      lVar8 = FUN_0019b748(puStack_f0);
      puVar10 = puStack_100;
      if (lVar8 == 0x434c4e47432b2b01) {
        puVar10 = (ulong *)puVar16[-0xb];
      }
      if ((puVar10 == (ulong *)0x0) || (puVar16[-10] == 0)) goto LAB_0019c9a8;
      puVar9 = (ulong *)FUN_0019ce28(uVar18,pbStack_e0,uStack_e8,puVar16[-10],puVar10,puVar16,0);
      param_6 = puVar16;
      uVar20 = uVar6;
      if (((ulong)puVar9 & 1) == 0) goto LAB_0019c838;
      if ((uVar11 & 1) == 0) goto code_r0x0019ca00;
      *puVar21 = uVar18;
      puVar21[1] = (ulong)pbVar23;
      uVar17 = 6;
      puVar21[4] = (ulong)puVar10;
      goto LAB_0019c884;
    }
  }
LAB_0019c838:
  uVar6 = 0;
  uVar18 = 0;
  do {
    bVar1 = *pbVar29;
    uVar19 = uVar6 & 0x3f;
    uVar6 = uVar6 + 7;
    uVar18 = ((ulong)bVar1 & 0x7f) << uVar19 | uVar18;
    pbVar29 = pbVar29 + 1;
  } while ((char)bVar1 < '\0');
  uVar19 = -1L << (uVar6 & 0x3f);
  if (0x3f < uVar6 || bVar1 < 0x40) {
    uVar19 = 0;
  }
  if ((uVar18 | uVar19) == 0) goto LAB_0019c8c0;
  pbVar23 = pbVar24 + (uVar18 | uVar19);
  uVar6 = uVar20;
  puVar30 = puVar10;
  goto LAB_0019c6d0;
LAB_0019c8c0:
  uVar17 = 6;
  if (((uint)uVar20 & (uVar26 & 2) >> 1) == 0) {
    uVar17 = 8;
  }
  goto LAB_0019c884;
}

