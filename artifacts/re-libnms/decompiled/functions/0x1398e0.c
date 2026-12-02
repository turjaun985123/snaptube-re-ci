// rea decompile_all
// name: FUN_001398e0
// address: 0x1398e0
// body: available
// range: 0x1398e0-0x13a00f inclusive
// range: 0x13a054-0x13a0bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a0b8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00139fe0) */
/* WARNING: Removing unreachable block (ram,0x0013a010) */

void FUN_001398e0(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined *puVar7;
  long lVar8;
  undefined *__ptr;
  long lVar9;
  void *__ptr_00;
  undefined *puVar10;
  ulong uVar11;
  undefined8 local_9b0 [8];
  undefined1 auStack_970 [112];
  undefined1 auStack_900 [96];
  undefined1 auStack_8a0 [592];
  undefined8 local_650 [6];
  undefined1 auStack_620 [144];
  undefined1 auStack_590 [144];
  undefined1 auStack_500 [80];
  undefined1 auStack_4b0 [304];
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  long lStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [96];
  undefined1 auStack_230 [32];
  undefined8 local_210;
  long lStack_208;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined1 *local_1c8;
  undefined1 *local_1c0;
  undefined1 *local_1b8;
  undefined1 *local_1b0;
  undefined8 local_1a8;
  long local_188;
  long local_178;
  undefined1 *local_170;
  undefined8 local_158;
  undefined8 local_148;
  ulong local_140;
  undefined1 *local_138;
  undefined8 local_128;
  undefined8 *local_118;
  undefined1 *local_110;
  undefined8 local_108;
  undefined8 local_100;
  int local_f8;
  long *local_f0;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  undefined8 *local_b0;
  undefined1 *local_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  local_78 = tpidr_el0;
  local_68 = *(long *)(local_78 + 0x28);
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  if (DAT_00152838 == 0) {
    FUN_00115304(&DAT_00110154,&DAT_00152830,&DAT_001101b4);
    DAT_00152838 = 1;
  }
  local_80 = local_e0;
  local_c0 = auStack_4b0;
  local_c8 = auStack_500;
  local_b8 = auStack_590;
  local_a8 = auStack_620;
  local_b0 = local_650;
  local_a0 = auStack_8a0;
  local_98 = auStack_900;
  local_90 = auStack_970;
  local_88 = local_9b0;
  lVar8 = param_1[2];
  local_d0 = param_1[3];
  plVar2 = (long *)*param_1;
  lVar9 = param_1[1];
  local_e0[0] = 0;
  local_f0 = plVar2;
  memcpy(auStack_230,&PTR_DAT_0014ba40,0x140);
  if (lVar8 == 0) {
    puVar7 = (undefined *)0x0;
  }
  else {
    puVar7 = (undefined *)FUN_00117998(plVar2,lVar8);
  }
  lVar8 = FUN_00135a9c(plVar2,0x85,lVar8);
  if (lVar8 != 0) {
    __ptr = (undefined *)FUN_00117998(plVar2,lVar8);
    (**(code **)(*plVar2 + 0xb8))(plVar2,lVar8);
    puVar10 = &DAT_00152594;
    if (__ptr != (undefined *)0x0) {
      puVar10 = __ptr;
    }
    local_148 = FUN_001162c0(puVar10);
    if (__ptr != (undefined *)0x0) {
      free(__ptr);
    }
  }
  memcpy(auStack_290,&PTR_DAT_0014bb80,0x58);
  if ((puVar7 != (undefined *)0x0) && (iVar6 = FUN_00115b40(&DAT_00152830,puVar7), iVar6 == 0)) {
    FUN_001362f8(plVar2,local_d0,auStack_290);
  }
  local_110 = auStack_290;
  if (lVar9 == 0) {
    lVar9 = FUN_001178c4(local_f0);
  }
  puVar10 = &DAT_00152594;
  if (puVar7 != (undefined *)0x0) {
    puVar10 = puVar7;
  }
  local_1a8 = FUN_001162c0(puVar10);
  if (puVar7 != (undefined *)0x0) {
    free(puVar7);
  }
  if (DAT_00152508 == 0) {
    __ptr_00 = (void *)FUN_00118fc0(local_f0,lVar9);
    if (__ptr_00 == (void *)0x0) {
      DAT_00152508 = 0xa2c2a;
    }
    else {
      lStack_2a8 = 0;
      local_2b0 = 0;
      uStack_298 = 0;
      uStack_2a0 = 0;
      uStack_2c8 = 0;
      local_2d0 = 0;
      uStack_2b8 = 0;
      uStack_2c0 = 0;
      uStack_2e8 = 0;
      local_2f0 = 0;
      uStack_2d8 = 0;
      uStack_2e0 = 0;
      uStack_308 = 0;
      local_310 = 0;
      uStack_2f8 = 0;
      uStack_300 = 0;
      iVar6 = FUN_0013de58(0x138,0xffffff9c,__ptr_00,&local_310,0);
      if (iVar6 != -1) {
        DAT_00152508 = lStack_2a8;
      }
      free(__ptr_00);
    }
  }
  uStack_328 = 0;
  local_330 = 0;
  uStack_318 = 0;
  uStack_320 = 0;
  uStack_348 = 0;
  local_350 = 0;
  uStack_338 = 0;
  uStack_340 = 0;
  uStack_368 = 0;
  local_370 = 0;
  uStack_358 = 0;
  uStack_360 = 0;
  uStack_378 = 0;
  local_380 = 0;
  lVar8 = FUN_0013de58(0x19c,&local_380);
  uVar1 = local_380;
  if (lVar8 != 0) {
    uVar1 = 0xa2c2a;
  }
  if (DAT_001516d0 == (undefined *)0x0) {
    DAT_001516d0 = (undefined *)FUN_00118aa8(local_f0,lVar9);
  }
  lVar8 = FUN_00135a9c(local_f0,0xcb,0);
  if (lVar8 == 0) {
    local_1d8 = FUN_001162c0(&DAT_00152594);
  }
  else {
    puVar10 = (undefined *)FUN_00117998(local_f0,lVar8);
    (**(code **)(*local_f0 + 0xb8))(local_f0,lVar8);
    lVar8 = FUN_00115b24(puVar10);
    puVar7 = &DAT_00152594;
    if (lVar8 != 0) {
      puVar7 = puVar10;
    }
    local_1d8 = FUN_001162c0(puVar7);
    if (puVar10 != (undefined *)0x0) {
      free(puVar10);
    }
  }
  if (DAT_00152450 == (undefined *)0x0) {
    DAT_00152450 = (undefined *)FUN_0011c8e8(local_f0,0x1006,0);
  }
  puVar7 = &DAT_0010c052;
  if (DAT_001523c8 != (undefined *)0x0) {
    puVar7 = DAT_001523c8;
  }
  local_1f0 = FUN_001162c0(puVar7);
  puVar7 = &DAT_0010c052;
  if (DAT_001523d8 != (undefined *)0x0) {
    puVar7 = DAT_001523d8;
  }
  local_1e8 = FUN_001162c0(puVar7);
  puVar7 = &DAT_00152594;
  if (DAT_001516d0 != (undefined *)0x0) {
    puVar7 = DAT_001516d0;
  }
  lStack_208 = DAT_00152508;
  local_210 = uVar1;
  local_1e0 = FUN_001162c0(puVar7);
  local_188 = (long)DAT_001510ec;
  puVar7 = &DAT_00152594;
  if (DAT_001523b0 != (undefined *)0x0) {
    puVar7 = DAT_001523b0;
  }
  local_108 = FUN_001162c0(puVar7);
  puVar7 = &DAT_00152594;
  if (DAT_001523b8 != (undefined *)0x0) {
    puVar7 = DAT_001523b8;
  }
  local_158 = FUN_001162c0(puVar7);
  puVar7 = &DAT_00152594;
  if (DAT_00152450 != (undefined *)0x0) {
    puVar7 = DAT_00152450;
  }
  local_1d0 = FUN_001162c0(puVar7);
  puVar7 = &DAT_00152594;
  if (DAT_001523c0 != (undefined *)0x0) {
    puVar7 = DAT_001523c0;
  }
  local_100 = FUN_001162c0(puVar7);
  iVar6 = FUN_0011e5d0(local_f0,lVar9);
  local_178 = (long)iVar6;
  if (DAT_00151114 == 999999) {
    lVar8 = FUN_00135a9c(local_f0,0xcd,0);
    if (lVar8 == 0) {
      DAT_00151114 = 0xa2c2a;
    }
    else {
      uVar11 = FUN_0011826c(local_f0,lVar8,&DAT_00151114);
      if ((uVar11 & 1) == 0) {
        DAT_00151114 = 0xa2c2a;
      }
      (**(code **)(*local_f0 + 0xb8))(local_f0,lVar8);
    }
  }
  puVar4 = local_c0;
  local_f8 = DAT_00151114;
  memcpy(local_c0,&PTR_DAT_0014bbd8,0x130);
  puVar3 = local_c8;
  memcpy(local_c8,&PTR_DAT_0014bd08,0x48);
  plVar2 = local_f0;
  *(undefined1 **)(puVar4 + 0x90) = puVar3;
  FUN_00138a00(plVar2,puVar4);
  puVar3 = local_b8;
  local_1c8 = puVar4;
  memcpy(local_b8,&PTR_DAT_0014bd50,0x88);
  FUN_001387a0(local_f0,lVar9,puVar3);
  puVar4 = local_a8;
  local_1c0 = puVar3;
  memcpy(local_a8,&PTR_DAT_0014bdd8,0x90);
  puVar5 = local_b0;
  plVar2 = local_f0;
  local_b0[1] = 0;
  *puVar5 = &DAT_00144648;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  *(undefined8 **)(puVar4 + 0x78) = puVar5;
  FUN_00136750(plVar2,0,puVar4);
  puVar3 = local_a0;
  local_1b8 = puVar4;
  memcpy(local_a0,&PTR_DAT_0014be98,0x250);
  FUN_00137664(local_f0,lVar9,puVar3);
  puVar4 = local_98;
  local_1b0 = puVar3;
  memcpy(local_98,&PTR_DAT_0014c0e8,0x60);
  FUN_00136dd4(local_f0,lVar9,puVar4);
  puVar3 = local_90;
  local_170 = puVar4;
  memcpy(local_90,&PTR_DAT_0014c148,0x68);
  FUN_00139684(local_f0,lVar9,puVar3);
  local_138 = puVar3;
  uVar11 = FUN_0013deb8(local_f0);
  if ((uVar11 & 1) != 0) {
    DAT_00151ba5 = 0x5c1;
  }
  local_140 = FUN_00135c40();
  puVar5 = local_88;
  plVar2 = local_f0;
  local_140 = local_140 & 0xffffffff;
  local_88[1] = 0;
  *puVar5 = &DAT_00144b80;
  puVar5[3] = &DAT_0010e351;
  puVar5[2] = 0;
  puVar5[5] = &DAT_0010e351;
  puVar5[4] = &DAT_0010e351;
  puVar5[7] = &DAT_0010e351;
  puVar5[6] = 0;
  FUN_001396e0(plVar2,lVar9,puVar5);
  local_118 = puVar5;
  lVar8 = FUN_00115b24(DAT_001522c8);
  if (lVar8 == 0) {
    FUN_00129cdc(local_f0,lVar9,&DAT_001522c8);
  }
  local_6c = 0x198;
  local_70 = 0xcb;
  puVar7 = &DAT_0010c052;
  if (DAT_001522c8 != (undefined *)0x0) {
    puVar7 = DAT_001522c8;
  }
  local_128 = FUN_001162c0(puVar7);
  puVar5 = local_80;
  FUN_00128b00(local_f0,0,auStack_230,local_80);
  if (*(long *)(local_78 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*puVar5);
  }
  return;
}

