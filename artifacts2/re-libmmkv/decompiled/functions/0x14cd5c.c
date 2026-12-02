// rea decompile_all
// name: FUN_0014cd5c
// address: 0x14cd5c
// body: available
// range: 0x14cd5c-0x14cff7 inclusive
// range: 0x14d044-0x14d047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14d044 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014cd5c(long param_1,undefined8 param_2,ulong param_3)

{
  ushort *puVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined1 auStack_c8 [24];
  long local_b0;
  undefined1 auStack_a8 [24];
  long local_90;
  undefined1 auStack_88 [24];
  long local_70;
  undefined8 *local_68;
  undefined1 auStack_5a [18];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 0xa9) != '\0' || *(char *)(param_1 + 0xa8) != '\0') {
LAB_0014cfc8:
    uVar4 = 1;
    if (*(long *)(lVar3 + 0x28) == local_48) goto LAB_0014cfdc;
    goto LAB_0014d044;
  }
  uVar5 = FUN_00140578();
  if ((uVar5 & 1) == 0) {
    lVar6 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(2,"MMKV_IO.cpp","fullWriteback",0x41f,"[%s] file not valid",lVar6);
    uVar4 = 0;
    if (*(long *)(lVar3 + 0x28) == local_48) goto LAB_0014cfdc;
    goto LAB_0014d044;
  }
  if (((*(char *)(param_1 + 0xe8) != '\0') && (lVar6 = FUN_0014dbe8(param_1), lVar6 == 0)) &&
     ((param_3 & 1) != 0)) goto LAB_0014cfc8;
  lVar6 = *(long *)(param_1 + 0xc0);
  if (lVar6 == 0) {
    lVar8 = *(long *)(*(long *)(param_1 + 0x78) + 0x18);
  }
  else {
    lVar8 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
  }
  if (lVar8 == 0) {
    FUN_00150f04(param_1,0);
    uVar4 = 1;
    if (*(long *)(lVar3 + 0x28) == local_48) goto LAB_0014cfdc;
    goto LAB_0014d044;
  }
  puVar9 = *(undefined8 **)(param_1 + 0xe0);
  local_68 = puVar9;
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
    FUN_0015c2f8(*puVar9,*(undefined4 *)(puVar9 + 1));
    lVar6 = *(long *)(param_1 + 0xc0);
  }
  if (lVar6 == 0) {
    plVar7 = *(long **)(*(long *)(param_1 + 0x78) + 0x10);
    if (plVar7 == (long *)0x0) {
      lVar6 = 4;
    }
    else {
      lVar6 = 4;
      do {
        puVar1 = (ushort *)(plVar7 + 5);
        piVar2 = (int *)((long)plVar7 + 0x2c);
        plVar7 = (long *)*plVar7;
        lVar6 = lVar6 + (ulong)(*piVar2 + (uint)*puVar1);
      } while (plVar7 != (long *)0x0);
    }
                    /* try { // try from 0014cf54 to 0014cf5f has its CatchHandler @ 0014d020 */
    FUN_0015bec8(auStack_5a,0);
    FUN_0015c0d0(auStack_88,auStack_5a);
    local_70 = lVar6;
    FUN_0015c2d8(auStack_5a);
    if (local_70 != 0) goto LAB_0014ce00;
LAB_0014cf80:
    uVar4 = 0;
    FUN_0015c2d8(auStack_88);
  }
  else {
                    /* try { // try from 0014cdf0 to 0014cdf7 has its CatchHandler @ 0014d020 */
    FUN_0014e110(auStack_88,*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x10));
    if (local_70 == 0) goto LAB_0014cf80;
LAB_0014ce00:
    uVar5 = *(ulong *)(*(long *)(param_1 + 0x90) + 0x38);
    lVar6 = (local_70 + 4U) - uVar5;
    if (local_70 + 4U < uVar5 || lVar6 == 0) {
      FUN_0015c0d0(auStack_a8,auStack_88);
      uVar4 = 1;
      local_90 = local_70;
                    /* try { // try from 0014cf24 to 0014cf37 has its CatchHandler @ 0014cff8 */
      FUN_0014e5cc(param_1,auStack_a8,param_2,1);
      FUN_0015c2d8(auStack_a8);
      FUN_0015c2d8(auStack_88);
    }
    else {
      FUN_0015c0d0(auStack_c8,auStack_88);
      local_b0 = local_70;
                    /* try { // try from 0014ce2c to 0014ce3f has its CatchHandler @ 0014d004 */
      uVar4 = FUN_0014e3e0(param_1,lVar6,auStack_c8,1);
      FUN_0015c2d8(auStack_c8);
      FUN_0015c2d8(auStack_88);
    }
  }
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
                    /* try { // try from 0014cfa0 to 0014cfa3 has its CatchHandler @ 0014d01c */
    FUN_0015c6ec(*puVar9,*(undefined4 *)(puVar9 + 1));
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
LAB_0014cfdc:
    return uVar4 & 1;
  }
LAB_0014d044:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

