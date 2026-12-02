// rea decompile_all
// name: FUN_0014ab84
// address: 0x14ab84
// body: available
// range: 0x14ab84-0x14aef3 inclusive
// range: 0x14b01c-0x14b01f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14b01c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014ab84(undefined8 *param_1,byte *param_2,int param_3,uint param_4,byte *param_5,
                 undefined8 param_6,long param_7)

{
  byte *pbVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if ((*param_2 & 1) == 0) {
    uVar12 = *(undefined8 *)(param_2 + 8);
    uVar11 = *(undefined8 *)param_2;
    param_1[8] = *(undefined8 *)(param_2 + 0x10);
    param_1[7] = uVar12;
    param_1[6] = uVar11;
  }
  else {
                    /* try { // try from 0014abf4 to 0014abff has its CatchHandler @ 0014af08 */
    FUN_00148834(param_1 + 6,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
                    /* try { // try from 0014ac00 to 0014ac13 has its CatchHandler @ 0014af88 */
  FUN_001478d0(param_1 + 9,param_1 + 6,param_4,param_6);
                    /* try { // try from 0014ac14 to 0014ac27 has its CatchHandler @ 0014af78 */
  FUN_00147f44(param_1 + 0xc,param_1 + 6,param_4,param_6);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar5 = 0;
  if (_DAT_00199280 != 0) {
    uVar5 = ((param_7 + _DAT_00199280) - 1) / _DAT_00199280;
  }
  uVar10 = _DAT_00199280;
  if (_DAT_00199280 <= uVar5 * _DAT_00199280) {
    uVar10 = uVar5 * _DAT_00199280;
  }
  param_1[0x11] = uVar10;
                    /* try { // try from 0014ac58 to 0014ac5f has its CatchHandler @ 0014af98 */
  pvVar7 = operator_new(0x48);
  if ((*(byte *)(param_1 + 9) & 1) == 0) {
    uStack_78 = param_1[10];
    local_80 = param_1[9];
    local_70 = (void *)param_1[0xb];
  }
  else {
                    /* try { // try from 0014ac84 to 0014ac8b has its CatchHandler @ 0014af00 */
    FUN_00148834(&local_80,param_1[0xb],param_1[10]);
    uVar10 = param_1[0x11];
  }
  uVar4 = param_4 >> 3 & 1;
                    /* try { // try from 0014ac98 to 0014acab has its CatchHandler @ 0014af58 */
  FUN_0015ed6c(pvVar7,&local_80,(long)param_3,uVar4,uVar10);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  param_1[0x12] = pvVar7;
                    /* try { // try from 0014acc0 to 0014acc7 has its CatchHandler @ 0014af98 */
  pvVar8 = operator_new(0x48);
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    uStack_98 = param_1[0xd];
    local_a0 = param_1[0xc];
    local_90 = (void *)param_1[0xe];
  }
  else {
                    /* try { // try from 0014acec to 0014acf3 has its CatchHandler @ 0014aef8 */
    FUN_00148834(&local_a0,param_1[0xe],param_1[0xd]);
    pvVar7 = (void *)param_1[0x12];
  }
                    /* try { // try from 0014ad00 to 0014ad0f has its CatchHandler @ 0014af38 */
  FUN_0015ed6c(pvVar8,&local_a0,_DAT_00199280,*(undefined1 *)((long)pvVar7 + 0x40),0);
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  param_1[0x16] = pvVar8;
                    /* try { // try from 0014ad24 to 0014ad63 has its CatchHandler @ 0014af98 */
  puVar9 = operator_new(0x70);
  *puVar9 = 0;
  *(undefined4 *)((long)puVar9 + 4) = 1;
  puVar9[0xd] = 0;
  param_1[0x17] = puVar9;
  param_1[0x18] = 0;
  puVar9[2] = 0;
  puVar9[1] = 0;
  puVar9[4] = 0;
  puVar9[3] = 0;
  puVar9[6] = 0;
  puVar9[5] = 0;
  puVar9[8] = 0;
  puVar9[7] = 0;
  puVar9[10] = 0;
  puVar9[9] = 0;
  puVar9[0xc] = 0;
  puVar9[0xb] = 0;
  pvVar7 = operator_new(0x28);
                    /* try { // try from 0014ad64 to 0014ad6b has its CatchHandler @ 0014af30 */
  FUN_0015f844();
  param_1[0x19] = pvVar7;
                    /* try { // try from 0014ad70 to 0014ad77 has its CatchHandler @ 0014af98 */
  pvVar7 = operator_new(0x40);
                    /* try { // try from 0014ad84 to 0014ad8b has its CatchHandler @ 0014af28 */
  FUN_0015c850(pvVar7,*(undefined4 *)(param_1[0x16] + 0x18),uVar4);
  param_1[0x1a] = pvVar7;
                    /* try { // try from 0014ad90 to 0014ade7 has its CatchHandler @ 0014af98 */
  puVar9 = operator_new(0x10);
  *puVar9 = pvVar7;
  *(undefined4 *)(puVar9 + 1) = 0;
  *(undefined1 *)((long)puVar9 + 0xc) = 1;
  param_1[0x1b] = puVar9;
  puVar9 = operator_new(0x10);
  *puVar9 = pvVar7;
  *(undefined4 *)(puVar9 + 1) = 1;
  *(undefined1 *)((long)puVar9 + 0xc) = 1;
  param_1[0x1c] = puVar9;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)((long)param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(bool *)((long)param_1 + 0xf1) = (param_4 & 6) != 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  pvVar7 = operator_new(0x40);
                    /* try { // try from 0014adf4 to 0014adfb has its CatchHandler @ 0014af18 */
  FUN_0015c850(pvVar7,*(undefined4 *)(param_1[0x12] + 0x18),1);
  *param_1 = pvVar7;
                    /* try { // try from 0014ae00 to 0014ae5b has its CatchHandler @ 0014af98 */
  puVar9 = operator_new(0x10);
  *puVar9 = pvVar7;
  *(undefined4 *)(puVar9 + 1) = 0;
  *(undefined1 *)((long)puVar9 + 0xc) = 1;
  param_1[1] = puVar9;
  param_1[2] = 0;
  if (param_5 != (byte *)0x0) {
    uVar5 = (ulong)(*param_5 >> 1);
    if ((*param_5 & 1) != 0) {
      uVar5 = *(ulong *)(param_5 + 8);
    }
    if (uVar5 != 0) {
      puVar9 = operator_new(0x28);
      param_1[0x10] = puVar9;
      *(undefined4 *)(puVar9 + 4) = 0x3f800000;
      puVar9[1] = 0;
      *puVar9 = 0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      pvVar7 = operator_new(0x38);
      uVar5 = *(ulong *)(param_5 + 8);
      pbVar1 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar1 = param_5 + 1;
        uVar5 = (ulong)(*param_5 >> 1);
      }
                    /* try { // try from 0014ae78 to 0014ae83 has its CatchHandler @ 0014aef4 */
      FUN_0015fa14(pvVar7,pbVar1,uVar5,0,0);
      param_1[0x18] = pvVar7;
      goto LAB_0014aea8;
    }
  }
                    /* try { // try from 0014ae8c to 0014ae93 has its CatchHandler @ 0014af98 */
  puVar9 = operator_new(0x28);
  param_1[0xf] = puVar9;
  *(undefined4 *)(puVar9 + 4) = 0x3f800000;
  puVar9[1] = 0;
  *puVar9 = 0;
  puVar9[3] = 0;
  puVar9[2] = 0;
LAB_0014aea8:
  uVar3 = *(undefined1 *)((long)param_1 + 0xf1);
  *(undefined4 *)((long)param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0x15) = 1;
  lVar2 = param_1[0x1c];
  *(undefined1 *)(param_1[0x1b] + 0xc) = uVar3;
  *(undefined1 *)(lVar2 + 0xc) = uVar3;
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

