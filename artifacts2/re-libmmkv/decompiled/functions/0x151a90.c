// rea decompile_all
// name: FUN_00151a90
// address: 0x151a90
// body: available
// range: 0x151a90-0x151e8f inclusive
// range: 0x151fcc-0x151fcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x151fcc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00151a90(ulong *param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  byte *pbVar8;
  uint uVar9;
  ulong *puVar10;
  void **ppvVar11;
  undefined1 auStack_180 [64];
  byte local_140 [8];
  undefined8 uStack_138;
  char *local_130;
  long local_120;
  byte local_118;
  char acStack_117 [7];
  undefined8 uStack_110;
  char *local_108;
  byte local_100;
  char acStack_ff [15];
  char *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  char local_8c;
  byte local_88 [16];
  void *local_78;
  uint local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00144bac(&local_b0);
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 00151ad4 to 00151ae7 has its CatchHandler @ 00151f58 */
  FUN_001478d0(local_e8,param_1,1,param_2);
  ppvVar11 = &local_a0;
  puVar10 = &uStack_a8;
  if (param_2 == 0) {
joined_r0x00151b38:
    if (((byte)local_b0 & 1) != 0) {
LAB_00151b6c:
      FUN_00148408(&local_d0,*ppvVar11,*puVar10);
      goto LAB_00151bac;
    }
    puVar7 = &local_b0;
  }
  else {
                    /* try { // try from 00151af4 to 00151bab has its CatchHandler @ 00151f68 */
    uVar5 = FUN_0015d7f8(local_e8);
    if ((uVar5 & 1) == 0) {
      if ((local_d0 & 1) != 0) {
        pbVar8 = (byte *)((ulong)&local_b0 | 1);
        bVar3 = (byte)local_b0;
LAB_00151b8c:
        uVar5 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar5 = *puVar10;
          pbVar8 = *ppvVar11;
        }
        FUN_001484b4(&local_d0,pbVar8,uVar5);
        goto LAB_00151bac;
      }
      goto joined_r0x00151b38;
    }
    if (&local_d0 == param_1) goto LAB_00151bac;
    ppvVar11 = (void **)(param_1 + 2);
    puVar10 = param_1 + 1;
    if ((local_d0 & 1) != 0) {
      pbVar8 = (byte *)((long)param_1 + 1);
      bVar3 = (byte)*param_1;
      goto LAB_00151b8c;
    }
    puVar7 = param_1;
    if (((byte)*param_1 & 1) != 0) goto LAB_00151b6c;
  }
  uStack_c8 = puVar7[1];
  local_d0 = *puVar7;
  local_c0 = (void *)puVar7[2];
LAB_00151bac:
                    /* try { // try from 00151bac to 00151bbf has its CatchHandler @ 00151f48 */
  FUN_001478d0(&local_100,&local_d0,1,param_2);
                    /* try { // try from 00151bc0 to 00151bc7 has its CatchHandler @ 00151f78 */
  uVar5 = FUN_0015d7f8(&local_100);
  if ((uVar5 & 1) == 0) {
    pcVar1 = local_f0;
    if ((local_100 & 1) == 0) {
      pcVar1 = acStack_ff;
    }
                    /* try { // try from 00151c6c to 00151c8f has its CatchHandler @ 00151f78 */
    FUN_0015670c(2,"MMKV_IO.cpp","removeStorage",0x609,"file not exist %s",pcVar1);
    uVar9 = 0;
  }
  else {
                    /* try { // try from 00151bcc to 00151bdf has its CatchHandler @ 00151eec */
    FUN_00147f44(&local_118,&local_d0,1,param_2);
                    /* try { // try from 00151be0 to 00151c1f has its CatchHandler @ 00151ef0 */
    uVar5 = FUN_0015d7f8(&local_118);
    if ((uVar5 & 1) == 0) {
      pcVar1 = local_108;
      if ((local_118 & 1) == 0) {
        pcVar1 = acStack_117;
      }
                    /* try { // try from 00151cac to 00151ccf has its CatchHandler @ 00151ef0 */
      FUN_0015670c(2,"MMKV_IO.cpp","removeStorage",0x60e,"file not exist %s",pcVar1);
      uVar9 = 0;
    }
    else {
      pbVar8 = (byte *)param_1[2];
      if ((*param_1 & 1) == 0) {
        pbVar8 = (byte *)((long)param_1 + 1);
      }
      FUN_0015670c(1,"MMKV_IO.cpp","removeStorage",0x612,"remove storage [%s]",pbVar8);
      lVar4 = DAT_00199260;
      local_120 = DAT_00199260;
      if (DAT_00199260 != 0) {
                    /* try { // try from 00151c34 to 00151c3b has its CatchHandler @ 00151eac */
        FUN_0015f8e8(DAT_00199260);
      }
      if ((local_118 & 1) == 0) {
        local_140[0] = local_118;
        uStack_138 = uStack_110;
        local_130 = local_108;
      }
      else {
                    /* try { // try from 00151d84 to 00151d8b has its CatchHandler @ 00151e94 */
        FUN_00148834(local_140,local_108,uStack_110);
      }
                    /* try { // try from 00151d8c to 00151da3 has its CatchHandler @ 00151eb4 */
      FUN_0015e53c(local_88,local_140,1,0,0);
      if ((local_140[0] & 1) != 0) {
        operator_delete(local_130);
      }
      if (-1 < (int)local_70) {
                    /* try { // try from 00151dbc to 00151dcf has its CatchHandler @ 00151ea4 */
        FUN_0015c850(auStack_180,local_70,0);
        local_90 = 1;
        local_8c = '\x01';
                    /* try { // try from 00151de8 to 00151df3 has its CatchHandler @ 00151ea0 */
        local_98 = auStack_180;
        FUN_0015c2f8(auStack_180,1);
                    /* try { // try from 00151e00 to 00151e13 has its CatchHandler @ 00151ecc */
        lVar6 = FUN_00148abc(DAT_00199258,&local_b0);
        if (lVar6 != 0) {
          FUN_0013ff74(*(undefined8 *)(lVar6 + 0x28));
        }
        pcVar1 = local_f0;
        if ((local_100 & 1) == 0) {
          pcVar1 = acStack_ff;
        }
        unlink(pcVar1);
        pcVar1 = local_108;
        if ((local_118 & 1) == 0) {
          pcVar1 = acStack_117;
        }
        unlink(pcVar1);
        if (local_8c != '\0') {
                    /* try { // try from 00151e54 to 00151e57 has its CatchHandler @ 00151e90 */
          FUN_0015c6ec(local_98,local_90);
        }
      }
                    /* try { // try from 00151e58 to 00151e5f has its CatchHandler @ 00151eb0 */
      FUN_0015cbec(local_88);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      if (lVar4 != 0) {
                    /* try { // try from 00151e74 to 00151e7b has its CatchHandler @ 00151e9c */
        FUN_0015f954(lVar4);
      }
      uVar9 = ~local_70 >> 0x1f;
    }
    if ((local_118 & 1) != 0) {
      operator_delete(local_108);
    }
  }
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (((byte)local_b0 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return uVar9;
    }
  }
  else {
    operator_delete(local_a0);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return uVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

