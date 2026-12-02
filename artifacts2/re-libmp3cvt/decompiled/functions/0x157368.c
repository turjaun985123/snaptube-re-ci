// rea decompile_all
// name: FUN_00157368
// address: 0x157368
// body: available
// range: 0x157368-0x15750b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00157368(uint *param_1,char param_2,byte param_3,long param_4,long param_5,char *param_6)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  
  if (param_2 == '\0') {
    uVar2 = 0;
    do {
      if (param_1[2] == 0) {
        uVar4 = param_1[1] >> 0x1f;
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
      }
      else {
        uVar4 = param_1[2] - 1;
        param_1[2] = uVar4;
        uVar4 = *param_1 >> (ulong)(uVar4 & 0x1f) & 1;
      }
      bVar1 = *(byte *)(param_5 + uVar2 * 2 + (ulong)uVar4);
      uVar2 = (ulong)bVar1;
    } while (-1 < (char)bVar1);
    *param_6 = bVar1 + 0x1f;
    if (1 < param_3) {
      uVar2 = 1;
      do {
        uVar3 = 0;
        do {
          if (param_1[2] == 0) {
            uVar4 = param_1[1] >> 0x1f;
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
            }
          }
          else {
            uVar4 = param_1[2] - 1;
            param_1[2] = uVar4;
            uVar4 = *param_1 >> (ulong)(uVar4 & 0x1f) & 1;
          }
          bVar1 = *(byte *)(param_5 + uVar3 * 2 + (ulong)uVar4);
          uVar3 = (ulong)bVar1;
        } while (-1 < (char)bVar1);
        param_6[uVar2] = bVar1 + 0x1f;
        uVar2 = uVar2 + 1;
      } while (uVar2 != param_3);
    }
  }
  else if (param_3 != 0) {
    uVar2 = 0;
    do {
      uVar3 = 0;
      do {
        if (param_1[2] == 0) {
          uVar4 = param_1[1] >> 0x1f;
          if ((char)param_1[5] == '\0') {
            faad_flushbits_ex(param_1,1);
          }
        }
        else {
          uVar4 = param_1[2] - 1;
          param_1[2] = uVar4;
          uVar4 = *param_1 >> (ulong)(uVar4 & 0x1f) & 1;
        }
        bVar1 = *(byte *)(param_4 + uVar3 * 2 + (ulong)uVar4);
        uVar3 = (ulong)bVar1;
      } while (-1 < (char)bVar1);
      param_6[uVar2] = bVar1 + 0x1f;
      uVar2 = uVar2 + 1;
    } while (uVar2 != param_3);
  }
  return;
}

