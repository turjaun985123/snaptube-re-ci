// rea decompile_all
// name: FUN_001478d0
// address: 0x1478d0
// body: available
// range: 0x1478d0-0x147bd7 inclusive
// range: 0x147c24-0x147c27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x147bd4 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x147c24 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00147a34) */
/* WARNING: Removing unreachable block (ram,0x00147ae0) */

void FUN_001478d0(undefined8 *param_1,undefined8 param_2,uint param_3,byte *param_4)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  undefined1 *__src;
  byte bVar4;
  long lVar5;
  char *pcVar6;
  size_t sVar7;
  void *pvVar8;
  undefined8 *puVar9;
  byte *__src_00;
  undefined8 uVar10;
  undefined8 uVar11;
  byte local_98;
  char acStack_97 [7];
  ulong local_90;
  char *local_88;
  undefined8 local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  bVar4 = DAT_00199268;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if ((param_3 >> 3 & 1) == 0) {
    if (param_4 == (byte *)0x0) {
      sVar2 = (ulong)(DAT_00199268 >> 1);
      if ((DAT_00199268 & 1) != 0) {
        sVar2 = DAT_00199270;
      }
      sVar7 = strlen("/");
      uVar1 = sVar2 + sVar7;
      if (0xfffffffffffffff7 < uVar1) goto LAB_00147bc0;
      if (uVar1 < 0x17) {
        local_78 = 0;
        local_70 = (void *)0x0;
        local_80 = (ulong)(byte)(((uint)uVar1 & 0xff) << 1);
        pvVar8 = (void *)((long)&local_80 + 1);
      }
      else {
        uVar3 = (uVar1 & 0xfffffffffffffff8) + 8;
        if ((uVar1 | 7) != 0x17) {
          uVar3 = uVar1 | 7;
        }
        pvVar8 = operator_new(uVar3 + 1);
        local_80 = uVar3 + 1 | 1;
        local_78 = uVar1;
        local_70 = pvVar8;
      }
      if (sVar2 != 0) {
        __src = &DAT_00199269;
        if ((bVar4 & 1) != 0) {
          __src = DAT_00199278;
        }
        memmove(pvVar8,__src,sVar2);
      }
      if (sVar7 != 0) {
        memcpy((void *)((long)pvVar8 + sVar2),&DAT_0011cafb,sVar7);
      }
      *(undefined1 *)((long)((long)pvVar8 + sVar2) + sVar7) = 0;
                    /* try { // try from 00147b28 to 00147b37 has its CatchHandler @ 00147bdc */
      FUN_00147c38(&local_98,param_2);
      if ((local_98 & 1) == 0) {
        local_90 = (ulong)(local_98 >> 1);
        pcVar6 = acStack_97;
      }
      else {
        pcVar6 = local_88;
      }
                    /* try { // try from 00147b50 to 00147b57 has its CatchHandler @ 00147bd8 */
      puVar9 = (undefined8 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_80,pcVar6,local_90);
    }
    else {
      bVar4 = *param_4;
      sVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar2 = *(size_t *)(param_4 + 8);
      }
      sVar7 = strlen("/");
      uVar1 = sVar2 + sVar7;
      if (0xfffffffffffffff7 < uVar1) {
LAB_00147bc0:
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_80);
        }
        goto LAB_00147c24;
      }
      if (uVar1 < 0x17) {
        local_78 = 0;
        local_70 = (void *)0x0;
        local_80 = (ulong)(byte)(((uint)uVar1 & 0xff) << 1);
        pvVar8 = (void *)((long)&local_80 + 1);
      }
      else {
        uVar3 = (uVar1 & 0xfffffffffffffff8) + 8;
        if ((uVar1 | 7) != 0x17) {
          uVar3 = uVar1 | 7;
        }
        pvVar8 = operator_new(uVar3 + 1);
        local_80 = uVar3 + 1 | 1;
        local_78 = uVar1;
        local_70 = pvVar8;
      }
      if (sVar2 != 0) {
        __src_00 = *(byte **)(param_4 + 0x10);
        if ((bVar4 & 1) == 0) {
          __src_00 = param_4 + 1;
        }
        memmove(pvVar8,__src_00,sVar2);
      }
      if (sVar7 != 0) {
        memcpy((void *)((long)pvVar8 + sVar2),&DAT_0011cafb,sVar7);
      }
      *(undefined1 *)((long)((long)pvVar8 + sVar2) + sVar7) = 0;
                    /* try { // try from 00147a74 to 00147a83 has its CatchHandler @ 00147bf8 */
      FUN_00147c38(&local_98,param_2);
      if ((local_98 & 1) == 0) {
        local_90 = (ulong)(local_98 >> 1);
        pcVar6 = acStack_97;
      }
      else {
        pcVar6 = local_88;
      }
                    /* try { // try from 00147a9c to 00147aa3 has its CatchHandler @ 00147be0 */
      puVar9 = (undefined8 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_80,pcVar6,local_90);
    }
    uVar11 = puVar9[1];
    uVar10 = *puVar9;
    param_1[2] = puVar9[2];
    param_1[1] = uVar11;
    *param_1 = uVar10;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
  }
  else {
    FUN_00147c38(&local_80,param_2);
                    /* try { // try from 00147980 to 0014798b has its CatchHandler @ 00147c28 */
    FUN_0015f0d4(param_1,&local_80);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_00147c24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

