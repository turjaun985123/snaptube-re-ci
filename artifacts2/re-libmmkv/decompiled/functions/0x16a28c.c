// rea decompile_all
// name: std::__ndk1::to_wstring
// address: 0x16a28c
// body: available
// range: 0x16a28c-0x16a503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16a500 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::to_wstring(unsigned long long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,ulonglong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte *pbVar5;
  byte *pbVar6;
  ulong *in_x8;
  byte *pbVar7;
  uint *puVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  ulong uVar11;
  uint *puVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  byte local_45 [16];
  undefined1 auStack_35 [5];
  
  if ((ulong)this >> 0x20 == 0) {
    pbVar5 = (byte *)FUN_0016af40(local_45,(ulong)this & 0xffffffff);
  }
  else {
    if (this < (__ndk1 *)0x2540be400) {
      pbVar6 = local_45;
    }
    else {
      pbVar6 = (byte *)FUN_0016af40(local_45,(ulong)this / 10000000000);
      this = (__ndk1 *)((ulong)this % 10000000000);
    }
    uVar13 = (ulong)this % 100000000;
    pbVar5 = pbVar6 + 10;
    uVar1 = (int)uVar13 + (int)(uVar13 / 1000000) * -1000000;
    uVar2 = uVar1 % 10000;
    *(undefined2 *)pbVar6 =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + ((ulong)this / 100000000) * 2);
    *(undefined2 *)(pbVar6 + 2) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (uVar13 / 1000000) * 2);
    *(undefined2 *)(pbVar6 + 4) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + ((ulong)uVar1 / 10000) * 2);
    *(undefined2 *)(pbVar6 + 6) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (ulong)(uVar2 / 100) * 2);
    *(undefined2 *)(pbVar6 + 8) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (ulong)(uVar2 % 100) * 2);
  }
  uVar13 = (long)pbVar5 - (long)local_45;
  if (0x3ffffffffffffff7 < uVar13) {
    FUN_00165640();
LAB_0016a500:
                    /* WARNING: Subroutine does not return */
    FUN_00137294();
  }
  if (uVar13 < 5) {
    puVar12 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar13 << 1);
  }
  else {
    uVar11 = (uVar13 & 0x3ffffffffffffffe) + 2;
    if ((uVar13 | 1) != 5) {
      uVar11 = uVar13 | 1;
    }
    if (0x3ffffffffffffffe < uVar11) goto LAB_0016a500;
    puVar12 = operator_new((uVar11 + 1) * 4);
    in_x8[1] = uVar13;
    in_x8[2] = (ulong)puVar12;
    *in_x8 = uVar11 + 1 | 1;
  }
  if (local_45 != pbVar5) {
    uVar13 = (long)pbVar5 - (long)local_45;
    if (uVar13 < 0x20) {
      pbVar6 = local_45;
      puVar8 = puVar12;
    }
    else {
      uVar9 = uVar13 & 0xffffffffffffffe0;
      puVar8 = puVar12 + uVar9;
      pbVar6 = local_45 + uVar9;
      pauVar10 = (undefined1 (*) [16])auStack_35;
      puVar12 = puVar12 + 0x10;
      uVar11 = uVar9;
      do {
        auVar15 = pauVar10[-1];
        auVar4 = *pauVar10;
        uVar11 = uVar11 - 0x20;
        pauVar10 = pauVar10 + 2;
        auVar19._8_8_ = 0xffffff0fffffff0e;
        auVar19._0_8_ = 0xffffff0dffffff0c;
        auVar16 = a64_TBL(ZEXT816(0),auVar15,auVar19);
        auVar18._8_8_ = 0xffffff0bffffff0a;
        auVar18._0_8_ = 0xffffff09ffffff08;
        auVar18 = a64_TBL(ZEXT816(0),auVar15,auVar18);
        auVar17._8_8_ = 0xffffff07ffffff06;
        auVar17._0_8_ = 0xffffff05ffffff04;
        auVar19 = a64_TBL(ZEXT816(0),auVar15,auVar17);
        auVar14._8_8_ = 0xffffff03ffffff02;
        auVar14._0_8_ = 0xffffff01ffffff00;
        auVar14 = a64_TBL(ZEXT816(0),auVar15,auVar14);
        auVar20._8_8_ = 0xffffff0fffffff0e;
        auVar20._0_8_ = 0xffffff0dffffff0c;
        auVar20 = a64_TBL(ZEXT816(0),auVar4,auVar20);
        *(long *)(puVar12 + -6) = auVar18._8_8_;
        *(long *)(puVar12 + -8) = auVar18._0_8_;
        *(long *)(puVar12 + -2) = auVar16._8_8_;
        *(long *)(puVar12 + -4) = auVar16._0_8_;
        auVar3._8_8_ = 0xffffff0bffffff0a;
        auVar3._0_8_ = 0xffffff09ffffff08;
        auVar17 = a64_TBL(ZEXT816(0),auVar4,auVar3);
        auVar16._8_8_ = 0xffffff07ffffff06;
        auVar16._0_8_ = 0xffffff05ffffff04;
        auVar16 = a64_TBL(ZEXT816(0),auVar4,auVar16);
        auVar15._8_8_ = 0xffffff03ffffff02;
        auVar15._0_8_ = 0xffffff01ffffff00;
        auVar15 = a64_TBL(ZEXT816(0),auVar4,auVar15);
        *(long *)(puVar12 + -0xe) = auVar14._8_8_;
        *(long *)(puVar12 + -0x10) = auVar14._0_8_;
        *(long *)(puVar12 + -10) = auVar19._8_8_;
        *(long *)(puVar12 + -0xc) = auVar19._0_8_;
        *(long *)(puVar12 + 10) = auVar17._8_8_;
        *(long *)(puVar12 + 8) = auVar17._0_8_;
        *(long *)(puVar12 + 0xe) = auVar20._8_8_;
        *(long *)(puVar12 + 0xc) = auVar20._0_8_;
        *(long *)(puVar12 + 2) = auVar15._8_8_;
        *(long *)puVar12 = auVar15._0_8_;
        *(long *)(puVar12 + 6) = auVar16._8_8_;
        *(long *)(puVar12 + 4) = auVar16._0_8_;
        puVar12 = puVar12 + 0x20;
      } while (uVar11 != 0);
      puVar12 = puVar8;
      if (uVar13 == uVar9) goto LAB_0016a4dc;
    }
    do {
      pbVar7 = pbVar6 + 1;
      *puVar8 = (uint)*pbVar6;
      pbVar6 = pbVar7;
      puVar12 = puVar8 + 1;
      puVar8 = puVar8 + 1;
    } while (pbVar7 != pbVar5);
  }
LAB_0016a4dc:
  *puVar12 = 0;
  return;
}

