// rea decompile_all
// name: std::__ndk1::to_wstring
// address: 0x169bd4
// body: available
// range: 0x169bd4-0x169e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x169e9c to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::to_wstring(long long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte *pbVar6;
  byte *pbVar7;
  ulong *in_x8;
  byte *pbVar8;
  uint *puVar9;
  ulong uVar10;
  undefined1 (*pauVar11) [16];
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  byte local_44 [16];
  undefined1 auStack_34 [4];
  
  pbVar6 = local_44;
  pbVar7 = auStack_34 + 4;
  if ((long)this < 0) {
    pbVar6 = (byte *)((ulong)pbVar6 | 1);
    this = (__ndk1 *)-(long)this;
    local_44[0] = 0x2d;
  }
  if ((0x13 < (long)pbVar7 - (long)pbVar6) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_001232b8 + (ulong)uVar1 * 8))) + 1) <=
     (long)pbVar7 - (long)pbVar6)) {
    if ((ulong)this >> 0x20 == 0) {
      pbVar7 = (byte *)FUN_0016af40(pbVar6,(ulong)this & 0xffffffff);
    }
    else {
      if ((__ndk1 *)0x2540be3ff < this) {
        pbVar6 = (byte *)FUN_0016af40(pbVar6,(ulong)this / 10000000000);
        this = (__ndk1 *)((ulong)this % 10000000000);
      }
      pbVar7 = pbVar6 + 10;
      uVar1 = (int)this + (int)((ulong)this / 100000000) * -100000000;
      uVar2 = uVar1 % 1000000;
      uVar3 = uVar2 % 10000;
      *(undefined2 *)pbVar6 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + ((ulong)this / 100000000) * 2);
      *(undefined2 *)(pbVar6 + 2) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + ((ulong)uVar1 / 1000000) * 2);
      *(undefined2 *)(pbVar6 + 4) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + ((ulong)uVar2 / 10000) * 2);
      *(undefined2 *)(pbVar6 + 6) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + (ulong)(uVar3 / 100) * 2);
      *(undefined2 *)(pbVar6 + 8) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + (ulong)(uVar3 % 100) * 2);
    }
  }
  uVar14 = (long)pbVar7 - (long)local_44;
  if (0x3ffffffffffffff7 < uVar14) {
    FUN_00165640();
LAB_00169e9c:
                    /* WARNING: Subroutine does not return */
    FUN_00137294();
  }
  if (uVar14 < 5) {
    puVar13 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar14 << 1);
  }
  else {
    uVar12 = (uVar14 & 0x3ffffffffffffffe) + 2;
    if ((uVar14 | 1) != 5) {
      uVar12 = uVar14 | 1;
    }
    if (0x3ffffffffffffffe < uVar12) goto LAB_00169e9c;
    puVar13 = operator_new((uVar12 + 1) * 4);
    in_x8[1] = uVar14;
    in_x8[2] = (ulong)puVar13;
    *in_x8 = uVar12 + 1 | 1;
  }
  if (local_44 != pbVar7) {
    uVar14 = (long)pbVar7 - (long)local_44;
    if (uVar14 < 0x20) {
      pbVar6 = local_44;
      puVar9 = puVar13;
    }
    else {
      uVar10 = uVar14 & 0xffffffffffffffe0;
      puVar9 = puVar13 + uVar10;
      pbVar6 = local_44 + uVar10;
      pauVar11 = (undefined1 (*) [16])auStack_34;
      puVar13 = puVar13 + 0x10;
      uVar12 = uVar10;
      do {
        auVar16 = pauVar11[-1];
        auVar5 = *pauVar11;
        uVar12 = uVar12 - 0x20;
        pauVar11 = pauVar11 + 2;
        auVar20._8_8_ = 0xffffff0fffffff0e;
        auVar20._0_8_ = 0xffffff0dffffff0c;
        auVar17 = a64_TBL(ZEXT816(0),auVar16,auVar20);
        auVar19._8_8_ = 0xffffff0bffffff0a;
        auVar19._0_8_ = 0xffffff09ffffff08;
        auVar19 = a64_TBL(ZEXT816(0),auVar16,auVar19);
        auVar18._8_8_ = 0xffffff07ffffff06;
        auVar18._0_8_ = 0xffffff05ffffff04;
        auVar20 = a64_TBL(ZEXT816(0),auVar16,auVar18);
        auVar15._8_8_ = 0xffffff03ffffff02;
        auVar15._0_8_ = 0xffffff01ffffff00;
        auVar15 = a64_TBL(ZEXT816(0),auVar16,auVar15);
        auVar21._8_8_ = 0xffffff0fffffff0e;
        auVar21._0_8_ = 0xffffff0dffffff0c;
        auVar21 = a64_TBL(ZEXT816(0),auVar5,auVar21);
        *(long *)(puVar13 + -6) = auVar19._8_8_;
        *(long *)(puVar13 + -8) = auVar19._0_8_;
        *(long *)(puVar13 + -2) = auVar17._8_8_;
        *(long *)(puVar13 + -4) = auVar17._0_8_;
        auVar4._8_8_ = 0xffffff0bffffff0a;
        auVar4._0_8_ = 0xffffff09ffffff08;
        auVar18 = a64_TBL(ZEXT816(0),auVar5,auVar4);
        auVar17._8_8_ = 0xffffff07ffffff06;
        auVar17._0_8_ = 0xffffff05ffffff04;
        auVar17 = a64_TBL(ZEXT816(0),auVar5,auVar17);
        auVar16._8_8_ = 0xffffff03ffffff02;
        auVar16._0_8_ = 0xffffff01ffffff00;
        auVar16 = a64_TBL(ZEXT816(0),auVar5,auVar16);
        *(long *)(puVar13 + -0xe) = auVar15._8_8_;
        *(long *)(puVar13 + -0x10) = auVar15._0_8_;
        *(long *)(puVar13 + -10) = auVar20._8_8_;
        *(long *)(puVar13 + -0xc) = auVar20._0_8_;
        *(long *)(puVar13 + 10) = auVar18._8_8_;
        *(long *)(puVar13 + 8) = auVar18._0_8_;
        *(long *)(puVar13 + 0xe) = auVar21._8_8_;
        *(long *)(puVar13 + 0xc) = auVar21._0_8_;
        *(long *)(puVar13 + 2) = auVar16._8_8_;
        *(long *)puVar13 = auVar16._0_8_;
        *(long *)(puVar13 + 6) = auVar17._8_8_;
        *(long *)(puVar13 + 4) = auVar17._0_8_;
        puVar13 = puVar13 + 0x20;
      } while (uVar12 != 0);
      puVar13 = puVar9;
      if (uVar14 == uVar10) goto LAB_00169e78;
    }
    do {
      pbVar8 = pbVar6 + 1;
      *puVar9 = (uint)*pbVar6;
      pbVar6 = pbVar8;
      puVar13 = puVar9 + 1;
      puVar9 = puVar9 + 1;
    } while (pbVar8 != pbVar7);
  }
LAB_00169e78:
  *puVar13 = 0;
  return;
}

