// rea decompile_all
// name: FUN_001041c8
// address: 0x1041c8
// body: available
// range: 0x1041c8-0x10434b inclusive
// range: 0x1043a4-0x1043c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1043c0 to 0x10f950 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0010434c) */

void FUN_001041c8(long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_20;
  long lStack_18;
  
  lVar1 = tpidr_el0;
  lStack_18 = *(long *)(lVar1 + 0x28);
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar2 = 0;
    local_20 = *(undefined8 *)(DAT_001183d8 + -0x6481e8);
    uVar3 = (ulong)param_2;
    if (param_2 < 8) goto LAB_001042f4;
    if (uVar3 - 9 < 0xfffffffffffffff8) goto LAB_001042f4;
    bVar7 = (byte)((ulong)local_20 >> 8);
    bVar8 = (byte)((ulong)local_20 >> 0x10);
    bVar9 = (byte)((ulong)local_20 >> 0x18);
    bVar10 = (byte)((ulong)local_20 >> 0x20);
    bVar11 = (byte)((ulong)local_20 >> 0x28);
    bVar12 = (byte)((ulong)local_20 >> 0x30);
    bVar13 = (byte)((ulong)local_20 >> 0x38);
    if (param_2 < 0x20) {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar3 & 0xffffffe0;
      puVar4 = (undefined8 *)(param_1 + 0x10);
      uVar5 = uVar2;
      do {
        uVar15 = puVar4[-1];
        uVar14 = puVar4[-2];
        uVar17 = puVar4[1];
        uVar16 = *puVar4;
        uVar5 = uVar5 - 0x20;
        puVar4[-1] = CONCAT17((byte)((ulong)lStack_18 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                              CONCAT16((byte)((ulong)lStack_18 >> 0x30) ^
                                       (byte)((ulong)uVar15 >> 0x30),
                                       CONCAT15((byte)((ulong)lStack_18 >> 0x28) ^
                                                (byte)((ulong)uVar15 >> 0x28),
                                                CONCAT14((byte)((ulong)lStack_18 >> 0x20) ^
                                                         (byte)((ulong)uVar15 >> 0x20),
                                                         CONCAT13((byte)((ulong)lStack_18 >> 0x18) ^
                                                                  (byte)((ulong)uVar15 >> 0x18),
                                                                  CONCAT12((byte)((ulong)lStack_18
                                                                                 >> 0x10) ^
                                                                           (byte)((ulong)uVar15 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  lStack_18 >> 8) ^ (byte)((ulong)uVar15 >> 8),
                                                  (byte)lStack_18 ^ (byte)uVar15)))))));
        puVar4[-2] = CONCAT17(bVar13 ^ (byte)((ulong)uVar14 >> 0x38),
                              CONCAT16(bVar12 ^ (byte)((ulong)uVar14 >> 0x30),
                                       CONCAT15(bVar11 ^ (byte)((ulong)uVar14 >> 0x28),
                                                CONCAT14(bVar10 ^ (byte)((ulong)uVar14 >> 0x20),
                                                         CONCAT13(bVar9 ^ (byte)((ulong)uVar14 >>
                                                                                0x18),
                                                                  CONCAT12(bVar8 ^ (byte)((ulong)
                                                  uVar14 >> 0x10),
                                                  CONCAT11(bVar7 ^ (byte)((ulong)uVar14 >> 8),
                                                           (byte)local_20 ^ (byte)uVar14)))))));
        puVar4[1] = CONCAT17((byte)((ulong)unaff_x30 >> 0x38) ^ (byte)((ulong)uVar17 >> 0x38),
                             CONCAT16((byte)((ulong)unaff_x30 >> 0x30) ^
                                      (byte)((ulong)uVar17 >> 0x30),
                                      CONCAT15((byte)((ulong)unaff_x30 >> 0x28) ^
                                               (byte)((ulong)uVar17 >> 0x28),
                                               CONCAT14((byte)((ulong)unaff_x30 >> 0x20) ^
                                                        (byte)((ulong)uVar17 >> 0x20),
                                                        CONCAT13((byte)((ulong)unaff_x30 >> 0x18) ^
                                                                 (byte)((ulong)uVar17 >> 0x18),
                                                                 CONCAT12((byte)((ulong)unaff_x30 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar17 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  unaff_x30 >> 8) ^ (byte)((ulong)uVar17 >> 8),
                                                  (byte)unaff_x30 ^ (byte)uVar17)))))));
        *puVar4 = CONCAT17((byte)((ulong)unaff_x29 >> 0x38) ^ (byte)((ulong)uVar16 >> 0x38),
                           CONCAT16((byte)((ulong)unaff_x29 >> 0x30) ^ (byte)((ulong)uVar16 >> 0x30)
                                    ,CONCAT15((byte)((ulong)unaff_x29 >> 0x28) ^
                                              (byte)((ulong)uVar16 >> 0x28),
                                              CONCAT14((byte)((ulong)unaff_x29 >> 0x20) ^
                                                       (byte)((ulong)uVar16 >> 0x20),
                                                       CONCAT13((byte)((ulong)unaff_x29 >> 0x18) ^
                                                                (byte)((ulong)uVar16 >> 0x18),
                                                                CONCAT12((byte)((ulong)unaff_x29 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar16 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  unaff_x29 >> 8) ^ (byte)((ulong)uVar16 >> 8),
                                                  (byte)unaff_x29 ^ (byte)uVar16)))))));
        puVar4 = puVar4 + 4;
      } while (uVar5 != 0);
      if (uVar2 == uVar3) goto LAB_001043a4;
      if ((param_2 & 0x18) == 0) goto LAB_001042f4;
    }
    lVar6 = uVar2 - (uVar3 & 0xfffffff8);
    puVar4 = (undefined8 *)(param_1 + uVar2);
    do {
      uVar14 = *puVar4;
      lVar6 = lVar6 + 8;
      *puVar4 = CONCAT17(bVar13 ^ (byte)((ulong)uVar14 >> 0x38),
                         CONCAT16(bVar12 ^ (byte)((ulong)uVar14 >> 0x30),
                                  CONCAT15(bVar11 ^ (byte)((ulong)uVar14 >> 0x28),
                                           CONCAT14(bVar10 ^ (byte)((ulong)uVar14 >> 0x20),
                                                    CONCAT13(bVar9 ^ (byte)((ulong)uVar14 >> 0x18),
                                                             CONCAT12(bVar8 ^ (byte)((ulong)uVar14
                                                                                    >> 0x10),
                                                                      CONCAT11(bVar7 ^ (byte)((ulong
                                                  )uVar14 >> 8),(byte)local_20 ^ (byte)uVar14)))))))
      ;
      puVar4 = puVar4 + 1;
      uVar2 = uVar3 & 0xfffffff8;
    } while (lVar6 != 0);
    for (; uVar2 != uVar3; uVar2 = uVar2 + 1) {
LAB_001042f4:
      *(byte *)(param_1 + uVar2) =
           *(byte *)((ulong)&local_20 | uVar2 & 7) ^ *(byte *)(param_1 + uVar2);
    }
  }
LAB_001043a4:
  if (*(long *)(lVar1 + 0x28) != lStack_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

