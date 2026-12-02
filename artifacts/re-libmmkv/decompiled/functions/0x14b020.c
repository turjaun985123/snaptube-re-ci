// rea decompile_all
// name: FUN_0014b020
// address: 0x14b020
// body: available
// range: 0x14b020-0x14b28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014b020(undefined8 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,
                 byte *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  undefined1 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if ((*param_2 & 1) == 0) {
    uVar8 = *(undefined8 *)(param_2 + 8);
    uVar7 = *(undefined8 *)param_2;
    param_1[8] = *(undefined8 *)(param_2 + 0x10);
    param_1[7] = uVar8;
    param_1[6] = uVar7;
  }
  else {
                    /* try { // try from 0014b074 to 0014b07f has its CatchHandler @ 0014b294 */
    FUN_00148834(param_1 + 6,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
                    /* try { // try from 0014b080 to 0014b093 has its CatchHandler @ 0014b2ec */
  FUN_001478d0(param_1 + 9,param_1 + 6,8,0);
                    /* try { // try from 0014b094 to 0014b0a7 has its CatchHandler @ 0014b2dc */
  FUN_00147f44(param_1 + 0xc,param_1 + 6,8,0);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
                    /* try { // try from 0014b0b0 to 0014b0b7 has its CatchHandler @ 0014b2fc */
  pvVar5 = operator_new(0x48);
                    /* try { // try from 0014b0b8 to 0014b0c3 has its CatchHandler @ 0014b2cc */
  FUN_0015ee8c(pvVar5,param_3);
  param_1[0x12] = pvVar5;
                    /* try { // try from 0014b0c8 to 0014b0cf has its CatchHandler @ 0014b2fc */
  pvVar5 = operator_new(0x48);
                    /* try { // try from 0014b0d0 to 0014b0db has its CatchHandler @ 0014b2bc */
  FUN_0015ee8c(pvVar5,param_4);
  param_1[0x16] = pvVar5;
                    /* try { // try from 0014b0e0 to 0014b11f has its CatchHandler @ 0014b2fc */
  puVar6 = operator_new(0x70);
  *puVar6 = 0;
  *(undefined4 *)((long)puVar6 + 4) = 1;
  puVar6[0xd] = 0;
  param_1[0x17] = puVar6;
  param_1[0x18] = 0;
  puVar6[2] = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[3] = 0;
  puVar6[6] = 0;
  puVar6[5] = 0;
  puVar6[8] = 0;
  puVar6[7] = 0;
  puVar6[10] = 0;
  puVar6[9] = 0;
  puVar6[0xc] = 0;
  puVar6[0xb] = 0;
  pvVar5 = operator_new(0x28);
                    /* try { // try from 0014b120 to 0014b127 has its CatchHandler @ 0014b2ac */
  FUN_0015f844();
  param_1[0x19] = pvVar5;
                    /* try { // try from 0014b12c to 0014b133 has its CatchHandler @ 0014b2fc */
  pvVar5 = operator_new(0x40);
                    /* try { // try from 0014b140 to 0014b147 has its CatchHandler @ 0014b2a8 */
  FUN_0015c850(pvVar5,*(undefined4 *)(param_1[0x16] + 0x18),1);
  param_1[0x1a] = pvVar5;
                    /* try { // try from 0014b14c to 0014b19b has its CatchHandler @ 0014b2fc */
  puVar6 = operator_new(0x10);
  *puVar6 = pvVar5;
  *(undefined4 *)(puVar6 + 1) = 0;
  *(undefined1 *)((long)puVar6 + 0xc) = 1;
  param_1[0x1b] = puVar6;
  puVar6 = operator_new(0x10);
  *puVar6 = pvVar5;
  *(undefined4 *)(puVar6 + 1) = 1;
  *(undefined1 *)((long)puVar6 + 0xc) = 1;
  param_1[0x1c] = puVar6;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)((long)param_1 + 0xec) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0x100;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  pvVar5 = operator_new(0x40);
                    /* try { // try from 0014b1a8 to 0014b1af has its CatchHandler @ 0014b2a4 */
  FUN_0015c850(pvVar5,*(undefined4 *)(param_1[0x12] + 0x18),1);
  *param_1 = pvVar5;
                    /* try { // try from 0014b1b4 to 0014b20f has its CatchHandler @ 0014b2fc */
  puVar6 = operator_new(0x10);
  *puVar6 = pvVar5;
  *(undefined4 *)(puVar6 + 1) = 0;
  *(undefined1 *)((long)puVar6 + 0xc) = 1;
  param_1[1] = puVar6;
  param_1[2] = 0;
  if (param_5 != (byte *)0x0) {
    uVar1 = (ulong)(*param_5 >> 1);
    if ((*param_5 & 1) != 0) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    if (uVar1 != 0) {
      puVar6 = operator_new(0x28);
      param_1[0x10] = puVar6;
      *(undefined4 *)(puVar6 + 4) = 0x3f800000;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      pvVar5 = operator_new(0x38);
      uVar1 = *(ulong *)(param_5 + 8);
      pbVar2 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar2 = param_5 + 1;
        uVar1 = (ulong)(*param_5 >> 1);
      }
                    /* try { // try from 0014b22c to 0014b237 has its CatchHandler @ 0014b290 */
      FUN_0015fa14(pvVar5,pbVar2,uVar1,0,0);
      param_1[0x18] = pvVar5;
      goto LAB_0014b25c;
    }
  }
                    /* try { // try from 0014b240 to 0014b247 has its CatchHandler @ 0014b2fc */
  puVar6 = operator_new(0x28);
  param_1[0xf] = puVar6;
  *(undefined4 *)(puVar6 + 4) = 0x3f800000;
  puVar6[1] = 0;
  *puVar6 = 0;
  puVar6[3] = 0;
  puVar6[2] = 0;
LAB_0014b25c:
  uVar4 = *(undefined1 *)((long)param_1 + 0xf1);
  *(undefined4 *)((long)param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0x15) = 1;
  lVar3 = param_1[0x1c];
  *(undefined1 *)(param_1[0x1b] + 0xc) = uVar4;
  *(undefined1 *)(lVar3 + 0xc) = uVar4;
  return;
}

