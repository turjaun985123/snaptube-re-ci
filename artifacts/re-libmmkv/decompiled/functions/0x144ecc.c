// rea decompile_all
// name: FUN_00144ecc
// address: 0x144ecc
// body: available
// range: 0x144ecc-0x14502f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x145024 to 0x1487a0 FUN_001487a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14502c to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00144ecc(ulong *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong __n;
  size_t sVar7;
  byte *pbVar8;
  byte *pbVar9;
  size_t sVar10;
  undefined1 *__dest;
  
  pbVar5 = *(byte **)(param_2 + 8);
  pbVar6 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
    pbVar5 = (byte *)(ulong)(*param_2 >> 1);
  }
  sVar7 = strlen("/");
  pbVar2 = pbVar6 + (long)pbVar5;
  pbVar8 = pbVar2;
  if ((sVar7 != 0) && (pbVar5 != (byte *)0x0)) {
    pbVar9 = pbVar6;
    do {
      if (*pbVar9 == 0x2f) {
        sVar10 = 1;
        do {
          if (sVar7 == sVar10) {
            pbVar8 = pbVar9;
            break;
          }
          pbVar3 = pbVar9 + sVar10;
          if (pbVar3 == pbVar2) goto LAB_00144f78;
          pbVar1 = &DAT_0011cafb + sVar10;
          sVar10 = sVar10 + 1;
        } while (*pbVar3 == *pbVar1);
      }
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 != pbVar2);
  }
LAB_00144f78:
  pbVar9 = (byte *)0x0;
  if (pbVar8 != pbVar2 || sVar7 == 0) {
    pbVar9 = pbVar8 + (1 - (long)pbVar6);
  }
  __n = (long)pbVar5 - (long)pbVar9;
  if (pbVar5 < pbVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_001487a0(param_1);
  }
  if (0xfffffffffffffff7 < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_00137200(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (pbVar5 == pbVar9) {
      __dest[__n] = 0;
      return;
    }
  }
  else {
    uVar4 = (__n & 0xfffffffffffffff8) + 8;
    if ((__n | 7) != 0x17) {
      uVar4 = __n | 7;
    }
    __dest = operator_new(uVar4 + 1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar4 + 1 | 1;
  }
  memmove(__dest,pbVar6 + (long)pbVar9,__n);
  __dest[__n] = 0;
  return;
}

