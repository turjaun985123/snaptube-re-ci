// rea decompile_all
// name: FUN_00143f98
// address: 0x143f98
// body: available
// range: 0x143f98-0x1445eb inclusive
// range: 0x14470c-0x14470f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1445b8 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1445d0 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1445e8 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14470c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001443f8) */
/* WARNING: Removing unreachable block (ram,0x0014443c) */
/* WARNING: Removing unreachable block (ram,0x00144498) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_00143f98(undefined8 param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  size_t sVar11;
  ulong *puVar12;
  byte *pbVar13;
  void *pvVar14;
  ulong uVar15;
  byte *pbVar16;
  undefined8 uVar17;
  byte *pbVar18;
  byte local_140;
  char acStack_13f [7];
  ulong local_138;
  char *local_130;
  undefined8 local_128;
  ulong local_120;
  void *local_118;
  undefined8 local_110;
  ulong uStack_108;
  void *local_100;
  byte local_f0;
  byte bStack_ef;
  undefined6 uStack_ee;
  undefined2 uStack_e8;
  undefined6 uStack_e6;
  void *local_e0;
  undefined8 local_d8;
  ulong local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  byte local_a0;
  char acStack_9f [7];
  ulong local_98;
  char *local_90;
  undefined6 local_88;
  undefined2 uStack_82;
  undefined6 uStack_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  pbVar13 = &DAT_00199268;
  if (param_3 != (byte *)0x0) {
    pbVar13 = param_3;
  }
  bVar4 = *param_2;
  bVar5 = *pbVar13;
  uVar15 = (ulong)(bVar5 >> 1);
  sVar1 = uVar15;
  if ((bVar5 & 1) != 0) {
    sVar1 = *(size_t *)(pbVar13 + 8);
  }
  sVar11 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar11 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 == sVar11) {
    pbVar18 = *(byte **)(param_2 + 0x10);
    if ((bVar4 & 1) == 0) {
      pbVar18 = param_2 + 1;
    }
    if ((bVar5 & 1) == 0) {
      if (1 < bVar5) {
        pbVar16 = pbVar13;
        do {
          pbVar16 = pbVar16 + 1;
          if (*pbVar16 != *pbVar18) goto LAB_00144058;
          uVar15 = uVar15 - 1;
          pbVar18 = pbVar18 + 1;
        } while (uVar15 != 0);
      }
    }
    else {
      iVar9 = memcmp(*(void **)(pbVar13 + 0x10),pbVar18,*(size_t *)(pbVar13 + 8));
      if (iVar9 != 0) goto LAB_00144058;
    }
    uVar10 = 1;
    if (*(long *)(lVar6 + 0x28) == local_78) goto LAB_00144580;
  }
  else {
LAB_00144058:
    FUN_0015d844(param_2);
    FUN_00144710(&local_a0,param_1,param_2);
    bVar4 = *param_2;
    sVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar1 = *(size_t *)(param_2 + 8);
    }
    sVar11 = strlen("/");
    uVar15 = sVar1 + sVar11;
    if (uVar15 < 0xfffffffffffffff8) {
      if (uVar15 < 0x17) {
        local_d0 = 0;
        local_c8 = (void *)0x0;
        local_d8 = (ulong)(byte)(((uint)uVar15 & 0xff) << 1);
        pvVar14 = (void *)((long)&local_d8 + 1);
      }
      else {
        uVar2 = (uVar15 & 0xfffffffffffffff8) + 8;
        if ((uVar15 | 7) != 0x17) {
          uVar2 = uVar15 | 7;
        }
                    /* try { // try from 001443d8 to 001443df has its CatchHandler @ 00144684 */
        pvVar14 = operator_new(uVar2 + 1);
        local_d8 = uVar2 + 1 | 1;
        local_d0 = uVar15;
        local_c8 = pvVar14;
      }
      if (sVar1 != 0) {
        pbVar18 = *(byte **)(param_2 + 0x10);
        if ((bVar4 & 1) == 0) {
          pbVar18 = param_2 + 1;
        }
        memmove(pvVar14,pbVar18,sVar1);
      }
      if (sVar11 != 0) {
        memcpy((void *)((long)pvVar14 + sVar1),&DAT_0011cafb,sVar11);
      }
      pcVar7 = local_90;
      uVar15 = local_98;
      bVar4 = local_a0;
      *(undefined1 *)((long)((long)pvVar14 + sVar1) + sVar11) = 0;
      if ((bVar4 & 1) == 0) {
        pcVar7 = acStack_9f;
        uVar15 = (ulong)(bVar4 >> 1);
      }
                    /* try { // try from 00144124 to 0014412b has its CatchHandler @ 00144664 */
      puVar12 = (ulong *)std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)&local_d8,pcVar7,uVar15);
      local_b0 = (void *)puVar12[2];
      uStack_b8 = puVar12[1];
      local_c0 = *puVar12;
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
                    /* try { // try from 00144154 to 00144163 has its CatchHandler @ 00144654 */
      FUN_00144bac(&local_d8,param_1,pbVar13);
      bVar4 = *pbVar13;
      local_f0 = 0;
      bStack_ef = 0;
      uStack_ee = 0;
      uStack_e8 = 0;
      uStack_e6 = 0;
      local_e0 = (void *)0x0;
      sVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar13 + 8);
      }
      sVar11 = strlen("/");
      uVar15 = sVar1 + sVar11;
      if (uVar15 < 0xfffffffffffffff8) {
        if (uVar15 < 0x17) {
          local_120 = 0;
          local_118 = (void *)0x0;
          local_128 = (ulong)(byte)(((uint)uVar15 & 0xff) << 1);
          pvVar14 = (void *)((long)&local_128 + 1);
        }
        else {
          uVar2 = (uVar15 & 0xfffffffffffffff8) + 8;
          if ((uVar15 | 7) != 0x17) {
            uVar2 = uVar15 | 7;
          }
                    /* try { // try from 0014441c to 00144423 has its CatchHandler @ 0014467c */
          pvVar14 = operator_new(uVar2 + 1);
          local_128 = uVar2 + 1 | 1;
          local_120 = uVar15;
          local_118 = pvVar14;
        }
        if (sVar1 != 0) {
          pbVar18 = *(byte **)(pbVar13 + 0x10);
          if ((bVar4 & 1) == 0) {
            pbVar18 = pbVar13 + 1;
          }
          memmove(pvVar14,pbVar18,sVar1);
        }
        if (sVar11 != 0) {
          memcpy((void *)((long)pvVar14 + sVar1),&DAT_0011cafb,sVar11);
        }
        pcVar8 = local_90;
        bVar4 = local_a0;
        *(undefined1 *)((long)((long)pvVar14 + sVar1) + sVar11) = 0;
        uVar15 = (ulong)(bVar4 >> 1);
        pcVar7 = (char *)((ulong)&local_a0 | 1);
        if ((bVar4 & 1) != 0) {
          uVar15 = local_98;
          pcVar7 = pcVar8;
        }
                    /* try { // try from 00144220 to 00144227 has its CatchHandler @ 00144640 */
        puVar12 = (ulong *)std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                     *)&local_128,pcVar7,uVar15);
        local_100 = (void *)puVar12[2];
        uStack_108 = puVar12[1];
        local_110 = *puVar12;
        puVar12[1] = 0;
        puVar12[2] = 0;
        *puVar12 = 0;
        if ((local_128 & 1) != 0) {
          operator_delete(local_118);
        }
                    /* try { // try from 00144254 to 0014425b has its CatchHandler @ 0014468c */
        if ((param_3 == (byte *)0x0) || (uVar15 = FUN_0015d7f8(&local_110), (uVar15 & 1) == 0)) {
          bVar4 = *pbVar13;
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar13 + 8);
          }
          sVar11 = strlen("/");
          uVar15 = sVar1 + sVar11;
          if (0xfffffffffffffff7 < uVar15) {
            if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 001445e4 to 001445eb has its CatchHandler @ 00144678 */
                    /* WARNING: Subroutine does not return */
              FUN_00137200(&local_128);
            }
            goto LAB_0014470c;
          }
          if (uVar15 < 0x17) {
            local_120 = 0;
            local_118 = (void *)0x0;
            local_128 = (ulong)(byte)(((uint)uVar15 & 0xff) << 1);
            pvVar14 = (void *)((long)&local_128 + 1);
          }
          else {
            uVar2 = (uVar15 & 0xfffffffffffffff8) + 8;
            if ((uVar15 | 7) != 0x17) {
              uVar2 = uVar15 | 7;
            }
                    /* try { // try from 00144478 to 0014447f has its CatchHandler @ 00144678 */
            pvVar14 = operator_new(uVar2 + 1);
            local_128 = uVar2 + 1 | 1;
            local_120 = uVar15;
            local_118 = pvVar14;
          }
          if (sVar1 != 0) {
            pbVar18 = *(byte **)(pbVar13 + 0x10);
            if ((bVar4 & 1) == 0) {
              pbVar18 = pbVar13 + 1;
            }
            memmove(pvVar14,pbVar18,sVar1);
          }
          if (sVar11 != 0) {
            memcpy((void *)((long)pvVar14 + sVar1),&DAT_0011cafb,sVar11);
          }
          *(undefined1 *)((long)((long)pvVar14 + sVar1) + sVar11) = 0;
                    /* try { // try from 0014431c to 0014432f has its CatchHandler @ 00144620 */
          FUN_00144710(&local_140,&local_d8,pbVar13);
          if ((local_140 & 1) == 0) {
            local_138 = (ulong)(local_140 >> 1);
            pcVar7 = acStack_13f;
          }
          else {
            pcVar7 = local_130;
          }
                    /* try { // try from 00144348 to 0014434f has its CatchHandler @ 001445ec */
          pbVar13 = (byte *)std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                      *)&local_128,pcVar7,local_138);
          bVar4 = *pbVar13;
          uVar3 = *(undefined8 *)(pbVar13 + 8);
          pvVar14 = *(void **)(pbVar13 + 0x10);
          bVar5 = pbVar13[1];
          uVar17 = *(undefined8 *)(pbVar13 + 2);
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          pbVar13[0xc] = 0;
          pbVar13[0xd] = 0;
          pbVar13[0xe] = 0;
          pbVar13[0xf] = 0;
          pbVar13[0x10] = 0;
          pbVar13[0x11] = 0;
          pbVar13[0x12] = 0;
          pbVar13[0x13] = 0;
          pbVar13[0x14] = 0;
          pbVar13[0x15] = 0;
          pbVar13[0x16] = 0;
          pbVar13[0x17] = 0;
          pbVar13[0] = 0;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          local_88 = (undefined6)uVar17;
          uStack_82 = (undefined2)uVar3;
          uStack_80 = (undefined6)((ulong)uVar3 >> 0x10);
          if ((local_f0 & 1) != 0) {
            operator_delete(local_e0);
          }
          uStack_ee = local_88;
          uStack_e8 = uStack_82;
          uStack_e6 = uStack_80;
          local_f0 = bVar4;
          bStack_ef = bVar5;
          local_e0 = pvVar14;
          if ((local_140 & 1) != 0) {
            operator_delete(local_130);
          }
          if ((local_128 & 1) != 0) {
            operator_delete(local_118);
          }
        }
        else if ((local_f0 & 1) == 0) {
          if ((local_110 & 1) == 0) {
            uStack_e8 = (undefined2)uStack_108;
            uStack_e6 = (undefined6)(uStack_108 >> 0x10);
            bStack_ef = (byte)(local_110 >> 8);
            uStack_ee = (undefined6)(local_110 >> 0x10);
            local_e0 = local_100;
            local_f0 = (byte)local_110;
          }
          else {
            FUN_00148408(&local_f0,local_100,uStack_108);
          }
        }
        else {
          if ((local_110 & 1) == 0) {
            uVar15 = (ulong)((byte)local_110 >> 1);
            pvVar14 = (void *)((long)&local_110 + 1);
          }
          else {
            uVar15 = uStack_108;
            pvVar14 = local_100;
          }
                    /* try { // try from 001444bc to 001444e7 has its CatchHandler @ 0014468c */
          FUN_001484b4(&local_f0,pvVar14,uVar15);
        }
        uVar10 = FUN_00143748(&local_d8,&local_c0,&local_f0,0);
        if ((local_110 & 1) != 0) {
          operator_delete(local_100);
        }
        if ((local_f0 & 1) != 0) {
          operator_delete(local_e0);
        }
        if ((local_d8 & 1) != 0) {
          operator_delete(local_c8);
        }
        if ((local_c0 & 1) != 0) {
          operator_delete(local_b0);
        }
        if ((local_a0 & 1) == 0) {
          if (*(long *)(lVar6 + 0x28) == local_78) goto LAB_00144580;
        }
        else {
          operator_delete(local_90);
          if (*(long *)(lVar6 + 0x28) == local_78) {
LAB_00144580:
            return uVar10 & 1;
          }
        }
      }
      else if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 001445cc to 001445d3 has its CatchHandler @ 0014467c */
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_128);
      }
    }
    else if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 001445b4 to 001445bb has its CatchHandler @ 00144684 */
                    /* WARNING: Subroutine does not return */
      FUN_00137200(&local_d8);
    }
  }
LAB_0014470c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

