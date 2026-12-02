// rea decompile_all
// name: FUN_00127e64
// address: 0x127e64
// body: available
// range: 0x127e64-0x127f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00127e64(ulong param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  
  uVar3 = (uint)(param_1 >> 0x20);
  uVar2 = (uint)param_1;
  if (uVar3 == 0) {
    if (uVar2 < 0x80) {
      uVar4 = 0;
    }
    else {
      uVar3 = uVar2 >> 7;
      *param_2 = (byte)param_1 | 0x80;
      if (uVar2 < 0x4000) {
        uVar4 = 1;
      }
      else {
        bVar1 = (byte)uVar3;
        uVar3 = uVar2 >> 0xe;
        param_2[1] = bVar1 | 0x80;
        if (uVar2 < 0x200000) {
          uVar4 = 2;
        }
        else {
          bVar1 = (byte)uVar3;
          uVar3 = uVar2 >> 0x15;
          param_1 = (ulong)(uVar2 >> 0x1c);
          param_2[2] = bVar1 | 0x80;
          if (uVar2 >> 0x1c != 0) {
            uVar4 = 4;
            param_2[3] = (byte)uVar3 | 0x80;
            goto LAB_00127f60;
          }
          uVar4 = 3;
        }
      }
      param_1 = (ulong)uVar3;
    }
  }
  else {
    bVar1 = (byte)(((ulong)uVar3 << 0x20 | param_1 & 0xffffffff) >> 0x1c);
    *param_2 = (byte)param_1 | 0x80;
    param_2[1] = (byte)(param_1 >> 7) | 0x80;
    param_2[2] = (byte)(param_1 >> 0xe) | 0x80;
    param_2[3] = (byte)(param_1 >> 0x15) | 0x80;
    if (uVar3 < 8) {
      iVar6 = 5;
      uVar4 = 4;
      goto LAB_00127f64;
    }
    param_1 = (ulong)(uVar3 >> 3);
    uVar4 = 5;
    param_2[4] = bVar1 | 0x80;
    uVar5 = uVar4;
    if (0x3ff < uVar3) {
      do {
        uVar2 = (uint)param_1;
        bVar1 = (byte)param_1;
        uVar4 = uVar5 + 1;
        param_1 = param_1 >> 7;
        param_2[uVar5] = bVar1 | 0x80;
        uVar5 = uVar4;
      } while (uVar2 >> 0xe != 0);
    }
  }
LAB_00127f60:
  bVar1 = (byte)param_1;
  iVar6 = (int)uVar4 + 1;
LAB_00127f64:
  param_2[uVar4 & 0xffffffff] = bVar1;
  return iVar6;
}

