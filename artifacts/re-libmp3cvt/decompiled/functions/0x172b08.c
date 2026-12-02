// rea decompile_all
// name: FUN_00172b08
// address: 0x172b08
// body: available
// range: 0x172b08-0x172d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00172b08(long *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  uint uVar4;
  
  membuffer_write_int32(param_1,0x20);
  if ((int)param_1[2] == 0) {
    uVar4 = *(uint *)(param_1 + 1);
    uVar3 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (*(uint *)((long)param_1 + 0xc) < uVar4 + 4) {
      do {
        uVar1 = (int)uVar3 * 2;
        uVar3 = (ulong)uVar1;
      } while (uVar1 < uVar4 + 4);
      *(uint *)((long)param_1 + 0xc) = uVar1;
      pvVar2 = realloc((void *)*param_1,uVar3);
      if (pvVar2 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 1;
        goto LAB_00172b88;
      }
      uVar4 = *(uint *)(param_1 + 1);
      *param_1 = (long)pvVar2;
    }
    if (param_2 != (undefined4 *)0x0) {
      *(undefined4 *)(*param_1 + (ulong)uVar4) = *param_2;
      uVar4 = *(uint *)(param_1 + 1);
    }
    *(uint *)(param_1 + 1) = uVar4 + 4;
  }
LAB_00172b88:
  membuffer_write_int32(param_1,0x18);
  if ((int)param_1[2] == 0) {
    uVar4 = *(uint *)(param_1 + 1);
    uVar3 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (*(uint *)((long)param_1 + 0xc) < uVar4 + 4) {
      do {
        uVar1 = (int)uVar3 * 2;
        uVar3 = (ulong)uVar1;
      } while (uVar1 < uVar4 + 4);
      *(uint *)((long)param_1 + 0xc) = uVar1;
      pvVar2 = realloc((void *)*param_1,uVar3);
      if (pvVar2 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 1;
        goto LAB_00172bf0;
      }
      uVar4 = *(uint *)(param_1 + 1);
      *param_1 = (long)pvVar2;
    }
    else {
      pvVar2 = (void *)*param_1;
    }
    *(undefined4 *)((long)pvVar2 + (ulong)uVar4) = 0x61746164;
    *(int *)(param_1 + 1) = (int)param_1[1] + 4;
  }
LAB_00172bf0:
  membuffer_write_int32(param_1,0);
  membuffer_write_int32(param_1,0);
  if ((int)param_1[2] == 0) {
    uVar4 = *(uint *)(param_1 + 1);
    uVar3 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (*(uint *)((long)param_1 + 0xc) < uVar4 + 2) {
      do {
        uVar1 = (int)uVar3 * 2;
        uVar3 = (ulong)uVar1;
      } while (uVar1 < uVar4 + 2);
      *(uint *)((long)param_1 + 0xc) = uVar1;
      pvVar2 = realloc((void *)*param_1,uVar3);
      if (pvVar2 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 1;
        goto LAB_00172c5c;
      }
      uVar4 = *(uint *)(param_1 + 1);
      *param_1 = (long)pvVar2;
    }
    else {
      pvVar2 = (void *)*param_1;
    }
    *(undefined2 *)((long)pvVar2 + (ulong)uVar4) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 2;
  }
LAB_00172c5c:
  membuffer_write_int16(param_1,param_3);
  membuffer_write_int16(param_1,param_4);
  if ((int)param_1[2] == 0) {
    uVar4 = *(uint *)(param_1 + 1);
    uVar3 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (*(uint *)((long)param_1 + 0xc) < uVar4 + 2) {
      do {
        uVar1 = (int)uVar3 * 2;
        uVar3 = (ulong)uVar1;
      } while (uVar1 < uVar4 + 2);
      *(uint *)((long)param_1 + 0xc) = uVar1;
      pvVar2 = realloc((void *)*param_1,uVar3);
      if (pvVar2 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 1;
        return;
      }
      uVar4 = *(uint *)(param_1 + 1);
      *param_1 = (long)pvVar2;
    }
    else {
      pvVar2 = (void *)*param_1;
    }
    *(undefined2 *)((long)pvVar2 + (ulong)uVar4) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 2;
  }
  return;
}

