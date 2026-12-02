// rea decompile_all
// name: FUN_0014cb34
// address: 0x14cb34
// body: available
// range: 0x14cb34-0x14cd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14cd58 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014cb34(long param_1,byte *param_2,undefined1 *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  long local_68;
  ulong *puStack_60;
  byte *local_58;
  ulong local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puStack_60 = &local_50;
  puVar6 = *(undefined4 **)(param_1 + 0xb8);
  local_50 = *(ulong *)(*(long *)(param_1 + 0x90) + 0x38);
  uVar1 = **(uint **)(*(long *)(param_1 + 0x90) + 0x30);
  uVar5 = (ulong)uVar1;
  local_68 = param_1;
  local_58 = param_2;
  if ((2 < (uint)puVar6[1]) && (puVar6[7] != uVar1)) {
    lVar7 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar7 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(2,"MMKV_IO.cpp","readActualSize",0x1cb,"[%s] actual size %u, meta actual size %u",
                 lVar7,uVar5,puVar6[7]);
    puVar6 = *(undefined4 **)(param_1 + 0xb8);
    uVar5 = (ulong)(uint)puVar6[7];
  }
  *(ulong *)(param_1 + 0x98) = uVar5;
  if (uVar5 < local_50 && uVar5 + 4 <= local_50) {
    uVar5 = FUN_001405a0(param_1,uVar5,*puVar6);
    if ((uVar5 & 1) != 0) {
      *param_2 = 1;
      goto LAB_0014cd30;
    }
    FUN_0014d42c(&local_68);
    if ((*param_2 & 1) != 0) goto LAB_0014cd30;
    iVar3 = FUN_00148394(param_1 + 0x30);
    if (iVar3 == 1) {
      *param_2 = 1;
      *param_3 = 1;
    }
    lVar7 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar7 = *(long *)(param_1 + 0x40);
    }
    uVar4 = 0x115;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x40);
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      lVar7 = param_1 + 0x31;
    }
    FUN_0015670c(3,"MMKV_IO.cpp","checkDataValid",0x119,
                 "check [%s] error: %zu size in total, file size is %zu",lVar7);
    FUN_0014d42c(&local_68);
    if ((*param_2 & 1) != 0) goto LAB_0014cd30;
    iVar3 = FUN_001483b0((byte *)(param_1 + 0x30));
    if (iVar3 == 1) {
      *param_2 = 1;
      *param_3 = 1;
      *(ulong *)(param_1 + 0x98) = local_50 - 4;
    }
    lVar7 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar7 = *(long *)(param_1 + 0x40);
    }
    uVar4 = 0x125;
  }
  FUN_0015670c(1,"MMKV_IO.cpp","checkDataValid",uVar4,"recover strategic for [%s] is %d",lVar7,iVar3
              );
LAB_0014cd30:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

