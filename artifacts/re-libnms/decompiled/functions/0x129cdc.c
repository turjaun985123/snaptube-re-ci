// rea decompile_all
// name: FUN_00129cdc
// address: 0x129cdc
// body: available
// range: 0x129cdc-0x129f47 inclusive
// range: 0x129f78-0x129fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x129fa8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00129f48) */

undefined8 FUN_00129cdc(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_100 [144];
  void *local_70 [2];
  undefined4 local_60;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (DAT_00152344 == 0) {
    FUN_00115304(&DAT_0010e5a0,&DAT_00152320,&DAT_0010e5e0);
    DAT_00152344 = 1;
  }
  local_70[0] = (void *)0x0;
  FUN_0011c7a4(&DAT_0010e594,5,&DAT_0010e599,4,auStack_100);
  if ((DAT_00150f88 == 1) && (pvVar4 = (void *)FUN_00118bc4(param_1), pvVar4 != (void *)0x0)) {
    FUN_001164a0(local_70,auStack_100,pvVar4,&DAT_00152320);
    if (local_70[0] == (void *)0x0) {
      iVar3 = -1;
    }
    else {
      iVar3 = FUN_0013de58(0x121,0xffffff9c,local_70[0],0,0);
      if (iVar3 < 0) {
        if (local_70[0] != (void *)0x0) {
          free(local_70[0]);
        }
        local_70[0] = (void *)0x0;
      }
    }
    free(pvVar4);
    if ((-1 < iVar3) && (local_70[0] != (void *)0x0)) goto LAB_00129e80;
  }
  else {
    iVar3 = -1;
  }
  pvVar4 = (void *)FUN_00118dc0(param_1,param_2);
  if (pvVar4 != (void *)0x0) {
    FUN_001164a0(local_70,auStack_100,pvVar4,&DAT_00152320);
    if ((local_70[0] != (void *)0x0) &&
       (iVar3 = FUN_0013de58(0x121,0xffffff9c,local_70[0],0,0), iVar3 < 0)) {
      if (local_70[0] != (void *)0x0) {
        free(local_70[0]);
      }
      local_70[0] = (void *)0x0;
    }
    free(pvVar4);
  }
LAB_00129e80:
  uVar6 = 0xffffffff;
  if ((iVar3 != 0) && (local_70[0] != (void *)0x0)) {
    if (*param_3 == 0) {
      pvVar4 = calloc(1,0x100);
      *param_3 = (long)pvVar4;
    }
    else {
      FUN_00116328(*param_3,0,0x100);
      pvVar4 = (void *)*param_3;
    }
    lVar5 = FUN_0013de58(0x128,iVar3,pvVar4,0x100);
    if (lVar5 < 1) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
      lVar1 = 0xff;
      if (lVar5 != 0x100) {
        lVar1 = lVar5;
      }
      *(undefined1 *)(*param_3 + lVar1) = 0;
    }
    if (local_70[0] != (void *)0x0) {
      free(local_70[0]);
      local_70[0] = (void *)0x0;
    }
    FUN_0013de58(0x122,iVar3);
  }
  local_5c = 0x13d;
  local_60 = 0x90;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

