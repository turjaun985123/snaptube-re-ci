// rea decompile_all
// name: shine_putbits
// address: 0x1749a0
// body: available
// range: 0x1749a0-0x174a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void shine_putbits(undefined8 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__ptr;
  long lVar4;
  uint uVar5;
  
  uVar5 = *(uint *)((long)param_1 + 0x14);
  uVar3 = uVar5 - param_3;
  if (param_3 <= uVar5 && uVar3 != 0) {
    *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | param_2 << (ulong)(uVar3 & 0x1f);
    *(uint *)((long)param_1 + 0x14) = uVar3;
    return;
  }
  iVar2 = *(int *)(param_1 + 1);
  lVar4 = (long)*(int *)((long)param_1 + 0xc);
  __ptr = (void *)*param_1;
  if ((ulong)(long)iVar2 <= lVar4 + 4U) {
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 1;
    }
    __ptr = realloc(__ptr,(long)(iVar2 + (iVar1 >> 1)));
    iVar1 = *(int *)(param_1 + 1);
    lVar4 = (long)*(int *)((long)param_1 + 0xc);
    *param_1 = __ptr;
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 1;
    }
    uVar5 = *(uint *)((long)param_1 + 0x14);
    *(int *)(param_1 + 1) = iVar1 + (iVar2 >> 1);
  }
  uVar3 = param_2 >> (ulong)(param_3 - uVar5 & 0x1f) | *(uint *)(param_1 + 2);
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  *(uint *)((long)__ptr + lVar4) = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = 0x20 - (param_3 - uVar5);
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 4;
  *(uint *)((long)param_1 + 0x14) = uVar3;
  if (param_3 - uVar5 == 0) {
    *(undefined4 *)(param_1 + 2) = 0;
    return;
  }
  *(uint *)(param_1 + 2) = param_2 << (ulong)(uVar3 & 0x1f);
  return;
}

