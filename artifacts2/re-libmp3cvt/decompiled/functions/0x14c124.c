// rea decompile_all
// name: NeAACDecInit2
// address: 0x14c124
// body: available
// range: 0x14c124-0x14c2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c2c4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void NeAACDecInit2(undefined2 *param_1,long param_2,ulong param_3,ulong *param_4,char *param_5)

{
  long lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 local_58;
  undefined1 local_57;
  ulong local_50;
  char local_48;
  char local_47;
  undefined1 local_41;
  undefined2 local_40;
  char local_3d;
  char local_3c;
  char local_3b;
  long local_38;
  
  lVar1 = tpidr_el0;
  uVar5 = 0xff;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((((param_1 == (undefined2 *)0x0) || (param_2 == 0)) || (param_3 < 2)) ||
     ((param_4 == (ulong *)0x0 || (param_5 == (char *)0x0)))) goto LAB_0014c2a0;
  *param_1 = 0;
  uVar5 = AudioSpecificConfig2
                    (param_2,param_3 & 0xffffffff,&local_58,(long)param_1 + 0xb51,
                     *(undefined1 *)(param_1 + 1));
  *param_4 = local_50;
  if (local_48 == '\0') {
    *param_5 = *(char *)((long)param_1 + 0xc01);
    *(undefined1 *)(param_1 + 0x5a8) = 1;
    cVar2 = *param_5;
  }
  else {
    *param_5 = local_48;
    cVar2 = local_48;
  }
  if (cVar2 == '\x01') {
    *param_5 = '\x02';
  }
  *(undefined1 *)((long)param_1 + 3) = local_57;
  *(undefined1 *)(param_1 + 2) = local_58;
  *(undefined1 *)(param_1 + 3) = local_41;
  *(undefined2 *)((long)param_1 + 7) = local_40;
  *(char *)(param_1 + 0x2ac) = local_3d;
  *(char *)(param_1 + 0x2ad) = local_3b;
  if (*(char *)((long)param_1 + 0xdbb) == '\0') {
    *(char *)((long)param_1 + 0x559) = local_3c;
    if ((local_3b == '\0' && local_3d == '\x01') || (local_3c == '\x01')) goto LAB_0014c238;
  }
  else {
    *(undefined1 *)((long)param_1 + 0x559) = 0;
    if ((local_3d == '\x01') && (local_3b == '\0')) {
LAB_0014c238:
      uVar5 = uVar5 & 0xffffffff;
      uVar3 = get_sr_index(local_50 >> 1 & 0xffffffff);
      *(undefined1 *)((long)param_1 + 3) = uVar3;
    }
  }
  if ((uVar5 & 0xff) == 0) {
    *(char *)((long)param_1 + 5) = local_48;
    if (local_47 == '\0') {
      uVar4 = param_1[5];
    }
    else {
      uVar4 = 0x3c0;
      param_1[5] = 0x3c0;
    }
    uVar6 = filter_bank_init(uVar4);
    *(undefined8 *)(param_1 + 0xa4) = uVar6;
    uVar5 = 0;
    if (*(char *)(param_1 + 2) == '\x17') {
      param_1[5] = (ushort)param_1[5] >> 1;
    }
  }
LAB_0014c2a0:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

