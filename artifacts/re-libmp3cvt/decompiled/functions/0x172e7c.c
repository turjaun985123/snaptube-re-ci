// rea decompile_all
// name: FUN_00172e7c
// address: 0x172e7c
// body: available
// range: 0x172e7c-0x1730e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00172e7c(long *param_1,char *param_2,char *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar2 = strcmp(param_2,"cpil");
  if (iVar2 == 0) {
    uVar7 = 0x15;
  }
  else {
    iVar2 = strcmp(param_2,"covr");
    if (iVar2 == 0) {
      uVar6 = param_4;
      if (param_4 == 0) {
        sVar3 = strlen(param_3);
        uVar6 = (uint)sVar3;
      }
      if ((((uVar6 < 4) || (*param_3 != -0x77)) || (param_3[1] != 'P')) ||
         ((param_3[2] != 'N' || (param_3[3] != 'G')))) {
        uVar7 = 0xd;
      }
      else {
        uVar7 = 0xe;
      }
    }
    else {
      uVar7 = 1;
    }
  }
  if (param_4 == 0) {
    sVar3 = strlen(param_3);
    param_4 = (uint)sVar3;
  }
  membuffer_write_int32(param_1,param_4 + 0x18);
  if ((int)param_1[2] == 0) {
    uVar6 = *(uint *)(param_1 + 1);
    uVar5 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (*(uint *)((long)param_1 + 0xc) < uVar6 + 4) {
      do {
        uVar1 = (int)uVar5 * 2;
        uVar5 = (ulong)uVar1;
      } while (uVar1 < uVar6 + 4);
      *(uint *)((long)param_1 + 0xc) = uVar1;
      pvVar4 = realloc((void *)*param_1,uVar5);
      if (pvVar4 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 1;
        goto LAB_00172fac;
      }
      uVar6 = *(uint *)(param_1 + 1);
      *param_1 = (long)pvVar4;
    }
    if (param_2 != (char *)0x0) {
      *(undefined4 *)(*param_1 + (ulong)uVar6) = *(undefined4 *)param_2;
      uVar6 = *(uint *)(param_1 + 1);
    }
    *(uint *)(param_1 + 1) = uVar6 + 4;
  }
LAB_00172fac:
  membuffer_write_int32(param_1,param_4 + 0x10);
  if ((int)param_1[2] == 0) {
    uVar6 = *(uint *)(param_1 + 1);
    uVar5 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (*(uint *)((long)param_1 + 0xc) < uVar6 + 4) {
      do {
        uVar1 = (int)uVar5 * 2;
        uVar5 = (ulong)uVar1;
      } while (uVar1 < uVar6 + 4);
      *(uint *)((long)param_1 + 0xc) = uVar1;
      pvVar4 = realloc((void *)*param_1,uVar5);
      if (pvVar4 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 1;
        goto LAB_00173014;
      }
      uVar6 = *(uint *)(param_1 + 1);
      *param_1 = (long)pvVar4;
    }
    else {
      pvVar4 = (void *)*param_1;
    }
    *(undefined4 *)((long)pvVar4 + (ulong)uVar6) = 0x61746164;
    *(int *)(param_1 + 1) = (int)param_1[1] + 4;
  }
LAB_00173014:
  membuffer_write_int32(param_1,uVar7);
  membuffer_write_int32(param_1,0);
  if ((int)param_1[2] == 0) {
    uVar6 = *(uint *)(param_1 + 1);
    uVar5 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (*(uint *)((long)param_1 + 0xc) < uVar6 + param_4) {
      do {
        uVar1 = (int)uVar5 * 2;
        uVar5 = (ulong)uVar1;
      } while (uVar1 < uVar6 + param_4);
      *(uint *)((long)param_1 + 0xc) = uVar1;
      pvVar4 = realloc((void *)*param_1,uVar5);
      if (pvVar4 == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 1;
        return;
      }
      uVar6 = *(uint *)(param_1 + 1);
      *param_1 = (long)pvVar4;
    }
    if (param_3 != (char *)0x0) {
      memcpy((void *)(*param_1 + (ulong)uVar6),param_3,(ulong)param_4);
      uVar6 = *(uint *)(param_1 + 1);
    }
    *(uint *)(param_1 + 1) = uVar6 + param_4;
  }
  return;
}

