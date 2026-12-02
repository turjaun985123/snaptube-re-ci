// rea decompile_all
// name: Java_com_snaptube_taskManager_M4ANativeLib_writeM4aLyrics
// address: 0x17f7d0
// body: available
// range: 0x17f7d0-0x17f943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f940 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint Java_com_snaptube_taskManager_M4ANativeLib_writeM4aLyrics
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcVar4 = (char *)(**(code **)(*param_1 + 0x548))(param_1,param_3,0);
  log_message((__sFILE *)remove,"[writeM4aLyrics] file_path = %s\n",pcVar4);
  local_78 = 0;
  uStack_70 = 0;
  plVar5 = (long *)M4AMeta::readMeta(pcVar4);
  if ((plVar5 != (long *)0x0) && (uVar8 = (ulong)*(uint *)(plVar5 + 1), *(uint *)(plVar5 + 1) != 0))
  {
    lVar9 = 0;
    uVar10 = 0;
    do {
      pcVar7 = *(char **)(*plVar5 + lVar9);
      if (pcVar7 != "lyrics") {
        lVar1 = *plVar5 + lVar9;
        mp4ff_tag_set_field(&local_78,pcVar7,*(undefined8 *)(lVar1 + 8),
                            *(undefined4 *)(lVar1 + 0x10));
        uVar8 = (ulong)*(uint *)(plVar5 + 1);
      }
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar10 < uVar8);
  }
  if (param_4 != 0) {
    uVar6 = (**(code **)(*param_1 + 0x548))(param_1,param_4,0);
    mp4ff_tag_set_field(&local_78,"lyrics",uVar6,0);
  }
  uVar3 = M4AMeta::writeMeta(pcVar4,(mp4ff_metadata_t *)&local_78);
  mp4ff_tag_delete(&local_78);
  (**(code **)(*param_1 + 0x550))(param_1,param_3,pcVar4);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}

