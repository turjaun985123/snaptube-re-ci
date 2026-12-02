// rea decompile_all
// name: FUN_0015f26c
// address: 0x15f26c
// body: available
// range: 0x15f26c-0x15f573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015f26c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  size_t sVar3;
  size_t sVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  if (((DAT_00199350 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_00199350), iVar7 != 0)) {
    DAT_00199348 = (code *)dlsym(0,"renameat2");
    __cxa_guard_release(&DAT_00199350);
  }
  if (DAT_00199348 != (code *)0x0) {
    pbVar13 = *(byte **)(param_1 + 0x10);
    pbVar12 = *(byte **)(param_2 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar13 = param_1 + 1;
    }
    if ((*param_2 & 1) == 0) {
      pbVar12 = param_2 + 1;
    }
    iVar7 = (*DAT_00199348)(0xffffff9c,pbVar13,0xffffff9c,pbVar12,2);
    if (iVar7 == 0) goto LAB_0015f494;
  }
  piVar8 = (int *)__errno();
  iVar7 = *piVar8;
  if (iVar7 != 2) {
    pbVar13 = *(byte **)(param_1 + 0x10);
    pbVar12 = *(byte **)(param_2 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar13 = param_1 + 1;
    }
    if ((*param_2 & 1) == 0) {
      pbVar12 = param_2 + 1;
    }
    pcVar9 = strerror(iVar7);
    FUN_0015670c(2,"MemoryFile_Linux.cpp","tryAtomicRename",0x41,
                 "fail on renameat2() [%s] to [%s], %d(%s)",pbVar13,pbVar12,iVar7,pcVar9);
  }
  pbVar13 = *(byte **)(param_1 + 0x10);
  pbVar12 = *(byte **)(param_2 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar13 = param_1 + 1;
  }
  if ((*param_2 & 1) == 0) {
    pbVar12 = param_2 + 1;
  }
  lVar10 = syscall(0x114,0xffffff9c,pbVar13,0xffffff9c,pbVar12,2);
  if (lVar10 != 0) {
    iVar7 = *piVar8;
    pbVar13 = param_1 + 1;
    pbVar12 = param_2 + 1;
    if (iVar7 != 2) {
      pbVar1 = pbVar13;
      if ((*param_1 & 1) != 0) {
        pbVar1 = *(byte **)(param_1 + 0x10);
      }
      pbVar2 = pbVar12;
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
      }
      pcVar9 = strerror(iVar7);
      FUN_0015670c(2,"MemoryFile_Linux.cpp","tryAtomicRename",0x49,
                   "fail on syscall(SYS_renameat2) [%s] to [%s], %d(%s)",pbVar1,pbVar2,iVar7,pcVar9)
      ;
    }
    pbVar1 = pbVar13;
    if ((*param_1 & 1) != 0) {
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    pbVar2 = pbVar12;
    if ((*param_2 & 1) != 0) {
      pbVar2 = *(byte **)(param_2 + 0x10);
    }
    iVar7 = rename((char *)pbVar1,(char *)pbVar2);
    if (iVar7 == 0) {
      return 1;
    }
    iVar7 = *piVar8;
    if ((*param_1 & 1) != 0) {
      pbVar13 = *(byte **)(param_1 + 0x10);
    }
    if ((*param_2 & 1) != 0) {
      pbVar12 = *(byte **)(param_2 + 0x10);
    }
    pcVar9 = strerror(iVar7);
    FUN_0015670c(3,"MemoryFile_Linux.cpp","tryAtomicRename",0x53,
                 "fail to rename [%s] to [%s], %d(%s)",pbVar13,pbVar12,iVar7,pcVar9);
    return 0;
  }
LAB_0015f494:
  bVar5 = *param_1;
  bVar6 = *param_2;
  uVar11 = (ulong)(bVar5 >> 1);
  sVar3 = uVar11;
  if ((bVar5 & 1) != 0) {
    sVar3 = *(size_t *)(param_1 + 8);
  }
  sVar4 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    sVar4 = *(size_t *)(param_2 + 8);
  }
  if (sVar3 == sVar4) {
    pbVar13 = *(byte **)(param_2 + 0x10);
    if ((bVar6 & 1) == 0) {
      pbVar13 = param_2 + 1;
    }
    if ((bVar5 & 1) == 0) {
      if (bVar5 < 2) {
        return 1;
      }
      pbVar12 = param_1;
      while (pbVar12 = pbVar12 + 1, *pbVar12 == *pbVar13) {
        uVar11 = uVar11 - 1;
        pbVar13 = pbVar13 + 1;
        if (uVar11 == 0) {
          return 1;
        }
      }
    }
    else {
      iVar7 = memcmp(*(void **)(param_1 + 0x10),pbVar13,*(size_t *)(param_1 + 8));
      if (iVar7 == 0) {
        return 1;
      }
    }
  }
  pbVar13 = *(byte **)(param_1 + 0x10);
  if ((bVar5 & 1) == 0) {
    pbVar13 = param_1 + 1;
  }
  unlink((char *)pbVar13);
  return 1;
}

