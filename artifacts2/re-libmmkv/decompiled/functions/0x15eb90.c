// rea decompile_all
// name: FUN_0015eb90
// address: 0x15eb90
// body: available
// range: 0x15eb90-0x15ed3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015eb90(int param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  code *pcVar6;
  
  if (0x19 < DAT_00199188) {
    if (((DAT_00199330 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00199330), iVar2 != 0)) {
                    /* try { // try from 0015ece0 to 0015ece3 has its CatchHandler @ 0015ed54 */
      DAT_00199328 = FUN_0015f014();
      __cxa_guard_release(&DAT_00199330);
    }
    if (((DAT_00199340 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00199340), iVar2 != 0)) {
      pcVar6 = (code *)0x0;
      if (DAT_00199328 != 0) {
                    /* try { // try from 0015ed18 to 0015ed23 has its CatchHandler @ 0015ed3c */
        pcVar6 = (code *)dlsym(DAT_00199328,"ASharedMemory_getSize");
      }
      DAT_00199338 = pcVar6;
      __cxa_guard_release(&DAT_00199340);
    }
    if (DAT_00199338 != (code *)0x0) {
      uVar3 = (*DAT_00199338)(param_1);
      if (uVar3 != 0) {
        return uVar3;
      }
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      FUN_0015670c(3,"MemoryFile_Android.cpp","ASharedMemory_getSize",0xc1,
                   "fail to ASharedMemory_getSize:%d, %s",param_1,pcVar5);
      uVar1 = ioctl(param_1,0x7704,0);
      goto joined_r0x0015ec28;
    }
    FUN_0015670c(2,"MemoryFile_Android.cpp","ASharedMemory_getSize",0xc4,
                 "fail to locate ASharedMemory_create() from loading libandroid.so");
  }
  uVar1 = ioctl(param_1,0x7704,0);
joined_r0x0015ec28:
  if ((int)uVar1 < 0) {
    piVar4 = (int *)__errno();
    pcVar5 = strerror(*piVar4);
    FUN_0015670c(3,"MemoryFile_Android.cpp","ASharedMemory_getSize",0xcb,
                 "fail to get ashmem size:%d, %s",param_1,pcVar5);
    return 0;
  }
  return (ulong)uVar1;
}

