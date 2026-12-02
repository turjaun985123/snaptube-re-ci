// rea decompile_all
// name: lt_update_state
// address: 0x14f9ec
// body: available
// range: 0x14f9ec-0x14fb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lt_update_state(undefined2 *param_1,long param_2,long param_3,ushort param_4,char param_5)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  float fVar4;
  
  if (param_5 == '\x17') {
    if (param_4 != 0) {
      uVar1 = (ulong)param_4;
      lVar2 = 0;
      do {
        fVar4 = *(float *)(param_2 + lVar2);
        *param_1 = param_1[uVar1];
        param_1[uVar1] = param_1[uVar1 * 2];
        if (0.0 <= fVar4) {
          if (fVar4 < 32768.0) goto LAB_0014fa74;
          uVar3 = 0x7fff;
        }
        else if (-32768.0 < fVar4) {
LAB_0014fa74:
          uVar3 = (undefined2)(long)(float)(int)fVar4;
        }
        else {
          uVar3 = 0x8000;
        }
        fVar4 = *(float *)(param_3 + lVar2);
        param_1[uVar1 * 2] = uVar3;
        if (0.0 <= fVar4) {
          if (fVar4 < 32768.0) goto LAB_0014fa24;
          uVar3 = 0x7fff;
        }
        else if (-32768.0 < fVar4) {
LAB_0014fa24:
          uVar3 = (undefined2)(long)(float)(int)fVar4;
        }
        else {
          uVar3 = 0x8000;
        }
        lVar2 = lVar2 + 4;
        param_1[uVar1 + (ulong)param_4 * 2] = uVar3;
        param_1 = param_1 + 1;
      } while (uVar1 * 4 != lVar2);
    }
  }
  else if (param_4 != 0) {
    uVar1 = (ulong)param_4;
    lVar2 = 0;
    do {
      fVar4 = *(float *)(param_2 + lVar2);
      *param_1 = param_1[uVar1];
      if (0.0 <= fVar4) {
        if (fVar4 < 32768.0) goto LAB_0014fb1c;
        uVar3 = 0x7fff;
      }
      else if (-32768.0 < fVar4) {
LAB_0014fb1c:
        uVar3 = (undefined2)(long)(float)(int)fVar4;
      }
      else {
        uVar3 = 0x8000;
      }
      fVar4 = *(float *)(param_3 + lVar2);
      param_1[uVar1] = uVar3;
      if (0.0 <= fVar4) {
        if (fVar4 < 32768.0) goto LAB_0014fad4;
        uVar3 = 0x7fff;
      }
      else if (-32768.0 < fVar4) {
LAB_0014fad4:
        uVar3 = (undefined2)(long)(float)(int)fVar4;
      }
      else {
        uVar3 = 0x8000;
      }
      lVar2 = lVar2 + 4;
      param_1[uVar1 * 2] = uVar3;
      param_1 = param_1 + 1;
    } while (uVar1 * 4 != lVar2);
  }
  return;
}

