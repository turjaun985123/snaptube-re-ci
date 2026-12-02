// rea decompile_all
// name: FUN_00143748
// address: 0x143748
// body: available
// range: 0x143748-0x143e93 inclusive
// range: 0x143f94-0x143f97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x143e60 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x143e78 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x143e90 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x143f94 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00143df0) */
/* WARNING: Removing unreachable block (ram,0x00143e34) */
/* WARNING: Removing unreachable block (ram,0x00143aa4) */

uint FUN_00143748(byte *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  void *pvVar10;
  size_t sVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  long *plVar16;
  byte *pbVar17;
  undefined8 local_148;
  ulong local_140;
  void *local_138;
  undefined8 local_130;
  ulong local_128;
  void *local_120;
  undefined8 **local_118;
  undefined8 local_110;
  ulong local_108;
  void *local_100;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  undefined8 *local_b0;
  undefined4 local_a8;
  char local_a4;
  ulong local_a0 [2];
  void *local_90;
  int local_88;
  long local_70;
  
  lVar6 = DAT_00199260;
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (DAT_00199260 != 0) {
    FUN_0015f8e8(DAT_00199260);
  }
  if ((param_4 & 1) == 0) {
                    /* try { // try from 001437d8 to 001437df has its CatchHandler @ 00143f20 */
    lVar15 = FUN_00148abc(DAT_00199258,param_1);
    if (lVar15 == 0) {
      bVar3 = *param_3;
      goto joined_r0x001439e4;
    }
    lVar15 = *(long *)(lVar15 + 0x28);
    bVar3 = *param_3;
joined_r0x001437ec:
    if (lVar15 == 0) goto joined_r0x001439e4;
    pbVar17 = *(byte **)(param_3 + 0x10);
LAB_00143870:
    pbVar13 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar13 = param_1 + 1;
    }
    pbVar14 = *(byte **)(param_2 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar17 = param_3 + 1;
    }
    if ((*param_2 & 1) == 0) {
      pbVar14 = param_2 + 1;
    }
                    /* try { // try from 00143898 to 001438bb has its CatchHandler @ 00143f04 */
    FUN_0015670c(1,"MMKV.cpp","backupOneToDirectory",0x4eb,
                 "backup one cached mmkv[%s] from [%s] to [%s]",pbVar13,pbVar17,pbVar14);
    local_a0[0] = *(ulong *)(lVar15 + 200);
    if (local_a0[0] != 0) {
                    /* try { // try from 001438c8 to 001438cb has its CatchHandler @ 00143ed4 */
      FUN_0015f8e8();
    }
    local_d0 = *(undefined8 **)(lVar15 + 0xd8);
    if ((local_d0 != (undefined8 *)0x0) && (*(char *)((long)local_d0 + 0xc) != '\0')) {
                    /* try { // try from 001438e8 to 001438eb has its CatchHandler @ 00143e98 */
      FUN_0015c2f8(*local_d0,*(undefined4 *)(local_d0 + 1));
    }
                    /* try { // try from 001438ec to 001438f7 has its CatchHandler @ 00143f00 */
    FUN_0013fd1c(lVar15,1);
                    /* try { // try from 001438f8 to 00143903 has its CatchHandler @ 00143f48 */
    uVar12 = FUN_0015dbc4(lVar15 + 0x48,param_2);
    if ((uVar12 & 1) == 0) {
      uVar8 = 0;
    }
    else {
      bVar3 = *param_2;
      sVar2 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar2 = *(size_t *)(param_2 + 8);
      }
      sVar9 = strlen(".crc");
      uVar12 = sVar2 + sVar9;
      if (0xfffffffffffffff7 < uVar12) {
        if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00143e8c to 00143e93 has its CatchHandler @ 00143edc */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_110);
        }
        goto LAB_00143f94;
      }
      if (uVar12 < 0x17) {
        local_108 = 0;
        local_100 = (void *)0x0;
        local_110 = (ulong)(byte)(((uint)uVar12 & 0xff) << 1);
        pvVar10 = (void *)((long)&local_110 + 1);
      }
      else {
        uVar1 = (uVar12 & 0xfffffffffffffff8) + 8;
        if ((uVar12 | 7) != 0x17) {
          uVar1 = uVar12 | 7;
        }
                    /* try { // try from 00143a84 to 00143a8b has its CatchHandler @ 00143edc */
        pvVar10 = operator_new(uVar1 + 1);
        local_110 = uVar1 + 1 | 1;
        local_108 = uVar12;
        local_100 = pvVar10;
      }
      if (sVar2 != 0) {
        pbVar13 = param_2 + 1;
        if ((bVar3 & 1) != 0) {
          pbVar13 = *(byte **)(param_2 + 0x10);
        }
        memmove(pvVar10,pbVar13,sVar2);
      }
      if (sVar9 != 0) {
        memcpy((void *)((long)pvVar10 + sVar2),&DAT_0011d707,sVar9);
      }
      *(undefined1 *)((long)((long)pvVar10 + sVar2) + sVar9) = 0;
                    /* try { // try from 001439a8 to 001439b3 has its CatchHandler @ 00143ea0 */
      uVar8 = FUN_0015dbc4(lVar15 + 0x60,&local_110);
      if ((local_110 & 1) != 0) {
        operator_delete(local_100);
      }
    }
    pbVar13 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar13 = *(byte **)(param_1 + 0x10);
    }
                    /* try { // try from 00143a14 to 00143a3b has its CatchHandler @ 00143f48 */
    FUN_0015670c(1,"MMKV.cpp","backupOneToDirectory",0x4f6,"finish backup one mmkv[%s], ret: %d",
                 pbVar13,uVar8 & 1);
    if ((local_d0 != (undefined8 *)0x0) && (*(char *)((long)local_d0 + 0xc) != '\0')) {
                    /* try { // try from 00143a54 to 00143a57 has its CatchHandler @ 00143e94 */
      FUN_0015c6ec(*local_d0,*(undefined4 *)(local_d0 + 1));
    }
    if (local_a0[0] != 0) {
                    /* try { // try from 00143a60 to 00143a63 has its CatchHandler @ 00143ed0 */
      FUN_0015f954();
    }
  }
  else {
    plVar16 = *(long **)(DAT_00199258 + 0x10);
    bVar3 = *param_3;
    if (plVar16 != (long *)0x0) {
      sVar2 = *(size_t *)(param_3 + 8);
      pbVar17 = *(byte **)(param_3 + 0x10);
      pbVar13 = pbVar17;
      if ((bVar3 & 1) == 0) {
        sVar2 = (ulong)(bVar3 >> 1);
        pbVar13 = param_3 + 1;
      }
      do {
        lVar15 = plVar16[5];
        bVar4 = *(byte *)(lVar15 + 0x48);
        sVar9 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar9 = *(size_t *)(lVar15 + 0x50);
        }
        if (sVar9 == sVar2) {
          if ((bVar4 & 1) == 0) {
            if (bVar4 < 2) goto LAB_00143870;
            uVar12 = 0;
            while (*(byte *)(lVar15 + uVar12 + 0x49) == pbVar13[uVar12]) {
              uVar12 = uVar12 + 1;
              if (bVar4 >> 1 == uVar12) goto joined_r0x001437ec;
            }
          }
          else {
            iVar7 = memcmp(*(void **)(lVar15 + 0x58),pbVar13,*(size_t *)(lVar15 + 0x50));
            if (iVar7 == 0) goto LAB_00143870;
          }
        }
        plVar16 = (long *)*plVar16;
      } while (plVar16 != (long *)0x0);
    }
joined_r0x001439e4:
    if ((bVar3 & 1) == 0) {
      uStack_c8 = *(undefined8 *)(param_3 + 8);
      local_d0 = *(undefined8 **)param_3;
      local_c0 = *(void **)(param_3 + 0x10);
    }
    else {
                    /* try { // try from 00143ac0 to 00143ac7 has its CatchHandler @ 00143efc */
      FUN_00148834(&local_d0,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
    }
                    /* try { // try from 00143ac8 to 00143adf has its CatchHandler @ 00143f30 */
    FUN_0015e53c(local_a0,&local_d0,1,0,0);
    if (((ulong)local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if (local_88 < 0) {
      uVar8 = 0;
    }
    else {
      pbVar13 = *(byte **)(param_1 + 0x10);
      pbVar17 = *(byte **)(param_3 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar13 = param_1 + 1;
      }
      pbVar14 = *(byte **)(param_2 + 0x10);
      if ((*param_3 & 1) == 0) {
        pbVar17 = param_3 + 1;
      }
      if ((*param_2 & 1) == 0) {
        pbVar14 = param_2 + 1;
      }
                    /* try { // try from 00143b28 to 00143b4b has its CatchHandler @ 00143f18 */
      FUN_0015670c(1,"MMKV.cpp","backupOneToDirectoryByFilePath",0x4c3,
                   "backup one mmkv[%s] from [%s] to [%s]",pbVar13,pbVar17,pbVar14);
                    /* try { // try from 00143b50 to 00143b5f has its CatchHandler @ 00143f10 */
      FUN_0015c850(&local_110,local_88,0);
      local_a4 = '\x01';
      local_118 = &local_b0;
      local_a8 = 0;
                    /* try { // try from 00143b78 to 00143b83 has its CatchHandler @ 00143f08 */
      local_b0 = &local_110;
      FUN_0015c2f8(&local_110,0);
                    /* try { // try from 00143b84 to 00143b8f has its CatchHandler @ 00143f60 */
      uVar12 = FUN_0015dbc4(param_3,param_2);
      if ((uVar12 & 1) == 0) {
        uVar8 = 0;
      }
      else {
        bVar3 = *param_3;
        sVar2 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar2 = *(size_t *)(param_3 + 8);
        }
        sVar9 = strlen(".crc");
        uVar12 = sVar2 + sVar9;
        if (0xfffffffffffffff7 < uVar12) {
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00143e5c to 00143e63 has its CatchHandler @ 00143ef8 */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_130);
          }
          goto LAB_00143f94;
        }
        if (uVar12 < 0x17) {
          local_128 = 0;
          local_120 = (void *)0x0;
          local_130 = (ulong)(byte)(((uint)uVar12 & 0xff) << 1);
          pvVar10 = (void *)((long)&local_130 + 1);
        }
        else {
          uVar1 = (uVar12 & 0xfffffffffffffff8) + 8;
          if ((uVar12 | 7) != 0x17) {
            uVar1 = uVar12 | 7;
          }
                    /* try { // try from 00143dd0 to 00143dd7 has its CatchHandler @ 00143ef8 */
          pvVar10 = operator_new(uVar1 + 1);
          local_130 = uVar1 + 1 | 1;
          local_128 = uVar12;
          local_120 = pvVar10;
        }
        if (sVar2 != 0) {
          pbVar13 = param_3 + 1;
          if ((bVar3 & 1) != 0) {
            pbVar13 = *(byte **)(param_3 + 0x10);
          }
          memmove(pvVar10,pbVar13,sVar2);
        }
        if (sVar9 != 0) {
          memcpy((void *)((long)pvVar10 + sVar2),&DAT_0011d707,sVar9);
        }
        bVar3 = *param_2;
        sVar11 = *(size_t *)(param_2 + 8);
        *(undefined1 *)((long)((long)pvVar10 + sVar2) + sVar9) = 0;
        sVar2 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar2 = sVar11;
        }
        sVar9 = strlen(".crc");
        uVar12 = sVar2 + sVar9;
        if (0xfffffffffffffff7 < uVar12) {
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00143e74 to 00143e7b has its CatchHandler @ 00143ee0 */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_148);
          }
          goto LAB_00143f94;
        }
        if (uVar12 < 0x17) {
          local_140 = 0;
          local_138 = (void *)0x0;
          local_148 = (ulong)(byte)(((uint)uVar12 & 0xff) << 1);
          pvVar10 = (void *)((long)&local_148 + 1);
        }
        else {
          uVar1 = (uVar12 & 0xfffffffffffffff8) + 8;
          if ((uVar12 | 7) != 0x17) {
            uVar1 = uVar12 | 7;
          }
                    /* try { // try from 00143e14 to 00143e1b has its CatchHandler @ 00143ee0 */
          pvVar10 = operator_new(uVar1 + 1);
          local_148 = uVar1 + 1 | 1;
          local_140 = uVar12;
          local_138 = pvVar10;
        }
        if (sVar2 != 0) {
          pbVar13 = param_2 + 1;
          if ((bVar3 & 1) != 0) {
            pbVar13 = *(byte **)(param_2 + 0x10);
          }
          memmove(pvVar10,pbVar13,sVar2);
        }
        if (sVar9 != 0) {
          memcpy((void *)((long)pvVar10 + sVar2),&DAT_0011d707,sVar9);
        }
        *(undefined1 *)((long)((long)pvVar10 + sVar2) + sVar9) = 0;
                    /* try { // try from 00143cd0 to 00143cdb has its CatchHandler @ 00143eb8 */
        uVar8 = FUN_0015dbc4(&local_130,&local_148);
        if ((local_148 & 1) != 0) {
          operator_delete(local_138);
        }
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
      }
      pbVar13 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        pbVar13 = *(byte **)(param_1 + 0x10);
      }
                    /* try { // try from 00143d28 to 00143d4b has its CatchHandler @ 00143f60 */
      FUN_0015670c(1,"MMKV.cpp","backupOneToDirectoryByFilePath",0x4cf,"finish backup one mmkv[%s]",
                   pbVar13);
      if (local_a4 != '\0') {
                    /* try { // try from 00143d5c to 00143d5f has its CatchHandler @ 00143ed8 */
        FUN_0015c6ec(local_b0,local_a8);
      }
    }
                    /* try { // try from 00143d60 to 00143d67 has its CatchHandler @ 00143f2c */
    FUN_0015cbec(local_a0);
    if ((local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
  }
  if (lVar6 != 0) {
                    /* try { // try from 00143d7c to 00143d83 has its CatchHandler @ 00143f28 */
    FUN_0015f954(lVar6);
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return uVar8 & 1;
  }
LAB_00143f94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

