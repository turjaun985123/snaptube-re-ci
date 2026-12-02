// rea decompile_all
// name: FUN_00123ee0
// address: 0x123ee0
// body: available
// range: 0x123ee0-0x12437f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12437c to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00123ee0(void)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_790 [128];
  undefined1 auStack_710 [136];
  undefined1 auStack_688 [136];
  undefined1 auStack_600 [136];
  undefined1 auStack_578 [136];
  undefined1 auStack_4f0 [136];
  undefined1 auStack_468 [136];
  undefined1 auStack_3e0 [136];
  undefined1 auStack_358 [136];
  undefined1 auStack_2d0 [136];
  undefined1 auStack_248 [136];
  undefined1 auStack_1c0 [256];
  undefined1 auStack_c0 [136];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0011c7a4(&DAT_0010d89f,0xb,&DAT_0010d8aa,4,auStack_c0);
  FUN_00116328(auStack_1c0,0,0xff);
  FUN_001160a4(auStack_1c0,auStack_c0);
  FUN_0011c7a4(&DAT_0010d8ae,0x11,&DAT_0010d8bf,4,auStack_248);
  FUN_001160a4(auStack_1c0,auStack_248);
  iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    FUN_00116328(auStack_1c0,0,0xff);
    FUN_001160a4(auStack_1c0,auStack_c0);
    FUN_0011c7a4(&DAT_0010d8c3,9,&DAT_0010d8cc,4,auStack_2d0);
    FUN_001160a4(auStack_1c0,auStack_2d0);
    iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    else {
      FUN_00116328(auStack_1c0,0,0xff);
      FUN_001160a4(auStack_1c0,auStack_c0);
      uVar3 = 4;
      FUN_0011c7a4(&DAT_0010d8d0,0x15,&DAT_0010d8e5,4,auStack_358);
      FUN_001160a4(auStack_1c0,auStack_358);
      iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
      if (iVar2 != 0) {
        FUN_00116328(auStack_1c0,0,0xff);
        FUN_001160a4(auStack_1c0,auStack_c0);
        FUN_0011c7a4(&DAT_0010d8e9,0x17,&DAT_0010d900,4,auStack_3e0);
        FUN_001160a4(auStack_1c0,auStack_3e0);
        iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
        if (iVar2 == 0) {
          uVar3 = 5;
        }
        else {
          FUN_00116328(auStack_1c0,0,0xff);
          FUN_001160a4(auStack_1c0,auStack_c0);
          FUN_0011c7a4(&DAT_0010d904,0x17,&DAT_0010d91b,4,auStack_468);
          FUN_001160a4(auStack_1c0,auStack_468);
          iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
          if (iVar2 == 0) {
            uVar3 = 6;
          }
          else {
            FUN_00116328(auStack_1c0,0,0xff);
            FUN_001160a4(auStack_1c0,auStack_c0);
            FUN_0011c7a4(&DAT_0010d91f,0x1a,&DAT_0010d939,4,auStack_4f0);
            FUN_001160a4(auStack_1c0,auStack_4f0);
            iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
            if (iVar2 == 0) {
              uVar3 = 7;
            }
            else {
              FUN_00116328(auStack_1c0,0,0xff);
              FUN_001160a4(auStack_1c0,auStack_c0);
              FUN_0011c7a4(&DAT_0010d93d,0x16,&DAT_0010d953,4,auStack_578);
              FUN_001160a4(auStack_1c0,auStack_578);
              iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
              if (iVar2 == 0) {
                uVar3 = 8;
              }
              else {
                FUN_00116328(auStack_1c0,0,0xff);
                FUN_001160a4(auStack_1c0,auStack_c0);
                FUN_0011c7a4(&DAT_0010d957,0xf,&DAT_0010d966,4,auStack_600);
                FUN_001160a4(auStack_1c0,auStack_600);
                iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
                if (iVar2 == 0) {
                  uVar3 = 9;
                }
                else {
                  FUN_00116328(auStack_1c0,0,0xff);
                  FUN_001160a4(auStack_1c0,auStack_c0);
                  FUN_0011c7a4(&DAT_0010d96a,0x15,&DAT_0010d97f,4,auStack_688);
                  FUN_001160a4(auStack_1c0,auStack_688);
                  iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
                  if (iVar2 == 0) {
                    uVar3 = 10;
                  }
                  else {
                    FUN_00116328(auStack_1c0,0,0xff);
                    FUN_001160a4(auStack_1c0,auStack_c0);
                    FUN_0011c7a4(&DAT_0010d983,0x11,&DAT_0010d994,4,auStack_710);
                    FUN_001160a4(auStack_1c0,auStack_710);
                    iVar2 = FUN_0013de58(0x138,0xffffff9c,auStack_1c0,auStack_790,0);
                    uVar3 = 0xb;
                    if (iVar2 != 0) {
                      uVar3 = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

