// rea decompile_all
// name: faad_rewindbits
// address: 0x1486f8
// body: available
// range: 0x1486f8-0x1487cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void faad_rewindbits(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = param_1[3];
  puVar2 = *(uint **)(param_1 + 8);
  param_1[4] = uVar1;
  if (3 < uVar1) {
    uVar4 = *puVar2;
    param_1[4] = uVar1 - 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *param_1 = uVar4 >> 0x10 | uVar4 << 0x10;
    if (uVar1 - 4 < 4) {
      uVar3 = 0;
      if (uVar1 != 5) {
        if (uVar1 != 6) {
          uVar5 = 0;
          if (uVar1 != 7) goto LAB_001487b8;
          uVar3 = (uint)*(byte *)((long)puVar2 + 6) << 8;
        }
        uVar3 = uVar3 | (uint)*(byte *)((long)puVar2 + 5) << 0x10;
      }
      uVar5 = uVar3 | (uint)(byte)puVar2[1] << 0x18;
      uVar3 = 0;
    }
    else {
      uVar4 = (puVar2[1] & 0xff00ff00) >> 8 | (puVar2[1] & 0xff00ff) << 8;
      uVar5 = uVar4 >> 0x10 | uVar4 << 0x10;
      uVar3 = uVar1 - 8;
    }
    goto LAB_001487b8;
  }
  uVar4 = 0;
  if (uVar1 == 1) {
LAB_00148764:
    uVar4 = uVar4 | (uint)(byte)*puVar2 << 0x18;
  }
  else {
    if (uVar1 == 2) {
LAB_0014875c:
      uVar4 = uVar4 | (uint)*(byte *)((long)puVar2 + 1) << 0x10;
      goto LAB_00148764;
    }
    if (uVar1 == 3) {
      uVar4 = (uint)*(byte *)((long)puVar2 + 2) << 8;
      goto LAB_0014875c;
    }
  }
  uVar3 = 0;
  uVar5 = 0;
  *param_1 = uVar4;
LAB_001487b8:
  param_1[4] = uVar3;
  param_1[1] = uVar5;
  param_1[2] = 0x20;
  *(uint **)(param_1 + 6) = puVar2 + 2;
  return;
}

