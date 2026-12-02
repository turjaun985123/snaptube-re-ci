// rea decompile_all
// name: FUN_00120200
// address: 0x120200
// body: available
// range: 0x120200-0x1213bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00120200(undefined8 *param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (*(int *)(DAT_00150c30 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150c38 + -0xe39520,DAT_00150c40 + -0xe39520,DAT_00150c48 + -0xe39520);
    *(undefined4 *)(DAT_00150c30 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150c50 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150c58 + -0xe39520,DAT_00150c60 + -0xe39520,DAT_00150c68 + -0xe39520);
    *(undefined4 *)(DAT_00150c50 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150c70 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150c78 + -0xe39520,DAT_00150c80 + -0xe39520,DAT_00150c88 + -0xe39520);
    *(undefined4 *)(DAT_00150c70 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150c90 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150c98 + -0xe39520,DAT_00150ca0 + -0xe39520,DAT_00150ca8 + -0xe39520);
    *(undefined4 *)(DAT_00150c90 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150cb0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150cb8 + -0xe39520,DAT_00150cc0 + -0xe39520,DAT_00150cc8 + -0xe39520);
    *(undefined4 *)(DAT_00150cb0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150cd0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150cd8 + -0xe39520,DAT_00150ce0 + -0xe39520,DAT_00150ce8 + -0xe39520);
    *(undefined4 *)(DAT_00150cd0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150cf0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150cf8 + -0xe39520,DAT_00150d00 + -0xe39520,DAT_00150d08 + -0xe39520);
    *(undefined4 *)(DAT_00150cf0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150d10 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150d18 + -0xe39520,DAT_00150d20 + -0xe39520,DAT_00150d28 + -0xe39520);
    *(undefined4 *)(DAT_00150d10 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150d30 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150d38 + -0xe39520,DAT_00150d40 + -0xe39520,DAT_00150d48 + -0xe39520);
    *(undefined4 *)(DAT_00150d30 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150d50 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150d58 + -0xe39520,DAT_00150d60 + -0xe39520,DAT_00150d68 + -0xe39520);
    *(undefined4 *)(DAT_00150d50 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150d70 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150d78 + -0xe39520,DAT_00150d80 + -0xe39520,DAT_00150d88 + -0xe39520);
    *(undefined4 *)(DAT_00150d70 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150d90 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150d98 + -0xe39520,DAT_00150da0 + -0xe39520,DAT_00150da8 + -0xe39520);
    *(undefined4 *)(DAT_00150d90 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150db0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150db8 + -0xe39520,DAT_00150dc0 + -0xe39520,DAT_00150dc8 + -0xe39520);
    *(undefined4 *)(DAT_00150db0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150dd0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150dd8 + -0xe39520,DAT_00150de0 + -0xe39520,DAT_00150de8 + -0xe39520);
    *(undefined4 *)(DAT_00150dd0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150df0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150df8 + -0xe39520,DAT_00150e00 + -0xe39520,DAT_00150e08 + -0xe39520);
    *(undefined4 *)(DAT_00150df0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150e10 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150e18 + -0xe39520,DAT_00150e20 + -0xe39520,DAT_00150e28 + -0xe39520);
    *(undefined4 *)(DAT_00150e10 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150e30 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150e38 + -0xe39520,DAT_00150e40 + -0xe39520,DAT_00150e48 + -0xe39520);
    *(undefined4 *)(DAT_00150e30 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150e50 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150e58 + -0xe39520,DAT_00150e60 + -0xe39520,DAT_00150e68 + -0xe39520);
    *(undefined4 *)(DAT_00150e50 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150e70 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150e78 + -0xe39520,DAT_00150e80 + -0xe39520,DAT_00150e88 + -0xe39520);
    *(undefined4 *)(DAT_00150e70 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150e90 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150e98 + -0xe39520,DAT_00150ea0 + -0xe39520,DAT_00150ea8 + -0xe39520);
    *(undefined4 *)(DAT_00150e90 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150eb0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150eb8 + -0xe39520,DAT_00150ec0 + -0xe39520,DAT_00150ec8 + -0xe39520);
    *(undefined4 *)(DAT_00150eb0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150ed0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150ed8 + -0xe39520,DAT_00150ee0 + -0xe39520,DAT_00150ee8 + -0xe39520);
    *(undefined4 *)(DAT_00150ed0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150ef0 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150ef8 + -0xe39520,DAT_00150f00 + -0xe39520,DAT_00150f08 + -0xe39520);
    *(undefined4 *)(DAT_00150ef0 + -0xe39520) = 1;
  }
  if (*(int *)(DAT_00150f10 + -0xe39520) == 0) {
    FUN_00115304(DAT_00150f18 + -0xe39520,DAT_00150f20 + -0xe39520,DAT_00150f28 + -0xe39520);
    *(undefined4 *)(DAT_00150f10 + -0xe39520) = 1;
  }
  lVar2 = FUN_0013de58(0x119,0xffffff9c,*(undefined8 *)(DAT_00150f30 + -0xe39520),0,0);
  uVar4 = 0;
  if (lVar2 == 0) {
    bVar1 = true;
  }
  else {
    do {
      uVar5 = uVar4;
      if (uVar5 == 0x17) {
        return false;
      }
      lVar2 = FUN_0013de58(0x119,0xffffff9c,*(undefined8 *)(DAT_00150f30 + uVar5 * 8 + -0xe39518),0,
                           0);
      uVar4 = uVar5 + 1;
    } while (lVar2 != 0);
    bVar1 = uVar5 < 0x17;
  }
  uVar3 = FUN_001162c0(*(undefined8 *)(DAT_00150f30 + -0xe39520 + uVar4 * 8));
  *param_1 = uVar3;
  return bVar1;
}

