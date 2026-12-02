// rea decompile_all
// name: FUN_00147c38
// address: 0x147c38
// body: available
// range: 0x147c38-0x147ea7 inclusive
// range: 0x147f40-0x147f43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x147ea4 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x147f40 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00147c38(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  size_t sVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  void *__dest;
  ulong uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  ulong local_98;
  size_t local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 local_60;
  ulong uStack_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_2;
  uVar9 = *(ulong *)(param_2 + 8);
  pbVar10 = *(byte **)(param_2 + 0x10);
  local_60 = 0;
  uStack_58 = 0;
  local_50 = (char *)0x0;
  if ((bVar1 & 1) == 0) {
    pbVar10 = param_2 + 1;
    uVar9 = (ulong)(bVar1 >> 1);
  }
  if (uVar9 != 0) {
    do {
                    /* try { // try from 00147c94 to 00147c9f has its CatchHandler @ 00147f1c */
      lVar4 = __strchr_chk("\\/:*?\"<>|",*pbVar10,10);
      if (lVar4 != 0) {
                    /* try { // try from 00147d00 to 00147d0b has its CatchHandler @ 00147f10 */
        FUN_00147794(&local_80,param_2);
        uStack_58 = uStack_78;
        local_60 = local_80;
        local_50 = local_70;
                    /* try { // try from 00147d1c to 00147d2f has its CatchHandler @ 00147f18 */
        pthread_once((pthread_once_t *)&DAT_001992a0,(__init_routine *)&LAB_001488c8);
        sVar5 = strlen("specialCharacter");
        if (0xfffffffffffffff7 < sVar5) {
          if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 00147ea0 to 00147ea7 has its CatchHandler @ 00147f14 */
                    /* WARNING: Subroutine does not return */
            FUN_00137200(&local_98);
          }
          goto LAB_00147f40;
        }
        if (sVar5 < 0x17) {
          __dest = (void *)((ulong)&local_98 | 1);
          local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar5 << 1));
          if (sVar5 != 0) goto LAB_00147d98;
        }
        else {
          uVar9 = (sVar5 & 0xfffffffffffffff8) + 8;
          if ((sVar5 | 7) != 0x17) {
            uVar9 = sVar5 | 7;
          }
                    /* try { // try from 00147d80 to 00147d87 has its CatchHandler @ 00147f14 */
          __dest = operator_new(uVar9 + 1);
          local_98 = uVar9 + 1 | 1;
          local_90 = sVar5;
          local_88 = __dest;
LAB_00147d98:
          memcpy(__dest,"specialCharacter",sVar5);
        }
        *(undefined1 *)((long)__dest + sVar5) = 0;
        sVar5 = strlen("/");
                    /* try { // try from 00147dc4 to 00147dcf has its CatchHandler @ 00147ef0 */
        puVar6 = (ulong *)std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                    *)&local_98,"/",sVar5);
        local_70 = (char *)puVar6[2];
        uStack_78 = puVar6[1];
        local_80 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        if ((local_60 & 1) == 0) {
          uVar9 = local_60 >> 1 & 0x7f;
          pcVar3 = (char *)((long)&local_60 + 1);
        }
        else {
          uVar9 = uStack_58;
          pcVar3 = local_50;
        }
                    /* try { // try from 00147e04 to 00147e0b has its CatchHandler @ 00147ea8 */
        puVar7 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_80,pcVar3,uVar9);
        uVar11 = puVar7[1];
        uVar8 = *puVar7;
        param_1[2] = puVar7[2];
        param_1[1] = uVar11;
        *param_1 = uVar8;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_98 & 1) != 0) {
          operator_delete(local_88);
        }
        if ((local_60 & 1) != 0) {
          operator_delete(local_50);
        }
        goto LAB_00147e44;
      }
      uVar9 = uVar9 - 1;
      pbVar10 = pbVar10 + 1;
    } while (uVar9 != 0);
    bVar1 = *param_2;
  }
  if ((bVar1 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
      uVar11 = *(undefined8 *)param_2;
      uVar8 = *(undefined8 *)(param_2 + 0x10);
      param_1[1] = *(undefined8 *)(param_2 + 8);
      *param_1 = uVar11;
      param_1[2] = uVar8;
      return;
    }
  }
  else {
                    /* try { // try from 00147cf4 to 00147cfb has its CatchHandler @ 00147f18 */
    FUN_00148834(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
LAB_00147e44:
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
LAB_00147f40:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

