// rea decompile_all
// name: FUN_001522a8
// address: 0x1522a8
// body: available
// range: 0x1522a8-0x152673 inclusive
// range: 0x1526e0-0x1526e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1526e0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001522a8(long param_1,int param_2)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  time_t tVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  undefined8 *puVar9;
  long local_b0;
  ulong uStack_a8;
  undefined1 auStack_9a [18];
  int *local_88;
  void **ppvStack_80;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  int local_5c;
  undefined8 *local_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = *(long *)(param_1 + 200);
  if (local_50 != 0) {
    FUN_0015f8e8();
  }
  puVar9 = *(undefined8 **)(param_1 + 0xe0);
  local_58 = puVar9;
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
                    /* try { // try from 00152300 to 00152303 has its CatchHandler @ 00152688 */
    FUN_0015c2f8(*puVar9,*(undefined4 *)(puVar9 + 1));
  }
                    /* try { // try from 00152304 to 00152397 has its CatchHandler @ 001526b4 */
  FUN_0014d708(param_1);
  uVar4 = FUN_00140578(param_1);
  if (((((uVar4 & 1) == 0) || (lVar6 = *(long *)(param_1 + 0xb0), *(int *)(lVar6 + 0x18) < 0)) ||
      (*(long *)(lVar6 + 0x38) == 0)) || (*(long *)(lVar6 + 0x30) == 0)) {
    lVar6 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x40);
    }
                    /* try { // try from 001523dc to 001523ff has its CatchHandler @ 001526b4 */
    FUN_0015670c(2,"MMKV_IO.cpp","enableAutoKeyExpire",0x653,"[%s] file not valid",lVar6);
    uVar3 = 0;
  }
  else {
    if (*(char *)(param_1 + 0xf0) != '\0') {
      FUN_0015670c(3,"MMKV_IO.cpp","enableAutoKeyExpire",0x658,
                   "enableCompareBeforeSet will be invalid when Expiration is on");
      *(undefined1 *)(param_1 + 0xf0) = 0;
    }
    if (*(int *)(param_1 + 0xec) != param_2) {
      FUN_0015670c(1,"MMKV_IO.cpp","enableAutoKeyExpire",0x65d,"expiredInSeconds: %u",param_2);
      *(int *)(param_1 + 0xec) = param_2;
    }
    uVar3 = 1;
    *(undefined1 *)(param_1 + 0xe8) = 1;
    if ((*(byte *)(*(long *)(param_1 + 0xb8) + 0x68) & 1) == 0) {
      if (param_2 == 0) {
        local_5c = 0;
      }
      else {
                    /* try { // try from 001523b4 to 001523bb has its CatchHandler @ 00152678 */
        tVar5 = time((time_t *)0x0);
        local_5c = *(int *)(param_1 + 0xec) + (int)tVar5;
      }
      lVar6 = param_1 + 0x31;
      if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
        lVar6 = *(long *)(param_1 + 0x40);
      }
                    /* try { // try from 00152470 to 0015251f has its CatchHandler @ 00152678 */
      FUN_0015670c(1,"MMKV_IO.cpp","enableAutoKeyExpire",0x667,
                   "turn on recording expire date for all keys inside [%s] from now %u",lVar6);
      lVar6 = *(long *)(param_1 + 0xb8);
      *(undefined4 *)(lVar6 + 4) = 4;
      *(ulong *)(lVar6 + 0x68) = *(ulong *)(lVar6 + 0x68) | 1;
      if ((*(long *)(*(long *)(param_1 + 0x90) + 0x38) == *(long *)(param_1 + 0x88)) &&
         (*(long *)(param_1 + 0x98) == 0)) {
        lVar6 = param_1 + 0x31;
        if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
          lVar6 = *(long *)(param_1 + 0x40);
        }
        FUN_0015670c(1,"MMKV_IO.cpp","enableAutoKeyExpire",0x66c,
                     "file is new, don\'t need a full writeback [%s], just update meta file",lVar6);
        FUN_0014d048(param_1,0,0,0,1);
        uVar3 = 1;
        FUN_0015d4b0(*(undefined8 *)(param_1 + 0xb0),1);
      }
      else {
        lVar6 = *(long *)(*(long *)(param_1 + 0x90) + 0x30);
        local_88 = &local_5c;
        ppvStack_80 = &local_78;
        local_78 = (void *)0x0;
        local_70 = (void *)0x0;
        local_68 = 0;
        if (*(long *)(param_1 + 0xc0) == 0) {
          for (plVar8 = *(long **)(*(long *)(param_1 + 0x78) + 0x10); plVar8 != (long *)0x0;
              plVar8 = (long *)*plVar8) {
                    /* try { // try from 001525b4 to 001525c3 has its CatchHandler @ 0015267c */
            FUN_00158520(auStack_9a,plVar8 + 5,lVar6 + 4);
            uStack_a8 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
            local_b0 = (long)plVar8 + 0x11;
            if ((*(byte *)(plVar8 + 2) & 1) != 0) {
              uStack_a8 = plVar8[3];
              local_b0 = plVar8[4];
            }
                    /* try { // try from 001525e4 to 001525f3 has its CatchHandler @ 00152680 */
            FUN_001526e4(&local_88,&local_b0,auStack_9a);
            FUN_0015c2d8(auStack_9a);
          }
        }
        else {
          for (plVar8 = *(long **)(*(long *)(param_1 + 0x80) + 0x10); plVar8 != (long *)0x0;
              plVar8 = (long *)*plVar8) {
                    /* try { // try from 00152554 to 00152563 has its CatchHandler @ 00152690 */
            FUN_001587e0(auStack_9a,plVar8 + 5,lVar6 + 4,*(undefined8 *)(param_1 + 0xc0));
            uStack_a8 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
            local_b0 = (long)plVar8 + 0x11;
            if ((*(byte *)(plVar8 + 2) & 1) != 0) {
              uStack_a8 = plVar8[3];
              local_b0 = plVar8[4];
            }
                    /* try { // try from 00152584 to 00152593 has its CatchHandler @ 00152698 */
            FUN_001526e4(&local_88,&local_b0,auStack_9a);
            FUN_0015c2d8(auStack_9a);
          }
        }
                    /* try { // try from 00152604 to 0015260f has its CatchHandler @ 00152674 */
        uVar3 = FUN_00151fe8(param_1,&local_78);
        pvVar2 = local_78;
        if (local_78 != (void *)0x0) {
          if (local_70 != local_78) {
            lVar6 = (long)local_70 + -0x18;
            do {
              FUN_0015c2d8(lVar6);
              if ((*(byte *)(lVar6 + -0x18) & 1) != 0) {
                operator_delete(*(void **)(lVar6 + -8));
              }
              pvVar7 = (void *)(lVar6 + -0x18);
              lVar6 = lVar6 + -0x30;
            } while (pvVar7 != pvVar2);
          }
          local_70 = pvVar2;
          operator_delete(local_78);
        }
        puVar9 = local_58;
      }
    }
  }
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
                    /* try { // try from 00152418 to 0015241b has its CatchHandler @ 00152684 */
    FUN_0015c6ec(*puVar9,*(undefined4 *)(puVar9 + 1));
  }
  if (local_50 != 0) {
                    /* try { // try from 00152424 to 00152427 has its CatchHandler @ 001526b0 */
    FUN_0015f954();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}

