// rea decompile_all
// name: transcode::Transcode::trans
// address: 0x17bcb0
// body: available
// range: 0x17bcb0-0x17be4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17be48 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::trans(long, transcode::_tagConvertParams*) */

uint __thiscall transcode::Transcode::trans(Transcode *this,long param_1,_tagConvertParams *param_2)

{
  long lVar1;
  uint uVar2;
  FILE *__stream;
  undefined4 *puVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float *in_x7;
  code *pcVar8;
  undefined1 auStack_50 [4];
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  __stream = fopen((char *)(param_2 + 0x24),"rb");
  if (__stream == (FILE *)0x0) {
    puVar3 = (undefined4 *)__errno();
    uVar7 = *puVar3;
    log_message((__sFILE *)remove,"Error opening file: %s\n",param_2 + 0x24);
    plVar4 = *(long **)(this + 0x18);
    uVar5 = 0;
    if (plVar4 != (long *)0x0) {
      uVar6 = 1;
      pcVar8 = *(code **)(*plVar4 + 8);
LAB_0017be18:
      uVar5 = (*pcVar8)(plVar4,uVar6,0xffffffff,0,0,0xffffffff,uVar7);
    }
LAB_0017be1c:
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0017be48;
    uVar2 = 0;
  }
  else {
    fread(auStack_50,1,8,__stream);
    uVar2 = fclose(__stream);
    uVar5 = (ulong)uVar2;
    if (local_4c == 0x70797466) {
      *(undefined4 *)(param_2 + 0x1c) = 1;
    }
    else if (*(int *)(param_2 + 0x1c) == 0) {
      log_message((__sFILE *)remove,"Error: not support aac\n");
      plVar4 = *(long **)(this + 0x18);
      uVar5 = 0;
      if (plVar4 != (long *)0x0) {
        uVar6 = 10;
        pcVar8 = *(code **)(*plVar4 + 8);
        uVar7 = 0xffffffff;
        goto LAB_0017be18;
      }
      goto LAB_0017be1c;
    }
    if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_0017be48:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar5);
    }
    uVar2 = transcodeMP4file(this,param_1,(char *)(param_2 + 0x24),(char *)(param_2 + 0x22c),
                             *(int *)(param_2 + 0xc),*(int *)(param_2 + 8),*(int *)(param_2 + 0x434)
                             ,in_x7,*(int *)(param_2 + 0x20));
    uVar2 = uVar2 & 1;
  }
  return uVar2;
}

