// rea decompile_all
// name: FUN_00156b64
// address: 0x156b64
// body: available
// range: 0x156b64-0x156c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x156c6c to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00156b64(undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar2 = FUN_00156c84();
  uVar5 = uVar2 & 0x7f;
  if (((uint)uVar2 >> 7 & 1) != 0) {
    uVar2 = FUN_00156c84(param_1);
    uVar5 = uVar5 | (uVar2 & 0x7f) << 7;
    if (((uint)uVar2 >> 7 & 1) != 0) {
      uVar2 = FUN_00156c84(param_1);
      uVar5 = uVar5 | (uVar2 & 0x7f) << 0xe;
      if (((uint)uVar2 >> 7 & 1) != 0) {
        uVar2 = FUN_00156c84(param_1);
        uVar5 = uVar5 | (uVar2 & 0x7f) << 0x15;
        if (((uint)uVar2 >> 7 & 1) != 0) {
          uVar2 = FUN_00156c84(param_1);
          uVar5 = uVar5 | (uVar2 & 0x7f) << 0x1c;
          if (((uint)uVar2 >> 7 & 1) != 0) {
            uVar1 = FUN_00156c84(param_1);
            uVar5 = uVar5 | (ulong)(uVar1 & 0x7f) << 0x23;
            if ((uVar1 >> 7 & 1) != 0) {
              uVar1 = FUN_00156c84(param_1);
              uVar5 = uVar5 | (ulong)(uVar1 & 0x7f) << 0x2a;
              if ((uVar1 >> 7 & 1) != 0) {
                uVar1 = FUN_00156c84(param_1);
                uVar5 = uVar5 | (ulong)(uVar1 & 0x7f) << 0x31;
                if ((uVar1 >> 7 & 1) != 0) {
                  uVar1 = FUN_00156c84(param_1);
                  uVar5 = uVar5 | (ulong)(uVar1 & 0x7f) << 0x38;
                  if ((uVar1 >> 7 & 1) != 0) {
                    lVar3 = FUN_00156c84(param_1);
                    if (((uint)lVar3 >> 7 & 1) != 0) {
                      uVar4 = __cxa_allocate_exception(0x10);
                    /* try { // try from 00156c4c to 00156c57 has its CatchHandler @ 00156c70 */
                      FUN_00156eb4(uVar4,"InvalidProtocolBuffer malformedInt64");
                    /* WARNING: Subroutine does not return */
                      __cxa_throw(uVar4,&std::invalid_argument::typeinfo,
                                  std::domain_error::~domain_error);
                    }
                    return uVar5 | lVar3 << 0x3f;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar5;
}

