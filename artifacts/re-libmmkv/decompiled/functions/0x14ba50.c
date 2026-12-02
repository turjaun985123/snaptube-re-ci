// rea decompile_all
// name: FUN_0014ba50
// address: 0x14ba50
// body: available
// range: 0x14ba50-0x14bcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14bc2c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ba50(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  char local_30 [4];
  byte local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar6 = param_1[0x12];
  uVar2 = 1;
  if (((-1 < *(int *)(lVar6 + 0x18)) && (*(long *)(lVar6 + 0x38) != 0)) &&
     (*(long *)(lVar6 + 0x30) != 0)) {
    if (*(char *)((long)param_1 + 0xf1) == '\0') {
      puVar3 = (undefined8 *)param_1[1];
      local_30[0] = '\0';
      if ((*(char *)((long)puVar3 + 0xc) == '\0') ||
         ((uVar4 = FUN_0015c41c(*puVar3,*(undefined4 *)(puVar3 + 1),local_30), (uVar4 & 1) == 0 &&
          (local_30[0] == '\0')))) {
        pcVar5 = "Fail to shared lock [%s], assume it\'s ok";
        lVar6 = (long)param_1 + 0x31;
        if ((*(byte *)(param_1 + 6) & 1) != 0) {
          lVar6 = param_1[8];
        }
        uVar2 = 0x107;
LAB_0014bb28:
        FUN_0015670c(2,"MMKV_Android.cpp","checkProcessMode",uVar2,pcVar5,lVar6);
        uVar2 = 1;
        if (*(long *)(lVar1 + 0x28) == local_28) {
          return;
        }
        goto LAB_0014bc2c;
      }
      if ((uVar4 & 1) != 0) goto LAB_0014bc18;
      pcVar5 = "Fail to share lock [%s]";
      lVar6 = (long)param_1 + 0x31;
      if ((*(byte *)(param_1 + 6) & 1) != 0) {
        lVar6 = param_1[8];
      }
      uVar2 = 0x10b;
    }
    else {
      puVar3 = (undefined8 *)param_1[2];
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = operator_new(0x10);
        uVar2 = *param_1;
        param_1[2] = puVar3;
        *(undefined4 *)(puVar3 + 1) = 1;
        *(undefined1 *)((long)puVar3 + 0xc) = 1;
        *puVar3 = uVar2;
        local_2c[0] = 0;
        uVar4 = FUN_0015c41c(uVar2,*(undefined4 *)(puVar3 + 1),local_2c);
joined_r0x0014bb7c:
        if ((uVar4 & 1) != 0) goto LAB_0014bc18;
      }
      else {
        local_2c[0] = 0;
        if (*(char *)((long)puVar3 + 0xc) != '\0') {
          uVar4 = FUN_0015c41c(*puVar3,*(undefined4 *)(puVar3 + 1),local_2c);
          goto joined_r0x0014bb7c;
        }
      }
      puVar3 = (undefined8 *)param_1[1];
      if ((*(char *)((long)puVar3 + 0xc) == '\0') ||
         (uVar4 = FUN_0015c41c(*puVar3,*(undefined4 *)(puVar3 + 1),0), (uVar4 & 1) == 0)) {
        puVar3 = (undefined8 *)param_1[2];
        if (*(char *)((long)puVar3 + 0xc) != '\0') {
          FUN_0015c41c(*puVar3,*(undefined4 *)(puVar3 + 1),0);
          uVar2 = 1;
          if (*(long *)(lVar1 + 0x28) == local_28) {
            return;
          }
          goto LAB_0014bc2c;
        }
LAB_0014bc18:
        uVar2 = 1;
        if (*(long *)(lVar1 + 0x28) == local_28) {
          return;
        }
        goto LAB_0014bc2c;
      }
      if ((local_2c[0] & 1) == 0) {
        puVar3 = (undefined8 *)param_1[2];
        if ((*(char *)((long)puVar3 + 0xc) == '\0') ||
           ((uVar4 = FUN_0015c41c(*puVar3,*(undefined4 *)(puVar3 + 1),local_2c), (uVar4 & 1) == 0 &&
            (local_2c[0] == 0)))) {
          pcVar5 = "Got a shared lock, but fail to exclusive lock [%s], assume it\'s ok";
          lVar6 = (long)param_1 + 0x31;
          if ((*(byte *)(param_1 + 6) & 1) != 0) {
            lVar6 = param_1[8];
          }
          uVar2 = 0xf9;
          goto LAB_0014bb28;
        }
        if ((uVar4 & 1) != 0) goto LAB_0014bc18;
      }
      pcVar5 = "Got a shared lock, but fail to exclusive lock [%s]";
      lVar6 = (long)param_1 + 0x31;
      if ((*(byte *)(param_1 + 6) & 1) != 0) {
        lVar6 = param_1[8];
      }
      uVar2 = 0xfe;
    }
    FUN_0015670c(3,"MMKV_Android.cpp","checkProcessMode",uVar2,pcVar5,lVar6);
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0014bc2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}

