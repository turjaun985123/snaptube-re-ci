// rea decompile_all
// name: Java_com_snaptube_taskManager_M4ANativeLib_readM4aLyrics
// address: 0x17ff18
// body: available
// range: 0x17ff18-0x180003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
Java_com_snaptube_taskManager_M4ANativeLib_readM4aLyrics
          (long *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  mp4ff_metadata_t *__ptr;
  long lVar2;
  undefined8 uVar3;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x548))(param_1,param_3,0);
  log_message((__sFILE *)remove,"[readM4aLyrics] file_path = %s\n",pcVar1);
  __ptr = (mp4ff_metadata_t *)M4AMeta::readMeta(pcVar1);
  if (__ptr == (mp4ff_metadata_t *)0x0) {
    log_message((__sFILE *)remove,"[readM4aLyrics] read lyrics failed!\n");
  }
  else {
    lVar2 = M4AMeta::mp4ff_meta_find_by_name_nodup(__ptr,"lyrics",(uint *)0x0);
    mp4ff_tag_delete(__ptr);
    free(__ptr);
    (**(code **)(*param_1 + 0x550))(param_1,param_3,pcVar1);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0017ffd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*param_1 + 0x538))(param_1,lVar2);
      return uVar3;
    }
  }
  return 0;
}

