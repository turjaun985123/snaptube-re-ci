// rea decompile_all
// name: FUN_00119154
// address: 0x119154
// body: available
// range: 0x119154-0x1196b7 inclusive
// range: 0x1196e4-0x11971f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11971c to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001196b8) */

undefined8 FUN_00119154(long *param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar25;
  long lVar24;
  undefined8 uVar26;
  char local_64c [4];
  undefined1 auStack_648 [136];
  undefined1 auStack_5c0 [136];
  undefined1 auStack_538 [136];
  undefined1 auStack_4b0 [136];
  undefined1 auStack_428 [136];
  undefined1 auStack_3a0 [136];
  undefined1 auStack_318 [136];
  undefined1 auStack_290 [136];
  undefined1 auStack_208 [136];
  undefined1 auStack_180 [136];
  undefined1 auStack_f8 [136];
  long local_70;
  
  lVar15 = DAT_00150928;
  lVar14 = DAT_00150920;
  lVar13 = DAT_00150918;
  lVar12 = DAT_00150910;
  lVar11 = DAT_00150908;
  lVar10 = DAT_00150900;
  lVar9 = DAT_001508f8;
  lVar8 = DAT_001508f0;
  lVar7 = DAT_001508e8;
  lVar6 = DAT_001508e0;
  lVar24 = DAT_001508d8;
  lVar25 = DAT_001508d0;
  lVar5 = DAT_001508c8;
  lVar4 = DAT_001508c0;
  lVar3 = DAT_001508b8;
  lVar2 = DAT_001508b0;
  lVar23 = DAT_001508a8;
  lVar22 = DAT_001508a0;
  lVar21 = DAT_00150898;
  lVar20 = DAT_00150890;
  lVar19 = DAT_00150888;
  lVar18 = DAT_00150880;
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar16 = DAT_00150870 + -0x40e578;
  lVar17 = DAT_00150878 + -0x40e578;
  FUN_0011c7a4(DAT_00150860 + -0x40e578,0x12,DAT_00150868 + -0x40e578,4,auStack_f8);
  FUN_0011c7a4(lVar16,0x23,lVar17,4,auStack_180);
  lVar16 = FUN_0011a0d8(param_1,local_64c,param_2,auStack_f8,auStack_180);
  uVar26 = 0;
  if ((lVar16 == 0) || (local_64c[0] != '\0')) goto LAB_00119668;
  FUN_0011c7a4(lVar18 + -0x40e578,0x19,lVar19 + -0x40e578,4,auStack_208);
  lVar17 = FUN_00117ba8(param_1,auStack_208);
  if (lVar17 == 0) {
    uVar26 = 0;
  }
  else {
    FUN_0011c7a4(lVar20 + -0x40e578,0xf,lVar21 + -0x40e578,4,auStack_290);
    FUN_0011c7a4(lVar22 + -0x40e578,5,lVar23 + -0x40e578,4,auStack_318);
    FUN_0011c7a4(lVar2 + -0x40e578,0x25,lVar3 + -0x40e578,4,auStack_3a0);
    lVar18 = FUN_00119d54(param_1,local_64c,auStack_290,auStack_318,auStack_3a0,lVar17);
    uVar26 = 0;
    if ((lVar18 != 0) && (local_64c[0] == '\0')) {
      if (param_3 == 1) {
LAB_00119434:
        FUN_0011c7a4(lVar25 + -0x40e578,10,lVar24 + -0x40e578,4,auStack_428);
        lVar19 = FUN_00117ba8(param_1,auStack_428);
        if (lVar19 == 0) goto LAB_001195dc;
        lVar20 = FUN_00117ba8(param_1,param_4);
        if (lVar20 == 0) {
          uVar26 = 0;
        }
        else {
          FUN_0011c7a4(lVar6 + -0x40e578,4,lVar7 + -0x40e578,4,auStack_428);
          FUN_0011c7a4(lVar8 + -0x40e578,0x5d,lVar9 + -0x40e578,4,auStack_4b0);
          lVar21 = FUN_0011a0d8(param_1,local_64c,lVar16,auStack_428,auStack_4b0,lVar18,lVar19,
                                lVar20,0);
          uVar26 = 0;
          if ((lVar21 != 0) && (local_64c[0] == '\0')) {
            FUN_0011c7a4(lVar10 + -0x40e578,5,lVar11 + -0x40e578,4,auStack_538);
            lVar22 = FUN_00117ba8(param_1,auStack_538);
            if (lVar22 == 0) {
              uVar26 = 0;
            }
            else {
              FUN_0011c7a4(lVar12 + -0x40e578,9,lVar13 + -0x40e578,4,auStack_5c0);
              FUN_0011c7a4(lVar14 + -0x40e578,0x26,lVar15 + -0x40e578,4,auStack_648);
              lVar23 = FUN_0011a0d8(param_1,local_64c,lVar21,auStack_5c0,auStack_648,lVar22);
              uVar26 = 0;
              if ((lVar23 != 0) && (local_64c[0] == '\0')) {
                uVar26 = FUN_00117998(param_1,lVar23);
                (**(code **)(*param_1 + 0xb8))(param_1,lVar23);
              }
              (**(code **)(*param_1 + 0xb8))(param_1,lVar22);
            }
            (**(code **)(*param_1 + 0xb8))(param_1,lVar21);
          }
          (**(code **)(*param_1 + 0xb8))(param_1,lVar20);
        }
        (**(code **)(*param_1 + 0xb8))(param_1,lVar19);
      }
      else {
        if (param_3 == 0) {
          lVar24 = lVar5;
          lVar25 = lVar4;
          goto LAB_00119434;
        }
LAB_001195dc:
        uVar26 = 0;
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar18);
    }
    (**(code **)(*param_1 + 0xb8))(param_1,lVar17);
  }
  (**(code **)(*param_1 + 0xb8))(param_1,lVar16);
LAB_00119668:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar26;
}

