// rea decompile_all
// name: FUN_001456b8
// address: 0x1456b8
// body: available
// range: 0x1456b8-0x145a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x145a14 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x145a70 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x145a88 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00145824) */
/* WARNING: Removing unreachable block (ram,0x00145a50) */

long FUN_001456b8(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  size_t sVar6;
  size_t sVar7;
  ulong *puVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  byte *pbVar12;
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
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar12 = &DAT_00199268;
  if (param_2 != (byte *)0x0) {
    pbVar12 = param_2;
  }
  bVar2 = *param_1;
  bVar3 = *pbVar12;
  uVar11 = (ulong)(bVar3 >> 1);
  sVar7 = uVar11;
  if ((bVar3 & 1) != 0) {
    sVar7 = *(size_t *)(pbVar12 + 8);
  }
  sVar6 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar6 = *(size_t *)(param_1 + 8);
  }
  if (sVar7 == sVar6) {
    pbVar14 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar14 = param_1 + 1;
    }
    if ((bVar3 & 1) != 0) {
      iVar5 = memcmp(*(void **)(pbVar12 + 0x10),pbVar14,*(size_t *)(pbVar12 + 8));
      if (iVar5 == 0) goto LAB_00145a00;
      goto LAB_00145774;
    }
    if (bVar3 < 2) {
LAB_00145a00:
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return 1;
      }
      goto LAB_00145a14;
    }
    lVar15 = 1;
    pbVar13 = pbVar12;
    do {
      pbVar13 = pbVar13 + 1;
      if (*pbVar13 != *pbVar14) goto LAB_00145774;
      uVar11 = uVar11 - 1;
      pbVar14 = pbVar14 + 1;
    } while (uVar11 != 0);
  }
  else {
LAB_00145774:
    lVar15 = FUN_00145030(param_1,pbVar12,0);
    bVar2 = *pbVar12;
    sVar7 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      sVar7 = *(size_t *)(pbVar12 + 8);
    }
    sVar6 = strlen("/");
    uVar11 = sVar7 + sVar6;
    if (0xfffffffffffffff7 < uVar11) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_a0);
      }
      goto LAB_00145a14;
    }
    if (uVar11 < 0x17) {
      uStack_98 = 0;
      local_90 = (void *)0x0;
      local_a0 = (ulong)(byte)(((uint)uVar11 & 0xff) << 1);
      pvVar10 = (void *)((long)&local_a0 + 1);
    }
    else {
      uVar1 = (uVar11 & 0xfffffffffffffff8) + 8;
      if ((uVar11 | 7) != 0x17) {
        uVar1 = uVar11 | 7;
      }
      pvVar10 = operator_new(uVar1 + 1);
      local_a0 = uVar1 + 1 | 1;
      uStack_98 = uVar11;
      local_90 = pvVar10;
    }
    if (sVar7 != 0) {
      pbVar14 = *(byte **)(pbVar12 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar14 = pbVar12 + 1;
      }
      memmove(pvVar10,pbVar14,sVar7);
    }
    if (sVar6 != 0) {
      memcpy((void *)((long)pvVar10 + sVar7),&DAT_0011cafb,sVar6);
    }
    *(undefined1 *)((long)((long)pvVar10 + sVar7) + sVar6) = 0;
    sVar7 = strlen("specialCharacter");
                    /* try { // try from 00145878 to 00145883 has its CatchHandler @ 00145ad4 */
    puVar8 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,"specialCharacter",sVar7);
    local_70 = (void *)puVar8[2];
    uStack_78 = puVar8[1];
    local_80 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
                    /* try { // try from 001458ac to 001458b3 has its CatchHandler @ 00145ac0 */
    uVar11 = FUN_0015d7f8(&local_80);
    if ((uVar11 & 1) != 0) {
      bVar2 = *param_1;
      sVar7 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        sVar7 = *(size_t *)(param_1 + 8);
      }
      sVar6 = strlen("/");
      uVar11 = sVar7 + sVar6;
      if (0xfffffffffffffff7 < uVar11) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 00145a84 to 00145a8b has its CatchHandler @ 00145abc */
                    /* WARNING: Subroutine does not return */
          FUN_00137200(&local_b8);
        }
        goto LAB_00145a14;
      }
      if (uVar11 < 0x17) {
        local_b0 = 0;
        local_a8 = (void *)0x0;
        local_b8 = (ulong)(byte)(((uint)uVar11 & 0xff) << 1);
        pvVar10 = (void *)((long)&local_b8 + 1);
      }
      else {
        uVar1 = (uVar11 & 0xfffffffffffffff8) + 8;
        if ((uVar11 | 7) != 0x17) {
          uVar1 = uVar11 | 7;
        }
                    /* try { // try from 00145a30 to 00145a37 has its CatchHandler @ 00145abc */
        pvVar10 = operator_new(uVar1 + 1);
        local_b8 = uVar1 + 1 | 1;
        local_b0 = uVar11;
        local_a8 = pvVar10;
      }
      if (sVar7 != 0) {
        pbVar12 = *(byte **)(param_1 + 0x10);
        if ((bVar2 & 1) == 0) {
          pbVar12 = param_1 + 1;
        }
        memmove(pvVar10,pbVar12,sVar7);
      }
      if (sVar6 != 0) {
        memcpy((void *)((long)pvVar10 + sVar7),&DAT_0011cafb,sVar6);
      }
      *(undefined1 *)((long)((long)pvVar10 + sVar7) + sVar6) = 0;
      sVar7 = strlen("specialCharacter");
                    /* try { // try from 00145964 to 0014596f has its CatchHandler @ 00145aa4 */
      puVar8 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_b8,"specialCharacter",sVar7);
      local_90 = (void *)puVar8[2];
      uStack_98 = puVar8[1];
      local_a0 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      if ((local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
                    /* try { // try from 00145998 to 001459a7 has its CatchHandler @ 00145a8c */
      lVar9 = FUN_00145030(&local_a0,&local_80,1);
      lVar15 = lVar9 + lVar15;
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return lVar15;
  }
LAB_00145a14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

