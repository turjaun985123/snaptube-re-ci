// rea decompile_all
// name: FUN_00151858
// address: 0x151858
// body: available
// range: 0x151858-0x151a17 inclusive
// range: 0x151a8c-0x151a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x151a8c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00151858(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  uint *puVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  int iVar9;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_001478d0(local_50,param_1,1,param_2);
                    /* try { // try from 00151890 to 00151897 has its CatchHandler @ 00151a68 */
  uVar7 = FUN_0015d7f8(local_50);
  if ((uVar7 & 1) == 0) {
    bVar5 = true;
    goto LAB_00151990;
  }
                    /* try { // try from 0015189c to 001518af has its CatchHandler @ 00151a64 */
  FUN_00147f44(local_68,param_1,1,param_2);
                    /* try { // try from 001518b0 to 001518b7 has its CatchHandler @ 00151a24 */
  uVar7 = FUN_0015d7f8(local_68);
                    /* try { // try from 001518bc to 001518c3 has its CatchHandler @ 00151a20 */
  if (((uVar7 & 1) == 0) || (pcVar8 = (char *)FUN_0015da14(local_68), pcVar8 == (char *)0x0)) {
joined_r0x00151984:
    bVar5 = false;
  }
  else {
    if ((*pcVar8 == '\0') || (*(int **)(pcVar8 + 10) != (int *)0x0)) {
      piVar1 = (int *)(pcVar8 + 2);
      if (*pcVar8 != '\0') {
        piVar1 = *(int **)(pcVar8 + 10);
      }
      iVar9 = *piVar1;
    }
    else {
      iVar9 = 0;
    }
    FUN_0015c2d8();
    operator_delete(pcVar8);
                    /* try { // try from 00151908 to 0015190f has its CatchHandler @ 00151a1c */
    pcVar8 = (char *)FUN_0015da14(local_50);
    if (pcVar8 == (char *)0x0) goto joined_r0x00151984;
    cVar2 = *pcVar8;
    if ((cVar2 == '\0') || (*(uint **)(pcVar8 + 10) != (uint *)0x0)) {
      uVar7 = *(ulong *)(pcVar8 + 2);
      if (cVar2 == '\0') {
        uVar7 = (ulong)(byte)pcVar8[1];
      }
      if (uVar7 < 4) goto LAB_001519c8;
      uVar7 = (ulong)(byte)pcVar8[1];
      puVar4 = (uint *)(pcVar8 + 2);
      if (cVar2 != '\0') {
        uVar7 = *(ulong *)(pcVar8 + 2);
        puVar4 = *(uint **)(pcVar8 + 10);
      }
      if (uVar7 - 4 < (ulong)*puVar4) {
        FUN_0015c2d8();
        operator_delete(pcVar8);
        goto joined_r0x00151984;
      }
                    /* try { // try from 00151a00 to 00151a0b has its CatchHandler @ 00151a18 */
      iVar6 = (*(code *)PTR_FUN_001991c8)(0,puVar4 + 1);
    }
    else {
LAB_001519c8:
      iVar6 = 0;
    }
    FUN_0015c2d8();
    operator_delete(pcVar8);
    bVar5 = iVar9 == iVar6;
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
LAB_00151990:
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}

