// rea decompile_all
// name: FUN_0014309c
// address: 0x14309c
// body: available
// range: 0x14309c-0x14324b inclusive
// range: 0x1432b0-0x1432b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1432b0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014309c(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *(long *)(param_2 + 200);
  if (local_40 != 0) {
    FUN_0015f8e8();
  }
                    /* try { // try from 001430d8 to 001430df has its CatchHandler @ 00143268 */
  FUN_0014d708(param_2);
  if (((param_3 & 1) == 0) || (*(char *)(param_2 + 0xe8) == '\0')) {
    lVar3 = *(long *)(param_2 + 0xc0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_48 = *(undefined8 **)(param_2 + 0xe0);
    if ((local_48 != (undefined8 *)0x0) && (*(char *)((long)local_48 + 0xc) != '\0')) {
                    /* try { // try from 00143184 to 00143187 has its CatchHandler @ 0014324c */
      FUN_0015c2f8(*local_48,*(undefined4 *)(local_48 + 1));
    }
                    /* try { // try from 00143188 to 00143197 has its CatchHandler @ 00143254 */
    FUN_0014cd5c(param_2,0,1);
    FUN_00141838(&local_48);
    lVar3 = *(long *)(param_2 + 0xc0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (lVar3 == 0) {
    plVar5 = *(long **)(*(long *)(param_2 + 0x78) + 0x10);
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)0x0;
      do {
        if (plVar4 < (long *)param_1[2]) {
          if ((*(byte *)(plVar5 + 2) & 1) == 0) {
            lVar6 = plVar5[3];
            lVar3 = plVar5[2];
            plVar4[2] = plVar5[4];
            plVar2 = plVar4 + 3;
            plVar4[1] = lVar6;
            *plVar4 = lVar3;
          }
          else {
                    /* try { // try from 001431f8 to 001431ff has its CatchHandler @ 00143270 */
            FUN_00148834(plVar4,plVar5[4],plVar5[3]);
            plVar2 = plVar4 + 3;
          }
        }
        else {
                    /* try { // try from 00143208 to 00143213 has its CatchHandler @ 00143280 */
          plVar2 = (long *)FUN_001485f0(param_1,plVar5 + 2);
        }
        plVar5 = (long *)*plVar5;
        param_1[1] = plVar2;
        plVar4 = plVar2;
      } while (plVar5 != (long *)0x0);
    }
  }
  else {
    plVar5 = *(long **)(*(long *)(param_2 + 0x80) + 0x10);
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)0x0;
      do {
        if (plVar4 < (long *)param_1[2]) {
          if ((*(byte *)(plVar5 + 2) & 1) == 0) {
            lVar6 = plVar5[3];
            lVar3 = plVar5[2];
            plVar4[2] = plVar5[4];
            plVar2 = plVar4 + 3;
            plVar4[1] = lVar6;
            *plVar4 = lVar3;
          }
          else {
                    /* try { // try from 00143144 to 0014314b has its CatchHandler @ 00143274 */
            FUN_00148834(plVar4,plVar5[4],plVar5[3]);
            plVar2 = plVar4 + 3;
          }
        }
        else {
                    /* try { // try from 00143154 to 0014315f has its CatchHandler @ 00143284 */
          plVar2 = (long *)FUN_001485f0(param_1,plVar5 + 2);
        }
        plVar5 = (long *)*plVar5;
        param_1[1] = plVar2;
        plVar4 = plVar2;
      } while (plVar5 != (long *)0x0);
    }
  }
  if (local_40 != 0) {
                    /* try { // try from 00143224 to 00143227 has its CatchHandler @ 00143264 */
    FUN_0015f954();
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

