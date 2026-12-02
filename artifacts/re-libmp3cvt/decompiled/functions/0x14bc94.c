// rea decompile_all
// name: NeAACDecOpen
// address: 0x14bc94
// body: available
// range: 0x14bc94-0x14bdef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * NeAACDecOpen(void)

{
  long lVar1;
  undefined2 *__s;
  undefined8 uVar2;
  long lVar3;
  
  __s = faad_malloc(0xe40);
  if (__s != (undefined2 *)0x0) {
    memset(__s,0,0xe40);
    __s[0x6dc] = 1;
    *(undefined1 *)(__s + 0x6d4) = 1;
    *(undefined8 *)(__s + 0x6d8) = 0xac44;
    *(undefined8 *)(__s + 0x5a4) = 0x100000001;
    __s[5] = 0x400;
    *(undefined1 **)(__s + 0x71c) = mes;
    *__s = 0;
    *(undefined8 *)(__s + 0x48) = 0;
    *(undefined8 *)(__s + 0x44) = 0;
    *(undefined8 *)(__s + 0x88) = 0;
    *(undefined8 *)(__s + 0x84) = 0;
    *(undefined8 *)(__s + 0x90) = 0;
    *(undefined8 *)(__s + 0x8c) = 0;
    *(undefined8 *)(__s + 0x98) = 0;
    *(undefined8 *)(__s + 0x94) = 0;
    *(undefined8 *)(__s + 0xa0) = 0;
    *(undefined8 *)(__s + 0x9c) = 0;
    *(undefined1 *)(__s + 1) = 0;
    __s[3] = 0;
    *(undefined1 *)(__s + 4) = 0;
    *(undefined4 *)(__s + 8) = 0;
    *(undefined8 *)(__s + 0x40) = 0;
    *(undefined8 *)(__s + 0x50) = 0;
    *(undefined8 *)(__s + 0x4c) = 0;
    *(undefined8 *)(__s + 0x58) = 0;
    *(undefined8 *)(__s + 0x54) = 0;
    *(undefined8 *)(__s + 0x60) = 0;
    *(undefined8 *)(__s + 0x5c) = 0;
    *(undefined8 *)(__s + 0x68) = 0;
    *(undefined8 *)(__s + 100) = 0;
    *(undefined8 *)(__s + 0x70) = 0;
    *(undefined8 *)(__s + 0x6c) = 0;
    *(undefined8 *)(__s + 0x78) = 0;
    *(undefined8 *)(__s + 0x74) = 0;
    *(undefined8 *)(__s + 0x80) = 0;
    *(undefined8 *)(__s + 0x7c) = 0;
    lVar3 = 0;
    do {
      lVar1 = lVar3 + 0x10;
      *(undefined8 *)((long)__s + lVar3 + 0x160) = 0;
      *(undefined8 *)((long)__s + lVar3 + 0x158) = 0;
      *(undefined8 *)((long)__s + lVar3 + 0x360) = 0;
      *(undefined8 *)((long)__s + lVar3 + 0x358) = 0;
      *(undefined8 *)((long)__s + lVar3 + 0x750) = 0;
      *(undefined8 *)((long)__s + lVar3 + 0x748) = 0;
      *(undefined8 *)((long)__s + lVar3 + 0x950) = 0;
      *(undefined8 *)((long)__s + lVar3 + 0x948) = 0;
      lVar3 = lVar1;
    } while (lVar1 != 0x200);
    *(undefined8 *)(__s + 900) = 0;
    *(undefined8 *)(__s + 0x380) = 0;
    *(undefined8 *)(__s + 0x37c) = 0;
    *(undefined8 *)(__s + 0x378) = 0;
    *(undefined8 *)(__s + 0x374) = 0;
    *(undefined8 *)(__s + 0x370) = 0;
    *(undefined8 *)(__s + 0x36c) = 0;
    *(undefined8 *)(__s + 0x368) = 0;
    *(undefined8 *)(__s + 0x364) = 0;
    *(undefined8 *)(__s + 0x360) = 0;
    *(undefined8 *)(__s + 0x35c) = 0;
    *(undefined8 *)(__s + 0x358) = 0;
    *(undefined8 *)(__s + 0x354) = 0;
    *(undefined8 *)(__s + 0x350) = 0;
    *(undefined8 *)(__s + 0x34c) = 0;
    *(undefined8 *)(__s + 0x348) = 0;
    *(undefined8 *)(__s + 0x344) = 0;
    *(undefined8 *)(__s + 0x340) = 0;
    *(undefined8 *)(__s + 0x33c) = 0;
    *(undefined8 *)(__s + 0x338) = 0;
    *(undefined8 *)(__s + 0x334) = 0;
    *(undefined8 *)(__s + 0x330) = 0;
    *(undefined8 *)(__s + 0x32c) = 0;
    *(undefined8 *)(__s + 0x328) = 0;
    *(undefined8 *)(__s + 0x324) = 0;
    *(undefined8 *)(__s + 800) = 0;
    *(undefined8 *)(__s + 0x31c) = 0;
    *(undefined8 *)(__s + 0x318) = 0;
    *(undefined8 *)(__s + 0x314) = 0;
    *(undefined8 *)(__s + 0x310) = 0;
    *(undefined8 *)(__s + 0x30c) = 0;
    *(undefined8 *)(__s + 0x308) = 0;
    *(undefined8 *)(__s + 0x304) = 0;
    *(undefined8 *)(__s + 0x300) = 0;
    *(undefined8 *)(__s + 0x2fc) = 0;
    *(undefined8 *)(__s + 0x2f8) = 0;
    *(undefined8 *)(__s + 0x2f4) = 0;
    *(undefined8 *)(__s + 0x2f0) = 0;
    *(undefined8 *)(__s + 0x2ec) = 0;
    *(undefined8 *)(__s + 0x2e8) = 0;
    *(undefined8 *)(__s + 0x2e4) = 0;
    *(undefined8 *)(__s + 0x2e0) = 0;
    *(undefined8 *)(__s + 0x2dc) = 0;
    *(undefined8 *)(__s + 0x2d8) = 0;
    *(undefined8 *)(__s + 0x2d4) = 0;
    *(undefined8 *)(__s + 0x2d0) = 0;
    *(undefined8 *)(__s + 0x2cc) = 0;
    *(undefined8 *)(__s + 0x2c8) = 0;
    uVar2 = drc_init(0x3f800000,0x3f800000);
    *(undefined8 *)(__s + 0xa8) = uVar2;
  }
  return __s;
}

