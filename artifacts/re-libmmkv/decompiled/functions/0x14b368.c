// rea decompile_all
// name: FUN_0014b368
// address: 0x14b368
// body: available
// range: 0x14b368-0x14b6ab inclusive
// range: 0x14b780-0x14b783 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14b780 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0014b368(ulong *param_1,undefined4 param_2,uint param_3,undefined8 param_4,byte *param_5,
                   undefined8 param_6)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  void *pvVar9;
  ulong *puVar10;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  undefined8 local_98;
  ulong uStack_90;
  byte *local_88;
  long local_80;
  undefined1 uStack_71;
  byte *local_70;
  long local_68;
  
  lVar4 = DAT_00199260;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar10 = param_1 + 1;
  uVar6 = (ulong)(byte)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar6 = *puVar10;
  }
  if (uVar6 == 0 || DAT_00199260 == 0) {
    pvVar9 = (void *)0x0;
    goto LAB_0014b654;
  }
  local_80 = DAT_00199260;
  FUN_0015f8e8(DAT_00199260);
                    /* try { // try from 0014b3f0 to 0014b3ff has its CatchHandler @ 0014b734 */
  FUN_00144bac(&local_98,param_1,param_5);
                    /* try { // try from 0014b40c to 0014b49b has its CatchHandler @ 0014b754 */
  lVar5 = FUN_00148abc(DAT_00199258,&local_98);
  if (lVar5 == 0) {
    if (param_5 != (byte *)0x0) {
      uVar6 = FUN_0015d7f8(param_5);
      if (((uVar6 & 1) == 0) && (uVar6 = FUN_0015d844(param_5), (uVar6 & 1) == 0)) {
        pvVar9 = (void *)0x0;
        goto joined_r0x0014b6a4;
      }
      pbVar7 = (byte *)param_1[2];
      if ((*param_1 & 1) == 0) {
        pbVar7 = (byte *)((long)param_1 + 1);
      }
      pbVar8 = *(byte **)(param_5 + 0x10);
      pbVar1 = local_88;
      if (((byte)local_98 & 1) == 0) {
        pbVar1 = (byte *)((long)&local_98 + 1);
      }
      if ((*param_5 & 1) == 0) {
        pbVar8 = param_5 + 1;
      }
      FUN_0015670c(1,"MMKV_Android.cpp","mmkvWithID",0x9e,
                   "prepare to load %s (id %s) from rootPath %zu",pbVar7,pbVar1,pbVar8);
    }
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = (void *)0x0;
                    /* try { // try from 0014b4a4 to 0014b4b7 has its CatchHandler @ 0014b6c0 */
    FUN_001478d0(local_c8,param_1,param_3,param_5);
                    /* try { // try from 0014b4c0 to 0014b58b has its CatchHandler @ 0014b6ac */
    if (((param_3 >> 4 & 1) == 0) &&
       ((param_5 == (byte *)0x0 || (uVar6 = FUN_0015d7f8(local_c8), (uVar6 & 1) == 0)))) {
      if ((local_b0 & 1) == 0) {
        param_1 = &local_98;
        if (((byte)local_98 & 1) == 0) {
LAB_0014b514:
          uStack_a8 = param_1[1];
          local_b0 = *param_1;
          local_a0 = (void *)param_1[2];
        }
        else {
          puVar10 = &uStack_90;
          pbVar7 = local_88;
LAB_0014b580:
          FUN_00148408(&local_b0,pbVar7,*puVar10);
        }
      }
      else {
        puVar10 = &uStack_90;
        pbVar7 = local_88;
        if (((byte)local_98 & 1) == 0) {
          pbVar7 = (byte *)((long)&local_98 + 1);
        }
        bVar2 = (byte)local_98;
LAB_0014b55c:
        uVar6 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar6 = *puVar10;
        }
        FUN_001484b4(&local_b0,pbVar7,uVar6);
      }
    }
    else if (&local_b0 != param_1) {
      bVar2 = (byte)*param_1;
      if ((local_b0 & 1) == 0) {
        if ((bVar2 & 1) != 0) {
          pbVar7 = (byte *)param_1[2];
          goto LAB_0014b580;
        }
        goto LAB_0014b514;
      }
      pbVar7 = (byte *)param_1[2];
      if ((bVar2 & 1) == 0) {
        pbVar7 = (byte *)((long)param_1 + 1);
      }
      goto LAB_0014b55c;
    }
                    /* try { // try from 0014b58c to 0014b593 has its CatchHandler @ 0014b6d0 */
    pvVar9 = operator_new(0xf8);
                    /* try { // try from 0014b594 to 0014b5b3 has its CatchHandler @ 0014b6b0 */
    FUN_0014ab84(pvVar9,&local_b0,param_2,param_3,param_4,param_5,param_6);
    pbVar7 = (byte *)((long)pvVar9 + 0x18);
    if ((*pbVar7 & 1) == 0) {
      if (((byte)local_98 & 1) == 0) {
        *(ulong *)((long)pvVar9 + 0x20) = uStack_90;
        *(ulong *)pbVar7 = CONCAT71(local_98._1_7_,(byte)local_98);
        *(byte **)((long)pvVar9 + 0x28) = local_88;
      }
      else {
        FUN_00148408(pbVar7,local_88,uStack_90);
      }
    }
    else {
      if (((byte)local_98 & 1) == 0) {
        uStack_90 = (ulong)((byte)local_98 >> 1);
        pbVar1 = (byte *)((long)&local_98 + 1);
      }
      else {
        pbVar1 = local_88;
      }
                    /* try { // try from 0014b5f4 to 0014b627 has its CatchHandler @ 0014b6d0 */
      FUN_001484b4(pbVar7,pbVar1,uStack_90);
    }
    local_70 = (byte *)&local_98;
    lVar5 = FUN_0014bcf4(DAT_00199258,&local_98,&DAT_0011fd13,&local_70,&uStack_71);
    *(void **)(lVar5 + 0x28) = pvVar9;
    if ((local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  else {
    pvVar9 = *(void **)(lVar5 + 0x28);
  }
joined_r0x0014b6a4:
  if (((byte)local_98 & 1) != 0) {
    operator_delete(local_88);
  }
                    /* try { // try from 0014b64c to 0014b653 has its CatchHandler @ 0014b730 */
  FUN_0015f954(lVar4);
LAB_0014b654:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar9;
}

