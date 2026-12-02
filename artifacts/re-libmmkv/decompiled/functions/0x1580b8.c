// rea decompile_all
// name: FUN_001580b8
// address: 0x1580b8
// body: available
// range: 0x1580b8-0x1582ff inclusive
// range: 0x158444-0x158447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x158298 to 0x18ba50 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x158444 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_001580b8(long *param_1,byte *param_2)

{
  __ndk1 *this;
  __ndk1 *this_00;
  long lVar1;
  ulong uVar2;
  logic_error *this_01;
  ulong uVar3;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  byte *__src;
  ulong uVar4;
  byte local_108 [16];
  void *local_f8;
  byte local_f0 [16];
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  basic_string abStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this = (__ndk1 *)(ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    this = *(__ndk1 **)(param_2 + 8);
  }
  if ((uint)this < 0x80) {
    uVar3 = (ulong)this & 0xffffffff;
  }
  else {
    uVar4 = (ulong)this & 0xffffffff;
    do {
      FUN_00157ad0(param_1,(uint)uVar4 | 0xffffff80);
      uVar3 = (ulong)((uint)uVar4 >> 7);
      uVar2 = uVar4 >> 0xe;
      uVar4 = uVar3;
    } while ((int)uVar2 != 0);
  }
  FUN_00157ad0(param_1,uVar3);
  this_00 = (__ndk1 *)param_1[2];
  if ((__ndk1 *)param_1[1] < this_00 + (long)this) {
    std::__ndk1::to_string(this_00,extraout_x1);
                    /* try { // try from 0015819c to 001581af has its CatchHandler @ 00158418 */
    FUN_00157758(local_c0,"m_position: ",local_d8);
                    /* try { // try from 001581b0 to 001581c3 has its CatchHandler @ 001583f8 */
    FUN_001576fc(local_a8,local_c0,", numberOfBytes: ");
                    /* try { // try from 001581c4 to 001581cf has its CatchHandler @ 001583d8 */
    std::__ndk1::to_string(this,extraout_x1_00);
                    /* try { // try from 001581d0 to 001581df has its CatchHandler @ 001583b8 */
    FUN_001576ac(local_90,local_a8,local_f0);
                    /* try { // try from 001581e0 to 001581f3 has its CatchHandler @ 00158398 */
    FUN_001576fc(local_78,local_90,", m_size: ");
                    /* try { // try from 001581f8 to 001581ff has its CatchHandler @ 00158378 */
    std::__ndk1::to_string((__ndk1 *)param_1[1],extraout_x1_01);
                    /* try { // try from 00158200 to 0015820f has its CatchHandler @ 00158324 */
    FUN_001576ac(abStack_60,local_78,local_108);
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if ((local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
    if ((local_c0[0] & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_d8[0] & 1) != 0) {
      operator_delete(local_c8);
    }
    this_01 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0015825c to 00158263 has its CatchHandler @ 00158308 */
    std::logic_error::logic_error(this_01,abStack_60);
    *(undefined ***)this_01 = &PTR__domain_error_00190838;
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00158284 to 0015829b has its CatchHandler @ 00158300 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(this_01,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
    }
  }
  else {
    __src = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __src = param_2 + 1;
    }
    memcpy(this_00 + *param_1,__src,(size_t)this);
    param_1[2] = (long)(this + param_1[2]);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

