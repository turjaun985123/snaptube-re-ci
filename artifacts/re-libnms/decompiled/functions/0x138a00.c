// rea decompile_all
// name: FUN_00138a00
// address: 0x138a00
// body: available
// range: 0x138a00-0x139347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139344 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138a00(long *param_1,long param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  void *pvVar10;
  undefined *puVar11;
  ulong uVar12;
  char *__nptr;
  time_t tVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  longlong lVar17;
  undefined8 local_260 [2];
  undefined8 local_250 [2];
  uint local_240 [4];
  uint local_230 [4];
  undefined4 local_220 [4];
  timespec local_210;
  timespec local_200;
  long local_1f0 [2];
  undefined8 local_1e0 [2];
  undefined *local_1d0 [2];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  long local_100 [2];
  long local_f0 [2];
  undefined4 local_e0 [4];
  long local_d0;
  uint *local_c0;
  long *local_b8;
  undefined4 *local_b0;
  long local_a8;
  long *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  uint *local_88;
  undefined4 *local_80;
  undefined8 *local_78;
  long *local_70;
  long local_68;
  
  local_a8 = tpidr_el0;
  local_68 = *(long *)(local_a8 + 0x28);
  if (DAT_0015259c == 0) {
    FUN_00115304(&DAT_0010ff0c,&DAT_00152594,&DAT_00110394);
    DAT_0015259c = 1;
  }
  if (DAT_001525b8 == 0) {
    FUN_00115304(&DAT_0010ff14,&DAT_001525b4,&DAT_00110390);
    DAT_001525b8 = 1;
  }
  if (DAT_00152708 == 0) {
    FUN_00115304(&DAT_00110040,&DAT_001526f0,&DAT_001102b0);
    DAT_00152708 = 1;
  }
  if (DAT_00152730 == 0) {
    FUN_00115304(&DAT_00110060,&DAT_00152710,&DAT_00110290);
    DAT_00152730 = 1;
  }
  local_b0 = local_e0;
  local_b8 = local_f0;
  local_78 = local_1e0;
  local_70 = local_1f0;
  local_80 = local_220;
  local_88 = local_230;
  local_c0 = local_240;
  local_98 = local_250;
  local_90 = local_260;
  local_f0[0] = 0;
  local_e0[0] = 0xffffffff;
  local_d0 = param_2;
  FUN_00138548(*(undefined8 *)(param_2 + 0x90));
  if (DAT_001523f0 == (undefined *)0x0) {
    DAT_001523f0 = (undefined *)FUN_0011c8e8(param_1,0x1001,0);
  }
  if (DAT_001523f8 == (undefined *)0x0) {
    DAT_001523f8 = (undefined *)FUN_0011c8e8(param_1,0x1002,0);
  }
  if (DAT_00152410 == (undefined *)0x0) {
    DAT_00152410 = (undefined *)FUN_0011c8e8(param_1,0x1009,0);
  }
  if (DAT_00152418 == (undefined *)0x0) {
    DAT_00152418 = (undefined *)FUN_0011c8e8(param_1,0x1008,0);
  }
  if (DAT_00152420 == (undefined *)0x0) {
    DAT_00152420 = (undefined *)FUN_0011c8e8(param_1,0x100a,0);
  }
  if (DAT_00152400 == (undefined *)0x0) {
    DAT_00152400 = (undefined *)FUN_0011c8e8(param_1,0x1003,0);
  }
  if (DAT_00152408 == (undefined *)0x0) {
    DAT_00152408 = (undefined *)FUN_0011c8e8(param_1,0x106f,0);
  }
  if (DAT_00152428 == (undefined *)0x0) {
    DAT_00152428 = (undefined *)FUN_0011c8e8(param_1,0x100e,0);
  }
  if (DAT_001523e8 == (undefined *)0x0) {
    FUN_0011dd4c(param_1);
  }
  plVar16 = local_100;
  local_a0 = local_100;
  if ((DAT_001510f0 == 999999) && (lVar9 = FUN_00135a9c(param_1,0x7e,0), lVar9 != 0)) {
    pvVar10 = (void *)FUN_00117998(param_1,lVar9);
    if (pvVar10 != (void *)0x0) {
      DAT_001510f0 = FUN_00116354();
      free(pvVar10);
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
    plVar16 = local_a0;
  }
  if ((DAT_001523e0 == (undefined *)0x0) && (lVar9 = FUN_00135a9c(param_1,0x78,0), lVar9 != 0)) {
    puVar11 = (undefined *)FUN_00117998(param_1,lVar9);
    if (puVar11 != (undefined *)0x0) {
      DAT_001523e0 = puVar11;
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
  }
  if ((DAT_001526e4 & 1) == 0) {
    FUN_0011ea38(param_1,0,&DAT_001524f0,&DAT_001524f8);
    DAT_001526e4 = 1;
  }
  *plVar16 = 0;
  lVar9 = FUN_00135a9c(param_1,0x8c,0);
  if (lVar9 == 0) {
    puVar11 = (undefined *)0x0;
  }
  else {
    puVar11 = (undefined *)FUN_00117998(param_1,lVar9);
    lVar15 = *param_1;
    *plVar16 = (long)puVar11;
    (**(code **)(lVar15 + 0xb8))(param_1,lVar9);
  }
  uStack_10c = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_114 = 0;
  uStack_120 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  local_160 = 0;
  FUN_00118718(&DAT_001526f0,&local_160);
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_16c = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  FUN_00118718(&DAT_00152710,&local_1c0);
  local_1d0[0] = (undefined *)0x0;
  FUN_0012a248(local_1d0);
  if (DAT_00152448 == (undefined *)0x0) {
    DAT_00152448 = (undefined *)FUN_0011c8e8(param_1,0x1004,0);
  }
  if (DAT_00151110 == 999999) {
    lVar9 = FUN_00135a9c(param_1,0xcc,0);
    if (lVar9 == 0) {
      DAT_00151110 = 0xa2c2a;
    }
    else {
      uVar12 = FUN_0011826c(param_1,lVar9,&DAT_00151110);
      if ((uVar12 & 1) == 0) {
        DAT_00151110 = 0xa2c2a;
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
    }
  }
  lVar17 = 0xa2c2a;
  __nptr = (char *)FUN_0011c8e8(param_1,0x1007,0);
  *local_78 = __nptr;
  plVar16 = local_70;
  *local_70 = 999999;
  if (DAT_00152488 == '\0') {
    *plVar16 = 0xa2c2a;
  }
  else {
    local_200.tv_sec = 0;
    local_200.tv_nsec = 0;
    local_210.tv_sec = 0;
    local_210.tv_nsec = 0;
    iVar7 = clock_gettime(4,&local_200);
    if ((iVar7 == 0) && (iVar7 = clock_gettime(0,&local_210), iVar7 == 0)) {
      *local_70 = (local_210.tv_sec - local_200.tv_sec) -
                  (ulong)(local_210.tv_nsec < local_200.tv_nsec);
    }
  }
  uVar8 = FUN_0011df3c(param_1);
  *local_80 = uVar8;
  tVar13 = time((time_t *)0x0);
  puVar5 = local_c0;
  *local_88 = 0xffffffff;
  *puVar5 = 0xffffffff;
  uVar14 = FUN_0013f90c();
  *local_98 = uVar14;
  uVar14 = FUN_0013fa0c(tVar13,puVar5);
  *local_90 = uVar14;
  puVar1 = &DAT_00152594;
  if (DAT_001523f0 != (undefined *)0x0) {
    puVar1 = DAT_001523f0;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar4 = DAT_001523f8;
  *(undefined8 *)(local_d0 + 0x18) = uVar14;
  puVar1 = &DAT_00152594;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar4 = DAT_00152410;
  *(undefined8 *)(local_d0 + 0x20) = uVar14;
  puVar1 = &DAT_00152594;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar4 = DAT_00152418;
  *(undefined8 *)(local_d0 + 0x28) = uVar14;
  puVar1 = &DAT_00152594;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar4 = DAT_00152420;
  *(undefined8 *)(local_d0 + 0x30) = uVar14;
  puVar1 = &DAT_00152594;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar4 = DAT_00152400;
  *(undefined8 *)(local_d0 + 0x38) = uVar14;
  puVar1 = &DAT_00152594;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar4 = DAT_00152428;
  *(undefined8 *)(local_d0 + 0x40) = uVar14;
  puVar1 = &DAT_00152594;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar4 = DAT_001523e8;
  *(undefined8 *)(local_d0 + 0x48) = uVar14;
  puVar1 = &DAT_00152594;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar14 = FUN_001162c0(puVar1);
  puVar1 = DAT_001524c8;
  *(undefined8 *)(local_d0 + 0x58) = uVar14;
  lVar9 = FUN_00115b24(puVar1);
  puVar1 = &DAT_00152594;
  if (lVar9 != 0) {
    puVar1 = DAT_001524c8;
  }
  uVar14 = FUN_001162c0(puVar1);
  lVar9 = (long)DAT_001510f4;
  *(undefined8 *)(local_d0 + 0x98) = uVar14;
  lVar15 = (long)DAT_001510f0;
  puVar1 = &DAT_001525b4;
  if (puVar11 != (undefined *)0x0) {
    puVar1 = puVar11;
  }
  *(long *)(local_d0 + 0x60) = lVar9;
  *(long *)(local_d0 + 0x68) = lVar15;
  uVar14 = FUN_001162c0(puVar1);
  puVar1 = DAT_001524f0;
  *(undefined8 *)(local_d0 + 0x70) = uVar14;
  puVar11 = &DAT_00152594;
  if (puVar1 != (undefined *)0x0) {
    puVar11 = puVar1;
  }
  uVar14 = FUN_001162c0(puVar11);
  puVar1 = DAT_001524f8;
  *(undefined8 *)(local_d0 + 0xa8) = uVar14;
  puVar11 = &DAT_00152594;
  if (puVar1 != (undefined *)0x0) {
    puVar11 = puVar1;
  }
  uVar14 = FUN_001162c0(puVar11);
  *(undefined8 *)(local_d0 + 0xb0) = uVar14;
  lVar9 = FUN_00115b24(&local_160);
  puVar2 = (undefined8 *)&DAT_00152594;
  if (lVar9 != 0) {
    puVar2 = &local_160;
  }
  uVar14 = FUN_001162c0(puVar2);
  *(undefined8 *)(local_d0 + 0xb8) = uVar14;
  lVar9 = FUN_00115b24(&local_1c0);
  puVar2 = (undefined8 *)&DAT_00152594;
  if (lVar9 != 0) {
    puVar2 = &local_1c0;
  }
  uVar14 = FUN_001162c0(puVar2);
  puVar1 = DAT_00152408;
  *(undefined8 *)(local_d0 + 0xc0) = uVar14;
  puVar11 = &DAT_00152594;
  if (puVar1 != (undefined *)0x0) {
    puVar11 = puVar1;
  }
  uVar14 = FUN_001162c0(puVar11);
  puVar1 = DAT_001523e0;
  *(undefined8 *)(local_d0 + 200) = uVar14;
  puVar11 = &DAT_00152594;
  if (puVar1 != (undefined *)0x0) {
    puVar11 = puVar1;
  }
  uVar14 = FUN_001162c0(puVar11);
  puVar11 = &DAT_00152594;
  if (local_1d0[0] != (undefined *)0x0) {
    puVar11 = local_1d0[0];
  }
  *(undefined8 *)(local_d0 + 0xd0) = uVar14;
  uVar14 = FUN_001162c0(puVar11);
  puVar1 = DAT_00152448;
  *(undefined8 *)(local_d0 + 0xe0) = uVar14;
  puVar11 = &DAT_00152594;
  if (puVar1 != (undefined *)0x0) {
    puVar11 = puVar1;
  }
  uVar14 = FUN_001162c0(puVar11);
  *(undefined8 *)(local_d0 + 0xe8) = uVar14;
  if ((__nptr != (char *)0x0) && (uVar12 = FUN_00115948(__nptr), (uVar12 & 1) != 0)) {
    lVar17 = strtoll(__nptr,(char **)0x0,10);
  }
  plVar16 = local_a0;
  puVar6 = local_b0;
  lVar9 = *local_70;
  *(longlong *)(local_d0 + 0xf0) = lVar17;
  *(long *)(local_d0 + 0xf8) = lVar9;
  uVar3 = *local_88;
  *(undefined4 *)(local_d0 + 0x100) = *local_80;
  if (0 < (int)uVar3) {
    uVar14 = *local_98;
    *(ulong *)(local_d0 + 0x108) = (ulong)uVar3;
    *(undefined8 *)(local_d0 + 0x110) = uVar14;
  }
  if (0 < (int)*puVar5) {
    uVar14 = *local_90;
    *(ulong *)(local_d0 + 0x118) = (ulong)*puVar5;
    *(undefined8 *)(local_d0 + 0x120) = uVar14;
  }
  lVar9 = *local_b8;
  *(int *)(local_d0 + 0x128) = DAT_00151110;
  if (lVar9 != 0) {
    *local_b0 = 1;
  }
  pvVar10 = (void *)*plVar16;
  if (pvVar10 != (void *)0x0) {
    free(pvVar10);
    *plVar16 = 0;
  }
  if (local_1d0[0] != (undefined *)0x0) {
    free(local_1d0[0]);
    local_1d0[0] = (undefined *)0x0;
  }
  puVar2 = local_78;
  if ((void *)*local_78 != (void *)0x0) {
    free((void *)*local_78);
    *puVar2 = 0;
  }
  if (*(long *)(local_a8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*puVar6);
  }
  return;
}

