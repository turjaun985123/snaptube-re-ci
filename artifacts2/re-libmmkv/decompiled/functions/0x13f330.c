// rea decompile_all
// name: FUN_0013f330
// address: 0x13f330
// body: available
// range: 0x13f330-0x13f58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f588 to 0x18ba00 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f330(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  
                    /* try { // try from 0013f344 to 0013f34b has its CatchHandler @ 0013f59c */
  FUN_0013f5a0(param_1,0);
  puVar5 = (undefined8 *)param_1[0xf];
  if (puVar5 != (undefined8 *)0x0) {
    puVar3 = (void *)puVar5[2];
    while (puVar3 != (void *)0x0) {
      pvVar4 = (void *)*puVar3;
      if ((*(byte *)(puVar3 + 2) & 1) != 0) {
        operator_delete((void *)puVar3[4]);
      }
      operator_delete(puVar3);
      puVar3 = pvVar4;
    }
    pvVar4 = (void *)*puVar5;
    *puVar5 = 0;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    operator_delete(puVar5);
  }
  puVar5 = (undefined8 *)param_1[0x10];
  if (puVar5 != (undefined8 *)0x0) {
    puVar3 = (void *)puVar5[2];
    while (puVar3 != (void *)0x0) {
      pvVar4 = (void *)*puVar3;
      FUN_0015878c(puVar3 + 5);
      if ((*(byte *)(puVar3 + 2) & 1) != 0) {
        operator_delete((void *)puVar3[4]);
      }
      operator_delete(puVar3);
      puVar3 = pvVar4;
    }
    pvVar4 = (void *)*puVar5;
    *puVar5 = 0;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    operator_delete(puVar5);
  }
  pvVar4 = (void *)param_1[0x18];
  if (pvVar4 != (void *)0x0) {
    FUN_0015fb30(pvVar4);
    operator_delete(pvVar4);
  }
  pbVar6 = (byte *)param_1[0x12];
  if (pbVar6 != (byte *)0x0) {
                    /* try { // try from 0013f3bc to 0013f3c7 has its CatchHandler @ 0013f598 */
    FUN_0015d408(pbVar6,1);
                    /* try { // try from 0013f3c8 to 0013f3cf has its CatchHandler @ 0013f594 */
    FUN_0015cbec(pbVar6);
    if ((*pbVar6 & 1) != 0) {
      operator_delete(*(void **)(pbVar6 + 0x10));
    }
    operator_delete(pbVar6);
  }
  pbVar6 = (byte *)param_1[0x16];
  if (pbVar6 != (byte *)0x0) {
                    /* try { // try from 0013f3f0 to 0013f3fb has its CatchHandler @ 0013f590 */
    FUN_0015d408(pbVar6,1);
                    /* try { // try from 0013f3fc to 0013f403 has its CatchHandler @ 0013f58c */
    FUN_0015cbec(pbVar6);
    if ((*pbVar6 & 1) != 0) {
      operator_delete(*(void **)(pbVar6 + 0x10));
    }
    operator_delete(pbVar6);
  }
  if ((void *)param_1[0x17] != (void *)0x0) {
    operator_delete((void *)param_1[0x17]);
  }
  pvVar4 = (void *)param_1[0x19];
  if (pvVar4 != (void *)0x0) {
    FUN_0015f8bc(pvVar4);
    operator_delete(pvVar4);
  }
  if ((void *)param_1[0x1a] != (void *)0x0) {
    operator_delete((void *)param_1[0x1a]);
  }
  if ((void *)param_1[0x1b] != (void *)0x0) {
    operator_delete((void *)param_1[0x1b]);
  }
  if ((void *)param_1[0x1c] != (void *)0x0) {
    operator_delete((void *)param_1[0x1c]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    operator_delete((void *)param_1[2]);
  }
  lVar1 = (long)param_1 + 0x31;
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    lVar1 = param_1[8];
  }
                    /* try { // try from 0013f49c to 0013f4bf has its CatchHandler @ 0013f59c */
  FUN_0015670c(1,"MMKV.cpp","~MMKV",0x95,"destruct [%s]",lVar1);
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    bVar2 = *(byte *)(param_1 + 9);
  }
  else {
    operator_delete((void *)param_1[0xe]);
    bVar2 = *(byte *)(param_1 + 9);
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = *(byte *)(param_1 + 6);
  }
  else {
    operator_delete((void *)param_1[0xb]);
    bVar2 = *(byte *)(param_1 + 6);
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = *(byte *)(param_1 + 3);
  }
  else {
    operator_delete((void *)param_1[8]);
    bVar2 = *(byte *)(param_1 + 3);
  }
  if ((bVar2 & 1) == 0) {
    return;
  }
  operator_delete((void *)param_1[5]);
  return;
}

