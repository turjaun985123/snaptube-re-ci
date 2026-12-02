// rea decompile_all
// name: FUN_0014e110
// address: 0x14e110
// body: available
// range: 0x14e110-0x14e373 inclusive
// range: 0x14e3dc-0x14e3df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14e3dc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e110(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  char local_b4;
  byte local_b3;
  ulong local_b2;
  ulong local_aa;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined1 auStack_88 [48];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  if (param_2 == (long *)0x0) {
    lVar10 = 4;
  }
  else {
    lVar10 = 0;
    uVar11 = 6;
    do {
      while ((char)param_2[5] == '\x02') {
        lVar10 = lVar10 + (ulong)((uint)*(ushort *)((long)param_2 + 0x2a) +
                                  (uint)*(byte *)((long)param_2 + 0x29) +
                                 *(int *)((long)param_2 + 0x2c));
        uVar1 = *(uint *)(param_2 + 6);
        if (uVar11 <= *(uint *)(param_2 + 6)) {
          uVar1 = uVar11;
        }
        param_2 = (long *)*param_2;
        uVar11 = uVar1;
joined_r0x0014e220:
        if (param_2 == (long *)0x0) goto LAB_0014e224;
      }
                    /* try { // try from 0014e190 to 0014e1a3 has its CatchHandler @ 0014e3b8 */
      FUN_001587e0(auStack_88,param_2 + 5,0,0);
      puVar4 = local_98;
      pbVar7 = (byte *)(param_2 + 2);
      if (local_98 < local_90) {
        if ((*pbVar7 & 1) == 0) {
          lVar12 = param_2[3];
          uVar5 = *(undefined8 *)pbVar7;
          local_98[2] = param_2[4];
          local_98[1] = lVar12;
          *local_98 = uVar5;
        }
        else {
                    /* try { // try from 0014e1f8 to 0014e1ff has its CatchHandler @ 0014e39c */
          FUN_00148834(local_98,param_2[4],param_2[3]);
        }
        FUN_0015c0d0(puVar4 + 3,auStack_88);
        local_98 = puVar4 + 6;
        FUN_0015c2d8(auStack_88);
        param_2 = (long *)*param_2;
        goto joined_r0x0014e220;
      }
                    /* try { // try from 0014e1d0 to 0014e1db has its CatchHandler @ 0014e3a8 */
      local_98 = (undefined8 *)FUN_00153168(&local_a0,pbVar7,auStack_88);
      FUN_0015c2d8(auStack_88);
      param_2 = (long *)*param_2;
    } while (param_2 != (long *)0x0);
LAB_0014e224:
    uVar1 = 4;
    if (uVar11 < 6) {
      uVar1 = uVar11;
    }
    lVar10 = lVar10 + (ulong)uVar1;
    if (local_a0 != local_98) {
                    /* try { // try from 0014e240 to 0014e247 has its CatchHandler @ 0014e374 */
      FUN_00158ac4(auStack_88);
                    /* try { // try from 0014e248 to 0014e267 has its CatchHandler @ 0014e38c */
      uVar5 = FUN_00158fa0(auStack_88,&local_a0);
      FUN_0015935c(&local_b4,auStack_88,uVar5);
      FUN_00158c0c(auStack_88);
      uVar6 = (ulong)local_b3;
      uVar3 = (ulong)&local_b4 | 2;
      if (local_b4 != '\0') {
        uVar6 = local_b2;
        uVar3 = local_aa;
      }
                    /* try { // try from 0014e290 to 0014e29f has its CatchHandler @ 0014e37c */
      FUN_001569cc(auStack_88,uVar3,uVar6);
      uVar6 = thunk_FUN_00156ee8(auStack_88);
      FUN_0015c0d0(param_1,&local_b4);
      *(ulong *)(param_1 + 0x18) = lVar10 + (uVar6 & 0xffffffff);
      FUN_0015c2d8(&local_b4);
      puVar4 = local_a0;
      goto joined_r0x0014e2f4;
    }
  }
                    /* try { // try from 0014e2cc to 0014e2d7 has its CatchHandler @ 0014e378 */
  FUN_0015bec8(auStack_88,0);
  FUN_0015c0d0(param_1,auStack_88);
  *(long *)(param_1 + 0x18) = lVar10;
  FUN_0015c2d8(auStack_88);
  puVar4 = local_a0;
joined_r0x0014e2f4:
  local_a0 = puVar4;
  if (puVar4 != (undefined8 *)0x0) {
    if (local_98 != puVar4) {
      puVar9 = local_98 + -3;
      do {
        FUN_0015c2d8(puVar9);
        if ((*(byte *)(puVar9 + -3) & 1) != 0) {
          operator_delete((void *)puVar9[-1]);
        }
        puVar8 = puVar9 + -3;
        puVar9 = puVar9 + -6;
      } while (puVar8 != puVar4);
    }
    local_98 = puVar4;
    operator_delete(local_a0);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

