// rea decompile_all
// name: M4AMeta::readMetaByFd
// address: 0x17e3b0
// body: available
// range: 0x17e3b0-0x17e47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e478 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* M4AMeta::readMetaByFd(int) */

undefined8 * M4AMeta::readMetaByFd(int param_1)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  FILE *__stream;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  mp4ff_callback_t *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = (mp4ff_callback_t *)0x0;
  __stream = fdopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    uVar6 = releaseMp4ffCallback(&local_40);
    puVar5 = (undefined8 *)0x0;
  }
  else {
    local_40 = (mp4ff_callback_t *)createMp4ffCallback((__sFILE *)__stream);
    lVar4 = mp4ff_open_read_metaonly();
    if (lVar4 == 0) {
      puVar5 = (undefined8 *)0x0;
    }
    else {
      puVar5 = malloc(0x10);
      uVar1 = *(undefined4 *)(lVar4 + 0xd0);
      uVar7 = *(undefined8 *)(lVar4 + 200);
      *(undefined4 *)(lVar4 + 0xd0) = 0;
      *(undefined4 *)(puVar5 + 1) = uVar1;
      *puVar5 = uVar7;
      *(undefined8 *)(lVar4 + 200) = 0;
      mp4ff_close(lVar4);
    }
    releaseMp4ffCallback(&local_40);
    uVar3 = fclose(__stream);
    uVar6 = (ulong)uVar3;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return puVar5;
}

