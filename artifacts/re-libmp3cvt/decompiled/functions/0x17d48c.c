// rea decompile_all
// name: FUN_0017d48c
// address: 0x17d48c
// body: available
// range: 0x17d48c-0x17d6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d6bc to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0017d48c(mp4ff_t *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  Box *this;
  Box *this_00;
  long lVar3;
  SttsBox *this_01;
  StscBox *this_02;
  StcoBox *this_03;
  StszBox *this_04;
  undefined4 local_70;
  uchar local_6c [4];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(param_1 + 0x70) == 1) &&
     (this = (Box *)parseBox(param_1,*(uint *)(param_1 + 0x78),(Box *)0x0), this != (Box *)0x0)) {
    local_6c[0] = '\x1c';
    Box::removeChild(this,local_6c,1);
    local_70 = 0x6050402;
    this_00 = (Box *)Box::findChild(this,(uchar *)&local_70,4);
    if (this_00 == (Box *)0x0) {
      uVar2 = 0;
    }
    else {
      lVar3 = Box::findChild(this_00,0x8b);
      if (lVar3 == 0) {
        this_01 = (SttsBox *)0x0;
      }
      else {
        this_01 = (SttsBox *)__dynamic_cast(lVar3,&Box::typeinfo,&SttsBox::typeinfo,0);
      }
      lVar3 = Box::findChild(this_00,0x8f);
      if (lVar3 == 0) {
        this_02 = (StscBox *)0x0;
      }
      else {
        this_02 = (StscBox *)__dynamic_cast(lVar3,&Box::typeinfo,&StscBox::typeinfo,0);
      }
      lVar3 = Box::findChild(this_00,0x8e);
      if (lVar3 == 0) {
        this_03 = (StcoBox *)0x0;
      }
      else {
        this_03 = (StcoBox *)__dynamic_cast(lVar3,&Box::typeinfo,&StcoBox::typeinfo,0);
      }
      lVar3 = Box::findChild(this_00,0x8c);
      if (lVar3 == 0) {
        this_04 = (StszBox *)0x0;
      }
      else {
        this_04 = (StszBox *)__dynamic_cast(lVar3,&Box::typeinfo,&StszBox::typeinfo,0);
      }
      uVar2 = 0;
      if ((((this_01 != (SttsBox *)0x0) && (uVar2 = 0, this_02 != (StscBox *)0x0)) &&
          (this_03 != (StcoBox *)0x0)) && (this_04 != (StszBox *)0x0)) {
        SttsBox::setData(this_01,*(int *)(param_2 + 0x28),*(int **)(param_2 + 0x30),
                         *(int **)(param_2 + 0x38));
        StscBox::setData(this_02,*(int *)(param_2 + 0x40),*(int **)(param_2 + 0x48),
                         *(int **)(param_2 + 0x50),*(int **)(param_2 + 0x58));
        StszBox::setData(this_04,*(int *)(param_2 + 0x18),*(int *)(param_2 + 0x1c),
                         *(int **)(param_2 + 0x20));
        StcoBox::setData(this_03,*(int *)(param_2 + 0x60),*(int **)(param_2 + 0x68));
        uVar2 = (**(code **)(*(long *)this + 0x18))
                          (this,*(undefined8 *)(*(long *)param_1 + 0x20),param_3);
      }
    }
    (**(code **)(*(long *)this + 8))(this);
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}

