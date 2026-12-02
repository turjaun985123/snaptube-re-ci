// rea decompile_all
// name: FUN_00186a04
// address: 0x186a04
// body: available
// range: 0x186a04-0x186bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00186a04(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if (pbVar1 == pbVar2) {
    return 1;
  }
  if (*pbVar1 == 0x68) {
    pbVar3 = pbVar1 + 1;
    *param_1 = (long)pbVar3;
    if (pbVar3 == pbVar2) {
      return 1;
    }
    pbVar4 = pbVar3;
    if (*pbVar3 == 0x6e) {
      pbVar4 = pbVar1 + 2;
      *param_1 = (long)pbVar4;
    }
    if (pbVar2 == pbVar4) {
      return 1;
    }
    if (*pbVar4 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      if (*pbVar4 - 0x3a < 0xfffffff6) goto LAB_00186a84;
      pbVar4 = pbVar4 + 1;
      *param_1 = (long)pbVar4;
    } while (pbVar4 != pbVar2);
  }
  else {
    if (*pbVar1 != 0x76) {
      return 1;
    }
    pbVar3 = pbVar1 + 1;
    *param_1 = (long)pbVar3;
    if (pbVar3 == pbVar2) {
      return 1;
    }
    pbVar5 = pbVar3;
    if (*pbVar3 == 0x6e) {
      pbVar5 = pbVar1 + 2;
      *param_1 = (long)pbVar5;
    }
    if (pbVar2 == pbVar5) {
      return 1;
    }
    if (*pbVar5 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      if (*pbVar5 - 0x3a < 0xfffffff6) goto LAB_00186b30;
      pbVar5 = pbVar5 + 1;
      *param_1 = (long)pbVar5;
    } while (pbVar5 != pbVar2);
    pbVar5 = pbVar2;
LAB_00186b30:
    if (pbVar5 == pbVar3) {
      return 1;
    }
    if (pbVar5 == pbVar2) {
      return 1;
    }
    if (*pbVar5 != 0x5f) {
      return 1;
    }
    pbVar3 = pbVar5 + 1;
    *param_1 = (long)pbVar3;
    if (pbVar3 == pbVar2) {
      return 1;
    }
    pbVar4 = pbVar3;
    if (*pbVar3 == 0x6e) {
      pbVar4 = pbVar5 + 2;
      *param_1 = (long)pbVar4;
    }
    if (pbVar2 == pbVar4) {
      return 1;
    }
    if (*pbVar4 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      if (*pbVar4 - 0x3a < 0xfffffff6) goto LAB_00186a84;
      pbVar4 = pbVar4 + 1;
      *param_1 = (long)pbVar4;
    } while (pbVar4 != pbVar2);
  }
  pbVar4 = pbVar2;
LAB_00186a84:
  if (((pbVar4 == pbVar3) || (pbVar4 == pbVar2)) || (*pbVar4 != 0x5f)) {
    return 1;
  }
  *param_1 = (long)(pbVar4 + 1);
  return 0;
}

