// rea decompile_all
// name: FUN_0015e4dc
// address: 0x15e4dc
// body: available
// range: 0x15e4dc-0x15e6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0015e4dc(int *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = param_1[2];
  if (uVar3 < 2) {
    uVar2 = *param_1 << (ulong)(2 - uVar3 & 0x1f) & 2U |
            (uint)param_1[1] >> (ulong)(uVar3 & 0x1f | 0x1e);
    cVar1 = (char)param_1[5];
  }
  else {
    uVar2 = (uint)(*param_1 << (ulong)(-uVar3 & 0x1f)) >> 0x1e;
    cVar1 = (char)param_1[5];
  }
  if (cVar1 == '\0') {
    if (uVar3 < 3) {
      faad_flushbits_ex(param_1,2);
    }
    else {
      param_1[2] = uVar3 - 2;
    }
  }
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar5 = param_1[2];
    if (uVar5 < 8) {
      uVar3 = *param_1 << (ulong)(8 - uVar5 & 0x1f) & 0xfeU |
              (uint)param_1[1] >> (ulong)(uVar5 & 0x1f | 0x18);
      cVar1 = (char)param_1[5];
    }
    else {
      uVar3 = (uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x18;
      cVar1 = (char)param_1[5];
    }
    if (cVar1 == '\0') {
      if (uVar5 < 9) {
        faad_flushbits_ex(param_1,8);
      }
      else {
        param_1[2] = uVar5 - 8;
      }
    }
    if (uVar2 != 1) {
      uVar5 = param_1[2];
      if (uVar5 < 8) {
        uVar4 = *param_1 << (ulong)(8 - uVar5 & 0x1f) & 0xfeU |
                (uint)param_1[1] >> (ulong)(uVar5 & 0x1f | 0x18);
      }
      else {
        uVar4 = (uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x18;
      }
      if ((char)param_1[5] == '\0') {
        if (uVar5 < 8 || uVar5 - 8 == 0) {
          faad_flushbits_ex(param_1,8);
        }
        else {
          param_1[2] = uVar5 - 8;
        }
      }
      uVar3 = uVar4 | uVar3 << 8;
      if (uVar2 != 2) {
        uVar2 = param_1[2];
        if (uVar2 < 8) {
          uVar5 = *param_1 << (ulong)(8 - uVar2 & 0x1f) & 0xfeU |
                  (uint)param_1[1] >> (ulong)(uVar2 & 0x1f | 0x18);
        }
        else {
          uVar5 = (uint)(*param_1 << (ulong)(-uVar2 & 0x1f)) >> 0x18;
        }
        if ((char)param_1[5] == '\0') {
          if (uVar2 < 8 || uVar2 - 8 == 0) {
            faad_flushbits_ex(param_1,8);
          }
          else {
            param_1[2] = uVar2 - 8;
          }
        }
        uVar3 = uVar5 | uVar3 << 8;
      }
    }
  }
  return uVar3;
}

