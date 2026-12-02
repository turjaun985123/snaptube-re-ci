// rea decompile_all
// name: FUN_0015bcc0
// address: 0x15bcc0
// body: available
// range: 0x15bcc0-0x15be9b inclusive
// range: 0x15bec4-0x15bec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15bd98 to 0x15b66c FUN_0015b66c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15be58 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15be98 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15bec4 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015bcc0(long *param_1,undefined1 *param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auStack_65 [29];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = FUN_0015b9ac(param_1,0);
  if ((int)uVar4 < 0) {
    uVar5 = __cxa_allocate_exception(0x10);
                    /* try { // try from 0015be28 to 0015be33 has its CatchHandler @ 0015bea0 */
    FUN_00137264(uVar5,"InvalidProtocolBuffer negativeSize");
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar5,&std::length_error::typeinfo,std::domain_error::~domain_error);
    }
  }
  else {
    uVar8 = (ulong)uVar4;
    if ((ulong)(param_1[1] - param_1[2]) < uVar8) {
      uVar5 = __cxa_allocate_exception(0x10);
                    /* try { // try from 0015be68 to 0015be73 has its CatchHandler @ 0015be9c */
      FUN_00148804(uVar5,"InvalidProtocolBuffer truncatedMessage");
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
      }
    }
    else if (uVar4 < 0x101) {
      FUN_0015b4e4(param_1,uVar8,0);
      lVar6 = param_1[5];
      lVar7 = param_1[7];
      *param_2 = 0;
      FUN_0015853c(auStack_65,lVar6 + lVar7,uVar8);
      FUN_00158704(param_2,auStack_65);
      FUN_0015878c(auStack_65);
      param_1[7] = param_1[7] + uVar8;
      param_1[2] = param_1[2] + uVar8;
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
    }
    else {
      *(uint *)(param_2 + 4) = uVar4;
      *param_2 = 2;
      cVar2 = FUN_001589f0();
      cVar3 = FUN_001589f0(*(undefined2 *)(param_2 + 2));
      param_2[1] = cVar3 + cVar2;
      FUN_0015fc30(param_1[4],*param_1 + param_1[3],param_1[5] + param_1[8],
                   (param_1[8] - param_1[7]) +
                   (ulong)((uint)*(ushort *)(param_2 + 2) + (uint)(byte)(cVar3 + cVar2)),
                   param_2 + 0xc);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        FUN_0015b66c(param_1,uVar8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

