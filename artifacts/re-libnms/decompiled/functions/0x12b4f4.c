// rea decompile_all
// name: FUN_0012b4f4
// address: 0x12b4f4
// body: available
// range: 0x12b4f4-0x12b71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012b6bc) */

void FUN_0012b4f4(uint *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [96];
  undefined2 local_110;
  undefined4 local_100 [4];
  undefined1 auStack_f0 [56];
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined4 *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  uint *local_90;
  undefined1 *local_88;
  long lStack_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  
  local_88 = auStack_f0;
  local_68 = 0x3c4ae;
  local_a8 = local_100;
  uStack_98 = *param_5;
  lVar1 = param_5[1];
  local_a0 = param_5[2];
  local_100[0] = 0;
  local_110 = 0;
  *(undefined8 *)(lVar1 + -0xe8) = param_4;
  *(undefined8 *)(lVar1 + -0xe0) = uStack_98;
  *(ulong *)(lVar1 + -0x30) = lVar1 - 0x130U & 0xfffffffffffffff0;
  *(undefined8 *)(lVar1 + -0x20) = local_a0;
  local_b8 = (undefined8 *)(lVar1 + -0xf0);
  *local_b8 = param_3;
  *(undefined8 *)(lVar1 + -0x118) = 0;
  puStack_b0 = (undefined8 *)(lVar1 + -0xf8);
  *puStack_b0 = param_2;
  *(uint **)(lVar1 + -0x120) = param_1;
  local_70 = lVar1 + -0x18;
  local_78 = lVar1 + -0x10;
  lStack_80 = lVar1 + -8;
  local_90 = param_1;
                    /* WARNING: Could not recover jumptable at 0x0012b6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(long *)(DAT_001510c0 + -0x55a760 + ((ulong)*param_1 & 0x3f) * 8) + -0x3c4ae))
            (&UNK_0010e000,auStack_170,auStack_180,lVar1,lVar1 + -0x110,FUN_0012b4f4,lVar1 + -0x108)
  ;
  return;
}

