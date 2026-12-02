// rea decompile_all
// name: FUN_0018547c
// address: 0x18547c
// body: available
// range: 0x18547c-0x18562f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018547c(long *param_1,long param_2)

{
  size_t sVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long *__dest;
  long *plVar6;
  
  pvVar4 = (void *)(param_2 + 0x2b0);
  plVar2 = param_1 + 4;
  param_1[5] = 0;
  *plVar2 = 0;
  *param_1 = param_2;
  param_1[1] = (long)plVar2;
  __dest = param_1 + 0xb;
  param_1[0xc] = 0;
  *__dest = 0;
  plVar6 = param_1 + 8;
  *plVar6 = (long)__dest;
  param_1[2] = (long)plVar2;
  param_1[3] = (long)plVar6;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = (long)__dest;
  param_1[10] = (long)(param_1 + 0x13);
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  pvVar3 = *(void **)(param_2 + 0x298);
  if (pvVar3 == pvVar4) {
    sVar1 = *(long *)(param_2 + 0x2a0) - (long)pvVar3;
    if (sVar1 == 0) {
      pvVar4 = pvVar3;
    }
    else {
      memmove(plVar2,pvVar3,sVar1);
      pvVar3 = *(void **)(param_2 + 0x2a0);
      pvVar4 = *(void **)(param_2 + 0x298);
    }
    param_1[2] = (long)plVar2 + ((long)pvVar3 - (long)pvVar4);
    *(void **)(param_2 + 0x2a0) = pvVar4;
    pvVar4 = *(void **)(param_2 + 0x240);
    plVar2 = (long *)*plVar6;
    if (pvVar4 == (void *)(param_2 + 600)) goto LAB_001855b8;
LAB_00185518:
    *plVar6 = (long)pvVar4;
    if (plVar2 == __dest) {
      lVar5 = *(long *)(param_2 + 0x248);
      param_1[10] = *(long *)(param_2 + 0x250);
      param_1[9] = lVar5;
      *(long *)(param_2 + 0x240) = param_2 + 600;
      *(long *)(param_2 + 0x248) = param_2 + 600;
      *(long *)(param_2 + 0x250) = param_2 + 0x298;
      goto LAB_00185604;
    }
    *(long **)(param_2 + 0x240) = plVar2;
    lVar5 = param_1[9];
    param_1[9] = *(long *)(param_2 + 0x248);
    *(long *)(param_2 + 0x248) = lVar5;
    lVar5 = param_1[10];
    param_1[10] = *(long *)(param_2 + 0x250);
    pvVar3 = *(void **)(param_2 + 0x240);
    *(long *)(param_2 + 0x250) = lVar5;
  }
  else {
    param_1[1] = (long)pvVar3;
    lVar5 = *(long *)(param_2 + 0x2a0);
    param_1[3] = *(long *)(param_2 + 0x2a8);
    param_1[2] = lVar5;
    *(void **)(param_2 + 0x298) = pvVar4;
    *(void **)(param_2 + 0x2a0) = pvVar4;
    *(long *)(param_2 + 0x2a8) = param_2 + 0x2d0;
    pvVar4 = *(void **)(param_2 + 0x240);
    plVar2 = (long *)*plVar6;
    if (pvVar4 != (void *)(param_2 + 600)) goto LAB_00185518;
LAB_001855b8:
    if (plVar2 != __dest) {
      free(plVar2);
      param_1[8] = (long)__dest;
      param_1[9] = (long)__dest;
      pvVar4 = *(void **)(param_2 + 0x240);
      param_1[10] = (long)(param_1 + 0x13);
    }
    sVar1 = *(long *)(param_2 + 0x248) - (long)pvVar4;
    if (sVar1 == 0) {
      pvVar3 = pvVar4;
    }
    else {
      memmove(__dest,pvVar4,sVar1);
      pvVar4 = *(void **)(param_2 + 0x248);
      pvVar3 = *(void **)(param_2 + 0x240);
    }
    param_1[9] = (long)__dest + ((long)pvVar4 - (long)pvVar3);
  }
  *(void **)(param_2 + 0x248) = pvVar3;
LAB_00185604:
  lVar5 = *param_1;
  *(undefined8 *)(lVar5 + 0x2a0) = *(undefined8 *)(lVar5 + 0x298);
  *(undefined8 *)(lVar5 + 0x248) = *(undefined8 *)(lVar5 + 0x240);
  return;
}

