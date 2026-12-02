// rea decompile_all
// name: FUN_00140284
// address: 0x140284
// body: available
// range: 0x140284-0x140507 inclusive
// range: 0x140574-0x140577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140574 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00140284(long param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  void *pvVar10;
  byte local_78 [8];
  size_t local_70;
  void *local_68;
  long local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar9 = *(long *)(param_1 + 200);
  local_60 = lVar9;
  if (lVar9 != 0) {
    FUN_0015f8e8(lVar9);
  }
  if (*(long *)(param_1 + 0xc0) == 0) {
    if (param_2 != (byte *)0x0) {
      uVar6 = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        uVar6 = *(ulong *)(param_2 + 8);
      }
      if (uVar6 != 0) {
        FUN_0015670c(1,"MMKV.cpp","checkReSetCryptKey",0x181,"setting new aes key");
        bVar2 = *param_2;
        pbVar8 = *(byte **)(param_2 + 0x10);
                    /* try { // try from 001403fc to 00140403 has its CatchHandler @ 00140530 */
        pvVar10 = operator_new(0x38);
        uVar6 = *(ulong *)(param_2 + 8);
        if ((bVar2 & 1) == 0) {
          pbVar8 = param_2 + 1;
          uVar6 = (ulong)(bVar2 >> 1);
        }
                    /* try { // try from 0014041c to 00140427 has its CatchHandler @ 00140508 */
        FUN_0015fa14(pvVar10,pbVar8,uVar6,0,0);
        *(void **)(param_1 + 0xc0) = pvVar10;
                    /* try { // try from 0014042c to 00140433 has its CatchHandler @ 00140530 */
        FUN_0014d708(param_1);
      }
    }
    goto LAB_001404d0;
  }
  if (param_2 != (byte *)0x0) {
    uVar6 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar6 = *(ulong *)(param_2 + 8);
    }
    if (uVar6 != 0) {
                    /* try { // try from 001402ec to 001402f7 has its CatchHandler @ 0014052c */
      FUN_001400b8(local_78,param_1);
      bVar2 = *param_2;
      uVar5 = (ulong)(local_78[0] >> 1);
      uVar6 = uVar5;
      if ((local_78[0] & 1) != 0) {
        uVar6 = local_70;
      }
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 8);
      }
      if (uVar6 == uVar1) {
        pbVar8 = *(byte **)(param_2 + 0x10);
        if ((bVar2 & 1) == 0) {
          pbVar8 = param_2 + 1;
        }
        if ((local_78[0] & 1) == 0) {
          if (1 < local_78[0]) {
            pbVar7 = (byte *)((ulong)local_78 | 1);
            do {
              if (*pbVar7 != *pbVar8) goto code_r0x00140448;
              uVar5 = uVar5 - 1;
              pbVar8 = pbVar8 + 1;
              pbVar7 = pbVar7 + 1;
            } while (uVar5 != 0);
          }
          goto LAB_001404d0;
        }
        iVar4 = memcmp(local_68,pbVar8,local_70);
        if (iVar4 != 0) goto code_r0x00140448;
      }
      else {
code_r0x00140448:
        FUN_0015670c(1,"MMKV.cpp","checkReSetCryptKey",0x16f,"setting new aes key");
        pvVar10 = *(void **)(param_1 + 0xc0);
        if (pvVar10 != (void *)0x0) {
          FUN_0015fb30(pvVar10);
          operator_delete(pvVar10);
        }
        bVar2 = *param_2;
        pbVar8 = *(byte **)(param_2 + 0x10);
                    /* try { // try from 00140488 to 0014048f has its CatchHandler @ 00140534 */
        pvVar10 = operator_new(0x38);
        uVar6 = *(ulong *)(param_2 + 8);
        if ((bVar2 & 1) == 0) {
          pbVar8 = param_2 + 1;
          uVar6 = (ulong)(bVar2 >> 1);
        }
                    /* try { // try from 001404a8 to 001404b3 has its CatchHandler @ 00140518 */
        FUN_0015fa14(pvVar10,pbVar8,uVar6,0,0);
        *(void **)(param_1 + 0xc0) = pvVar10;
                    /* try { // try from 001404b8 to 001404bf has its CatchHandler @ 00140534 */
        FUN_0014d708(param_1);
        if ((local_78[0] & 1) == 0) goto LAB_001404d0;
      }
      operator_delete(local_68);
      goto LAB_001404d0;
    }
  }
  FUN_0015670c(1,"MMKV.cpp","checkReSetCryptKey",0x179,"reset aes key");
  pvVar10 = *(void **)(param_1 + 0xc0);
  if (pvVar10 != (void *)0x0) {
    FUN_0015fb30(pvVar10);
    operator_delete(pvVar10);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  FUN_0014d708(param_1);
LAB_001404d0:
  if (lVar9 != 0) {
                    /* try { // try from 001404d4 to 001404db has its CatchHandler @ 0014054c */
    FUN_0015f954(lVar9);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

