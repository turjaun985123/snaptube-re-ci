// rea decompile_all
// name: FUN_001a0f68
// address: 0x1a0f68
// body: available
// range: 0x1a0f68-0x1a1003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a1000 to 0x1a1a20 FUN_001a1a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a0f68(long param_1,undefined8 param_2,undefined8 *param_3,uint param_4)

{
  undefined *__src;
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *__dest;
  size_t __n;
  undefined1 auStack_6e8 [32];
  undefined8 uStack_6c8;
  undefined8 uStack_6b0;
  undefined4 uStack_6a8;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  uint uStack_670;
  
  if (((param_4 == 0) ||
      (uVar2 = FUN_001a1490(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],
                            param_3[2] + (ulong)param_4,&uStack_6b0,auStack_6e8), (uVar2 & 1) == 0))
     && ((param_3[4] == 0 ||
         (uVar2 = FUN_001a1658(*(undefined8 *)(param_1 + 8),param_2,param_3[4],
                               *(undefined4 *)(param_3 + 5),&uStack_6b0,auStack_6e8),
         (uVar2 & 1) == 0)))) {
    iVar1 = pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_001b2b94);
    uVar3 = FUN_001a1a20(PTR_DAT_001b2428,iVar1);
    return uVar3;
  }
  uVar3 = *param_3;
  memset(auStack_680,0,0x618);
  uVar2 = FUN_0019f0cc(*(undefined8 *)(param_1 + 8),&uStack_6b0,auStack_6e8,param_2,4,auStack_680);
  if ((uVar2 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    *(undefined8 *)(param_1 + 0x230) = uStack_688;
    *(undefined8 *)(param_1 + 0x228) = uStack_690;
    *(undefined8 *)(param_1 + 0x238) = uStack_6c8;
    *(ulong *)(param_1 + 0x240) = (ulong)uStack_670;
    *(undefined4 *)(param_1 + 0x250) = 0x3000000;
    *(undefined8 *)(param_1 + 0x220) = uStack_698;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined4 *)(param_1 + 0x254) = uStack_6a8;
    *(undefined8 *)(param_1 + 600) = uStack_6b0;
    *(undefined8 *)(param_1 + 0x260) = uVar3;
    if ((param_4 == 0) && (param_3[4] == 0)) {
      uVar3 = *param_3;
      pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_001b2b94);
      __src = PTR_DAT_001b2428;
      if (DAT_001b2438 <= PTR_DAT_001b2430) {
        __n = (long)DAT_001b2438 - (long)PTR_DAT_001b2428;
        __dest = malloc(__n * 4);
        memcpy(__dest,__src,__n);
        if ((undefined8 *)__src != &DAT_001b2bd0) {
          free(__src);
        }
        DAT_001b2438 = __dest + ((long)__n >> 3) * 0x20;
        PTR_DAT_001b2430 = __dest + __n;
        PTR_DAT_001b2428 = __dest;
      }
      *(undefined8 *)PTR_DAT_001b2430 = uVar3;
      *(undefined8 *)((long)PTR_DAT_001b2430 + 8) = uStack_698;
      *(undefined8 *)((long)PTR_DAT_001b2430 + 0x18) = uStack_6b0;
      *(undefined8 *)((long)PTR_DAT_001b2430 + 0x10) = uStack_690;
      PTR_DAT_001b2430 = (undefined *)((long)PTR_DAT_001b2430 + 0x20);
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001b2b94);
      uVar4 = 1;
    }
  }
  return uVar4;
}

