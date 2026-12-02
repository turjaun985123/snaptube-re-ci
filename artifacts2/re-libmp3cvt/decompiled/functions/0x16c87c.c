// rea decompile_all
// name: FUN_0016c87c
// address: 0x16c87c
// body: available
// range: 0x16c87c-0x16c9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16c9ac to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016c87c(int *param_1,undefined4 *param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char local_3c [4];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_3 == '\x02') {
    lVar5 = *(long *)(param_2 + 0x3444);
    if (lVar5 == 0) {
      uVar6 = get_sr_index(*param_2);
      lVar5 = ps_init(uVar6,*(undefined1 *)(param_2 + 0x3442));
      *(long *)(param_2 + 0x3444) = lVar5;
    }
    if (*(char *)((long)param_2 + 0xd119) != '\0') {
      *(undefined1 *)(lVar5 + 0x2cf) = 0;
    }
    uVar6 = ps_data(lVar5,param_1,local_3c);
    if ((*(char *)(param_2 + 0x3446) == '\0') && (local_3c[0] == '\x01')) {
      *(undefined1 *)(param_2 + 0x3446) = 1;
      *(undefined1 *)((long)param_2 + 0xd119) = 0;
    }
    else if (local_3c[0] == '\x01') {
      *(undefined1 *)((long)param_2 + 0xd119) = 0;
    }
  }
  else {
    uVar1 = param_1[2];
    if (uVar1 < 6) {
      bVar3 = (byte)(*param_1 << (ulong)(6 - uVar1 & 0x1f)) & 0x3f |
              (byte)((uint)param_1[1] >> (ulong)(uVar1 + 0x1a & 0x1f));
      cVar2 = (char)param_1[5];
    }
    else {
      bVar3 = (byte)((uint)(*param_1 << (ulong)(-uVar1 & 0x1f)) >> 0x1a);
      cVar2 = (char)param_1[5];
    }
    if (cVar2 == '\0') {
      if (uVar1 < 7) {
        faad_flushbits_ex(param_1,6);
      }
      else {
        param_1[2] = uVar1 - 6;
      }
    }
    uVar6 = 6;
    *(byte *)((long)param_2 + 0xd131) = bVar3;
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

