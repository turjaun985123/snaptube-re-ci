// rea decompile_all
// name: FUN_0015e084
// address: 0x15e084
// body: available
// range: 0x15e084-0x15e40b inclusive
// range: 0x15e414-0x15e447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15e3b8 to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15e3d4 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15e440 to 0x187acc FUN_00187acc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15e444 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015e084(byte *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  DIR *__dirp;
  dirent *pdVar5;
  size_t sVar6;
  void *pvVar7;
  long *plVar8;
  int *piVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 uVar12;
  byte *pbVar13;
  void *pvVar14;
  ulong local_1090;
  size_t local_1088;
  void *local_1080;
  undefined4 local_1074;
  char acStack_1070 [4096];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  pbVar13 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar13 = param_1 + 1;
  }
  __dirp = opendir((char *)pbVar13);
  if (__dirp == (DIR *)0x0) {
    piVar9 = (int *)__errno();
    iVar3 = *piVar9;
    pcVar10 = strerror(iVar3);
    pbVar13 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar13 = *(byte **)(param_1 + 0x10);
    }
    if (*(long *)(lVar2 + 0x28) == local_70) {
      uVar11 = FUN_0015670c(3,"MemoryFile.cpp","walkInDir",0x228,"opendir failed: %d(%s), %s",iVar3,
                            pcVar10,pbVar13);
      return uVar11;
    }
  }
  else {
    uVar11 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar11 = *(ulong *)(param_1 + 8);
    }
    __strncpy_chk(acStack_1070,pbVar13,uVar11 + 1,0x1000);
    if (pbVar13[uVar11 - 1] != 0x2f) {
      acStack_1070[uVar11] = '/';
      uVar11 = uVar11 + 1;
    }
    pdVar5 = readdir(__dirp);
    if (pdVar5 != (dirent *)0x0) {
      pvVar14 = (void *)((ulong)&local_1090 | 1);
      do {
        if (((param_2 & 1) == 0) || ((pdVar5->d_type >> 3 & 1) == 0)) {
          if (((param_2 >> 1 & 1) != 0) &&
             ((((pdVar5->d_type >> 2 & 1) != 0 && (iVar3 = strcmp(pdVar5->d_name,"."), iVar3 != 0))
              && (iVar3 = strcmp(pdVar5->d_name,".."), iVar3 != 0)))) {
            strcpy(acStack_1070 + uVar11,pdVar5->d_name);
            sVar6 = strlen(acStack_1070);
            if (0xfffffffffffffff7 < sVar6) goto LAB_0015e3bc;
            if (sVar6 < 0x17) {
              local_1090 = CONCAT71(local_1090._1_7_,(char)((int)sVar6 << 1));
              pvVar7 = pvVar14;
              if (sVar6 != 0) goto LAB_0015e2c0;
            }
            else {
              uVar1 = (sVar6 & 0xfffffffffffffff8) + 8;
              if ((sVar6 | 7) != 0x17) {
                uVar1 = sVar6 | 7;
              }
              pvVar7 = operator_new(uVar1 + 1);
              local_1090 = uVar1 + 1 | 1;
              local_1088 = sVar6;
              local_1080 = pvVar7;
LAB_0015e2c0:
              memcpy(pvVar7,acStack_1070,sVar6);
            }
            *(undefined1 *)((long)pvVar7 + sVar6) = 0;
            plVar8 = *(long **)(param_3 + 0x20);
            local_1074 = 2;
            if (plVar8 == (long *)0x0) goto LAB_0015e3f0;
                    /* try { // try from 0015e2ec to 0015e2f7 has its CatchHandler @ 0015e40c */
            (**(code **)(*plVar8 + 0x30))(plVar8,&local_1090,&local_1074);
            goto LAB_0015e27c;
          }
        }
        else {
          strcpy(acStack_1070 + uVar11,pdVar5->d_name);
          sVar6 = strlen(acStack_1070);
          if (0xfffffffffffffff7 < sVar6) {
LAB_0015e3bc:
            if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_00137200(&local_1090);
            }
            goto LAB_0015e444;
          }
          if (sVar6 < 0x17) {
            local_1090 = CONCAT71(local_1090._1_7_,(char)((int)sVar6 << 1));
            pvVar7 = pvVar14;
            if (sVar6 != 0) goto LAB_0015e248;
          }
          else {
            uVar1 = (sVar6 & 0xfffffffffffffff8) + 8;
            if ((sVar6 | 7) != 0x17) {
              uVar1 = sVar6 | 7;
            }
            pvVar7 = operator_new(uVar1 + 1);
            local_1090 = uVar1 + 1 | 1;
            local_1088 = sVar6;
            local_1080 = pvVar7;
LAB_0015e248:
            memcpy(pvVar7,acStack_1070,sVar6);
          }
          *(undefined1 *)((long)pvVar7 + sVar6) = 0;
          plVar8 = *(long **)(param_3 + 0x20);
          local_1074 = 1;
          if (plVar8 == (long *)0x0) {
            if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0015e3ec to 0015e3ef has its CatchHandler @ 0015e414 */
              FUN_0015e4e4();
LAB_0015e3f0:
              if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0015e404 to 0015e407 has its CatchHandler @ 0015e408 */
                uVar12 = FUN_0015e4e4();
                    /* catch() { ... } // from try @ 0015e404 with catch @ 0015e408 */
                    /* catch() { ... } // from try @ 0015e3ec with catch @ 0015e414 */
                if ((local_1090 & 1) != 0) {
                  operator_delete(local_1080);
                }
                if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_00187acc(uVar12);
                }
              }
            }
            goto LAB_0015e444;
          }
                    /* try { // try from 0015e270 to 0015e27b has its CatchHandler @ 0015e410 */
          (**(code **)(*plVar8 + 0x30))(plVar8,&local_1090,&local_1074);
LAB_0015e27c:
          if ((local_1090 & 1) != 0) {
            operator_delete(local_1080);
          }
        }
        pdVar5 = readdir(__dirp);
      } while (pdVar5 != (dirent *)0x0);
    }
    uVar4 = closedir(__dirp);
    if (*(long *)(lVar2 + 0x28) == local_70) {
      return (ulong)uVar4;
    }
  }
LAB_0015e444:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

