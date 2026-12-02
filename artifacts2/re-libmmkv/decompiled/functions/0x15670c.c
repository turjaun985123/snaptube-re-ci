// rea decompile_all
// name: FUN_0015670c
// address: 0x15670c
// body: available
// range: 0x15670c-0x156997 inclusive
// range: 0x1569c8-0x1569cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1569c8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015670c(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_b0;
  undefined1 *puStack_a8;
  undefined1 *local_a0;
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 auStack_68 [16];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_e8 = param_7;
  uStack_e0 = param_8;
  local_d8 = param_9;
  if (DAT_00199178 <= (int)param_2) {
    puStack_88 = auStack_f0 + 0x20;
    local_80 = auStack_f0;
    local_b0 = (undefined1 *)0x0;
    puStack_a8 = (undefined1 *)0x0;
    local_a0 = (undefined1 *)0x0;
    uStack_78 = 0xffffff80ffffffe8;
                    /* try { // try from 001567a4 to 001567bf has its CatchHandler @ 0015699c */
    local_90 = (undefined1 *)register0x00000008;
    uVar3 = __vsnprintf_chk(auStack_68,0x10,0,0x10,param_6,&local_90,param_8,param_9,param_1);
    if ((int)uVar3 < 0) {
      if (((ulong)local_b0 & 1) == 0) {
        local_b0 = (undefined1 *)((ulong)local_b0._1_7_ << 8);
        *(undefined1 *)((ulong)&local_b0 | 1) = 0;
      }
      else {
        puStack_a8 = (undefined1 *)0x0;
        *local_a0 = 0;
      }
    }
    else {
      puVar5 = (undefined1 *)(ulong)uVar3;
      if (uVar3 < 0x10) {
        local_90 = (undefined1 *)CONCAT71(local_90._1_7_,(char)(uVar3 << 1));
        if (uVar3 != 0) {
          memcpy((void *)((ulong)&local_90 | 1),auStack_68,(size_t)puVar5);
        }
        *(undefined1 *)((long)((ulong)&local_90 | 1) + (long)puVar5) = 0;
        if (((ulong)local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
        puStack_a8 = puStack_88;
        local_b0 = local_90;
        local_a0 = local_80;
      }
      else {
        puVar4 = (undefined1 *)((ulong)local_b0 >> 1 & 0x7f);
        if (((ulong)local_b0 & 1) != 0) {
          puVar4 = puStack_a8;
        }
        if (puVar5 < puVar4 || (long)puVar5 - (long)puVar4 == 0) {
          if (((ulong)local_b0 & 1) == 0) {
            local_b0 = (undefined1 *)CONCAT71(local_b0._1_7_,(char)(uVar3 << 1));
            puVar4 = (undefined1 *)((ulong)&local_b0 | 1);
          }
          else {
            puVar4 = local_a0;
            puStack_a8 = puVar5;
          }
          puVar4[(long)puVar5] = 0;
        }
        else {
                    /* try { // try from 00156854 to 00156917 has its CatchHandler @ 0015699c */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_b0,(long)puVar5 - (long)puVar4,'\0');
        }
        puStack_88 = auStack_f0 + 0x20;
        local_80 = auStack_f0;
        puVar4 = local_a0;
        if (((ulong)local_b0 & 1) == 0) {
          puVar4 = (undefined1 *)((long)&local_b0 + 1);
        }
        uStack_78 = 0xffffff80ffffffe8;
        local_90 = (undefined1 *)register0x00000008;
        __vsnprintf_chk(puVar4,puVar5 + 1,0,0xffffffffffffffff,param_6,&local_90);
      }
    }
    if (DAT_001992e0 == (code *)0x0) {
      iVar1 = param_2 + 3;
      if (3 < param_2) {
        iVar1 = 0;
      }
      puVar5 = local_a0;
      if (((ulong)local_b0 & 1) == 0) {
        puVar5 = (undefined1 *)((long)&local_b0 + 1);
      }
                    /* try { // try from 0015693c to 0015695b has its CatchHandler @ 00156998 */
      __android_log_print(iVar1,&DAT_0011ed9a,"<%s:%d::%s> %s",param_3,param_5,param_4,puVar5);
    }
    else {
      (*DAT_001992e0)(param_2,param_3,param_5,param_4,&local_b0);
    }
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

