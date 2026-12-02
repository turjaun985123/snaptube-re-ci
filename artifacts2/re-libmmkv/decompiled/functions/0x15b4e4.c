// rea decompile_all
// name: FUN_0015b4e4
// address: 0x15b4e4
// body: available
// range: 0x15b4e4-0x15b657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15b654 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015b4e4(long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  void *pvVar2;
  runtime_error *this;
  int *piVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((param_3 & 1) != 0) {
    param_1[9] = param_1[7];
  }
  lVar7 = param_1[8];
  uVar5 = lVar7 - param_1[7];
  uVar9 = param_2 - uVar5;
  if (uVar5 <= param_2 && uVar9 != 0) {
    uVar1 = *(uint *)(param_1[4] + 4);
    if (uVar1 == 0) {
      uVar5 = uVar9 + 0xf & 0xfffffffffffffff0;
    }
    else {
      uVar8 = 0x10 - (ulong)uVar1;
      uVar5 = 0;
      if (uVar8 <= uVar9) {
        uVar5 = (uVar9 + uVar1) - 1 & 0xfffffffffffffff0;
      }
      uVar5 = uVar5 + uVar8;
    }
    lVar6 = param_1[6];
    if ((ulong)(param_1[1] - param_1[3]) <= uVar5) {
      uVar5 = param_1[1] - param_1[3];
    }
    uVar9 = lVar6 - lVar7;
    if (((uVar9 < uVar5) && (param_1[9] != 0)) &&
       (uVar8 = param_1[9] & 0xfffffffffffffff0, uVar8 != 0)) {
      memmove((void *)param_1[5],(void *)(param_1[5] + uVar8),lVar7 - uVar8);
      lVar6 = param_1[6];
      param_1[9] = 0;
      lVar7 = param_1[8] - uVar8;
      uVar9 = lVar6 - lVar7;
      param_1[7] = param_1[7] - uVar8;
      param_1[8] = lVar7;
    }
    if (uVar9 < uVar5) {
      pvVar2 = realloc((void *)param_1[5],lVar6 + uVar5);
      if (pvVar2 == (void *)0x0) {
        this = (runtime_error *)__cxa_allocate_exception(0x10);
        piVar3 = (int *)__errno();
                    /* try { // try from 0015b630 to 0015b63f has its CatchHandler @ 0015b658 */
        pcVar4 = strerror(*piVar3);
        std::runtime_error::runtime_error(this,pcVar4);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(this,&std::runtime_error::typeinfo,std::overflow_error::~overflow_error);
      }
      lVar7 = param_1[8];
      param_1[5] = (long)pvVar2;
      param_1[6] = lVar6 + uVar5;
    }
    else {
      pvVar2 = (void *)param_1[5];
    }
    FUN_0015fbb4(param_1[4],*param_1 + param_1[3],(long)pvVar2 + lVar7,uVar5);
    param_1[3] = param_1[3] + uVar5;
    param_1[8] = param_1[8] + uVar5;
  }
  return;
}

