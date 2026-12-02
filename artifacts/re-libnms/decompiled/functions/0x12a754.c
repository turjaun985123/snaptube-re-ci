// rea decompile_all
// name: FUN_0012a754
// address: 0x12a754
// body: available
// range: 0x12a754-0x12a97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a754(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  
  bVar1 = *param_1;
  bVar2 = param_1[4];
  bVar3 = param_1[8];
  bVar4 = param_1[0xc];
  bVar5 = param_1[1];
  bVar6 = param_1[5];
  bVar7 = (&DAT_0010e78c)[(ulong)bVar2 * 6];
  bVar8 = (&DAT_0010e78d)[(ulong)bVar3 * 6];
  bVar9 = (&DAT_0010e78c)[(ulong)bVar3 * 6];
  bVar10 = (&DAT_0010e78d)[(ulong)bVar1 * 6];
  bVar11 = (&DAT_0010e78d)[(ulong)bVar4 * 6];
  bVar12 = (&DAT_0010e78c)[(ulong)bVar4 * 6];
  *param_1 = bVar4 ^ bVar3 ^ (&DAT_0010e78c)[(ulong)bVar1 * 6] ^ (&DAT_0010e78d)[(ulong)bVar2 * 6];
  bVar13 = param_1[9];
  param_1[4] = bVar7 ^ bVar1 ^ bVar4 ^ bVar8;
  bVar4 = param_1[0xd];
  bVar7 = (&DAT_0010e78c)[(ulong)bVar5 * 6];
  bVar8 = (&DAT_0010e78d)[(ulong)bVar6 * 6];
  param_1[8] = bVar11 ^ bVar9 ^ bVar2 ^ bVar1;
  bVar1 = (&DAT_0010e78c)[(ulong)bVar6 * 6];
  param_1[0xc] = bVar3 ^ bVar2 ^ bVar10 ^ bVar12;
  bVar2 = (&DAT_0010e78d)[(ulong)bVar13 * 6];
  bVar3 = (&DAT_0010e78d)[(ulong)bVar5 * 6];
  param_1[1] = bVar4 ^ bVar13 ^ bVar7 ^ bVar8;
  bVar7 = (&DAT_0010e78c)[(ulong)bVar13 * 6];
  bVar8 = (&DAT_0010e78d)[(ulong)bVar4 * 6];
  bVar9 = param_1[2];
  bVar10 = param_1[6];
  param_1[5] = bVar1 ^ bVar5 ^ bVar4 ^ bVar2;
  bVar1 = param_1[10];
  bVar2 = (&DAT_0010e78c)[(ulong)bVar4 * 6];
  bVar4 = param_1[0xe];
  param_1[9] = bVar8 ^ bVar7 ^ bVar6 ^ bVar5;
  bVar5 = (&DAT_0010e78c)[(ulong)bVar9 * 6];
  bVar7 = (&DAT_0010e78c)[(ulong)bVar10 * 6];
  bVar8 = (&DAT_0010e78d)[(ulong)bVar10 * 6];
  bVar11 = (&DAT_0010e78d)[(ulong)bVar1 * 6];
  param_1[0xd] = bVar13 ^ bVar6 ^ bVar3 ^ bVar2;
  bVar2 = (&DAT_0010e78c)[(ulong)bVar1 * 6];
  bVar3 = (&DAT_0010e78d)[(ulong)bVar4 * 6];
  bVar6 = (&DAT_0010e78d)[(ulong)bVar9 * 6];
  param_1[6] = bVar7 ^ bVar9 ^ bVar4 ^ bVar11;
  bVar7 = param_1[3];
  bVar11 = param_1[7];
  param_1[2] = bVar4 ^ bVar1 ^ bVar5 ^ bVar8;
  bVar4 = (&DAT_0010e78c)[(ulong)bVar4 * 6];
  bVar5 = param_1[0xb];
  param_1[10] = bVar3 ^ bVar2 ^ bVar10 ^ bVar9;
  bVar2 = param_1[0xf];
  bVar3 = (&DAT_0010e78c)[(ulong)bVar7 * 6];
  bVar8 = (&DAT_0010e78d)[(ulong)bVar11 * 6];
  param_1[0xe] = bVar1 ^ bVar10 ^ bVar6 ^ bVar4;
  bVar1 = (&DAT_0010e78c)[(ulong)bVar5 * 6];
  bVar4 = (&DAT_0010e78d)[(ulong)bVar2 * 6];
  bVar6 = (&DAT_0010e78d)[(ulong)bVar7 * 6];
  bVar9 = (&DAT_0010e78c)[(ulong)bVar2 * 6];
  param_1[7] = (&DAT_0010e78c)[(ulong)bVar11 * 6] ^ bVar7 ^ bVar2 ^
               (&DAT_0010e78d)[(ulong)bVar5 * 6];
  param_1[3] = bVar2 ^ bVar5 ^ bVar3 ^ bVar8;
  param_1[0xb] = bVar4 ^ bVar1 ^ bVar11 ^ bVar7;
  param_1[0xf] = bVar5 ^ bVar11 ^ bVar6 ^ bVar9;
  return;
}

