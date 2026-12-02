// rea decompile_all
// name: FUN_00160f7c
// address: 0x160f7c
// body: available
// range: 0x160f7c-0x16111f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00160f7c(ulong *param_1,ulong *param_2,ulong param_3,undefined8 param_4,ulong *param_5,
                 uint *param_6)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar7 = *param_6;
  if ((uVar7 == 0) || (puVar5 = param_2, puVar6 = param_1, param_3 == 0)) {
    uVar8 = param_3 - 0x10;
  }
  else {
    do {
      uVar8 = param_3;
      param_1 = (ulong *)((long)puVar6 + 1);
      uVar3 = *puVar6;
      param_2 = (ulong *)((long)puVar5 + 1);
      *(byte *)puVar5 = *(byte *)((long)param_5 + (ulong)uVar7) ^ (byte)uVar3;
      *(byte *)((long)param_5 + (ulong)uVar7) = (byte)uVar3;
      uVar7 = uVar7 + 1 & 0xf;
      param_3 = uVar8 - 1;
      if (uVar7 == 0) break;
      puVar5 = param_2;
      puVar6 = param_1;
    } while (uVar8 != 1);
    uVar8 = uVar8 - 0x11;
  }
  if (param_3 < 0x10) {
    uVar8 = param_3;
    puVar5 = param_2;
    puVar6 = param_1;
  }
  else {
    (*(code *)PTR_FUN_001991b8)(param_5,param_5,param_4);
    if (uVar7 < 0x10) {
      uVar3 = (ulong)uVar7;
      uVar4 = *(ulong *)((long)param_1 + uVar3);
      *(ulong *)((long)param_2 + uVar3) = *(ulong *)((long)param_5 + uVar3) ^ uVar4;
      *(ulong *)((long)param_5 + uVar3) = uVar4;
      if (uVar7 < 8) {
        lVar1 = uVar3 + 8;
        uVar3 = *(ulong *)((long)param_1 + lVar1);
        *(ulong *)((long)param_2 + lVar1) = *(ulong *)((long)param_5 + lVar1) ^ uVar3;
        *(ulong *)((long)param_5 + lVar1) = uVar3;
      }
    }
    while( true ) {
      puVar6 = param_1 + 2;
      puVar5 = param_2 + 2;
      if (uVar8 < 0x10) break;
      (*(code *)PTR_FUN_001991b8)(param_5,param_5,param_4);
      uVar3 = *puVar6;
      uVar8 = uVar8 - 0x10;
      *puVar5 = *param_5 ^ uVar3;
      *param_5 = uVar3;
      uVar3 = param_1[3];
      param_2[3] = param_5[1] ^ uVar3;
      param_5[1] = uVar3;
      param_2 = puVar5;
      param_1 = puVar6;
    }
    uVar7 = 0;
  }
  if (uVar8 != 0) {
    (*(code *)PTR_FUN_001991b8)(param_5,param_5,param_4);
    do {
      bVar2 = *(byte *)((long)puVar6 + (ulong)uVar7);
      uVar8 = uVar8 - 1;
      *(byte *)((long)puVar5 + (ulong)uVar7) = *(byte *)((long)param_5 + (ulong)uVar7) ^ bVar2;
      *(byte *)((long)param_5 + (ulong)uVar7) = bVar2;
      uVar7 = uVar7 + 1;
    } while (uVar8 != 0);
  }
  *param_6 = uVar7;
  return;
}

