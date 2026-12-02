// rea decompile_all
// name: M4AMeta::testWriteMeta
// address: 0x17eb04
// body: available
// range: 0x17eb04-0x17ec27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17ec24 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* M4AMeta::testWriteMeta(char const*) */

void M4AMeta::testWriteMeta(char *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  log_message((__sFILE *)remove,"[testWriteMeta] file_path = %s\n",param_1);
  local_48 = 0;
  uStack_40 = 0;
  mp4ff_tag_set_field(&local_48,"title","TITLE",0);
  mp4ff_tag_set_field(&local_48,"album","ALBUM",0);
  mp4ff_tag_set_field(&local_48,"artist","ARTIST",0);
  mp4ff_tag_set_field(&local_48,&DAT_0011ba99,&DAT_0011cf5a,0);
  mp4ff_tag_set_field(&local_48,"genre",&DAT_0011dcb0,0);
  uVar2 = writeMeta(param_1,(mp4ff_metadata_t *)&local_48);
  mp4ff_tag_delete(&local_48);
  log_message((__sFILE *)remove,"[testWriteMeta] result = %d\n",(ulong)(uVar2 & 1));
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

