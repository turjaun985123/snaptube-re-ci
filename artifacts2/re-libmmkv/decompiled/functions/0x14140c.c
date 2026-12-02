// rea decompile_all
// name: FUN_0014140c
// address: 0x14140c
// body: available
// range: 0x14140c-0x14158f inclusive
// range: 0x1415d8-0x1415db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1415d8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014140c(long param_1,long *param_2,undefined8 param_3,long param_4,int param_5)

{
  void *__dest;
  size_t sVar1;
  long lVar2;
  void *__src;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long local_a0;
  long lStack_98;
  char local_8c;
  byte local_8b;
  size_t local_8a;
  void *local_82;
  char local_78 [10];
  void *local_6e;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = 0;
  if (param_4 != 0) {
    local_a0 = *param_2;
    lStack_98 = (param_2[1] - local_a0 >> 3) * -0x5555555555555555;
    FUN_00158ac4(local_78);
                    /* try { // try from 00141468 to 00141483 has its CatchHandler @ 001415b4 */
    uVar5 = FUN_001596ac(local_78,&local_a0);
    FUN_0015935c(&local_8c,local_78,uVar5);
    FUN_00158c0c(local_78);
    if (*(char *)(param_1 + 0xe8) != '\0') {
      sVar1 = (ulong)local_8b;
      if (local_8c != '\0') {
        sVar1 = local_8a;
      }
      if (sVar1 != 0) {
                    /* try { // try from 001414fc to 0014150b has its CatchHandler @ 001415a0 */
        FUN_0015bec8(local_78,sVar1 + 4);
        __dest = (void *)((ulong)local_78 | 2);
        if (local_78[0] != '\0') {
          __dest = local_6e;
        }
        sVar1 = (ulong)local_8b;
        __src = (void *)((ulong)&local_8c | 2);
        if (local_8c != '\0') {
          sVar1 = local_8a;
          __src = local_82;
        }
        memcpy(__dest,__src,sVar1);
        if (param_5 == 0) {
          iVar4 = 0;
        }
        else {
                    /* try { // try from 00141550 to 00141553 has its CatchHandler @ 00141590 */
          iVar4 = FUN_00151fd0();
          iVar4 = iVar4 + param_5;
        }
        sVar1 = (ulong)local_8b;
        if (local_8c != '\0') {
          sVar1 = local_8a;
        }
        *(int *)((long)__dest + sVar1) = iVar4;
        FUN_0015c178(&local_8c,local_78);
        FUN_0015c2d8(local_78);
      }
    }
                    /* try { // try from 00141494 to 001414ab has its CatchHandler @ 001415a4 */
    uVar3 = FUN_0014f5d8(param_1,&local_8c,param_3,param_4,0);
    FUN_0015c2d8(&local_8c);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}

