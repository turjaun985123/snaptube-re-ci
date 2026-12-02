// rea decompile_all
// name: FUN_00151100
// address: 0x151100
// body: available
// range: 0x151100-0x1514cb inclusive
// range: 0x151550-0x151553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x151550 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00151100(long param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *pvVar12;
  bool bVar13;
  bool bVar14;
  byte local_70;
  byte local_6f [7];
  size_t local_68;
  byte *local_60;
  undefined8 *local_58;
  long local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  local_50 = *(long *)(param_1 + 200);
  if (local_50 != 0) {
    FUN_0015f8e8();
  }
  local_58 = *(undefined8 **)(param_1 + 0xe0);
  if ((local_58 != (undefined8 *)0x0) && (*(char *)((long)local_58 + 0xc) != '\0')) {
                    /* try { // try from 00151158 to 0015115b has its CatchHandler @ 00151514 */
    FUN_0015c2f8(*local_58,*(undefined4 *)(local_58 + 1));
  }
                    /* try { // try from 0015115c to 0015116b has its CatchHandler @ 00151524 */
  FUN_0014d708(param_1);
  uVar7 = FUN_00140578(param_1);
  if ((uVar7 & 1) == 0) {
    lVar3 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar3 = *(long *)(param_1 + 0x40);
    }
                    /* try { // try from 00151220 to 00151243 has its CatchHandler @ 00151524 */
    FUN_0015670c(2,"MMKV_IO.cpp","reKey",0x53a,"[%s] file not valid",lVar3);
LAB_00151244:
    iVar6 = 0;
    goto LAB_00151464;
  }
  uVar7 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar7 = *(ulong *)(param_2 + 8);
  }
  if (*(long *)(param_1 + 0xc0) == 0) {
    if (uVar7 != 0) {
      FUN_0015670c(1,"MMKV_IO.cpp","reKey",0x561,"reKey to a aes key");
      *(undefined1 *)(param_1 + 0xa9) = 0;
                    /* try { // try from 00151278 to 0015127f has its CatchHandler @ 001514f4 */
      pvVar9 = operator_new(0x38);
      uVar7 = *(ulong *)(param_2 + 8);
      pbVar10 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar10 = param_2 + 1;
        uVar7 = (ulong)(*param_2 >> 1);
      }
                    /* try { // try from 0015129c to 001512a7 has its CatchHandler @ 001514cc */
      FUN_0015fa14(pvVar9,pbVar10,uVar7,0,0);
                    /* try { // try from 001512a8 to 001512cf has its CatchHandler @ 001514f4 */
      uVar7 = FUN_0014cd5c(param_1,pvVar9,0);
      if ((uVar7 & 1) != 0) {
        *(void **)(param_1 + 0xc0) = pvVar9;
        if (*(long *)(param_1 + 0x80) == 0) {
          puVar8 = operator_new(0x28);
          *(undefined8 **)(param_1 + 0x80) = puVar8;
          *(undefined4 *)(puVar8 + 4) = 0x3f800000;
          puVar8[1] = 0;
          *puVar8 = 0;
          puVar8[3] = 0;
          puVar8[2] = 0;
        }
        goto LAB_00151454;
      }
      FUN_0015fb30(pvVar9);
      operator_delete(pvVar9);
      goto LAB_00151244;
    }
  }
  else {
    if (uVar7 == 0) {
      FUN_0015670c(1,"MMKV_IO.cpp","reKey",0x553,"reKey to no aes key");
      *(undefined1 *)(param_1 + 0xa9) = 0;
      uVar7 = FUN_0014cd5c(param_1,1,0);
      if ((uVar7 & 1) == 0) goto LAB_00151244;
      pvVar9 = *(void **)(param_1 + 0xc0);
      if (pvVar9 != (void *)0x0) {
        FUN_0015fb30(pvVar9);
        operator_delete(pvVar9);
      }
      *(undefined8 *)(param_1 + 0xc0) = 0;
      if (*(long *)(param_1 + 0x78) == 0) {
        puVar8 = operator_new(0x28);
        *(undefined8 **)(param_1 + 0x78) = puVar8;
        *(undefined4 *)(puVar8 + 4) = 0x3f800000;
        puVar8[1] = 0;
        *puVar8 = 0;
        puVar8[3] = 0;
        puVar8[2] = 0;
      }
    }
    else {
                    /* try { // try from 00151190 to 0015119b has its CatchHandler @ 001514f0 */
      FUN_001400b8(&local_70,param_1);
      bVar4 = *param_2;
      uVar7 = (ulong)(bVar4 >> 1);
      sVar1 = uVar7;
      if ((bVar4 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
      }
      sVar2 = (ulong)(local_70 >> 1);
      if ((local_70 & 1) != 0) {
        sVar2 = local_68;
      }
      if (sVar1 == sVar2) {
        pbVar10 = local_60;
        if ((local_70 & 1) == 0) {
          pbVar10 = local_6f;
        }
        if ((bVar4 & 1) == 0) {
          if (1 < bVar4) {
            pbVar11 = param_2;
            do {
              pbVar11 = pbVar11 + 1;
              if (*pbVar11 != *pbVar10) goto code_r0x0015138c;
              uVar7 = uVar7 - 1;
              pbVar10 = pbVar10 + 1;
            } while (uVar7 != 0);
          }
        }
        else {
          iVar6 = memcmp(*(void **)(param_2 + 0x10),pbVar10,*(size_t *)(param_2 + 8));
          if (iVar6 != 0) goto code_r0x0015138c;
        }
        iVar6 = 1;
joined_r0x00151440:
        bVar13 = true;
        bVar14 = true;
      }
      else {
code_r0x0015138c:
        FUN_0015670c(1,"MMKV_IO.cpp","reKey",0x546,"reKey with new aes key");
                    /* try { // try from 001513ac to 001513b3 has its CatchHandler @ 001514f8 */
        pvVar9 = operator_new(0x38);
        uVar7 = *(ulong *)(param_2 + 8);
        pbVar10 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar10 = param_2 + 1;
          uVar7 = (ulong)(*param_2 >> 1);
        }
                    /* try { // try from 001513d0 to 001513db has its CatchHandler @ 001514dc */
        FUN_0015fa14(pvVar9,pbVar10,uVar7,0,0);
        *(undefined1 *)(param_1 + 0xa9) = 0;
                    /* try { // try from 001513e0 to 001513ef has its CatchHandler @ 001514f8 */
        uVar7 = FUN_0014cd5c(param_1,pvVar9,0);
        if ((uVar7 & 1) == 0) {
          FUN_0015fb30(pvVar9);
          operator_delete(pvVar9);
          iVar6 = 0;
          goto joined_r0x00151440;
        }
        pvVar12 = *(void **)(param_1 + 0xc0);
        if (pvVar12 != (void *)0x0) {
          FUN_0015fb30(pvVar12);
          operator_delete(pvVar12);
        }
        iVar6 = 0;
        bVar13 = false;
        bVar14 = false;
        *(void **)(param_1 + 0xc0) = pvVar9;
      }
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
        bVar14 = bVar13;
      }
      if (iVar6 != 0 || bVar14) goto LAB_00151464;
    }
LAB_00151454:
                    /* try { // try from 00151454 to 0015145f has its CatchHandler @ 0015151c */
    FUN_0013f5a0(param_1,0);
  }
  iVar6 = 1;
LAB_00151464:
  if ((local_58 != (undefined8 *)0x0) && (*(char *)((long)local_58 + 0xc) != '\0')) {
                    /* try { // try from 0015147c to 0015147f has its CatchHandler @ 00151510 */
    FUN_0015c6ec(*local_58,*(undefined4 *)(local_58 + 1));
  }
  if (local_50 != 0) {
                    /* try { // try from 00151488 to 0015148b has its CatchHandler @ 00151520 */
    FUN_0015f954();
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}

