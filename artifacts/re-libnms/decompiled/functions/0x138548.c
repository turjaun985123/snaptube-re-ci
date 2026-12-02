// rea decompile_all
// name: FUN_00138548
// address: 0x138548
// body: available
// range: 0x138548-0x13879f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13879c to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00138548(long param_1)

{
  undefined *puVar1;
  void **ppvVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  void *__ptr;
  undefined *local_e0 [2];
  undefined *local_d0 [2];
  undefined *local_c0 [2];
  undefined *local_b0 [2];
  undefined *local_a0 [2];
  void *local_90 [2];
  long local_80;
  void **local_78;
  long local_70;
  long local_68;
  
  local_70 = tpidr_el0;
  local_68 = *(long *)(local_70 + 0x28);
  local_80 = param_1;
  if (DAT_001526e0 == 0) {
    FUN_00115304(&DAT_0011002c,&DAT_001526d8,&DAT_001102c8);
    DAT_001526e0 = 1;
  }
  local_78 = local_90;
  local_90[0] = (void *)0x0;
  local_a0[0] = (undefined *)0x0;
  FUN_0011d044(0x106b,local_78,local_a0);
  local_b0[0] = (undefined *)0x0;
  local_c0[0] = (undefined *)0x0;
  FUN_0011d044(0x106a,local_b0,local_c0);
  local_d0[0] = (undefined *)0x0;
  local_e0[0] = (undefined *)0x0;
  FUN_0011d044(0x1069,local_d0,local_e0);
  bVar4 = local_90[0] != (void *)0x0;
  bVar5 = local_b0[0] != (undefined *)0x0;
  __ptr = local_90[0];
  ppvVar2 = local_78;
  if (bVar4 && bVar5) {
    uVar6 = FUN_001162c0();
    lVar3 = local_80;
    puVar1 = &DAT_001526d8;
    if (local_b0[0] != (undefined *)0x0) {
      puVar1 = local_b0[0];
    }
    *(undefined8 *)(local_80 + 0x18) = uVar6;
    uVar6 = FUN_001162c0(puVar1);
    *(undefined8 *)(lVar3 + 0x20) = uVar6;
    puVar1 = &DAT_001526d8;
    if (local_d0[0] != (undefined *)0x0) {
      puVar1 = local_d0[0];
    }
    uVar6 = FUN_001162c0(puVar1);
    *(undefined8 *)(lVar3 + 0x28) = uVar6;
    puVar1 = &DAT_001526d8;
    if (local_a0[0] != (undefined *)0x0) {
      puVar1 = local_a0[0];
    }
    uVar6 = FUN_001162c0(puVar1);
    *(undefined8 *)(lVar3 + 0x30) = uVar6;
    puVar1 = &DAT_001526d8;
    if (local_c0[0] != (undefined *)0x0) {
      puVar1 = local_c0[0];
    }
    uVar6 = FUN_001162c0(puVar1);
    *(undefined8 *)(lVar3 + 0x38) = uVar6;
    puVar1 = &DAT_001526d8;
    if (local_e0[0] != (undefined *)0x0) {
      puVar1 = local_e0[0];
    }
    uVar6 = FUN_001162c0(puVar1);
    __ptr = *local_78;
    *(undefined8 *)(lVar3 + 0x40) = uVar6;
    ppvVar2 = local_78;
  }
  local_78 = ppvVar2;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    *ppvVar2 = (void *)0x0;
  }
  if (local_b0[0] != (undefined *)0x0) {
    free(local_b0[0]);
    local_b0[0] = (undefined *)0x0;
  }
  if (local_d0[0] != (undefined *)0x0) {
    free(local_d0[0]);
    local_d0[0] = (undefined *)0x0;
  }
  if (local_a0[0] != (undefined *)0x0) {
    free(local_a0[0]);
    local_a0[0] = (undefined *)0x0;
  }
  if (local_c0[0] != (undefined *)0x0) {
    free(local_c0[0]);
    local_c0[0] = (undefined *)0x0;
  }
  if (local_e0[0] != (undefined *)0x0) {
    free(local_e0[0]);
    local_e0[0] = (undefined *)0x0;
  }
  if (*(long *)(local_70 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4 && bVar5;
}

