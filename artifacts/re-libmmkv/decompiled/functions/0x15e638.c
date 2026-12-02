// rea decompile_all
// name: FUN_0015e638
// address: 0x15e638
// body: available
// range: 0x15e638-0x15e9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015e638(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (0x16 < DAT_00199188) {
    if (((DAT_00199300 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00199300), iVar1 != 0)) {
                    /* try { // try from 0015e938 to 0015e93b has its CatchHandler @ 0015ea04 */
      DAT_001992f8 = FUN_0015f014();
      __cxa_guard_release(&DAT_00199300);
    }
    if (((DAT_00199310 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00199310), iVar1 != 0)) {
      pcVar4 = (code *)0x0;
      if (DAT_001992f8 != 0) {
                    /* try { // try from 0015e970 to 0015e97b has its CatchHandler @ 0015e9ec */
        pcVar4 = (code *)dlsym(DAT_001992f8,"ASharedMemory_create");
      }
      DAT_00199308 = pcVar4;
      __cxa_guard_release(&DAT_00199310);
    }
    if (DAT_00199308 == (code *)0x0) {
      if (0x19 < DAT_00199188) {
        FUN_0015670c(2,"MemoryFile_Android.cpp","ASharedMemory_create",0x98,
                     "fail to locate ASharedMemory_create() from loading libandroid.so");
      }
    }
    else {
      iVar1 = (*DAT_00199308)(param_1,param_2);
      if (-1 < iVar1) {
        pcVar6 = "ASharedMemory_create %s with size %zu, fd:%d";
        uVar5 = 0x94;
        goto LAB_0015e784;
      }
      piVar3 = (int *)__errno();
      pcVar6 = strerror(*piVar3);
      FUN_0015670c(3,"MemoryFile_Android.cpp","ASharedMemory_create",0x92,
                   "fail to ASharedMemory_create %s with size %zu, errno:%s",param_1,param_2,pcVar6)
      ;
    }
    if (((DAT_00199320 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00199320), iVar1 != 0)) {
      pcVar4 = (code *)0x0;
      if (DAT_001992f8 != 0) {
                    /* try { // try from 0015e9b0 to 0015e9bb has its CatchHandler @ 0015e9d4 */
        pcVar4 = (code *)dlsym(DAT_001992f8,"ashmem_create_region");
      }
      DAT_00199318 = pcVar4;
      __cxa_guard_release(&DAT_00199320);
    }
    if (DAT_00199318 == (code *)0x0) {
      FUN_0015670c(2,"MemoryFile_Android.cpp","ASharedMemory_create",0xa6,
                   "fail to locate ashmem_create_region() from loading libandroid.so");
    }
    else {
      iVar1 = (*DAT_00199318)(param_1,param_2);
      if (-1 < iVar1) {
        pcVar6 = "ashmem_create_region %s with size %zu, fd:%d";
        uVar5 = 0xa2;
LAB_0015e784:
        FUN_0015670c(1,"MemoryFile_Android.cpp","ASharedMemory_create",uVar5,pcVar6,param_1,param_2,
                     iVar1);
        return iVar1;
      }
      piVar3 = (int *)__errno();
      pcVar6 = strerror(*piVar3);
      FUN_0015670c(3,"MemoryFile_Android.cpp","ASharedMemory_create",0xa0,
                   "fail to ashmem_create_region %s with size %zu, errno:%s",param_1,param_2,pcVar6)
      ;
    }
  }
  iVar1 = __open_2("/dev/ashmem",0x80002);
  if (iVar1 < 0) {
    piVar3 = (int *)__errno();
    pcVar6 = strerror(*piVar3);
    pcVar7 = "fail to open ashmem:%s, %s";
    uVar5 = 0xac;
  }
  else {
    iVar2 = ioctl(iVar1,0x41007701,param_1);
    if (iVar2 == 0) {
      iVar2 = ioctl(iVar1,0x40087703,param_2);
      if (iVar2 == 0) {
        return iVar1;
      }
      piVar3 = (int *)__errno();
      pcVar6 = strerror(*piVar3);
      FUN_0015670c(3,"MemoryFile_Android.cpp","ASharedMemory_create",0xb1,
                   "fail to set ashmem:%s, size %zu, %s",param_1,param_2,pcVar6);
      return iVar1;
    }
    piVar3 = (int *)__errno();
    pcVar6 = strerror(*piVar3);
    pcVar7 = "fail to set ashmem name:%s, %s";
    uVar5 = 0xaf;
  }
  FUN_0015670c(3,"MemoryFile_Android.cpp","ASharedMemory_create",uVar5,pcVar7,param_1,pcVar6);
  return iVar1;
}

