// rea decompile_all
// name: FUN_00104068
// address: 0x104068
// body: available
// range: 0x104068-0x10413b inclusive
// range: 0x104188-0x1041c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0010413c) */

void FUN_00104068(long param_1,uint *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if (param_4 != 0) {
    uVar5 = 0;
    uVar6 = 0;
    do {
      uVar2 = *(uint *)(param_1 + (ulong)(uVar5 & 3) * 4);
      uVar1 = uVar2 ^ uVar5;
      uVar2 = uVar2 | uVar5;
      uVar5 = (uVar5 & 0x1e3779b9) * 2 + (uVar5 ^ 0x9e3779b9);
      uVar4 = (uVar2 * 2 - uVar1 ^ (uVar3 >> 5 ^ uVar3 << 4) + uVar3) + uVar4;
      uVar3 = ((uVar4 * 0x10 ^ uVar4 >> 5) + uVar4 ^
              *(int *)(param_1 + (ulong)(uVar5 >> 0xb & 3) * 4) + uVar5) + uVar3;
      uVar6 = (uVar6 ^ 0xfffffffe) + (uVar6 << 1 | 2) + 1;
    } while (uVar6 < param_4);
  }
  param_3[3] = (char)uVar4;
  param_3[7] = (char)uVar3;
  *param_3 = (char)(uVar4 >> 0x18);
  param_3[1] = (char)(uVar4 >> 0x10);
  param_3[2] = (char)(uVar4 >> 8);
  param_3[4] = (char)(uVar3 >> 0x18);
  param_3[5] = (char)(uVar3 >> 0x10);
  param_3[6] = (char)(uVar3 >> 8);
  return;
}

