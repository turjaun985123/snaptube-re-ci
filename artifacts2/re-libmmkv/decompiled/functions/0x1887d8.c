// rea decompile_all
// name: FUN_001887d8
// address: 0x1887d8
// body: available
// range: 0x1887d8-0x188a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001887d8(long *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  ulong uVar8;
  undefined1 auStack_6f0 [32];
  long local_6d0;
  long local_6b8;
  undefined4 uStack_6b0;
  long local_6a0;
  long lStack_698;
  long local_690;
  undefined1 auStack_688 [16];
  long local_678;
  long local_658;
  undefined1 *puStack_650;
  ulong local_648;
  
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  lVar3 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (lVar3 != 0) {
    local_658 = param_1[1];
    puStack_650 = auStack_688;
    uVar8 = lVar3 - (param_2 & 1);
    local_648 = uVar8;
    iVar2 = dl_iterate_phdr(&LAB_0018b07c,&local_658);
    if (((iVar2 != 0) && (local_678 != 0)) &&
       (uVar4 = FUN_0018ada8(param_1,uVar8,auStack_688,0), (uVar4 & 1) != 0)) {
      return;
    }
    pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_00199654);
    for (puVar7 = PTR_DAT_00199208; puVar7 < PTR_DAT_00199210; puVar7 = puVar7 + 0x20) {
      if ((*(ulong *)(puVar7 + 8) <= uVar8) && (uVar8 < *(ulong *)(puVar7 + 0x10))) {
        lVar3 = *(long *)(puVar7 + 0x18);
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00199654);
        if ((lVar3 != 0) &&
           (lVar3 = FUN_00187fb0(param_1[1],lVar3,&local_6b8,auStack_6f0,0), lVar3 == 0)) {
          memset(&local_658,0,0x618);
          uVar8 = FUN_00188fd4(param_1[1],&local_6b8,auStack_6f0,uVar8,4,&local_658);
          if ((uVar8 & 1) != 0) {
            param_1[0x49] = 0;
            param_1[0x46] = local_690;
            param_1[0x47] = local_6d0;
            param_1[0x48] = local_648 & 0xffffffff;
            *(undefined4 *)(param_1 + 0x4a) = 0x3000000;
            param_1[0x45] = lStack_698;
            param_1[0x44] = local_6a0;
            param_1[0x4c] = 0;
            param_1[0x4b] = local_6b8;
            *(undefined4 *)((long)param_1 + 0x254) = uStack_6b0;
            return;
          }
        }
        goto LAB_00188950;
      }
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00199654);
LAB_00188950:
    piVar5 = (int *)(**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)__errno();
      iVar2 = *piVar6;
      syscall(0x87,0xffffffff,piVar5,0,8);
      iVar1 = *piVar6;
      *piVar6 = iVar2;
      if (((iVar1 != 0xe) && (*piVar5 == -0x2d7fee98)) && (piVar5[1] == -0x2bffffff)) {
        param_1[0x4c] = 0;
        param_1[0x45] = (long)(piVar5 + 1);
        param_1[0x44] = (long)piVar5;
        *(undefined1 *)((long)param_1 + 0x26a) = 1;
        param_1[0x49] = 0;
        param_1[0x48] = 0;
        param_1[0x4b] = 0;
        param_1[0x4a] = 0;
        param_1[0x47] = 0;
        param_1[0x46] = 0;
        return;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x4d) = 1;
  return;
}

