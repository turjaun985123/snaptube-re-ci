// rea decompile_all
// name: FUN_00147184
// address: 0x147184
// body: available
// range: 0x147184-0x147557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1474e0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14753c to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x147554 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001472f0) */
/* WARNING: Removing unreachable block (ram,0x0014751c) */

long FUN_00147184(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  size_t sVar7;
  size_t sVar8;
  ulong *puVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  undefined8 local_b8;
  ulong local_b0;
  void *local_a8;
  undefined8 local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pbVar1 = &DAT_00199268;
  if (param_2 != (byte *)0x0) {
    pbVar1 = param_2;
  }
  bVar3 = *param_1;
  bVar4 = *pbVar1;
  uVar12 = (ulong)(bVar4 >> 1);
  sVar8 = uVar12;
  if ((bVar4 & 1) != 0) {
    sVar8 = *(size_t *)(pbVar1 + 8);
  }
  sVar7 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar7 = *(size_t *)(param_1 + 8);
  }
  if (sVar8 == sVar7) {
    pbVar14 = *(byte **)(param_1 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar14 = param_1 + 1;
    }
    if ((bVar4 & 1) != 0) {
      iVar6 = memcmp(*(void **)(pbVar1 + 0x10),pbVar14,*(size_t *)(pbVar1 + 8));
      if (iVar6 == 0) goto LAB_001474cc;
      goto LAB_00147240;
    }
    if (bVar4 < 2) {
LAB_001474cc:
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return 1;
      }
      goto LAB_001474e0;
    }
    lVar15 = 1;
    pbVar13 = pbVar1;
    do {
      pbVar13 = pbVar13 + 1;
      if (*pbVar13 != *pbVar14) goto LAB_00147240;
      uVar12 = uVar12 - 1;
      pbVar14 = pbVar14 + 1;
    } while (uVar12 != 0);
  }
  else {
LAB_00147240:
    lVar15 = FUN_00146b74(param_1,pbVar1,1);
    bVar3 = *param_1;
    sVar8 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar8 = *(size_t *)(param_1 + 8);
    }
    sVar7 = strlen("/");
    uVar12 = sVar8 + sVar7;
    if (0xfffffffffffffff7 < uVar12) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_a0);
      }
      goto LAB_001474e0;
    }
    if (uVar12 < 0x17) {
      uStack_98 = 0;
      local_90 = (void *)0x0;
      local_a0 = (ulong)(byte)(((uint)uVar12 & 0xff) << 1);
      pvVar11 = (void *)((long)&local_a0 + 1);
    }
    else {
      uVar2 = (uVar12 & 0xfffffffffffffff8) + 8;
      if ((uVar12 | 7) != 0x17) {
        uVar2 = uVar12 | 7;
      }
      pvVar11 = operator_new(uVar2 + 1);
      local_a0 = uVar2 + 1 | 1;
      uStack_98 = uVar12;
      local_90 = pvVar11;
    }
    if (sVar8 != 0) {
      pbVar14 = *(byte **)(param_1 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar14 = param_1 + 1;
      }
      memmove(pvVar11,pbVar14,sVar8);
    }
    if (sVar7 != 0) {
      memcpy((void *)((long)pvVar11 + sVar8),&DAT_0011cafb,sVar7);
    }
    *(undefined1 *)((long)((long)pvVar11 + sVar8) + sVar7) = 0;
    sVar8 = strlen("specialCharacter");
                    /* try { // try from 00147344 to 0014734f has its CatchHandler @ 001475a0 */
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,"specialCharacter",sVar8);
    local_70 = (void *)puVar9[2];
    uStack_78 = puVar9[1];
    local_80 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
                    /* try { // try from 00147378 to 0014737f has its CatchHandler @ 0014758c */
    uVar12 = FUN_0015d7f8(&local_80);
    if ((uVar12 & 1) != 0) {
      bVar3 = *pbVar1;
      sVar8 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar8 = *(size_t *)(pbVar1 + 8);
      }
      sVar7 = strlen("/");
      uVar12 = sVar8 + sVar7;
      if (0xfffffffffffffff7 < uVar12) {
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 00147550 to 00147557 has its CatchHandler @ 00147588 */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_b8);
        }
        goto LAB_001474e0;
      }
      if (uVar12 < 0x17) {
        local_b0 = 0;
        local_a8 = (void *)0x0;
        local_b8 = (ulong)(byte)(((uint)uVar12 & 0xff) << 1);
        pvVar11 = (void *)((long)&local_b8 + 1);
      }
      else {
        uVar2 = (uVar12 & 0xfffffffffffffff8) + 8;
        if ((uVar12 | 7) != 0x17) {
          uVar2 = uVar12 | 7;
        }
                    /* try { // try from 001474fc to 00147503 has its CatchHandler @ 00147588 */
        pvVar11 = operator_new(uVar2 + 1);
        local_b8 = uVar2 + 1 | 1;
        local_b0 = uVar12;
        local_a8 = pvVar11;
      }
      if (sVar8 != 0) {
        pbVar14 = *(byte **)(pbVar1 + 0x10);
        if ((bVar3 & 1) == 0) {
          pbVar14 = pbVar1 + 1;
        }
        memmove(pvVar11,pbVar14,sVar8);
      }
      if (sVar7 != 0) {
        memcpy((void *)((long)pvVar11 + sVar8),&DAT_0011cafb,sVar7);
      }
      *(undefined1 *)((long)((long)pvVar11 + sVar8) + sVar7) = 0;
      sVar8 = strlen("specialCharacter");
                    /* try { // try from 00147430 to 0014743b has its CatchHandler @ 00147570 */
      puVar9 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_b8,"specialCharacter",sVar8);
      local_90 = (void *)puVar9[2];
      uStack_98 = puVar9[1];
      local_a0 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      if ((local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
                    /* try { // try from 00147464 to 00147473 has its CatchHandler @ 00147558 */
      lVar10 = FUN_00146b74(&local_80,&local_a0,0);
      lVar15 = lVar10 + lVar15;
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return lVar15;
  }
LAB_001474e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

