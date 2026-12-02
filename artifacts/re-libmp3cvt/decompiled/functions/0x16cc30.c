// rea decompile_all
// name: noise_floor_time_border_vector
// address: 0x16cc30
// body: available
// range: 0x16cc30-0x16cd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void noise_floor_time_border_vector(long param_1,byte param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  undefined1 uVar6;
  byte bVar7;
  
  uVar5 = (ulong)param_2;
  bVar2 = *(byte *)(param_1 + uVar5 + 0x262);
  lVar4 = uVar5 * 3;
  *(undefined1 *)(param_1 + uVar5 + (ulong)param_2 * 2 + 0x274) =
       *(undefined1 *)(param_1 + uVar5 * 6 + 0x268);
  if ((ulong)bVar2 == 1) {
    uVar6 = 0;
    *(undefined1 *)(param_1 + lVar4 + 0x275) = *(undefined1 *)(param_1 + uVar5 * 6 + 0x269);
    goto LAB_0016cd24;
  }
  bVar3 = *(byte *)(param_1 + uVar5 + 0xd133);
  bVar7 = 0;
  if (bVar3 < 2) {
    if (bVar3 == 0) {
      bVar7 = bVar2 >> 1;
    }
    else if (bVar3 == 1) goto LAB_0016ccb0;
  }
  else if (bVar3 == 2) {
    bVar7 = *(byte *)(param_1 + uVar5 + 0xd16b);
    if (bVar7 == 0) {
      bVar7 = 1;
    }
    else {
      if (bVar7 == 1) {
        bVar7 = bVar2;
      }
      bVar7 = bVar7 - 1;
    }
  }
  else if (bVar3 == 3) {
LAB_0016ccb0:
    bVar3 = *(byte *)(param_1 + uVar5 + 0xd16b);
    bVar7 = bVar2 - 1;
    if (1 < bVar3) {
      bVar7 = (bVar2 - bVar3) + 1;
    }
  }
  lVar1 = param_1 + uVar5 * 6 + 0x268;
  *(undefined1 *)(param_1 + lVar4 + 0x275) =
       *(undefined1 *)(lVar1 + (ulong)((int)(char)bVar7 & ((int)(char)bVar7 >> 0x1f ^ 0xffffffffU)))
  ;
  uVar6 = *(undefined1 *)(lVar1 + (ulong)bVar2);
LAB_0016cd24:
  *(undefined1 *)(param_1 + lVar4 + 0x276) = uVar6;
  return;
}

