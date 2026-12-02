// rea decompile_all
// name: FUN_0015cdc0
// address: 0x15cdc0
// body: available
// range: 0x15cdc0-0x15d143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0015cdc0(byte *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  
  if (*(int *)(param_1 + 0x18) < 0) {
    return 0;
  }
  pcVar9 = *(char **)(param_1 + 0x38);
  if (pcVar9 == param_2) {
    return 1;
  }
  if (param_1[0x28] == 0) {
    *(char **)(param_1 + 0x38) = param_2;
    uVar5 = 0;
    if (_DAT_00199280 != (char *)0x0) {
      uVar5 = (ulong)param_2 / (ulong)_DAT_00199280;
    }
    if ((param_2 < _DAT_00199280) || (param_2 != (char *)(uVar5 * (long)_DAT_00199280))) {
      param_2 = _DAT_00199280 + (long)_DAT_00199280 * uVar5;
      *(char **)(param_1 + 0x38) = param_2;
    }
    iVar2 = ftruncate(*(int *)(param_1 + 0x18),(__off_t)param_2);
    if (iVar2 != 0) {
      pbVar8 = *(byte **)(param_1 + 0x10);
      uVar4 = *(undefined8 *)(param_1 + 0x38);
      if ((*param_1 & 1) == 0) {
        pbVar8 = param_1 + 1;
      }
      piVar3 = (int *)__errno();
      pcVar7 = strerror(*piVar3);
      FUN_0015670c(3,"MemoryFile.cpp","truncate",0x96,"fail to truncate [%s] to size %zu, %s",pbVar8
                   ,uVar4,pcVar7);
      *(char **)(param_1 + 0x38) = pcVar9;
      return 0;
    }
    lVar1 = (long)*(char **)(param_1 + 0x38) - (long)pcVar9;
    if ((*(char **)(param_1 + 0x38) < pcVar9 || lVar1 == 0) ||
       (uVar5 = FUN_0015d144(*(undefined4 *)(param_1 + 0x18),pcVar9,lVar1), (uVar5 & 1) != 0)) {
      if (*(void **)(param_1 + 0x30) != (void *)0x0) {
        iVar2 = munmap(*(void **)(param_1 + 0x30),(size_t)pcVar9);
        if (iVar2 != 0) {
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((*param_1 & 1) == 0) {
            pbVar8 = param_1 + 1;
          }
          piVar3 = (int *)__errno();
          pcVar9 = strerror(*piVar3);
          FUN_0015670c(3,"MemoryFile.cpp","truncate",0xae,"fail to munmap [%s], %s",pbVar8,pcVar9);
        }
      }
      uVar5 = FUN_0015d31c(param_1);
      if ((uVar5 & 1) == 0) {
        FUN_0015d408(param_1,1);
        return 0;
      }
      return 1;
    }
    pbVar8 = *(byte **)(param_1 + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x38);
    if ((*param_1 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    piVar3 = (int *)__errno();
    pcVar7 = strerror(*piVar3);
    FUN_0015670c(3,"MemoryFile.cpp","truncate",0x9c,"fail to zeroFile [%s] to size %zu, %s",pbVar8,
                 uVar4,pcVar7);
    *(char **)(param_1 + 0x38) = pcVar9;
    iVar2 = ftruncate(*(int *)(param_1 + 0x18),(__off_t)pcVar9);
    pbVar8 = *(byte **)(param_1 + 0x10);
    pcVar9 = *(char **)(param_1 + 0x38);
    if ((*param_1 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    if (iVar2 == 0) {
      FUN_0015670c(3,"MemoryFile.cpp","truncate",0xa4,"success to truncate [%s] back to size %zu",
                   pbVar8,pcVar9);
      uVar4 = FUN_0015d288(param_1);
      FUN_0015670c(3,"MemoryFile.cpp","truncate",0xa5,"after truncate, file size = %zu",uVar4);
      return 0;
    }
    param_2 = strerror(*piVar3);
    pcVar7 = "failed to truncate back [%s] to size %zu, %s";
    uVar4 = 3;
    uVar6 = 0xa2;
  }
  else {
    pbVar8 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    if (pcVar9 < param_2) {
      FUN_0015670c(3,"MemoryFile.cpp","truncate",0x86,
                   "ashmem %s reach size limit:%zu, consider configure with larger size",pbVar8,
                   pcVar9);
      return 0;
    }
    pcVar7 = "no way to trim ashmem %s from %zu to smaller size %zu";
    uVar4 = 1;
    uVar6 = 0x88;
  }
  FUN_0015670c(uVar4,"MemoryFile.cpp","truncate",uVar6,pcVar7,pbVar8,pcVar9,param_2);
  return 0;
}

