// rea decompile_all
// name: FUN_0012917c
// address: 0x12917c
// body: available
// range: 0x12917c-0x129c57 inclusive
// range: 0x129c84-0x129cdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x129cd8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00129c58) */

void FUN_0012917c(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  long *plVar4;
  uint *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  long lVar15;
  undefined *puVar16;
  void *__ptr;
  long *plVar17;
  undefined8 uVar18;
  undefined1 auStack_6c0 [24];
  undefined1 *local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  undefined8 local_690;
  undefined4 local_688;
  undefined8 local_680;
  undefined8 local_678;
  undefined8 local_670;
  long lStack_668;
  undefined8 local_650;
  undefined1 auStack_630 [144];
  undefined1 auStack_5a0 [144];
  undefined1 auStack_510 [32];
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  longlong local_4a0;
  undefined8 local_480;
  undefined8 local_470;
  long lStack_468;
  undefined8 local_460;
  long lStack_458;
  undefined8 local_3f0;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_380;
  undefined8 local_370;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_348;
  undefined8 local_310;
  undefined1 auStack_300 [144];
  long local_270 [2];
  long local_260 [2];
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 local_204;
  undefined4 uStack_200;
  undefined8 uStack_1fc;
  timespec local_1f0;
  timespec local_1e0;
  long local_1d0 [2];
  long local_1c0 [2];
  undefined *local_1b0 [2];
  uint local_1a0 [4];
  undefined8 local_190 [2];
  undefined1 auStack_180 [144];
  undefined8 local_f0 [2];
  long *local_e0;
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined **local_b8;
  undefined8 *local_b0;
  long local_a8;
  long *local_a0;
  long *local_98;
  uint *local_90;
  long *local_88;
  undefined8 *local_80;
  long *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  local_a8 = tpidr_el0;
  local_68 = *(long *)(local_a8 + 0x28);
  if (DAT_001522dc == 0) {
    FUN_00115304(&DAT_0010e4f0,&DAT_001522d0,&DAT_0010e588);
    DAT_001522dc = 1;
  }
  if (DAT_001522e8 == 0) {
    FUN_00115304(&DAT_0010e518,&DAT_001522e0,&DAT_0010e580);
    DAT_001522e8 = 1;
  }
  if (DAT_001522f4 == 0) {
    FUN_00115304(&DAT_0010e520,&DAT_001522ec,&DAT_0010e578);
    DAT_001522f4 = 1;
  }
  if (DAT_00152318 == 0) {
    FUN_00115304(&DAT_0010e540,&DAT_00152300,&DAT_0010e560);
    DAT_00152318 = 1;
  }
  local_b0 = local_f0;
  local_80 = local_190;
  local_90 = local_1a0;
  local_78 = local_1c0;
  local_88 = local_1d0;
  local_98 = local_260;
  local_a0 = local_270;
  local_d0 = auStack_300;
  local_c8 = auStack_5a0;
  local_c0 = auStack_630;
  local_e0 = (long *)*param_1;
  uVar18 = param_1[2];
  local_f0[0] = 0;
  if (DAT_00150f88 == -1) {
    FUN_0011c7a4(&DAT_0010e4c2,0x28,&DAT_0010e4ea,4,auStack_180);
    DAT_00150f88 = FUN_00118820(local_e0,uVar18,auStack_180);
  }
  if ((DAT_001522c8 == (undefined *)0x0) || (lVar10 = FUN_00115b24(), lVar10 == 0)) {
    FUN_00129cdc(local_e0,uVar18,&DAT_001522c8);
  }
  puVar5 = local_90;
  if (DAT_00152460 == (undefined *)0x0) {
    FUN_0011cf54(local_e0,uVar18,&DAT_00152460,0x1068);
  }
  if (DAT_00152458 == (undefined *)0x0) {
    FUN_0011cf54(local_e0,uVar18,&DAT_00152458,0x1067);
  }
  if (DAT_001523f0 == (undefined *)0x0) {
    DAT_001523f0 = (undefined *)FUN_0011c8e8(local_e0,0x1001,0);
  }
  if (DAT_001523f8 == (undefined *)0x0) {
    DAT_001523f8 = (undefined *)FUN_0011c8e8(local_e0,0x1002,0);
  }
  if (DAT_00152450 == (undefined *)0x0) {
    DAT_00152450 = (undefined *)FUN_0011c8e8(local_e0,0x1006,0);
  }
  if (DAT_00152430 == (undefined *)0x0) {
    DAT_00152430 = (undefined *)FUN_0011c8e8(local_e0,0x1005,0);
  }
  puVar6 = local_80;
  *local_80 = 0;
  FUN_0011d044(0x106a,puVar6,0);
  *puVar5 = 0;
  FUN_0011f4c0();
  uVar9 = 0;
  if (DAT_00150a3c == 1) {
    uVar9 = 0x100;
    *puVar5 = 0x100;
  }
  iVar7 = FUN_00123bc4();
  if (iVar7 != 0) {
    uVar9 = uVar9 | 0x400;
    *puVar5 = uVar9;
  }
  lVar10 = FUN_0012365c(local_e0,uVar18);
  if (lVar10 != 0) {
    uVar9 = uVar9 | 2;
    *puVar5 = uVar9;
    DAT_00152470 = lVar10;
  }
  iVar7 = FUN_0011f178(local_e0);
  iVar8 = FUN_0011eeec(0);
  if ((iVar7 == 1) || (0 < iVar8)) {
    uVar9 = uVar9 | 0x20;
    *puVar5 = uVar9;
  }
  uVar11 = FUN_0013deb8(local_e0);
  if ((uVar11 & 1) != 0) {
    *puVar5 = uVar9 | 0x10;
  }
  local_1b0[0] = (undefined *)0x0;
  lVar10 = FUN_00135a9c(local_e0,0x7a,0);
  local_b8 = local_1b0;
  if (lVar10 == 0) {
    puVar12 = (undefined *)0x0;
  }
  else {
    puVar12 = (undefined *)FUN_00117998(local_e0,lVar10);
    local_1b0[0] = puVar12;
    (**(code **)(*local_e0 + 0xb8))(local_e0,lVar10);
  }
  plVar4 = local_78;
  plVar17 = local_e0;
  *local_78 = 0;
  lVar10 = FUN_00135a9c(plVar17,0x79,0);
  if (lVar10 == 0) {
    puVar13 = (undefined *)0x0;
  }
  else {
    puVar13 = (undefined *)FUN_00117998(local_e0,lVar10);
    plVar17 = local_e0;
    *plVar4 = (long)puVar13;
    (**(code **)(*plVar17 + 0xb8))(plVar17,lVar10);
  }
  puVar14 = (undefined *)FUN_0013e2e0(local_e0);
  local_1e0.tv_sec = 0;
  local_1e0.tv_nsec = 0;
  *local_88 = (long)puVar14;
  uVar9 = clock_gettime(0,&local_1e0);
  puVar16 = (undefined *)(ulong)uVar9;
  if (DAT_00152488 == '\0') {
    lVar10 = 0xa2c2a;
  }
  else {
    local_1f0.tv_sec = 0;
    local_1f0.tv_nsec = 0;
    uVar9 = clock_gettime(4,&local_1f0);
    puVar16 = (undefined *)(ulong)uVar9;
    lVar10 = 0;
    if (uVar9 == 0) {
      uVar9 = clock_gettime(0,&local_1e0);
      puVar16 = (undefined *)(ulong)uVar9;
      if (uVar9 == 0) {
        lVar10 = (local_1e0.tv_sec - local_1f0.tv_sec) -
                 (ulong)(local_1e0.tv_nsec < local_1f0.tv_nsec);
      }
      else {
        lVar10 = 0;
      }
    }
  }
  if (DAT_00152468 == (undefined *)0x0) {
    uStack_1fc = 0;
    uStack_200 = 0;
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    local_204 = 0;
    uStack_210 = 0;
    uStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    uStack_230 = 0;
    uStack_248 = 0;
    local_250 = 0;
    FUN_00118718(&DAT_001522d0,&local_250);
    lVar15 = FUN_00115b24(&local_250);
    puVar16 = (undefined *)0x0;
    if (lVar15 != 0) {
      puVar16 = (undefined *)FUN_001162c0(&local_250);
      DAT_00152468 = puVar16;
    }
  }
  if (DAT_00152478 == (undefined *)0x0) {
    DAT_00152478 = (undefined *)FUN_0011dfb8(puVar16);
  }
  plVar4 = local_98;
  plVar17 = local_a0;
  puVar1 = local_d0;
  if ((DAT_00151418 == 0) || (DAT_00151420 == 0)) {
    *local_98 = 0;
    *local_a0 = 0;
    FUN_0011c7a4(&DAT_0010e4fc,0x17,&DAT_0010e513,4,local_d0);
    iVar7 = FUN_00116a2c(puVar1,plVar4,plVar17);
    if (0 < iVar7) {
      DAT_00151418 = *plVar4;
      DAT_00151420 = *plVar17;
    }
  }
  memcpy(auStack_510,&PTR_DAT_0014af90,0x210);
  puVar16 = &DAT_001522e0;
  if (DAT_001523f0 != (undefined *)0x0) {
    puVar16 = DAT_001523f0;
  }
  local_4f0 = FUN_001162c0(puVar16);
  puVar16 = &DAT_001522e0;
  if (DAT_001523f8 != (undefined *)0x0) {
    puVar16 = DAT_001523f8;
  }
  local_4e8 = FUN_001162c0(puVar16);
  puVar16 = &DAT_001522e0;
  if (DAT_00152450 != (undefined *)0x0) {
    puVar16 = DAT_00152450;
  }
  local_310 = FUN_001162c0(puVar16);
  local_4e0 = FUN_001162c0(&DAT_001522ec);
  puVar16 = &DAT_001522e0;
  if (DAT_00152430 != (undefined *)0x0) {
    puVar16 = DAT_00152430;
  }
  local_4d8 = FUN_001162c0(puVar16);
  puVar16 = &DAT_001522e0;
  if (puVar13 != (undefined *)0x0) {
    puVar16 = puVar13;
  }
  local_4c0 = FUN_001162c0(puVar16);
  puVar13 = &DAT_001522e0;
  if (puVar12 != (undefined *)0x0) {
    puVar13 = puVar12;
  }
  local_4b8 = FUN_001162c0(puVar13);
  puVar6 = local_80;
  if ((char *)*local_80 == (char *)0x0) {
    local_4a0 = -1;
  }
  else {
    local_4a0 = strtoll((char *)*local_80,(char **)0x0,10);
  }
  ppuVar2 = local_b8;
  puVar12 = &DAT_001522e0;
  if (DAT_00152458 != (undefined *)0x0) {
    puVar12 = DAT_00152458;
  }
  local_480 = FUN_001162c0(puVar12);
  puVar12 = &DAT_001522e0;
  if (DAT_00152460 != (undefined *)0x0) {
    puVar12 = DAT_00152460;
  }
  local_3b8 = FUN_001162c0(puVar12);
  puVar12 = &DAT_001522e0;
  if (DAT_00152468 != (undefined *)0x0) {
    puVar12 = DAT_00152468;
  }
  local_470 = FUN_001162c0(puVar12);
  puVar12 = &DAT_001522e0;
  if (DAT_00152478 != (undefined *)0x0) {
    puVar12 = DAT_00152478;
  }
  lStack_468 = lVar10;
  local_460 = FUN_001162c0(puVar12);
  lStack_458 = DAT_00151418;
  puVar12 = &DAT_001522e0;
  if (DAT_001523d0 != (undefined *)0x0) {
    puVar12 = DAT_001523d0;
  }
  local_3c0 = FUN_001162c0(puVar12);
  puVar12 = &DAT_001522e0;
  if (puVar14 != (undefined *)0x0) {
    puVar12 = puVar14;
  }
  local_3f0 = FUN_001162c0(puVar12);
  puVar12 = &DAT_001522e0;
  if (DAT_001516d0 != (undefined *)0x0) {
    puVar12 = DAT_001516d0;
  }
  local_380 = FUN_001162c0(puVar12);
  lVar10 = FUN_00135a9c(local_e0,0xa3,0);
  if (lVar10 == 0) {
    puVar13 = (undefined *)0x0;
    puVar12 = (undefined *)0x0;
    plVar17 = local_78;
  }
  else {
    puVar12 = (undefined *)FUN_00117998(local_e0,lVar10);
    lVar15 = FUN_00115b24();
    plVar17 = local_78;
    if (lVar15 == 0) {
      puVar13 = (undefined *)0x0;
    }
    else {
      puVar13 = (undefined *)FUN_00116650(puVar12);
    }
    (**(code **)(*local_e0 + 0xb8))(local_e0,lVar10);
  }
  lVar10 = FUN_00115b24(puVar12);
  puVar16 = &DAT_001522e0;
  if (lVar10 != 0) {
    puVar16 = puVar12;
  }
  local_348 = FUN_001162c0(puVar16);
  lVar10 = FUN_00115b24(puVar13);
  puVar16 = &DAT_001522e0;
  if (lVar10 != 0) {
    puVar16 = puVar13;
  }
  local_358 = FUN_001162c0(puVar16);
  if (puVar12 != (undefined *)0x0) {
    free(puVar12);
  }
  if (puVar13 != (undefined *)0x0) {
    free(puVar13);
  }
  puVar1 = local_c8;
  FUN_0011c7a4(&DAT_0010e528,5,&DAT_0010e52d,4,local_c8);
  puVar13 = (undefined *)FUN_00116650(puVar1);
  lVar10 = FUN_00115b24();
  puVar12 = &DAT_001522e0;
  if (lVar10 != 0) {
    puVar12 = puVar13;
  }
  local_370 = FUN_001162c0(puVar12);
  if (puVar13 != (undefined *)0x0) {
    free(puVar13);
  }
  puVar1 = local_c0;
  FUN_0011c7a4(&DAT_0010e531,8,&DAT_0010e539,4,local_c0);
  puVar13 = (undefined *)FUN_00116730(puVar1);
  lVar10 = FUN_00115b24();
  puVar12 = &DAT_001522e0;
  if (lVar10 != 0) {
    puVar12 = puVar13;
  }
  local_360 = FUN_001162c0(puVar12);
  if (puVar13 != (undefined *)0x0) {
    free(puVar13);
  }
  memcpy(auStack_6c0,&PTR_DAT_0014b1a0,0x90);
  puVar12 = &DAT_0010c052;
  if (DAT_001522c8 != (undefined *)0x0) {
    puVar12 = DAT_001522c8;
  }
  local_6a8 = auStack_510;
  local_6a0 = FUN_001162c0(puVar12);
  local_698 = FUN_001162c0(&DAT_001522ec);
  local_690 = FUN_001162c0(&DAT_00152300);
  local_688 = 0x1fa4;
  puVar12 = &DAT_001522e0;
  if (DAT_001523a0 != (undefined *)0x0) {
    puVar12 = DAT_001523a0;
  }
  local_680 = FUN_001162c0(puVar12);
  puVar12 = &DAT_001522e0;
  if (DAT_001523b8 != (undefined *)0x0) {
    puVar12 = DAT_001523b8;
  }
  local_678 = FUN_001162c0(puVar12);
  puVar12 = &DAT_001522e0;
  if (DAT_001523c8 != (undefined *)0x0) {
    puVar12 = DAT_001523c8;
  }
  local_670 = FUN_001162c0(puVar12);
  lStack_668 = (long)(int)*local_90;
  puVar12 = &DAT_001522e0;
  if (DAT_001523d8 != (undefined *)0x0) {
    puVar12 = DAT_001523d8;
  }
  local_650 = FUN_001162c0(puVar12);
  puVar3 = local_b0;
  FUN_00128b00(local_e0,2,auStack_6c0,local_b0);
  __ptr = (void *)*puVar6;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    *puVar6 = 0;
  }
  plVar4 = local_88;
  if ((void *)*local_88 != (void *)0x0) {
    free((void *)*local_88);
    *plVar4 = 0;
  }
  puVar12 = *ppuVar2;
  if (puVar12 != (undefined *)0x0) {
    free(puVar12);
    *ppuVar2 = (undefined *)0x0;
  }
  if ((void *)*plVar17 != (void *)0x0) {
    free((void *)*plVar17);
    *plVar17 = 0;
  }
  local_6c = 0x162;
  local_70 = 0x91;
  if (*(long *)(local_a8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*puVar3);
  }
  return;
}

