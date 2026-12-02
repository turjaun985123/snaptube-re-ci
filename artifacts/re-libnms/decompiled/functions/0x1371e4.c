// rea decompile_all
// name: FUN_001371e4
// address: 0x1371e4
// body: available
// range: 0x1371e4-0x1375bf inclusive
// range: 0x1375fc-0x137663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137660 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001375c0) */

void FUN_001371e4(long *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 local_e0 [4];
  undefined4 local_d0 [4];
  undefined4 local_c0 [4];
  undefined4 local_b0 [4];
  undefined4 local_a0 [4];
  undefined4 local_90 [6];
  long local_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  local_78 = tpidr_el0;
  local_68 = *(long *)(local_78 + 0x28);
  if (DAT_0015266c == 0) {
    FUN_00115304(&LAB_0010ff98,&DAT_00152664,&LAB_00110308);
    DAT_0015266c = 1;
  }
  if (DAT_00152674 == 0) {
    FUN_00115304(&DAT_0010ffa0,&DAT_00152670,&DAT_00110304);
    DAT_00152674 = 1;
  }
  if (DAT_00152680 == 0) {
    FUN_00115304(&LAB_0010ffa4,&DAT_00152678,&DAT_001102fc);
    DAT_00152680 = 1;
  }
  if (DAT_00152688 == 0) {
    FUN_00115304(&DAT_0010ffac,&DAT_00152684,&DAT_001102f8);
    DAT_00152688 = 1;
  }
  if (DAT_00152694 == 0) {
    FUN_00115304(&LAB_0010ffb0,&DAT_0015268c,&LAB_001102f0);
    DAT_00152694 = 1;
  }
  if (DAT_0015269c == 0) {
    FUN_00115304(&DAT_0010ffb8,&DAT_00152698,&DAT_001102ec);
    DAT_0015269c = 1;
  }
  local_90[0] = 999999;
  uVar1 = FUN_00117ba8(param_1,&DAT_00152664);
  lVar2 = FUN_00135a9c(param_1,0xaa,uVar1);
  if (lVar2 != 0) {
    FUN_0011826c(param_1,lVar2,local_90);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
  }
  local_a0[0] = 999999;
  uVar1 = FUN_00117ba8(param_1,&DAT_00152670);
  lVar2 = FUN_00135a9c(param_1,0xaa,uVar1);
  if (lVar2 != 0) {
    FUN_0011826c(param_1,lVar2,local_a0);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
  }
  local_b0[0] = 999999;
  uVar1 = FUN_00117ba8(param_1,&DAT_00152678);
  lVar2 = FUN_00135a9c(param_1,0xaa,uVar1);
  if (lVar2 != 0) {
    FUN_0011826c(param_1,lVar2,local_b0);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
  }
  local_c0[0] = 999999;
  uVar1 = FUN_00117ba8(param_1,&DAT_00152684);
  lVar2 = FUN_00135a9c(param_1,0xaa,uVar1);
  if (lVar2 != 0) {
    FUN_0011826c(param_1,lVar2,local_c0);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
  }
  local_d0[0] = 999999;
  uVar1 = FUN_00117ba8(param_1,&DAT_0015268c);
  lVar2 = FUN_00135a9c(param_1,0xaa,uVar1);
  if (lVar2 != 0) {
    FUN_0011826c(param_1,lVar2,local_d0);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
  }
  local_e0[0] = 999999;
  uVar1 = FUN_00117ba8(param_1,&DAT_00152698);
  lVar2 = FUN_00135a9c(param_1,0xaa,uVar1);
  if (lVar2 != 0) {
    FUN_0011826c(param_1,lVar2,local_e0);
    (**(code **)(*param_1 + 0xb8))(param_1,lVar2);
  }
  local_6c = 0x1bc;
  local_70 = 0xc6;
  *(undefined4 *)(param_3 + 0x1dc) = local_90[0];
  *(undefined4 *)(param_3 + 0x1e0) = local_a0[0];
  *(undefined4 *)(param_3 + 0x1e4) = local_b0[0];
  *(undefined4 *)(param_3 + 0x1ec) = local_d0[0];
  *(undefined4 *)(param_3 + 0x1e8) = local_c0[0];
  *(undefined4 *)(param_3 + 0x1f0) = local_e0[0];
  if (*(long *)(local_78 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

