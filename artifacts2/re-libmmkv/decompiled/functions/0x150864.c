// rea decompile_all
// name: FUN_00150864
// address: 0x150864
// body: available
// range: 0x150864-0x150a3b inclusive
// range: 0x150ab8-0x150b13 inclusive
// range: 0x150b60-0x150b63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150b60 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00150864(long param_1,char *param_2,char *param_3,ulong param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  uint local_80;
  uint3 local_7c;
  uint5 local_79;
  undefined8 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar5 = (ulong)(byte)param_3[1];
  if (*param_3 != '\0') {
    uVar5 = *(ulong *)(param_3 + 2);
  }
  uVar6 = (uint)(byte)param_2[1];
  if (*param_2 != '\0') {
    uVar6 = *(uint *)(param_2 + 2);
  }
  if ((param_4 & 1) != 0) {
    iVar3 = FUN_001589f0(uVar6);
    uVar6 = iVar3 + uVar6;
  }
  if (param_5 < uVar5) {
    uVar7 = uVar5 & 0xffffffff;
  }
  else {
    iVar3 = FUN_001589f0(uVar5 & 0xffffffff);
    uVar7 = (ulong)(uint)(iVar3 + (int)uVar5);
  }
  iVar3 = FUN_001589f0(uVar6);
  puVar9 = *(undefined8 **)(param_1 + 0xe0);
  lVar1 = (iVar3 + uVar6) + uVar7;
  local_70 = puVar9;
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
    FUN_0015c2f8(*puVar9,*(undefined4 *)(puVar9 + 1));
  }
                    /* try { // try from 00150930 to 00150947 has its CatchHandler @ 00150b38 */
  uVar7 = FUN_0014d9ec(param_1,lVar1);
  if (((uVar7 & 1) == 0) || (uVar7 = FUN_00140578(param_1), (uVar7 & 1) == 0)) {
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    lVar8 = *(long *)(param_1 + 0xc0);
    if ((lVar8 != 0) && (0x100 < uVar6)) {
      uVar4 = __emutls_get_address(&DAT_00199150);
                    /* try { // try from 0015096c to 00150973 has its CatchHandler @ 00150b38 */
      FUN_0015ff18(lVar8,uVar4);
    }
    if (param_5 < uVar5) {
                    /* try { // try from 00150980 to 001509af has its CatchHandler @ 00150a44 */
      FUN_00157d68(*(undefined8 *)(param_1 + 0xa0),param_3);
    }
    else {
      FUN_00157cf0(*(undefined8 *)(param_1 + 0xa0),param_3);
    }
    if ((param_4 & 1) != 0) {
      FUN_00157a10(*(undefined8 *)(param_1 + 0xa0),uVar6);
    }
    FUN_00157cf0(*(undefined8 *)(param_1 + 0xa0),param_2);
    uVar5 = *(ulong *)(param_1 + 0x98);
    lVar8 = *(long *)(*(long *)(param_1 + 0x90) + 0x30) + uVar5;
    if (*(long *)(param_1 + 0xc0) == 0) {
      uVar7 = uVar5;
    }
    else {
                    /* try { // try from 001509c4 to 001509f7 has its CatchHandler @ 00150a40 */
      FUN_0015fb84(*(long *)(param_1 + 0xc0),lVar8 + 4,lVar8 + 4,lVar1);
      uVar7 = *(ulong *)(param_1 + 0x98);
    }
    *(ulong *)(param_1 + 0x98) = uVar7 + lVar1;
    FUN_00140718(param_1,lVar8 + 4,lVar1);
                    /* try { // try from 001509f8 to 00150a0b has its CatchHandler @ 00150a3c */
    FUN_001584d0(&local_80,param_5,uVar6,uVar5 & 0xffffffff);
    uVar7 = (ulong)local_79;
    uVar5 = (ulong)local_80 << 8 | (ulong)local_7c << 0x28 | 1;
  }
  if ((puVar9 != (undefined8 *)0x0) && (*(char *)((long)puVar9 + 0xc) != '\0')) {
                    /* try { // try from 00150ad4 to 00150ad7 has its CatchHandler @ 00150b34 */
    FUN_0015c6ec(*puVar9,*(undefined4 *)(puVar9 + 1));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar10._8_8_ = uVar7;
  auVar10._0_8_ = uVar5;
  return auVar10;
}

