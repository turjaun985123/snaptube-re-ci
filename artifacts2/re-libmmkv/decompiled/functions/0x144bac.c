// rea decompile_all
// name: FUN_00144bac
// address: 0x144bac
// body: available
// range: 0x144bac-0x144e63 inclusive
// range: 0x144ec8-0x144ecb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x144d20 to 0x148834 FUN_00148834 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x144e60 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x144ec8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00144d5c) */

void FUN_00144bac(undefined8 *param_1,byte *param_2,byte *param_3)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  size_t sVar5;
  void *__dest;
  ulong *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 local_98;
  ulong local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_3 != (byte *)0x0) {
    bVar2 = *param_3;
    uVar7 = (ulong)(DAT_00199268 >> 1);
    sVar5 = uVar7;
    if ((DAT_00199268 & 1) != 0) {
      sVar5 = DAT_00199270;
    }
    __n = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      __n = *(size_t *)(param_3 + 8);
    }
    if (sVar5 != __n) {
LAB_00144c70:
      sVar5 = strlen("/");
      uVar7 = sVar5 + __n;
      if (uVar7 < 0xfffffffffffffff8) {
        if (uVar7 < 0x17) {
          local_90 = 0;
          local_88 = (void *)0x0;
          local_98 = (ulong)(byte)(((uint)uVar7 & 0xff) << 1);
          __dest = (void *)((long)&local_98 + 1);
        }
        else {
          uVar1 = (uVar7 & 0xfffffffffffffff8) + 8;
          if ((uVar7 | 7) != 0x17) {
            uVar1 = uVar7 | 7;
          }
          __dest = operator_new(uVar1 + 1);
          local_98 = uVar1 + 1 | 1;
          local_90 = uVar7;
          local_88 = __dest;
        }
        if (__n != 0) {
          pbVar10 = *(byte **)(param_3 + 0x10);
          if ((bVar2 & 1) == 0) {
            pbVar10 = param_3 + 1;
          }
          memmove(__dest,pbVar10,__n);
        }
        if (sVar5 != 0) {
          memcpy((void *)((long)__dest + __n),&DAT_0011cafb,sVar5);
        }
        bVar2 = *param_2;
        uVar7 = *(ulong *)(param_2 + 8);
        pbVar10 = *(byte **)(param_2 + 0x10);
        *(undefined1 *)((long)((long)__dest + __n) + sVar5) = 0;
        if ((bVar2 & 1) == 0) {
          pbVar10 = param_2 + 1;
          uVar7 = (ulong)(bVar2 >> 1);
        }
                    /* try { // try from 00144db4 to 00144dbb has its CatchHandler @ 00144ea4 */
        puVar6 = (ulong *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                    *)&local_98,(char *)pbVar10,uVar7);
        local_70 = (void *)puVar6[2];
        uStack_78 = puVar6[1];
        local_80 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
                    /* try { // try from 00144dd4 to 00144ddf has its CatchHandler @ 00144e64 */
        FUN_00147794(param_1,&local_80);
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_98 & 1) == 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
            return;
          }
        }
        else {
          operator_delete(local_88);
          if (*(long *)(lVar3 + 0x28) == local_68) {
            return;
          }
        }
      }
      else if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_98);
      }
      goto LAB_00144ec8;
    }
    pbVar10 = *(byte **)(param_3 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar10 = param_3 + 1;
    }
    if ((DAT_00199268 & 1) == 0) {
      if (1 < DAT_00199268) {
        pbVar9 = &DAT_00199269;
        do {
          if (*pbVar9 != *pbVar10) goto LAB_00144c70;
          uVar7 = uVar7 - 1;
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar7 != 0);
      }
    }
    else {
      iVar4 = memcmp(DAT_00199278,pbVar10,DAT_00199270);
      if (iVar4 != 0) goto LAB_00144c70;
    }
  }
  if ((*param_2 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) == local_68) {
      uVar11 = *(undefined8 *)param_2;
      uVar8 = *(undefined8 *)(param_2 + 0x10);
      param_1[1] = *(undefined8 *)(param_2 + 8);
      *param_1 = uVar11;
      param_1[2] = uVar8;
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_68) {
    FUN_00148834(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    return;
  }
LAB_00144ec8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

