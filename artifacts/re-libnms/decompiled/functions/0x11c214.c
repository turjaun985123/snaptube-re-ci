// rea decompile_all
// name: FUN_0011c214
// address: 0x11c214
// body: available
// range: 0x11c214-0x11c3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011c214(long param_1,long param_2,ulong param_3,int param_4)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar4 = param_3 / 3;
  uVar7 = uVar4 * 2 + param_3 / 3;
  lVar6 = param_3 - uVar7;
  if (param_2 == 0) {
    lVar5 = uVar4 * 4;
    if (param_3 != uVar7) {
      lVar5 = uVar4 * 4 + 4;
    }
    if (param_4 != 0) {
      lVar5 = lVar5 + param_3 / 0x39;
    }
  }
  else {
    if (param_3 < 3) {
      lVar5 = 0;
      uVar7 = 0;
    }
    else {
      lVar8 = 0;
      uVar7 = 0;
      lVar9 = 0;
      do {
        pbVar2 = (byte *)(param_1 + uVar7);
        pcVar1 = (char *)(param_2 + lVar9);
        *pcVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar2 >> 2];
        pcVar1[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [((ulong)*pbVar2 & 3) << 4 | (ulong)(pbVar2[1] >> 4)];
        pcVar1[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [((ulong)pbVar2[1] & 0xf) << 2 | (ulong)(pbVar2[2] >> 6)];
        lVar5 = lVar9 + 4;
        pcVar1[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [(ulong)pbVar2[2] & 0x3f];
        if ((param_4 != 0) && ((ulong)(lVar5 - lVar8) % 0x4c == 0)) {
          *(undefined1 *)(param_2 + lVar5) = 10;
          lVar8 = lVar8 + 1;
          lVar5 = lVar9 + 5;
        }
        uVar7 = uVar7 + 3;
        lVar9 = lVar5;
      } while (uVar7 < uVar4 * 3);
    }
    if (lVar6 == 2) {
      pbVar2 = (byte *)(param_1 + uVar7);
      pcVar1 = (char *)(param_2 + lVar5);
      lVar5 = lVar5 + 4;
      *pcVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar2 >> 2];
      pcVar1[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [((ulong)*pbVar2 & 3) << 4 | (ulong)(pbVar2[1] >> 4)];
      bVar3 = pbVar2[1];
      pcVar1[3] = '=';
      pcVar1[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [((ulong)bVar3 & 0xf) * 4];
    }
    else if (lVar6 == 1) {
      pcVar1 = (char *)(param_2 + lVar5);
      lVar5 = lVar5 + 4;
      *pcVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [*(byte *)(param_1 + uVar7) >> 2];
      bVar3 = *(byte *)(param_1 + uVar7);
      pcVar1[2] = '=';
      pcVar1[3] = '=';
      pcVar1[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [((ulong)bVar3 & 3) * 0x10];
    }
  }
  return lVar5;
}

