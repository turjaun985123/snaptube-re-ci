// rea decompile_all
// name: FUN_0015294c
// address: 0x15294c
// body: available
// range: 0x15294c-0x152c87 inclusive
// range: 0x152cf0-0x152cf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x152cf0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0015294c(long param_1)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  long local_90;
  ulong uStack_88;
  undefined1 auStack_7a [18];
  void **local_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *(long *)(param_1 + 200);
  if (local_40 != 0) {
    FUN_0015f8e8();
  }
  puVar7 = *(undefined8 **)(param_1 + 0xe0);
  local_48 = puVar7;
  if ((puVar7 != (undefined8 *)0x0) && (*(char *)((long)puVar7 + 0xc) != '\0')) {
                    /* try { // try from 0015299c to 0015299f has its CatchHandler @ 00152c98 */
    FUN_0015c2f8(*puVar7,*(undefined4 *)(puVar7 + 1));
  }
                    /* try { // try from 001529a0 to 00152a23 has its CatchHandler @ 00152cc4 */
  FUN_0014d708(param_1);
  uVar4 = FUN_00140578(param_1);
  if (((((uVar4 & 1) == 0) || (lVar5 = *(long *)(param_1 + 0xb0), *(int *)(lVar5 + 0x18) < 0)) ||
      (*(long *)(lVar5 + 0x38) == 0)) || (*(long *)(lVar5 + 0x30) == 0)) {
    lVar5 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar5 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(2,"MMKV_IO.cpp","disableAutoKeyExpire",0x697,"[%s] file not valid",lVar5);
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined1 *)(param_1 + 0xe8) = 0;
    if ((*(byte *)(*(long *)(param_1 + 0xb8) + 0x68) & 1) == 0) {
      uVar3 = 1;
    }
    else {
      lVar5 = param_1 + 0x31;
      if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
        lVar5 = *(long *)(param_1 + 0x40);
      }
                    /* try { // try from 00152a88 to 00152b37 has its CatchHandler @ 00152cc4 */
      FUN_0015670c(1,"MMKV_IO.cpp","disableAutoKeyExpire",0x6a1,
                   "erase previous recorded expire date for all keys inside [%s]",lVar5);
      lVar5 = *(long *)(param_1 + 0xb8);
      *(undefined4 *)(lVar5 + 4) = 4;
      *(ulong *)(lVar5 + 0x68) = *(ulong *)(lVar5 + 0x68) & 0xfffffffffffffffe;
      if ((*(long *)(*(long *)(param_1 + 0x90) + 0x38) == *(long *)(param_1 + 0x88)) &&
         (*(long *)(param_1 + 0x98) == 0)) {
        lVar5 = param_1 + 0x31;
        if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
          lVar5 = *(long *)(param_1 + 0x40);
        }
        FUN_0015670c(1,"MMKV_IO.cpp","disableAutoKeyExpire",0x6a6,
                     "file is new, don\'t need a full write-back [%s], just update meta file",lVar5)
        ;
        FUN_0014d048(param_1,0,0,0,1);
        uVar3 = 1;
        FUN_0015d4b0(*(undefined8 *)(param_1 + 0xb0),1);
      }
      else {
        lVar5 = *(long *)(*(long *)(param_1 + 0x90) + 0x30);
        local_68 = &local_60;
        local_60 = (void *)0x0;
        local_58 = (void *)0x0;
        local_50 = 0;
        if (*(long *)(param_1 + 0xc0) == 0) {
          for (plVar8 = *(long **)(*(long *)(param_1 + 0x78) + 0x10); plVar8 != (long *)0x0;
              plVar8 = (long *)*plVar8) {
                    /* try { // try from 00152bc8 to 00152bd7 has its CatchHandler @ 00152c8c */
            FUN_00158520(auStack_7a,plVar8 + 5,lVar5 + 4);
            uStack_88 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
            local_90 = (long)plVar8 + 0x11;
            if ((*(byte *)(plVar8 + 2) & 1) != 0) {
              uStack_88 = plVar8[3];
              local_90 = plVar8[4];
            }
                    /* try { // try from 00152bf8 to 00152c07 has its CatchHandler @ 00152c90 */
            FUN_00152cf4(&local_68,&local_90,auStack_7a);
            FUN_0015c2d8(auStack_7a);
          }
        }
        else {
          for (plVar8 = *(long **)(*(long *)(param_1 + 0x80) + 0x10); plVar8 != (long *)0x0;
              plVar8 = (long *)*plVar8) {
                    /* try { // try from 00152b68 to 00152b77 has its CatchHandler @ 00152ca0 */
            FUN_001587e0(auStack_7a,plVar8 + 5,lVar5 + 4,*(undefined8 *)(param_1 + 0xc0));
            uStack_88 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
            local_90 = (long)plVar8 + 0x11;
            if ((*(byte *)(plVar8 + 2) & 1) != 0) {
              uStack_88 = plVar8[3];
              local_90 = plVar8[4];
            }
                    /* try { // try from 00152b98 to 00152ba7 has its CatchHandler @ 00152ca8 */
            FUN_00152cf4(&local_68,&local_90,auStack_7a);
            FUN_0015c2d8(auStack_7a);
          }
        }
                    /* try { // try from 00152c18 to 00152c23 has its CatchHandler @ 00152c88 */
        uVar3 = FUN_00151fe8(param_1,&local_60);
        pvVar2 = local_60;
        if (local_60 != (void *)0x0) {
          if (local_58 != local_60) {
            lVar5 = (long)local_58 + -0x18;
            do {
              FUN_0015c2d8(lVar5);
              if ((*(byte *)(lVar5 + -0x18) & 1) != 0) {
                operator_delete(*(void **)(lVar5 + -8));
              }
              pvVar6 = (void *)(lVar5 + -0x18);
              lVar5 = lVar5 + -0x30;
            } while (pvVar6 != pvVar2);
          }
          local_58 = pvVar2;
          operator_delete(local_60);
        }
        puVar7 = local_48;
      }
    }
  }
  if ((puVar7 != (undefined8 *)0x0) && (*(char *)((long)puVar7 + 0xc) != '\0')) {
                    /* try { // try from 00152a3c to 00152a3f has its CatchHandler @ 00152c94 */
    FUN_0015c6ec(*puVar7,*(undefined4 *)(puVar7 + 1));
  }
  if (local_40 != 0) {
                    /* try { // try from 00152a48 to 00152a4b has its CatchHandler @ 00152cc0 */
    FUN_0015f954();
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}

