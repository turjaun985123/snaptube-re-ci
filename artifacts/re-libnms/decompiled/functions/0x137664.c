// rea decompile_all
// name: FUN_00137664
// address: 0x137664
// body: available
// range: 0x137664-0x1381bb inclusive
// range: 0x13820c-0x138243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138240 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001381bc) */

void FUN_00137664(long *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined *puVar14;
  void *pvVar15;
  ulong uVar16;
  undefined *puVar17;
  undefined *puVar18;
  void *__ptr;
  long lVar19;
  undefined1 auStack_580 [144];
  byte local_4f0 [16];
  undefined8 local_4e0 [2];
  undefined *local_4d0 [6];
  undefined8 local_4a0 [2];
  undefined1 auStack_490 [144];
  uint local_400 [4];
  long local_3f0 [2];
  long local_3e0 [2];
  long local_3d0 [2];
  long local_3c0 [2];
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined8 uStack_35c;
  undefined1 auStack_350 [144];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined8 uStack_26c;
  undefined1 auStack_260 [144];
  long local_1d0 [2];
  undefined *local_1c0 [2];
  undefined1 auStack_1b0 [144];
  long local_120;
  long *local_110;
  undefined8 local_f8;
  undefined1 *local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined **local_d0;
  long local_c8;
  byte *local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  uint *local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  local_c8 = tpidr_el0;
  local_68 = *(long *)(local_c8 + 0x28);
  local_88 = param_2;
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  if (DAT_001526ac == 0) {
    FUN_00115304(&DAT_00110000,&DAT_001526a4,&LAB_001102e4);
    DAT_001526ac = 1;
  }
  if (DAT_001526b8 == 0) {
    FUN_00115304(&LAB_00110008,&DAT_001526b0,&DAT_001102dc);
    DAT_001526b8 = 1;
  }
  if (DAT_001526c8 == 0) {
    FUN_00115304(&DAT_00110010,&DAT_001526bc,&DAT_001102d0);
    DAT_001526c8 = 1;
  }
  local_e0 = auStack_1b0;
  local_a0 = local_1d0;
  local_f0 = auStack_350;
  local_98 = local_3c0;
  local_b8 = local_3d0;
  local_b0 = local_3e0;
  local_a8 = local_3f0;
  local_90 = local_400;
  local_78 = local_4a0;
  local_80 = local_4e0;
  local_c0 = local_4f0;
  local_d8 = auStack_580;
  local_120 = param_3;
  local_110 = param_1;
  FUN_0011c7a4(&DAT_0010ffbc,9,&DAT_0010ffc5,4);
  if (DAT_001516d0 == (undefined *)0x0) {
    DAT_001516d0 = (undefined *)FUN_00118aa8(local_110,local_88);
  }
  local_1c0[0] = (undefined *)0x0;
  lVar12 = FUN_00135a9c(local_110,0x7a,0);
  local_d0 = local_1c0;
  if (lVar12 == 0) {
    local_e8 = (undefined *)0x0;
  }
  else {
    local_1c0[0] = (undefined *)FUN_00117998(local_110,lVar12);
    local_e8 = local_1c0[0];
    (**(code **)(*local_110 + 0xb8))(local_110,lVar12);
  }
  plVar6 = local_a0;
  plVar3 = local_110;
  *local_a0 = 0;
  uVar13 = FUN_00135a9c(plVar3,0x79,0);
  puVar14 = (undefined *)0x0;
  if (lVar12 != 0) {
    puVar14 = (undefined *)FUN_00117998(local_110,uVar13);
    plVar3 = local_110;
    *plVar6 = (long)puVar14;
    (**(code **)(*plVar3 + 0xb8))(plVar3,uVar13);
  }
  FUN_0011f4c0();
  if (DAT_00152438 == (undefined *)0x0) {
    FUN_0011c7a4(&DAT_0010ffc9,9,&DAT_0010ffd2,4,auStack_260);
    uStack_2b8 = 0;
    local_2c0 = 0;
    uStack_2a8 = 0;
    uStack_2b0 = 0;
    uStack_298 = 0;
    local_2a0 = 0;
    uStack_288 = 0;
    uStack_290 = 0;
    uStack_278 = 0;
    local_280 = 0;
    uStack_26c = 0;
    uStack_274 = 0;
    uStack_270 = 0;
    FUN_00118718(auStack_260,&local_2c0);
    lVar12 = FUN_00115b24(&local_2c0);
    if (lVar12 != 0) {
      DAT_00152438 = (undefined *)FUN_001162c0(&local_2c0);
    }
  }
  puVar4 = local_f0;
  if (DAT_00152440 == (undefined *)0x0) {
    FUN_0011c7a4(&DAT_0010ffd6,0xd,&DAT_0010ffe3,4,local_f0);
    uStack_3a8 = 0;
    local_3b0 = 0;
    uStack_398 = 0;
    uStack_3a0 = 0;
    uStack_388 = 0;
    local_390 = 0;
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_368 = 0;
    local_370 = 0;
    uStack_35c = 0;
    uStack_364 = 0;
    uStack_360 = 0;
    FUN_00118718(puVar4,&local_3b0);
    lVar12 = FUN_00115b24(&local_3b0);
    if (lVar12 != 0) {
      DAT_00152440 = (undefined *)FUN_001162c0(&local_3b0);
    }
  }
  if ((DAT_001526a0 & 1) == 0) {
    pvVar15 = (void *)FUN_0011c8e8(local_110,0x1073,0);
    if (pvVar15 != (void *)0x0) {
      DAT_001510f8 = FUN_00116354();
      free(pvVar15);
    }
    pvVar15 = (void *)FUN_0011c8e8(local_110,0x1074,0);
    if (pvVar15 != (void *)0x0) {
      DAT_001510fc = FUN_00116354();
      free(pvVar15);
    }
    DAT_001526a0 = 1;
  }
  uVar11 = 0xa2c2a;
  local_f0 = (undefined1 *)FUN_0011f178(local_110);
  uVar16 = FUN_0011ec2c();
  *local_98 = 0;
  local_f8 = FUN_0011eeec();
  plVar6 = local_b0;
  plVar3 = local_110;
  *local_b8 = 0;
  *plVar6 = 0;
  FUN_0011e618(plVar3);
  FUN_00123bc4();
  puVar17 = (undefined *)FUN_001247f4(local_110);
  *local_90 = 0xa2c2a;
  *local_a8 = (long)puVar17;
  FUN_0011c7a4(&DAT_0010ffe7,0x15,&DAT_0010fffc,4,auStack_490);
  pvVar15 = (void *)FUN_00119154(local_110,local_88,0,auStack_490);
  if (pvVar15 != (void *)0x0) {
    uVar9 = FUN_00116354();
    if (uVar9 < 2) {
      *local_90 = uVar9;
    }
    free(pvVar15);
  }
  if ((DAT_001526a1 & 1) == 0) {
    if ((DAT_00152470 == (undefined *)0x0) &&
       (puVar18 = (undefined *)FUN_0012365c(local_110,local_88), puVar18 != (undefined *)0x0)) {
      DAT_00152470 = puVar18;
    }
    DAT_001526a1 = 1;
  }
  if ((DAT_00152498 == (undefined *)0x0) && (iVar10 = FUN_0011ac74(&DAT_001524a0), iVar10 != 0x10))
  {
    FUN_001249c4(&DAT_00152498);
    FUN_0011adac(&DAT_001524a0);
  }
  plVar3 = local_110;
  *local_78 = 0;
  lVar12 = FUN_00135a9c(plVar3,0x91,0);
  if (lVar12 != 0) {
    pvVar15 = (void *)FUN_00117998(local_110,lVar12);
    uVar13 = FUN_001162c0();
    plVar3 = local_110;
    lVar19 = *local_110;
    *local_78 = uVar13;
    (**(code **)(lVar19 + 0xb8))(plVar3,lVar12);
    if (pvVar15 != (void *)0x0) {
      free(pvVar15);
    }
  }
  local_4d0[4] = (undefined *)0x0;
  local_4d0[1] = (undefined *)0x0;
  local_4d0[0] = (undefined *)0x0;
  local_4d0[3] = (undefined *)0x0;
  local_4d0[2] = (undefined *)0x0;
  FUN_0011e99c(local_110,local_4d0);
  uVar13 = FUN_0011c8e8(local_110,0x1076,0);
  plVar3 = local_110;
  *local_80 = uVar13;
  lVar12 = FUN_00135a9c(plVar3,0xa9,0);
  *local_c0 = 0;
  if (lVar12 != 0) {
    FUN_0011860c(local_110,lVar12);
    (**(code **)(*local_110 + 0xb8))(local_110,lVar12);
  }
  FUN_001371e4(local_110,local_88,local_120);
  FUN_001370d8(local_120);
  FUN_00138244();
  uVar13 = FUN_001162c0(local_e0);
  *(undefined8 *)(local_120 + 0x18) = uVar13;
  uVar13 = FUN_0013de58(0x197);
  puVar1 = DAT_001516d0;
  *(undefined8 *)(local_120 + 0x28) = uVar13;
  puVar18 = &DAT_00152594;
  if (puVar1 != (undefined *)0x0) {
    puVar18 = puVar1;
  }
  uVar13 = FUN_001162c0(puVar18);
  puVar18 = &DAT_00152594;
  if (local_e8 != (undefined *)0x0) {
    puVar18 = local_e8;
  }
  *(undefined8 *)(local_120 + 0x20) = uVar13;
  uVar13 = FUN_001162c0(puVar18);
  puVar18 = &DAT_00152594;
  if (puVar14 != (undefined *)0x0) {
    puVar18 = puVar14;
  }
  *(undefined8 *)(local_120 + 0xf8) = uVar13;
  uVar13 = FUN_001162c0(puVar18);
  *(undefined8 *)(local_120 + 0x100) = uVar13;
  lVar12 = (long)DAT_00150a3c;
  lVar19 = (long)DAT_00150f48;
  *(ulong *)(local_120 + 0x38) = uVar16 & 1;
  *(long *)(local_120 + 0x40) = lVar12;
  puVar18 = DAT_00152470;
  *(long *)(local_120 + 0xe8) = lVar19;
  lVar12 = (long)DAT_00150f40;
  lVar19 = (long)DAT_00150f3c;
  puVar14 = &DAT_00152594;
  if (puVar18 != (undefined *)0x0) {
    puVar14 = puVar18;
  }
  *(long *)(local_120 + 0x60) = (long)DAT_00150f44;
  *(long *)(local_120 + 0x68) = lVar12;
  *(long *)(local_120 + 0x1f8) = lVar19;
  uVar13 = FUN_001162c0(puVar14);
  puVar14 = &DAT_00152594;
  if (puVar17 != (undefined *)0x0) {
    puVar14 = puVar17;
  }
  *(undefined8 *)(local_120 + 0x70) = uVar13;
  uVar13 = FUN_001162c0(puVar14);
  puVar17 = DAT_00152440;
  *(undefined8 *)(local_120 + 0x78) = uVar13;
  puVar14 = &DAT_00152594;
  if (puVar17 != (undefined *)0x0) {
    puVar14 = puVar17;
  }
  uVar13 = FUN_001162c0(puVar14);
  puVar17 = DAT_00152438;
  *(undefined8 *)(local_120 + 0x98) = uVar13;
  puVar14 = &DAT_00152594;
  if (puVar17 != (undefined *)0x0) {
    puVar14 = puVar17;
  }
  uVar13 = FUN_001162c0(puVar14);
  puVar17 = DAT_00151c88;
  *(undefined8 *)(local_120 + 0xa0) = uVar13;
  puVar14 = &DAT_00152594;
  if (puVar17 != (undefined *)0x0) {
    puVar14 = puVar17;
  }
  *(long *)(local_120 + 0xb0) = (long)(int)local_f8;
  uVar13 = FUN_001162c0(puVar14);
  plVar3 = local_b8;
  puVar14 = &DAT_00152594;
  if ((undefined *)*local_b8 != (undefined *)0x0) {
    puVar14 = (undefined *)*local_b8;
  }
  *(undefined8 *)(local_120 + 200) = uVar13;
  *(long *)(local_120 + 0xd0) = (long)(int)local_f0;
  uVar13 = FUN_001162c0(puVar14);
  plVar6 = local_b0;
  puVar17 = (undefined *)*local_b0;
  *(undefined8 *)(local_120 + 0xd8) = uVar13;
  puVar14 = &DAT_001526a4;
  if (puVar17 != (undefined *)0x0) {
    puVar14 = puVar17;
  }
  uVar13 = FUN_001162c0(puVar14);
  plVar8 = local_98;
  uVar9 = *local_90;
  puVar17 = (undefined *)*local_98;
  *(undefined8 *)(local_120 + 0xe0) = uVar13;
  lVar12 = (long)DAT_00150f4c;
  *(long *)(local_120 + 0x108) = (long)(int)uVar9;
  *(undefined8 *)(local_120 + 0x110) = 2;
  uVar16 = (ulong)DAT_00150820;
  puVar14 = &DAT_00152594;
  if (puVar17 != (undefined *)0x0) {
    puVar14 = puVar17;
  }
  *(long *)(local_120 + 0x118) = lVar12;
  *(ulong *)(local_120 + 0x120) = uVar16;
  uVar13 = FUN_001162c0(puVar14);
  lVar12 = (long)DAT_001510f8;
  lVar19 = (long)DAT_001510fc;
  puVar14 = &DAT_0010c052;
  if (DAT_00152480 != (undefined *)0x0) {
    puVar14 = DAT_00152480;
  }
  *(undefined8 *)(local_120 + 0x150) = uVar13;
  *(long *)(local_120 + 0x158) = lVar12;
  *(long *)(local_120 + 0x160) = lVar19;
  uVar13 = FUN_001162c0(puVar14);
  pvVar15 = (void *)*local_78;
  *(undefined8 *)(local_120 + 0x198) = uVar13;
  if (pvVar15 != (void *)0x0) {
    uVar11 = FUN_00116354(pvVar15);
  }
  *(undefined4 *)(local_120 + 0x1a0) = uVar11;
  puVar14 = &DAT_00152594;
  if (local_4d0[0] != (undefined *)0x0) {
    puVar14 = local_4d0[0];
  }
  uVar13 = FUN_001162c0(puVar14);
  puVar14 = &DAT_00152594;
  if (local_4d0[1] != (undefined *)0x0) {
    puVar14 = local_4d0[1];
  }
  *(undefined8 *)(local_120 + 0x1a8) = uVar13;
  uVar13 = FUN_001162c0(puVar14);
  puVar14 = &DAT_00152594;
  if (local_4d0[2] != (undefined *)0x0) {
    puVar14 = local_4d0[2];
  }
  *(undefined8 *)(local_120 + 0x1b0) = uVar13;
  uVar13 = FUN_001162c0(puVar14);
  puVar14 = &DAT_00152594;
  if (local_4d0[3] != (undefined *)0x0) {
    puVar14 = local_4d0[3];
  }
  *(undefined8 *)(local_120 + 0x1b8) = uVar13;
  uVar13 = FUN_001162c0(puVar14);
  puVar14 = &DAT_00152594;
  if (local_4d0[4] != (undefined *)0x0) {
    puVar14 = local_4d0[4];
  }
  *(undefined8 *)(local_120 + 0x1c0) = uVar13;
  uVar13 = FUN_001162c0(puVar14);
  puVar17 = (undefined *)*local_80;
  *(undefined8 *)(local_120 + 0x1c8) = uVar13;
  puVar14 = &DAT_00152594;
  if (puVar17 != (undefined *)0x0) {
    puVar14 = puVar17;
  }
  uVar13 = FUN_001162c0(puVar14);
  puVar18 = DAT_00152498;
  *(undefined8 *)(local_120 + 0x1d0) = uVar13;
  puVar14 = &DAT_001526bc;
  if (puVar18 != (undefined *)0x0) {
    puVar14 = puVar18;
  }
  *(uint *)(local_120 + 0x1d8) = (uint)*local_c0;
  FUN_001164a0(local_120 + 0x138,&DAT_001526b0,puVar14);
  if (DAT_001526d0 != (undefined8 *)0x0) {
    puVar14 = &DAT_00152594;
    if ((undefined *)*DAT_001526d0 != (undefined *)0x0) {
      puVar14 = (undefined *)*DAT_001526d0;
    }
    uVar13 = FUN_001162c0(puVar14);
    puVar2 = DAT_001526d0;
    *(undefined8 *)(local_120 + 0x210) = uVar13;
    puVar14 = &DAT_00152594;
    if ((undefined *)puVar2[1] != (undefined *)0x0) {
      puVar14 = (undefined *)puVar2[1];
    }
    uVar13 = FUN_001162c0(puVar14);
    puVar2 = DAT_001526d0;
    *(undefined8 *)(local_120 + 0x218) = uVar13;
    puVar14 = &DAT_00152594;
    if ((undefined *)puVar2[2] != (undefined *)0x0) {
      puVar14 = (undefined *)puVar2[2];
    }
    uVar13 = FUN_001162c0(puVar14);
    puVar2 = DAT_001526d0;
    *(undefined8 *)(local_120 + 0x220) = uVar13;
    puVar14 = &DAT_00152594;
    if ((undefined *)puVar2[3] != (undefined *)0x0) {
      puVar14 = (undefined *)puVar2[3];
    }
    uVar13 = FUN_001162c0(puVar14);
    puVar2 = DAT_001526d0;
    *(undefined8 *)(local_120 + 0x228) = uVar13;
    puVar14 = &DAT_00152594;
    if ((undefined *)puVar2[4] != (undefined *)0x0) {
      puVar14 = (undefined *)puVar2[4];
    }
    uVar13 = FUN_001162c0(puVar14);
    puVar2 = DAT_001526d0;
    *(undefined8 *)(local_120 + 0x230) = uVar13;
    puVar14 = &DAT_00152594;
    if ((undefined *)puVar2[5] != (undefined *)0x0) {
      puVar14 = (undefined *)puVar2[5];
    }
    uVar13 = FUN_001162c0(puVar14);
    puVar2 = DAT_001526d0;
    *(undefined8 *)(local_120 + 0x238) = uVar13;
    puVar14 = &DAT_00152594;
    if ((undefined *)puVar2[6] != (undefined *)0x0) {
      puVar14 = (undefined *)puVar2[6];
    }
    uVar13 = FUN_001162c0(puVar14);
    *(undefined8 *)(local_120 + 0x240) = uVar13;
  }
  puVar4 = local_d8;
  FUN_0011c7a4(&DAT_0011001a,0xb,&DAT_00110025,4,local_d8);
  puVar18 = (undefined *)FUN_00116650(puVar4);
  puVar14 = &DAT_00152594;
  if (puVar18 != (undefined *)0x0) {
    puVar14 = puVar18;
  }
  uVar13 = FUN_001162c0(puVar14);
  ppuVar5 = local_d0;
  *(undefined8 *)(local_120 + 0x248) = uVar13;
  if (puVar18 != (undefined *)0x0) {
    free(puVar18);
  }
  lVar12 = 0;
  do {
    __ptr = *(void **)((long)local_4d0 + lVar12);
    if (__ptr == (void *)0x0) break;
    free(__ptr);
    *(undefined8 *)((long)local_4d0 + lVar12) = 0;
    lVar12 = lVar12 + 8;
  } while (lVar12 != 0x28);
  if (puVar17 != (undefined *)0x0) {
    free(puVar17);
    *local_80 = 0;
  }
  puVar14 = *ppuVar5;
  if (puVar14 != (undefined *)0x0) {
    free(puVar14);
    *ppuVar5 = (undefined *)0x0;
  }
  if (pvVar15 != (void *)0x0) {
    free(pvVar15);
    *local_78 = 0;
  }
  plVar7 = local_a0;
  if ((void *)*local_a0 != (void *)0x0) {
    free((void *)*local_a0);
    *plVar7 = 0;
  }
  pvVar15 = (void *)*plVar3;
  if (pvVar15 != (void *)0x0) {
    free(pvVar15);
    *plVar3 = 0;
  }
  plVar3 = local_a8;
  pvVar15 = (void *)*plVar6;
  if (pvVar15 != (void *)0x0) {
    free(pvVar15);
    *plVar6 = 0;
  }
  pvVar15 = (void *)*plVar3;
  if (pvVar15 != (void *)0x0) {
    free(pvVar15);
    *plVar3 = 0;
  }
  pvVar15 = (void *)*plVar8;
  if (pvVar15 != (void *)0x0) {
    free(pvVar15);
    *plVar8 = 0;
  }
  local_6c = 0x136;
  local_70 = 0xd8;
  if (*(long *)(local_c8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

