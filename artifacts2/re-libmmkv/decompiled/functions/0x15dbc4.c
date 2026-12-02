// rea decompile_all
// name: FUN_0015dbc4
// address: 0x15dbc4
// body: available
// range: 0x15dbc4-0x15deb3 inclusive
// range: 0x15dee0-0x15dee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15deb0 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15dee0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015dbc4(byte *param_1,byte *param_2)

{
  int __errnum;
  long lVar1;
  int __fd;
  size_t __n;
  int *piVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong local_1098;
  size_t sStack_1090;
  char *local_1088;
  undefined8 local_1080;
  size_t sStack_1078;
  char *local_1070;
  int local_1068;
  char acStack_1058 [4096];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0015e448(acStack_1058);
  __fd = mkstemp(acStack_1058);
  if (__fd < 0) {
    piVar2 = (int *)__errno();
    __errnum = *piVar2;
    pcVar8 = strerror(__errnum);
    FUN_0015670c(3,"MemoryFile.cpp","createUniqueTempFile",0x1a3,
                 "fail to create unique temp file [%s], %d(%s)",acStack_1058,__errnum,pcVar8);
    uVar7 = 0;
    local_1080 = local_1080 & 0xffffffffffff0000;
    local_1068 = __fd;
  }
  else {
    __n = strlen(acStack_1058);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_00137200(&local_1098);
      }
      goto LAB_0015dee0;
    }
    if (__n < 0x17) {
      pcVar8 = (char *)((ulong)&local_1098 | 1);
      local_1098 = CONCAT71(local_1098._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0015dd24;
    }
    else {
      uVar3 = (__n & 0xfffffffffffffff8) + 8;
      if ((__n | 7) != 0x17) {
        uVar3 = __n | 7;
      }
      pcVar8 = operator_new(uVar3 + 1);
      local_1098 = uVar3 + 1 | 1;
      sStack_1090 = __n;
      local_1088 = pcVar8;
LAB_0015dd24:
      memcpy(pcVar8,acStack_1058,__n);
    }
    pcVar8[__n] = '\0';
    sStack_1078 = sStack_1090;
    local_1080 = local_1098;
    local_1070 = local_1088;
    local_1068 = __fd;
                    /* try { // try from 0015dd4c to 0015de5f has its CatchHandler @ 0015deb4 */
    uVar3 = FUN_0015f58c(param_1,__fd,0);
    if ((uVar3 & 1) == 0) {
LAB_0015de54:
      bVar6 = false;
    }
    else {
      pbVar5 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar5 = param_1 + 1;
      }
      pcVar8 = local_1070;
      if ((local_1080 & 1) == 0) {
        pcVar8 = (char *)((long)&local_1080 + 1);
      }
      FUN_0015670c(1,"MemoryFile.cpp","copyFile",0x1fb,"copyfile [%s] to [%s]",pbVar5,pcVar8);
      uVar3 = FUN_0015f26c(&local_1080,param_2);
      if ((uVar3 & 1) == 0) {
        FUN_0015670c(1,"MemoryFile.cpp","copyFile",0x1fe,
                     "rename fail, try copy file content instead.");
        uVar3 = FUN_0015dee4(&local_1080,param_2);
        if ((uVar3 & 1) == 0) goto LAB_0015de54;
        pcVar8 = (char *)((ulong)&local_1080 | 1);
        if ((local_1080 & 1) != 0) {
          pcVar8 = local_1070;
        }
        unlink(pcVar8);
      }
      pbVar4 = *(byte **)(param_2 + 0x10);
      pbVar5 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        pbVar5 = *(byte **)(param_1 + 0x10);
      }
      if ((*param_2 & 1) == 0) {
        pbVar4 = param_2 + 1;
      }
      bVar6 = true;
      FUN_0015670c(1,"MemoryFile.cpp","copyFile",0x205,"copyfile [%s] to [%s] finish.",pbVar5,pbVar4
                  );
    }
    close(__fd);
    if (bVar6) {
      uVar7 = 1;
    }
    else {
      pcVar8 = local_1070;
      if ((local_1080 & 1) == 0) {
        pcVar8 = (char *)((long)&local_1080 + 1);
      }
      unlink(pcVar8);
      uVar7 = 0;
    }
    if ((local_1080 & 1) != 0) {
      operator_delete(local_1070);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar7;
  }
LAB_0015dee0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

