// rea decompile_all
// name: FUN_00146b74
// address: 0x146b74
// body: available
// range: 0x146b74-0x147067 inclusive
// range: 0x147180-0x147183 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x147048 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x147064 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x147180 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00146cc0) */
/* WARNING: Removing unreachable block (ram,0x00146e3c) */
/* WARNING: Type propagation algorithm not settling */

long FUN_00146b74(undefined8 param_1,byte *param_2,uint param_3)

{
  void **ppvVar1;
  size_t sVar2;
  byte *__src;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined ***pppuVar8;
  size_t sVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  ulong local_148;
  ulong local_140;
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  char *local_120;
  byte local_118 [8];
  ulong uStack_110;
  char *local_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  void *local_d0;
  undefined8 uStack_c8;
  undefined8 *local_c0;
  long local_b8;
  undefined4 local_b0;
  undefined **local_a0;
  void **local_98;
  void **local_90;
  undefined ***local_80;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_b0 = 0x3f800000;
  local_e0 = 0x3f800000;
  local_98 = &local_100;
  local_a0 = &PTR_LAB_00190558;
  local_90 = &local_d0;
  uStack_c8 = 0;
  local_d0 = (void *)0x0;
  local_b8 = 0;
  local_c0 = (undefined8 *)0x0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  uStack_e8 = 0;
  local_f0 = (undefined8 *)0x0;
                    /* try { // try from 00146be4 to 00146bef has its CatchHandler @ 0014706c */
  local_80 = &local_a0;
  FUN_0015e084(param_1,1,&local_a0);
  if (local_80 == &local_a0) {
    lVar12 = 0x20;
    pppuVar8 = &local_a0;
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_00146c1c;
    lVar12 = 0x28;
    pppuVar8 = local_80;
  }
  (**(code **)((long)*pppuVar8 + lVar12))();
LAB_00146c1c:
  if (local_b8 == 0) {
    lVar12 = 0;
    pvVar13 = local_100;
    puVar7 = local_f0;
  }
  else {
                    /* try { // try from 00146c24 to 00146c2b has its CatchHandler @ 00147068 */
    FUN_0015d844(param_2);
    if (local_c0 == (undefined8 *)0x0) {
      lVar12 = 0;
      pvVar13 = local_100;
      puVar7 = local_f0;
    }
    else {
      lVar12 = 0;
      puVar15 = local_c0;
      do {
        pbVar16 = (byte *)(puVar15 + 2);
        bVar4 = *pbVar16;
        sVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar2 = puVar15[3];
        }
        sVar9 = strlen(".crc");
        ppvVar1 = (void **)(sVar2 + sVar9);
        if ((void **)0xfffffffffffffff7 < ppvVar1) {
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00147044 to 0014704b has its CatchHandler @ 001470ec */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_a0);
          }
          goto LAB_00147180;
        }
        if (ppvVar1 < (void **)0x17) {
          local_98 = (void **)0x0;
          local_90 = (void **)0x0;
          local_a0 = (undefined **)(ulong)(byte)(((uint)ppvVar1 & 0xff) << 1);
          ppvVar1 = (void **)((ulong)&local_a0 | 1);
        }
        else {
          uVar11 = ((ulong)ppvVar1 & 0xfffffffffffffff8) + 8;
          if (((ulong)ppvVar1 | 7) != 0x17) {
            uVar11 = (ulong)ppvVar1 | 7;
          }
                    /* try { // try from 00146d5c to 00146d63 has its CatchHandler @ 001470c8 */
          local_90 = operator_new(uVar11 + 1);
          local_a0 = (undefined **)(uVar11 + 1 | 1);
          local_98 = ppvVar1;
          ppvVar1 = local_90;
        }
        if (sVar2 != 0) {
          pvVar13 = (void *)((long)puVar15 + 0x11);
          if ((bVar4 & 1) != 0) {
            pvVar13 = (void *)puVar15[4];
          }
          memmove(ppvVar1,pvVar13,sVar2);
        }
        if (sVar9 != 0) {
          memcpy((void *)((long)ppvVar1 + sVar2),&DAT_0011d707,sVar9);
        }
        *(undefined1 *)((long)((long)ppvVar1 + sVar2) + sVar9) = 0;
        lVar10 = FUN_0014a630(&local_100,&local_a0);
        if (lVar10 == 0) {
          ppvVar1 = (void **)((ulong)&local_a0 | 1);
          if (((ulong)local_a0 & 1) != 0) {
            ppvVar1 = local_90;
          }
                    /* try { // try from 00146d94 to 00146db7 has its CatchHandler @ 001470a8 */
          FUN_0015670c(2,"MMKV.cpp","restoreAllFromDirectory",0x5e6,"crc not exist [%s]",ppvVar1);
        }
        else {
                    /* try { // try from 00146d14 to 00146d1f has its CatchHandler @ 001470cc */
          FUN_00144ecc(local_118,pbVar16);
          if ((param_3 & 1) == 0) {
                    /* try { // try from 00146dc4 to 00146de3 has its CatchHandler @ 001470b8 */
            FUN_00144bac(&local_130,local_118,param_2);
          }
          else if ((local_118[0] & 1) == 0) {
            local_130 = (ulong)local_118[0];
            uStack_128 = uStack_110;
            local_120 = local_108;
          }
          else {
            FUN_00148834(&local_130,local_108,uStack_110);
          }
          bVar4 = *param_2;
          sVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar2 = *(size_t *)(param_2 + 8);
          }
          sVar9 = strlen("/");
          uVar11 = sVar2 + sVar9;
          if (0xfffffffffffffff7 < uVar11) {
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00147060 to 00147067 has its CatchHandler @ 001470dc */
                    /* WARNING: Subroutine does not return */
              FUN_00137200(&local_148);
            }
            goto LAB_00147180;
          }
          if (uVar11 < 0x17) {
            local_140 = 0;
            local_138 = (void *)0x0;
            local_148 = (ulong)(byte)(((uint)uVar11 & 0xff) << 1);
            pvVar13 = (void *)((ulong)&local_148 | 1);
          }
          else {
            uVar3 = (uVar11 & 0xfffffffffffffff8) + 8;
            if ((uVar11 | 7) != 0x17) {
              uVar3 = uVar11 | 7;
            }
                    /* try { // try from 00146f14 to 00146f1b has its CatchHandler @ 001470a4 */
            local_138 = operator_new(uVar3 + 1);
            local_148 = uVar3 + 1 | 1;
            local_140 = uVar11;
            pvVar13 = local_138;
          }
          if (sVar2 != 0) {
            __src = param_2 + 1;
            if ((bVar4 & 1) != 0) {
              __src = *(byte **)(param_2 + 0x10);
            }
            memmove(pvVar13,__src,sVar2);
          }
          if (sVar9 != 0) {
            memcpy((void *)((long)pvVar13 + sVar2),&DAT_0011cafb,sVar9);
          }
          *(undefined1 *)((long)((long)pvVar13 + sVar2) + sVar9) = 0;
          uVar11 = (ulong)(local_118[0] >> 1);
          pcVar6 = (char *)((ulong)local_118 | 1);
          if ((local_118[0] & 1) != 0) {
            uVar11 = uStack_110;
            pcVar6 = local_108;
          }
                    /* try { // try from 00146e9c to 00146ebb has its CatchHandler @ 001470f4 */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_148,pcVar6,uVar11);
          uVar11 = FUN_00145b00(&local_130,pbVar16,&local_148,param_3 & 1);
          if ((local_148 & 1) != 0) {
            operator_delete(local_138);
          }
          if ((local_130 & 1) != 0) {
            operator_delete(local_120);
          }
          if ((local_118[0] & 1) != 0) {
            operator_delete(local_108);
          }
          lVar12 = lVar12 + (uVar11 & 1);
        }
        if (((ulong)local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        puVar15 = (undefined8 *)*puVar15;
        pvVar13 = local_100;
        puVar7 = local_f0;
      } while (puVar15 != (undefined8 *)0x0);
    }
  }
  while (puVar7 != (void *)0x0) {
    pvVar14 = (void *)*puVar7;
    local_100 = pvVar13;
    if ((*(byte *)(puVar7 + 2) & 1) != 0) {
      operator_delete((void *)puVar7[4]);
    }
    operator_delete(puVar7);
    pvVar13 = local_100;
    puVar7 = pvVar14;
  }
  local_100 = (void *)0x0;
  pvVar14 = local_d0;
  puVar7 = local_c0;
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
    pvVar14 = local_d0;
    puVar7 = local_c0;
  }
  while (puVar7 != (void *)0x0) {
    pvVar13 = (void *)*puVar7;
    local_d0 = pvVar14;
    if ((*(byte *)(puVar7 + 2) & 1) != 0) {
      operator_delete((void *)puVar7[4]);
    }
    operator_delete(puVar7);
    pvVar14 = local_d0;
    puVar7 = pvVar13;
  }
  local_d0 = (void *)0x0;
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return lVar12;
  }
LAB_00147180:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

