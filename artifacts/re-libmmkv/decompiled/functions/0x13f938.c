// rea decompile_all
// name: FUN_0013f938
// address: 0x13f938
// body: available
// range: 0x13f938-0x13fae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fa3c to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13fae0 to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013f938(void)

{
  uint uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  puVar2 = operator_new(0x28);
  *(undefined4 *)(puVar2 + 4) = 0x3f800000;
  DAT_00199258 = puVar2;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  pvVar3 = operator_new(0x28);
                    /* try { // try from 0013f970 to 0013f973 has its CatchHandler @ 0013fae4 */
  FUN_0015f844();
  DAT_00199260 = pvVar3;
  FUN_0015f9c0(pvVar3);
  _DAT_00199280 = FUN_0015dbac();
  FUN_0015670c(1,"MMKV.cpp","initialize",0xa6,"version %s, page size %d, arch %s","v1.3.14",
               _DAT_00199280,"arm64-v8a");
  uVar1 = getauxval(0x10);
  if ((uVar1 >> 3 & 1) == 0) {
    FUN_0015670c(1,"MMKV.cpp","initialize",0xb3,"armv8 AES instructions is not supported");
  }
  else {
    PTR_FUN_001991a8 = openssl_aes_armv8_set_encrypt_key;
    PTR_FUN_001991b0 = openssl_aes_armv8_set_decrypt_key;
    PTR_FUN_001991b8 = openssl_aes_armv8_encrypt;
    PTR_FUN_001991c0 = openssl_aes_armv8_decrypt;
    FUN_0015670c(1,"MMKV.cpp","initialize",0xb1,"armv8 AES instructions is supported");
  }
  if ((uVar1 >> 7 & 1) == 0) {
    FUN_0015670c(1,"MMKV.cpp","initialize",0xbb,"armv8 CRC32 instructions is not supported");
    return;
  }
  PTR_FUN_001991c8 = &LAB_00161dc4;
  FUN_0015670c(1,"MMKV.cpp","initialize",0xb9,"armv8 CRC32 instructions is supported");
  return;
}

