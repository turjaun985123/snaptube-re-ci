// rea decompile_all
// name: FUN_001a1004
// address: 0x1a1004
// body: available
// range: 0x1a1004-0x1a123b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a1004(long *param_1)

{
  bool bVar1;
  undefined *__src;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined *__dest;
  long *in_x9;
  undefined8 *unaff_x19;
  size_t __n;
  long unaff_x20;
  int unaff_w21;
  ulong unaff_x22;
  long unaff_x23;
  long lVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined1 uStack0000000000000018;
  undefined8 in_stack_00000038;
  undefined8 uStack0000000000000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  undefined1 uStack0000000000000080;
  uint in_stack_00000090;
  
  if (param_1 < in_x9) {
    if (unaff_x23 == -1) {
      do {
        if (((ulong)param_1[1] <= unaff_x22) && (unaff_x22 < (ulong)param_1[2])) goto LAB_001a1070;
        param_1 = param_1 + 4;
      } while (param_1 < in_x9);
    }
    else {
      do {
        if (((*param_1 == unaff_x23) && ((ulong)param_1[1] <= unaff_x22)) &&
           (unaff_x22 < (ulong)param_1[2])) goto LAB_001a1070;
        param_1 = param_1 + 4;
      } while (param_1 < in_x9);
    }
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001b2b94);
LAB_001a10b8:
  uVar5 = FUN_001a1490(*(undefined8 *)(unaff_x20 + 8));
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  bVar7 = 1;
LAB_001a10dc:
  uVar8 = *unaff_x19;
  memset(&uStack0000000000000080,0,0x618);
  uVar5 = FUN_0019f0cc(*(undefined8 *)(unaff_x20 + 8),&uStack0000000000000050,
                       &uStack0000000000000018);
  uVar4 = in_stack_00000070;
  uVar3 = in_stack_00000068;
  uVar2 = uStack0000000000000050;
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  *(undefined8 *)(unaff_x20 + 0x230) = in_stack_00000078;
  *(undefined8 *)(unaff_x20 + 0x228) = in_stack_00000070;
  *(undefined8 *)(unaff_x20 + 0x238) = in_stack_00000038;
  bVar1 = (bool)(bVar7 ^ 1);
  *(ulong *)(unaff_x20 + 0x240) = (ulong)in_stack_00000090;
  *(undefined4 *)(unaff_x20 + 0x250) = 0x3000000;
  *(undefined8 *)(unaff_x20 + 0x220) = in_stack_00000068;
  *(undefined8 *)(unaff_x20 + 0x248) = 0;
  *(int *)(unaff_x20 + 0x254) = (int)in_stack_00000058;
  if (unaff_w21 != 0) {
    bVar1 = true;
  }
  *(undefined8 *)(unaff_x20 + 600) = uStack0000000000000050;
  *(undefined8 *)(unaff_x20 + 0x260) = uVar8;
  if (bVar1) {
    return 1;
  }
  if (unaff_x19[4] != 0) {
    return 1;
  }
  uVar8 = *unaff_x19;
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
  *(undefined8 *)PTR_DAT_001b2430 = uVar8;
  *(undefined8 *)((long)PTR_DAT_001b2430 + 8) = uVar3;
  *(undefined8 *)((long)PTR_DAT_001b2430 + 0x18) = uVar2;
  *(undefined8 *)((long)PTR_DAT_001b2430 + 0x10) = uVar4;
  PTR_DAT_001b2430 = (undefined *)((long)PTR_DAT_001b2430 + 0x20);
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001b2b94);
  return 1;
LAB_001a1070:
  lVar6 = param_1[3];
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_001b2b94);
  if ((lVar6 != 0) && (uVar5 = FUN_001a1490(*(undefined8 *)(unaff_x20 + 8)), (uVar5 & 1) != 0)) {
    bVar7 = 0;
    goto LAB_001a10dc;
  }
  goto LAB_001a10b8;
}

