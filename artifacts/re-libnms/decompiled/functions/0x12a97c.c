// rea decompile_all
// name: FUN_0012a97c
// address: 0x12a97c
// body: available
// range: 0x12a97c-0x12ae67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12ae64 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a97c(undefined1 *param_1,undefined8 *param_2,long param_3,int param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 local_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = *param_1;
  uStack_5c = param_1[1];
  uStack_58 = param_1[2];
  uStack_54 = param_1[3];
  uStack_5f = param_1[4];
  uStack_5b = param_1[5];
  uStack_57 = param_1[6];
  uStack_53 = param_1[7];
  uStack_5e = param_1[8];
  uStack_5a = param_1[9];
  uStack_56 = param_1[10];
  uStack_52 = param_1[0xb];
  uStack_5d = param_1[0xc];
  uStack_59 = param_1[0xd];
  uStack_55 = param_1[0xe];
  uStack_51 = param_1[0xf];
  FUN_0012a4f4(&local_60,param_3);
  FUN_0012a5c8(&local_60);
  uVar7 = uStack_53;
  uStack_53 = uStack_54;
  uVar6 = uStack_57;
  uVar5 = uStack_58;
  uVar4 = uStack_59;
  uStack_59 = uStack_5c;
  uStack_5c = uStack_5b;
  uStack_5b = uStack_5a;
  uStack_5a = uVar4;
  uStack_54 = uStack_51;
  uStack_51 = uStack_52;
  uStack_58 = uStack_56;
  uStack_57 = uStack_55;
  uStack_56 = uVar5;
  uStack_55 = uVar6;
  uStack_52 = uVar7;
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x10);
  FUN_0012a5c8(&local_60);
  uVar4 = uStack_51;
  uStack_51 = uStack_52;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar22._8_8_ = uVar9;
  auVar22._0_8_ = uVar9;
  uStack_52 = uStack_53;
  uStack_53 = uStack_54;
  uVar9 = a64_TBL(ZEXT816(0),auVar22,0x504070600030201);
  uStack_54 = uVar4;
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x20);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar10._8_8_ = uVar9;
  auVar10._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar10,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x30);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar11._8_8_ = uVar9;
  auVar11._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar11,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x40);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar12._8_8_ = uVar9;
  auVar12._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar12,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x50);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar13._8_8_ = uVar9;
  auVar13._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar13,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x60);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar14._8_8_ = uVar9;
  auVar14._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar14,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x70);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar15._8_8_ = uVar9;
  auVar15._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar15,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x80);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar16._8_8_ = uVar9;
  auVar16._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar16,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  FUN_0012a754(&local_60);
  FUN_0012a4f4(&local_60,param_3 + 0x90);
  FUN_0012a5c8(&local_60);
  uVar5 = uStack_52;
  uVar4 = uStack_54;
  uVar9 = CONCAT17(uStack_55,
                   CONCAT16(uStack_56,
                            CONCAT15(uStack_57,
                                     CONCAT14(uStack_58,
                                              CONCAT13(uStack_59,
                                                       CONCAT12(uStack_5a,
                                                                CONCAT11(uStack_5b,uStack_5c)))))));
  auVar17._8_8_ = uVar9;
  auVar17._0_8_ = uVar9;
  uStack_54 = uStack_51;
  uStack_52 = uStack_53;
  uStack_51 = uVar5;
  uStack_53 = uVar4;
  uVar9 = a64_TBL(ZEXT816(0),auVar17,0x504070600030201);
  uStack_5c = (undefined1)uVar9;
  uStack_5b = (undefined1)((ulong)uVar9 >> 8);
  uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
  uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
  uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
  uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
  uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
  uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
  if (param_4 == 0x80) {
    lVar8 = 0x28;
  }
  else {
    FUN_0012a754(&local_60);
    FUN_0012a4f4(&local_60,param_3 + 0xa0);
    FUN_0012a5c8(&local_60);
    uVar5 = uStack_52;
    uVar4 = uStack_54;
    uVar9 = CONCAT17(uStack_55,
                     CONCAT16(uStack_56,
                              CONCAT15(uStack_57,
                                       CONCAT14(uStack_58,
                                                CONCAT13(uStack_59,
                                                         CONCAT12(uStack_5a,
                                                                  CONCAT11(uStack_5b,uStack_5c))))))
                    );
    auVar18._8_8_ = uVar9;
    auVar18._0_8_ = uVar9;
    uStack_54 = uStack_51;
    uStack_52 = uStack_53;
    uStack_51 = uVar5;
    uStack_53 = uVar4;
    uVar9 = a64_TBL(ZEXT816(0),auVar18,0x504070600030201);
    uStack_5c = (undefined1)uVar9;
    uStack_5b = (undefined1)((ulong)uVar9 >> 8);
    uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
    uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
    uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
    uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
    uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
    uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
    FUN_0012a754(&local_60);
    FUN_0012a4f4(&local_60,param_3 + 0xb0);
    FUN_0012a5c8(&local_60);
    uVar5 = uStack_52;
    uVar4 = uStack_54;
    uVar9 = CONCAT17(uStack_55,
                     CONCAT16(uStack_56,
                              CONCAT15(uStack_57,
                                       CONCAT14(uStack_58,
                                                CONCAT13(uStack_59,
                                                         CONCAT12(uStack_5a,
                                                                  CONCAT11(uStack_5b,uStack_5c))))))
                    );
    auVar19._8_8_ = uVar9;
    auVar19._0_8_ = uVar9;
    uStack_54 = uStack_51;
    uStack_52 = uStack_53;
    uStack_51 = uVar5;
    uStack_53 = uVar4;
    uVar9 = a64_TBL(ZEXT816(0),auVar19,0x504070600030201);
    uStack_5c = (undefined1)uVar9;
    uStack_5b = (undefined1)((ulong)uVar9 >> 8);
    uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
    uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
    uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
    uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
    uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
    uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
    if (param_4 == 0xc0) {
      lVar8 = 0x30;
    }
    else {
      FUN_0012a754(&local_60);
      FUN_0012a4f4(&local_60,param_3 + 0xc0);
      FUN_0012a5c8(&local_60);
      uVar5 = uStack_52;
      uVar4 = uStack_54;
      uVar9 = CONCAT17(uStack_55,
                       CONCAT16(uStack_56,
                                CONCAT15(uStack_57,
                                         CONCAT14(uStack_58,
                                                  CONCAT13(uStack_59,
                                                           CONCAT12(uStack_5a,
                                                                    CONCAT11(uStack_5b,uStack_5c))))
                                        )));
      auVar20._8_8_ = uVar9;
      auVar20._0_8_ = uVar9;
      uStack_54 = uStack_51;
      uStack_52 = uStack_53;
      uStack_51 = uVar5;
      uStack_53 = uVar4;
      uVar9 = a64_TBL(ZEXT816(0),auVar20,0x504070600030201);
      uStack_5c = (undefined1)uVar9;
      uStack_5b = (undefined1)((ulong)uVar9 >> 8);
      uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
      uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
      uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
      uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
      uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
      uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
      FUN_0012a754(&local_60);
      FUN_0012a4f4(&local_60,param_3 + 0xd0);
      FUN_0012a5c8(&local_60);
      uVar5 = uStack_52;
      uVar4 = uStack_54;
      uVar9 = CONCAT17(uStack_55,
                       CONCAT16(uStack_56,
                                CONCAT15(uStack_57,
                                         CONCAT14(uStack_58,
                                                  CONCAT13(uStack_59,
                                                           CONCAT12(uStack_5a,
                                                                    CONCAT11(uStack_5b,uStack_5c))))
                                        )));
      auVar21._8_8_ = uVar9;
      auVar21._0_8_ = uVar9;
      uStack_54 = uStack_51;
      lVar8 = 0x38;
      uStack_52 = uStack_53;
      uStack_51 = uVar5;
      uStack_53 = uVar4;
      uVar9 = a64_TBL(ZEXT816(0),auVar21,0x504070600030201);
      uStack_5c = (undefined1)uVar9;
      uStack_5b = (undefined1)((ulong)uVar9 >> 8);
      uStack_5a = (undefined1)((ulong)uVar9 >> 0x10);
      uStack_59 = (undefined1)((ulong)uVar9 >> 0x18);
      uStack_58 = (undefined1)((ulong)uVar9 >> 0x20);
      uStack_57 = (undefined1)((ulong)uVar9 >> 0x28);
      uStack_56 = (undefined1)((ulong)uVar9 >> 0x30);
      uStack_55 = (undefined1)((ulong)uVar9 >> 0x38);
    }
  }
  FUN_0012a4f4(&local_60,param_3 + lVar8 * 4);
  auVar3[1] = uStack_5f;
  auVar3[0] = local_60;
  auVar3[2] = uStack_5e;
  auVar3[3] = uStack_5d;
  auVar3[4] = uStack_5c;
  auVar3[5] = uStack_5b;
  auVar3[6] = uStack_5a;
  auVar3[7] = uStack_59;
  auVar3[8] = uStack_58;
  auVar3[9] = uStack_57;
  auVar3[10] = uStack_56;
  auVar3[0xb] = uStack_55;
  auVar3[0xc] = uStack_54;
  auVar3[0xd] = uStack_53;
  auVar3[0xe] = uStack_52;
  auVar3[0xf] = uStack_51;
  auVar2._8_8_ = 0xf0b07030e0a0602;
  auVar2._0_8_ = 0xd0905010c080400;
  auVar22 = a64_TBL(ZEXT816(0),auVar3,auVar2);
  param_2[1] = auVar22._8_8_;
  *param_2 = auVar22._0_8_;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

