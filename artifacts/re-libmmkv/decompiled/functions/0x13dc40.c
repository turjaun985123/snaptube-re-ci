// rea decompile_all
// name: allKeys
// address: 0x13dc40
// body: available
// range: 0x13dc40-0x13ddcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ddcc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong allKeys(long param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  byte *__src;
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 *__ptr;
  undefined4 *__ptr_00;
  void *__dest;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  size_t sVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *local_80;
  byte *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0) {
    uVar5 = 0;
    goto LAB_0013dd28;
  }
  FUN_0014309c(&local_80,param_1,param_4 & 1);
  pbVar9 = local_78;
  pbVar3 = local_80;
  lVar4 = (long)local_78 - (long)local_80 >> 3;
  uVar5 = lVar4 * -0x5555555555555555;
  if ((long)local_78 - (long)local_80 == 0) {
LAB_0013dcdc:
    if (pbVar3 == (byte *)0x0) goto LAB_0013dd28;
  }
  else {
    sVar7 = lVar4 * 0x5555555555555558;
    __ptr = malloc(sVar7);
    __ptr_00 = malloc(sVar7);
    if (__ptr == (undefined8 *)0x0 || __ptr_00 == (undefined4 *)0x0) {
      free(__ptr);
      free(__ptr_00);
      uVar5 = 0;
      goto LAB_0013dcdc;
    }
    *param_2 = __ptr;
    pbVar6 = pbVar3 + 0x10;
    uVar8 = uVar5;
    if (uVar5 < 2) {
      uVar8 = 1;
    }
    *param_3 = __ptr_00;
    do {
      bVar1 = pbVar6[-0x10];
      sVar7 = (ulong)(bVar1 >> 1);
      if ((bVar1 & 1) != 0) {
        sVar7 = *(size_t *)(pbVar6 + -8);
      }
      *__ptr_00 = (int)sVar7;
      __dest = malloc(sVar7);
      *__ptr = __dest;
      if (__dest != (void *)0x0) {
        __src = pbVar6 + -0xf;
        if ((bVar1 & 1) != 0) {
          __src = *(byte **)pbVar6;
        }
        memcpy(__dest,__src,sVar7);
      }
      uVar8 = uVar8 - 1;
      __ptr = __ptr + 1;
      __ptr_00 = __ptr_00 + 1;
      pbVar6 = pbVar6 + 0x18;
    } while (uVar8 != 0);
  }
  pbVar6 = pbVar3;
  if (pbVar3 != pbVar9) {
    do {
      pbVar6 = pbVar9 + -0x18;
      if ((*pbVar6 & 1) != 0) {
        operator_delete(*(void **)(pbVar9 + -8));
      }
      pbVar9 = pbVar6;
    } while (pbVar6 != pbVar3);
    pbVar6 = local_80;
  }
  local_78 = pbVar3;
  operator_delete(pbVar6);
LAB_0013dd28:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

