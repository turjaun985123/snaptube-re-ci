// rea decompile_all
// name: FUN_00145b00
// address: 0x145b00
// body: available
// range: 0x145b00-0x1462f3 inclusive
// range: 0x1463f8-0x1463fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1462c0 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1462d8 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1462f0 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1463f8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00146004) */
/* WARNING: Removing unreachable block (ram,0x0014610c) */
/* WARNING: Removing unreachable block (ram,0x001460c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00145b00(byte *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  size_t sVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  size_t sVar8;
  void *pvVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  long lVar14;
  byte *pbVar15;
  long *plVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  long local_158;
  undefined8 local_150;
  ulong local_148;
  void *local_140;
  byte **local_138;
  undefined8 *local_130;
  ulong uStack_128;
  void *local_120;
  undefined8 local_110;
  ulong uStack_108;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  int local_e0;
  undefined8 *local_c8;
  long lStack_c0;
  byte *local_b0;
  undefined4 local_a8;
  char local_a4;
  undefined8 local_a0;
  ulong uStack_98;
  void *local_90;
  int local_88;
  long local_70;
  
  lVar5 = DAT_00199260;
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_158 = DAT_00199260;
  if (DAT_00199260 != 0) {
    FUN_0015f8e8(DAT_00199260);
  }
  if ((param_4 & 1) == 0) {
                    /* try { // try from 00145b90 to 00145b97 has its CatchHandler @ 00146380 */
    lVar14 = FUN_00148abc(DAT_00199258,param_1);
    if (lVar14 == 0) {
      uVar17 = (ulong)*param_3;
      goto LAB_00145d90;
    }
    lVar14 = *(long *)(lVar14 + 0x28);
    bVar6 = *param_3;
    uVar17 = (ulong)bVar6;
joined_r0x00145ba4:
    if (lVar14 == 0) goto LAB_00145d90;
    pbVar15 = *(byte **)(param_3 + 0x10);
LAB_00145c28:
    pbVar12 = *(byte **)(param_1 + 0x10);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar12 = param_1 + 1;
    }
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar15 = param_3 + 1;
    }
                    /* try { // try from 00145c54 to 00145c77 has its CatchHandler @ 00146364 */
    FUN_0015670c(1,"MMKV.cpp","restoreOneFromDirectory",0x593,
                 "restore one cached mmkv[%s] from [%s] to [%s]",pbVar12,pbVar10,pbVar15);
    local_110 = *(undefined8 **)(lVar14 + 200);
    if (local_110 != (undefined8 *)0x0) {
                    /* try { // try from 00145c84 to 00145c87 has its CatchHandler @ 00146350 */
      FUN_0015f8e8();
    }
    local_130 = *(undefined8 **)(lVar14 + 0xe0);
    if ((local_130 != (undefined8 *)0x0) && (*(char *)((long)local_130 + 0xc) != '\0')) {
                    /* try { // try from 00145ca4 to 00145ca7 has its CatchHandler @ 00146300 */
      FUN_0015c2f8(*local_130,*(undefined4 *)(local_130 + 1));
    }
                    /* try { // try from 00145ca8 to 00145cb3 has its CatchHandler @ 00146360 */
    FUN_0013fd1c(lVar14,1);
                    /* try { // try from 00145cbc to 00145cc3 has its CatchHandler @ 001463c4 */
    uVar17 = FUN_0015e07c(param_2,*(undefined4 *)(*(long *)(lVar14 + 0x90) + 0x18));
    if ((uVar17 & 1) == 0) {
      bVar6 = false;
    }
    else {
      bVar6 = *param_2;
      sVar2 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        sVar2 = *(size_t *)(param_2 + 8);
      }
      sVar8 = strlen(".crc");
      uVar17 = sVar2 + sVar8;
      if (0xfffffffffffffff7 < uVar17) {
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 001462ec to 001462f3 has its CatchHandler @ 00146358 */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_a0);
        }
        goto LAB_001463f8;
      }
      if (uVar17 < 0x17) {
        uStack_98 = 0;
        local_90 = (void *)0x0;
        local_a0 = (ulong)(byte)(((uint)uVar17 & 0xff) << 1);
        pvVar9 = (void *)((long)&local_a0 + 1);
      }
      else {
        uVar11 = (uVar17 & 0xfffffffffffffff8) + 8;
        if ((uVar17 | 7) != 0x17) {
          uVar11 = uVar17 | 7;
        }
                    /* try { // try from 001460ec to 001460f3 has its CatchHandler @ 00146358 */
        pvVar9 = operator_new(uVar11 + 1);
        local_a0 = uVar11 + 1 | 1;
        uStack_98 = uVar17;
        local_90 = pvVar9;
      }
      if (sVar2 != 0) {
        pbVar12 = param_2 + 1;
        if ((bVar6 & 1) != 0) {
          pbVar12 = *(byte **)(param_2 + 0x10);
        }
        memmove(pvVar9,pbVar12,sVar2);
      }
      if (sVar8 != 0) {
        memcpy((void *)((long)pvVar9 + sVar2),&DAT_0011d707,sVar8);
      }
      uVar17 = local_a0;
      *(undefined1 *)((long)((long)pvVar9 + sVar2) + sVar8) = 0;
      if ((local_a0 & 1) == 0) {
        uStack_168 = uStack_98;
        local_170 = local_a0;
        local_160 = local_90;
      }
      else {
                    /* try { // try from 0014611c to 00146123 has its CatchHandler @ 001462f4 */
        FUN_00148834(&local_170,local_90,uStack_98);
      }
                    /* try { // try from 0014612c to 0014613f has its CatchHandler @ 00146310 */
      FUN_0015ed6c(local_f8,&local_170,_DAT_00199280,0,0);
      if ((local_170 & 1) != 0) {
        operator_delete(local_160);
      }
      bVar6 = (lStack_c0 != 0 && local_c8 != (undefined8 *)0x0) && -1 < local_e0;
      if ((lStack_c0 != 0 && local_c8 != (undefined8 *)0x0) && -1 < local_e0) {
        uVar21 = local_c8[0xb];
        uVar20 = local_c8[10];
        uVar19 = local_c8[0xd];
        uVar18 = local_c8[0xc];
        uVar24 = local_c8[6];
        uVar23 = local_c8[9];
        uVar22 = local_c8[8];
        puVar13 = *(undefined8 **)(*(long *)(lVar14 + 0xb0) + 0x30);
        puVar13[7] = local_c8[7];
        puVar13[6] = uVar24;
        puVar13[9] = uVar23;
        puVar13[8] = uVar22;
        puVar13[0xb] = uVar21;
        puVar13[10] = uVar20;
        puVar13[0xd] = uVar19;
        puVar13[0xc] = uVar18;
        uVar21 = local_c8[3];
        uVar20 = local_c8[2];
        uVar19 = local_c8[5];
        uVar18 = local_c8[4];
        uVar22 = *local_c8;
        puVar13[1] = local_c8[1];
        *puVar13 = uVar22;
        puVar13[3] = uVar21;
        puVar13[2] = uVar20;
        puVar13[5] = uVar19;
        puVar13[4] = uVar18;
      }
                    /* try { // try from 00146198 to 001461a3 has its CatchHandler @ 0014630c */
      FUN_0015d408(local_f8,1);
                    /* try { // try from 001461a4 to 001461ab has its CatchHandler @ 00146308 */
      FUN_0015cbec(local_f8);
      if ((local_f8[0] & 1) != 0) {
        operator_delete(local_e8);
      }
      if ((uVar17 & 1) != 0) {
        operator_delete(local_90);
      }
    }
                    /* try { // try from 001461c8 to 00146233 has its CatchHandler @ 001463c4 */
    FUN_0013f5a0(lVar14,0);
    FUN_0014c3dc(lVar14);
    if ((*(char *)(lVar14 + 0xf1) != '\0') && (DAT_00199290 != (code *)0x0)) {
      (*DAT_00199290)(lVar14 + 0x30);
    }
    pbVar12 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar12 = *(byte **)(param_1 + 0x10);
    }
    FUN_0015670c(1,"MMKV.cpp","restoreOneFromDirectory",0x5b0,"finish restore one mmkv[%s], ret: %d"
                 ,pbVar12,bVar6);
    if ((local_130 != (undefined8 *)0x0) && (*(char *)((long)local_130 + 0xc) != '\0')) {
                    /* try { // try from 0014624c to 0014624f has its CatchHandler @ 001462fc */
      FUN_0015c6ec(*local_130,*(undefined4 *)(local_130 + 1));
    }
    lVar5 = local_158;
    if (local_110 != (undefined8 *)0x0) {
                    /* try { // try from 00146258 to 0014625b has its CatchHandler @ 0014634c */
      FUN_0015f954();
      lVar5 = local_158;
    }
  }
  else {
    plVar16 = *(long **)(DAT_00199258 + 0x10);
    bVar6 = *param_3;
    uVar17 = (ulong)bVar6;
    if (plVar16 != (long *)0x0) {
      sVar2 = *(size_t *)(param_3 + 8);
      pbVar15 = *(byte **)(param_3 + 0x10);
      pbVar12 = pbVar15;
      if ((bVar6 & 1) == 0) {
        sVar2 = (ulong)(bVar6 >> 1);
        pbVar12 = param_3 + 1;
      }
      do {
        lVar14 = plVar16[5];
        bVar3 = *(byte *)(lVar14 + 0x48);
        sVar8 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar8 = *(size_t *)(lVar14 + 0x50);
        }
        if (sVar8 == sVar2) {
          if ((bVar3 & 1) == 0) {
            if (bVar3 < 2) goto LAB_00145c28;
            uVar11 = 0;
            while (*(byte *)(lVar14 + uVar11 + 0x49) == pbVar12[uVar11]) {
              uVar11 = uVar11 + 1;
              if (bVar3 >> 1 == uVar11) goto joined_r0x00145ba4;
            }
          }
          else {
            iVar7 = memcmp(*(void **)(lVar14 + 0x58),pbVar12,*(size_t *)(lVar14 + 0x50));
            if (iVar7 == 0) goto LAB_00145c28;
          }
        }
        plVar16 = (long *)*plVar16;
      } while (plVar16 != (long *)0x0);
    }
LAB_00145d90:
    sVar2 = uVar17 >> 1;
    if ((uVar17 & 1) != 0) {
      sVar2 = *(size_t *)(param_3 + 8);
    }
    sVar8 = strlen(".crc");
    uVar11 = sVar2 + sVar8;
    if (0xfffffffffffffff7 < uVar11) {
      if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 001462bc to 001462c3 has its CatchHandler @ 001463bc */
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_110);
      }
      goto LAB_001463f8;
    }
    if (uVar11 < 0x17) {
      uStack_108 = 0;
      local_100 = (void *)0x0;
      local_110 = (undefined8 *)(ulong)(byte)(((uint)uVar11 & 0xff) << 1);
      pvVar9 = (void *)((long)&local_110 + 1);
    }
    else {
      uVar1 = (uVar11 & 0xfffffffffffffff8) + 8;
      if ((uVar11 | 7) != 0x17) {
        uVar1 = uVar11 | 7;
      }
                    /* try { // try from 00145fe4 to 00145feb has its CatchHandler @ 001463bc */
      pvVar9 = operator_new(uVar1 + 1);
      local_110 = (undefined8 *)(uVar1 + 1 | 1);
      uStack_108 = uVar11;
      local_100 = pvVar9;
    }
    if (sVar2 != 0) {
      pbVar12 = *(byte **)(param_3 + 0x10);
      if ((uVar17 & 1) == 0) {
        pbVar12 = param_3 + 1;
      }
      memmove(pvVar9,pbVar12,sVar2);
    }
    if (sVar8 != 0) {
      memcpy((void *)((long)pvVar9 + sVar2),&DAT_0011d707,sVar8);
    }
    local_130 = local_110;
    *(undefined1 *)((long)((long)pvVar9 + sVar2) + sVar8) = 0;
    local_120 = local_100;
    uStack_128 = uStack_108;
    local_110 = (undefined8 *)0x0;
    uStack_108 = 0;
    local_100 = (void *)0x0;
                    /* try { // try from 00145e3c to 00145e53 has its CatchHandler @ 0014638c */
    FUN_0015e53c(&local_a0,&local_130,7,0,0);
    if (((ulong)local_130 & 1) != 0) {
      operator_delete(local_120);
    }
    if (local_88 < 0) {
      bVar6 = 0;
    }
    else {
      pbVar12 = *(byte **)(param_1 + 0x10);
      pbVar15 = *(byte **)(param_2 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar12 = param_1 + 1;
      }
      pbVar10 = *(byte **)(param_3 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar15 = param_2 + 1;
      }
      if ((*param_3 & 1) == 0) {
        pbVar10 = param_3 + 1;
      }
                    /* try { // try from 00145ea0 to 00145ec3 has its CatchHandler @ 00146378 */
      FUN_0015670c(1,"MMKV.cpp","restoreOneFromDirectoryByFilePath",0x569,
                   "restore one mmkv[%s] from [%s] to [%s]",pbVar12,pbVar15,pbVar10);
                    /* try { // try from 00145ec8 to 00145ed7 has its CatchHandler @ 00146370 */
      FUN_0015c850(local_f8,local_88,0);
      local_a8 = 1;
      local_a4 = '\x01';
      local_138 = &local_b0;
                    /* try { // try from 00145ef0 to 00145efb has its CatchHandler @ 00146368 */
      local_b0 = local_f8;
      FUN_0015c2f8(local_f8,1);
                    /* try { // try from 00145efc to 00145f07 has its CatchHandler @ 001463a4 */
      uVar17 = FUN_0015dee4(param_2,param_3);
      if ((uVar17 & 1) == 0) {
        bVar6 = 0;
      }
      else {
        bVar6 = *param_2;
        sVar2 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          sVar2 = *(size_t *)(param_2 + 8);
        }
        sVar8 = strlen(".crc");
        uVar17 = sVar2 + sVar8;
        if (0xfffffffffffffff7 < uVar17) {
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 001462d4 to 001462db has its CatchHandler @ 0014635c */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_150);
          }
          goto LAB_001463f8;
        }
        if (uVar17 < 0x17) {
          local_148 = 0;
          local_140 = (void *)0x0;
          local_150 = (ulong)(byte)(((uint)uVar17 & 0xff) << 1);
          pvVar9 = (void *)((long)&local_150 + 1);
        }
        else {
          uVar11 = (uVar17 & 0xfffffffffffffff8) + 8;
          if ((uVar17 | 7) != 0x17) {
            uVar11 = uVar17 | 7;
          }
                    /* try { // try from 001460a8 to 001460af has its CatchHandler @ 0014635c */
          pvVar9 = operator_new(uVar11 + 1);
          local_150 = uVar11 + 1 | 1;
          local_148 = uVar17;
          local_140 = pvVar9;
        }
        if (sVar2 != 0) {
          pbVar12 = param_2 + 1;
          if ((bVar6 & 1) != 0) {
            pbVar12 = *(byte **)(param_2 + 0x10);
          }
          memmove(pvVar9,pbVar12,sVar2);
        }
        if (sVar8 != 0) {
          memcpy((void *)((long)pvVar9 + sVar2),&DAT_0011d707,sVar8);
        }
        *(undefined1 *)((long)((long)pvVar9 + sVar2) + sVar8) = 0;
                    /* try { // try from 00145fac to 00145fb3 has its CatchHandler @ 00146334 */
        bVar6 = FUN_0015e07c(&local_150,local_88);
        if ((local_150 & 1) != 0) {
          operator_delete(local_140);
        }
      }
      pbVar12 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        pbVar12 = *(byte **)(param_1 + 0x10);
      }
                    /* try { // try from 00146030 to 00146053 has its CatchHandler @ 001463a4 */
      FUN_0015670c(1,"MMKV.cpp","restoreOneFromDirectoryByFilePath",0x574,
                   "finish restore one mmkv[%s]",pbVar12);
      if (local_a4 != '\0') {
                    /* try { // try from 00146064 to 00146067 has its CatchHandler @ 00146354 */
        FUN_0015c6ec(local_b0,local_a8);
      }
    }
                    /* try { // try from 00146068 to 0014606f has its CatchHandler @ 00146388 */
    FUN_0015cbec(&local_a0);
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
  if (lVar5 != 0) {
                    /* try { // try from 00146264 to 0014626b has its CatchHandler @ 00146384 */
    FUN_0015f954(lVar5);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return bVar6 & 1;
  }
LAB_001463f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

