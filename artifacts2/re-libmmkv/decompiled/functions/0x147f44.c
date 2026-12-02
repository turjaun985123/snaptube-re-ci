// rea decompile_all
// name: FUN_00147f44
// address: 0x147f44
// body: available
// range: 0x147f44-0x14830f inclusive
// range: 0x148390-0x148393 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14830c to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x148390 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001480ec) */
/* WARNING: Removing unreachable block (ram,0x001481d0) */

void FUN_00147f44(undefined8 *param_1,undefined8 param_2,uint param_3,byte *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 *__src;
  byte bVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  void *pvVar7;
  ulong *puVar8;
  size_t sVar9;
  undefined8 *puVar10;
  byte *__src_00;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte local_b0;
  char acStack_af [7];
  ulong local_a8;
  char *local_a0;
  undefined8 local_98;
  ulong local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_68;
  
  bVar3 = DAT_00199268;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((param_3 >> 3 & 1) == 0) {
    if (param_4 == (byte *)0x0) {
      sVar9 = (ulong)(DAT_00199268 >> 1);
      if ((DAT_00199268 & 1) != 0) {
        sVar9 = DAT_00199270;
      }
      sVar6 = strlen("/");
      uVar1 = sVar9 + sVar6;
      if (0xfffffffffffffff7 < uVar1) goto LAB_001482f8;
      if (uVar1 < 0x17) {
        local_90 = 0;
        local_88 = (void *)0x0;
        local_98 = (ulong)(byte)(((uint)uVar1 & 0xff) << 1);
        pvVar7 = (void *)((long)&local_98 + 1);
      }
      else {
        uVar2 = (uVar1 & 0xfffffffffffffff8) + 8;
        if ((uVar1 | 7) != 0x17) {
          uVar2 = uVar1 | 7;
        }
        pvVar7 = operator_new(uVar2 + 1);
        local_98 = uVar2 + 1 | 1;
        local_90 = uVar1;
        local_88 = pvVar7;
      }
      if (sVar9 != 0) {
        __src = &DAT_00199269;
        if ((bVar3 & 1) != 0) {
          __src = DAT_00199278;
        }
        memmove(pvVar7,__src,sVar9);
      }
      if (sVar6 != 0) {
        memcpy((void *)((long)pvVar7 + sVar9),&DAT_0011cafb,sVar6);
      }
      *(undefined1 *)((long)((long)pvVar7 + sVar9) + sVar6) = 0;
                    /* try { // try from 00148218 to 00148227 has its CatchHandler @ 00148318 */
      FUN_00147c38(&local_b0,param_2);
      if ((local_b0 & 1) == 0) {
        local_a8 = (ulong)(local_b0 >> 1);
        pcVar5 = acStack_af;
      }
      else {
        pcVar5 = local_a0;
      }
                    /* try { // try from 00148240 to 00148247 has its CatchHandler @ 00148314 */
      puVar8 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_98,pcVar5,local_a8);
      local_70 = (char *)puVar8[2];
      uStack_78 = puVar8[1];
      local_80 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      sVar9 = strlen(".crc");
                    /* try { // try from 00148274 to 0014827f has its CatchHandler @ 00148310 */
      puVar10 = (undefined8 *)
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_80,".crc",sVar9);
    }
    else {
      bVar3 = *param_4;
      sVar9 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar9 = *(size_t *)(param_4 + 8);
      }
      sVar6 = strlen("/");
      uVar1 = sVar9 + sVar6;
      if (0xfffffffffffffff7 < uVar1) {
LAB_001482f8:
        if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_98);
        }
        goto LAB_00148390;
      }
      if (uVar1 < 0x17) {
        local_90 = 0;
        local_88 = (void *)0x0;
        local_98 = (ulong)(byte)(((uint)uVar1 & 0xff) << 1);
        pvVar7 = (void *)((long)&local_98 + 1);
      }
      else {
        uVar2 = (uVar1 & 0xfffffffffffffff8) + 8;
        if ((uVar1 | 7) != 0x17) {
          uVar2 = uVar1 | 7;
        }
        pvVar7 = operator_new(uVar2 + 1);
        local_98 = uVar2 + 1 | 1;
        local_90 = uVar1;
        local_88 = pvVar7;
      }
      if (sVar9 != 0) {
        __src_00 = *(byte **)(param_4 + 0x10);
        if ((bVar3 & 1) == 0) {
          __src_00 = param_4 + 1;
        }
        memmove(pvVar7,__src_00,sVar9);
      }
      if (sVar6 != 0) {
        memcpy((void *)((long)pvVar7 + sVar9),&DAT_0011cafb,sVar6);
      }
      *(undefined1 *)((long)((long)pvVar7 + sVar9) + sVar6) = 0;
                    /* try { // try from 0014812c to 0014813b has its CatchHandler @ 00148348 */
      FUN_00147c38(&local_b0,param_2);
      if ((local_b0 & 1) == 0) {
        local_a8 = (ulong)(local_b0 >> 1);
        pcVar5 = acStack_af;
      }
      else {
        pcVar5 = local_a0;
      }
                    /* try { // try from 00148154 to 0014815b has its CatchHandler @ 00148334 */
      puVar8 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_98,pcVar5,local_a8);
      local_70 = (char *)puVar8[2];
      uStack_78 = puVar8[1];
      local_80 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      sVar9 = strlen(".crc");
                    /* try { // try from 00148188 to 00148193 has its CatchHandler @ 0014831c */
      puVar10 = (undefined8 *)
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_80,".crc",sVar9);
    }
    uVar11 = puVar10[2];
    uVar13 = puVar10[1];
    uVar12 = *puVar10;
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    param_1[1] = uVar13;
    *param_1 = uVar12;
    param_1[2] = uVar11;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_b0 & 1) != 0) goto LAB_001482b4;
  }
  else {
    FUN_00147c38(&local_98,param_2);
                    /* try { // try from 00147ff4 to 00147fff has its CatchHandler @ 00148364 */
    FUN_0015f0d4(&local_80,&local_98);
    sVar9 = strlen(".crc");
                    /* try { // try from 00148014 to 0014801f has its CatchHandler @ 0014834c */
    puVar10 = (undefined8 *)
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_80,".crc",sVar9);
    uVar11 = puVar10[2];
    uVar13 = puVar10[1];
    uVar12 = *puVar10;
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    param_1[1] = uVar13;
    *param_1 = uVar12;
    param_1[2] = uVar11;
    if ((local_80 & 1) != 0) {
      local_a0 = local_70;
LAB_001482b4:
      operator_delete(local_a0);
    }
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_00148390:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

