// rea decompile_all
// name: FUN_0015d844
// address: 0x15d844
// body: available
// range: 0x15d844-0x15da13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15da10 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015d844(byte *param_1)

{
  char cVar1;
  long lVar2;
  int iVar3;
  char *__file;
  size_t sVar4;
  size_t sVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  byte *__s;
  undefined8 uVar9;
  stat local_f0;
  
  lVar2 = tpidr_el0;
  local_f0.__unused[2] = *(long *)(lVar2 + 0x28);
  __s = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __s = param_1 + 1;
  }
  __file = strdup((char *)__s);
  local_f0.st_ino = 0;
  local_f0.st_dev = 0;
  local_f0.st_mode = 0;
  local_f0.st_uid = 0;
  local_f0.st_nlink = 0;
  local_f0.st_rdev = 0;
  local_f0.st_gid = 0;
  local_f0.__pad0 = 0;
  local_f0.st_blksize = 0;
  local_f0.st_size = 0;
  local_f0.st_atim.tv_sec = 0;
  local_f0.st_blocks = 0;
  local_f0.st_mtim.tv_sec = 0;
  local_f0.st_atim.tv_nsec = 0;
  local_f0.st_ctim.tv_sec = 0;
  local_f0.st_mtim.tv_nsec = 0;
  local_f0.__unused[0] = 0;
  local_f0.st_ctim.tv_nsec = 0;
  pcVar8 = __file;
  do {
    while( true ) {
      sVar4 = strspn(pcVar8,"/");
      sVar5 = strcspn(pcVar8 + sVar4,"/");
      pcVar8 = pcVar8 + sVar4 + sVar5;
      cVar1 = *pcVar8;
      *pcVar8 = '\0';
      iVar3 = stat(__file,&local_f0);
      if (iVar3 == 0) break;
      piVar6 = (int *)__errno();
      iVar3 = *piVar6;
      if (iVar3 == 2) {
        iVar3 = mkdir(__file,0x1ff);
        if (iVar3 == 0) goto LAB_0015d8d8;
        iVar3 = *piVar6;
      }
      pcVar7 = strerror(iVar3);
      FUN_0015670c(2,"MemoryFile.cpp","mkPath",0x122,"%s : %s",__file,pcVar7);
      if (cVar1 == '\0') {
        uVar9 = 0;
        if (*(long *)(lVar2 + 0x28) != local_f0.__unused[2]) goto LAB_0015da10;
        goto LAB_0015d99c;
      }
      *pcVar8 = '/';
    }
    if (((uint)local_f0.st_nlink & 0xf000) != 0x4000) {
      pcVar8 = strerror(0x14);
      FUN_0015670c(2,"MemoryFile.cpp","mkPath",299,"%s: %s",__file,pcVar8);
      uVar9 = 0;
      if (*(long *)(lVar2 + 0x28) == local_f0.__unused[2]) goto LAB_0015d99c;
      goto LAB_0015da10;
    }
LAB_0015d8d8:
    *pcVar8 = '/';
  } while (cVar1 != '\0');
  uVar9 = 1;
  if (*(long *)(lVar2 + 0x28) != local_f0.__unused[2]) {
LAB_0015da10:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0015d99c:
  free(__file);
  return uVar9;
}

