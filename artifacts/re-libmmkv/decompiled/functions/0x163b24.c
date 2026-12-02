// rea decompile_all
// name: FUN_00163b24
// address: 0x163b24
// body: available
// range: 0x163b24-0x163c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x163c6c to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00163b24(ulong *param_1,void *param_2,size_t param_3)

{
  ulong uVar1;
  byte *__dest;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  
  uVar3 = *param_1;
  uVar1 = *param_1;
  uVar2 = (uint)uVar3 & 0xff;
  uVar5 = 0x16;
  if ((uVar1 & 1) != 0) {
    uVar5 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar5 < param_3) {
    if (-uVar5 - 10 < param_3 - uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00137200(param_1);
    }
    pbVar4 = (byte *)param_1[2];
    if ((uVar3 & 1) == 0) {
      pbVar4 = (byte *)((long)param_1 + 1);
    }
    if (uVar5 < 0x7ffffffffffffff3) {
      uVar3 = param_3;
      if (param_3 <= uVar5 * 2) {
        uVar3 = uVar5 * 2;
      }
      if (uVar3 < 0x17) {
        uVar5 = 0x17;
      }
      else {
        uVar5 = (uVar3 & 0xfffffffffffffff8) + 8;
        if ((uVar3 | 7) != 0x17) {
          uVar5 = uVar3 | 7;
        }
        uVar5 = uVar5 + 1;
      }
    }
    else {
      uVar5 = 0xfffffffffffffff7;
    }
    __dest = operator_new(uVar5);
    memcpy(__dest,param_2,param_3);
    if ((uVar1 & 1) != 0) {
      operator_delete(pbVar4);
    }
    param_1[2] = (ulong)__dest;
    *param_1 = uVar5 | 1;
  }
  else {
    __dest = (byte *)param_1[2];
    if ((uVar3 & 1) == 0) {
      __dest = (byte *)((long)param_1 + 1);
    }
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
      uVar2 = (uint)(byte)*param_1;
    }
    if ((uVar2 & 1) == 0) {
      *(byte *)param_1 = (byte)((int)param_3 << 1);
      goto LAB_00163c44;
    }
  }
  param_1[1] = param_3;
LAB_00163c44:
  __dest[param_3] = 0;
  return param_1;
}

