// rea decompile_all
// name: FUN_0015e53c
// address: 0x15e53c
// body: available
// range: 0x15e53c-0x15e617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0015e53c(byte *param_1,undefined8 *param_2,undefined4 param_3,ulong param_4,byte param_5)

{
  ulong uVar1;
  int iVar2;
  char *pcVar3;
  byte *__haystack;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2[1];
  uVar5 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar6;
  *(undefined8 *)param_1 = uVar5;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_1[0x18] = 0xff;
  param_1[0x19] = 0xff;
  param_1[0x1a] = 0xff;
  param_1[0x1b] = 0xff;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_5;
  if ((param_5 & 1) == 0) {
                    /* try { // try from 0015e600 to 0015e607 has its CatchHandler @ 0015e618 */
    FUN_0015cacc(param_1);
  }
  else {
    uVar1 = 0;
    if (_DAT_00199280 != 0) {
      uVar1 = param_4 / _DAT_00199280;
    }
    if ((param_4 < _DAT_00199280) || (param_4 != uVar1 * _DAT_00199280)) {
      param_4 = _DAT_00199280 + _DAT_00199280 * uVar1;
    }
    __haystack = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      __haystack = param_1 + 1;
    }
    pcVar3 = strstr((char *)__haystack,"/dev/ashmem");
    pbVar4 = __haystack;
    if ((pcVar3 != (char *)0x0) && (pbVar4 = (byte *)(pcVar3 + 0xc), pcVar3[0xb] != '/')) {
      pbVar4 = __haystack;
    }
                    /* try { // try from 0015e5d8 to 0015e5e3 has its CatchHandler @ 0015e61c */
    iVar2 = FUN_0015e638(pbVar4,param_4);
    *(int *)(param_1 + 0x18) = iVar2;
    if (-1 < iVar2) {
      *(ulong *)(param_1 + 0x20) = param_4;
      return;
    }
  }
  return;
}

