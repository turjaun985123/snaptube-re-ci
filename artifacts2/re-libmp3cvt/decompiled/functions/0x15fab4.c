// rea decompile_all
// name: FUN_0015fab4
// address: 0x15fab4
// body: available
// range: 0x15fab4-0x15fc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015fab4(uint *param_1,byte param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_2;
  *(byte *)(param_1 + 2) = param_2;
  if (uVar3 < 0x21) {
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar1 = param_3[2];
      if (uVar1 < uVar3) {
        uVar4 = (*param_3 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                (ulong)(uVar3 - uVar1 & 0x1f) |
                (param_3[1] >> 1) >> (ulong)(~(uVar3 - uVar1) & 0x1f);
        cVar2 = (char)param_3[5];
      }
      else {
        uVar4 = (*param_3 << (ulong)(-uVar1 & 0x1f)) >> (ulong)(-uVar3 & 0x1f);
        cVar2 = (char)param_3[5];
      }
      if (cVar2 == '\0') {
        if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
          faad_flushbits_ex(param_3);
        }
        else {
          param_3[2] = uVar1 - uVar3;
        }
      }
    }
    *param_1 = uVar4;
    param_1[1] = 0;
  }
  else {
    uVar4 = uVar3 - 0x20;
    if (uVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar1 = param_3[2];
      if (uVar1 < uVar4) {
        uVar3 = (*param_3 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                (ulong)(uVar4 - uVar1 & 0x1f) |
                (param_3[1] >> 1) >> (ulong)(~(uVar4 - uVar1) & 0x1f);
        cVar2 = (char)param_3[5];
      }
      else {
        uVar3 = (*param_3 << (ulong)(-uVar1 & 0x1f)) >> (ulong)(-uVar3 & 0x1f);
        cVar2 = (char)param_3[5];
      }
      if (cVar2 == '\0') {
        if (uVar1 < uVar4 || uVar1 - uVar4 == 0) {
          faad_flushbits_ex(param_3,uVar4);
        }
        else {
          param_3[2] = uVar1 - uVar4;
        }
      }
    }
    uVar4 = param_3[2];
    uVar1 = *param_3;
    param_1[1] = uVar3;
    if (uVar4 < 0x20) {
      uVar1 = (uVar1 << 1) << (ulong)(~uVar4 & 0x1f) | param_3[1] >> (ulong)(uVar4 & 0x1f);
      cVar2 = (char)param_3[5];
    }
    else {
      uVar1 = uVar1 << (ulong)(-uVar4 & 0x1f);
      cVar2 = (char)param_3[5];
    }
    if (cVar2 == '\0') {
      if (0x20 < uVar4) {
        param_3[2] = uVar4 - 0x20;
        *param_1 = uVar1;
        return;
      }
      faad_flushbits_ex(param_3,0x20);
    }
    *param_1 = uVar1;
  }
  return;
}

