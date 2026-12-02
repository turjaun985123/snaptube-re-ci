// rea decompile_all
// name: FUN_00144710
// address: 0x144710
// body: available
// range: 0x144710-0x144aeb inclusive
// range: 0x144ba8-0x144bab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1447e4 to 0x148834 FUN_00148834 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x144ad0 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x144ae8 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x144ba8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014495c) */

void FUN_00144710(undefined8 *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  size_t __n;
  size_t sVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  byte *pbVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 local_70;
  ulong uStack_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_2;
  uVar12 = *(ulong *)(param_2 + 8);
  pbVar10 = *(byte **)(param_2 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar10 = param_2 + 1;
    uVar12 = (ulong)(bVar2 >> 1);
  }
  if (uVar12 != 0) {
    do {
      lVar5 = __strchr_chk("\\/:*?\"<>|",*pbVar10,10);
      if (lVar5 != 0) {
        FUN_00147794(&local_90,param_2);
        bVar2 = *param_3;
        uStack_68 = uStack_88;
        local_70 = local_90;
        local_60 = local_80;
        sVar6 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar6 = *(size_t *)(param_3 + 8);
        }
        __n = strlen("/");
        uVar12 = sVar6 + __n;
        if (uVar12 < 0xfffffffffffffff8) {
          if (uVar12 < 0x17) {
            uStack_a8 = 0;
            local_a0 = (void *)0x0;
            local_b0 = (ulong)(byte)(((uint)uVar12 & 0xff) << 1);
            pvVar11 = (void *)((long)&local_b0 + 1);
          }
          else {
            uVar1 = (uVar12 & 0xfffffffffffffff8) + 8;
            if ((uVar12 | 7) != 0x17) {
              uVar1 = uVar12 | 7;
            }
                    /* try { // try from 0014493c to 00144943 has its CatchHandler @ 00144b7c */
            pvVar11 = operator_new(uVar1 + 1);
            local_b0 = uVar1 + 1 | 1;
            uStack_a8 = uVar12;
            local_a0 = pvVar11;
          }
          if (sVar6 != 0) {
            pbVar10 = *(byte **)(param_3 + 0x10);
            if ((bVar2 & 1) == 0) {
              pbVar10 = param_3 + 1;
            }
            memmove(pvVar11,pbVar10,sVar6);
          }
          if (__n != 0) {
            memcpy((void *)((long)pvVar11 + sVar6),&DAT_0011cafb,__n);
          }
          *(undefined1 *)((long)((long)pvVar11 + sVar6) + __n) = 0;
          sVar6 = strlen("specialCharacter");
                    /* try { // try from 001448b0 to 001448bb has its CatchHandler @ 00144b50 */
          puVar7 = (ulong *)std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                      *)&local_b0,"specialCharacter",sVar6);
          local_80 = (char *)puVar7[2];
          uStack_88 = puVar7[1];
          local_90 = *puVar7;
          puVar7[1] = 0;
          puVar7[2] = 0;
          *puVar7 = 0;
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
                    /* try { // try from 001448e4 to 001448eb has its CatchHandler @ 00144b40 */
          FUN_0015d844(&local_90);
          sVar6 = strlen("specialCharacter");
          if (sVar6 < 0xfffffffffffffff8) {
            if (sVar6 < 0x17) {
              pvVar11 = (void *)((ulong)&local_c8 | 1);
              local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar6 << 1));
              if (sVar6 != 0) goto LAB_00144998;
            }
            else {
              uVar12 = (sVar6 & 0xfffffffffffffff8) + 8;
              if ((sVar6 | 7) != 0x17) {
                uVar12 = sVar6 | 7;
              }
                    /* try { // try from 00144980 to 00144987 has its CatchHandler @ 00144b64 */
              pvVar11 = operator_new(uVar12 + 1);
              local_c8 = uVar12 + 1 | 1;
              local_c0 = sVar6;
              local_b8 = pvVar11;
LAB_00144998:
              memcpy(pvVar11,"specialCharacter",sVar6);
            }
            *(undefined1 *)((long)pvVar11 + sVar6) = 0;
            sVar6 = strlen("/");
                    /* try { // try from 001449c4 to 001449cf has its CatchHandler @ 00144b20 */
            puVar7 = (ulong *)std::__ndk1::
                              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                        *)&local_c8,"/",sVar6);
            local_a0 = (void *)puVar7[2];
            uStack_a8 = puVar7[1];
            local_b0 = *puVar7;
            puVar7[1] = 0;
            puVar7[2] = 0;
            *puVar7 = 0;
            if ((local_70 & 1) == 0) {
              uVar12 = local_70 >> 1 & 0x7f;
              pcVar4 = (char *)((long)&local_70 + 1);
            }
            else {
              uVar12 = uStack_68;
              pcVar4 = local_60;
            }
                    /* try { // try from 00144a04 to 00144a0b has its CatchHandler @ 00144aec */
            puVar8 = (undefined8 *)
                     std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)&local_b0,pcVar4,uVar12);
            uVar13 = puVar8[1];
            uVar9 = *puVar8;
            param_1[2] = puVar8[2];
            param_1[1] = uVar13;
            *param_1 = uVar9;
            puVar8[1] = 0;
            puVar8[2] = 0;
            *puVar8 = 0;
            if ((local_b0 & 1) != 0) {
              operator_delete(local_a0);
            }
            if ((local_c8 & 1) != 0) {
              operator_delete(local_b8);
            }
            if ((local_90 & 1) != 0) {
              operator_delete(local_80);
            }
            if ((local_70 & 1) == 0) {
              if (*(long *)(lVar3 + 0x28) == local_58) {
                return;
              }
            }
            else {
              operator_delete(local_60);
              if (*(long *)(lVar3 + 0x28) == local_58) {
                return;
              }
            }
          }
          else if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 00144ae4 to 00144aeb has its CatchHandler @ 00144b64 */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_c8);
          }
        }
        else if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 00144acc to 00144ad3 has its CatchHandler @ 00144b7c */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_b0);
        }
        goto LAB_00144ba8;
      }
      uVar12 = uVar12 - 1;
      pbVar10 = pbVar10 + 1;
    } while (uVar12 != 0);
    bVar2 = *param_2;
  }
  if ((bVar2 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) == local_58) {
      uVar13 = *(undefined8 *)param_2;
      uVar9 = *(undefined8 *)(param_2 + 0x10);
      param_1[1] = *(undefined8 *)(param_2 + 8);
      *param_1 = uVar13;
      param_1[2] = uVar9;
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_58) {
    FUN_00148834(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    return;
  }
LAB_00144ba8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

