// rea decompile_all
// name: std::__ndk1::to_wstring
// address: 0x169ea0
// body: available
// range: 0x169ea0-0x16a013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16a010 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::to_wstring(unsigned int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,uint param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte *pbVar3;
  ulong *in_x8;
  byte *pbVar5;
  byte *pbVar4;
  uint *puVar6;
  ulong uVar7;
  undefined1 (*pauVar8) [16];
  ulong uVar9;
  uint *puVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  byte local_3b [11];
  
  pbVar3 = (byte *)FUN_0016af40(local_3b,(ulong)this & 0xffffffff);
  uVar11 = (long)pbVar3 - (long)local_3b;
  if (0x3ffffffffffffff7 < uVar11) {
    FUN_00165640();
LAB_0016a010:
                    /* WARNING: Subroutine does not return */
    FUN_00137294();
  }
  if (uVar11 < 5) {
    puVar10 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar11 << 1);
  }
  else {
    uVar9 = (uVar11 & 0x3ffffffffffffffe) + 2;
    if ((uVar11 | 1) != 5) {
      uVar9 = uVar11 | 1;
    }
    if (0x3ffffffffffffffe < uVar9) goto LAB_0016a010;
    puVar10 = operator_new((uVar9 + 1) * 4);
    in_x8[1] = uVar11;
    in_x8[2] = (ulong)puVar10;
    *in_x8 = uVar9 + 1 | 1;
  }
  if (local_3b != pbVar3) {
    uVar11 = (long)pbVar3 - (long)local_3b;
    if (uVar11 < 0x20) {
      pbVar5 = local_3b;
      puVar6 = puVar10;
    }
    else {
      uVar7 = uVar11 & 0xffffffffffffffe0;
      puVar6 = puVar10 + uVar7;
      pbVar5 = local_3b + uVar7;
      pauVar8 = (undefined1 (*) [16])(local_3b + 0x10);
      puVar10 = puVar10 + 0x10;
      uVar9 = uVar7;
      do {
        auVar13 = pauVar8[-1];
        auVar2 = *pauVar8;
        uVar9 = uVar9 - 0x20;
        pauVar8 = pauVar8 + 2;
        auVar17._8_8_ = 0xffffff0fffffff0e;
        auVar17._0_8_ = 0xffffff0dffffff0c;
        auVar14 = a64_TBL(ZEXT816(0),auVar13,auVar17);
        auVar16._8_8_ = 0xffffff0bffffff0a;
        auVar16._0_8_ = 0xffffff09ffffff08;
        auVar16 = a64_TBL(ZEXT816(0),auVar13,auVar16);
        auVar15._8_8_ = 0xffffff07ffffff06;
        auVar15._0_8_ = 0xffffff05ffffff04;
        auVar17 = a64_TBL(ZEXT816(0),auVar13,auVar15);
        auVar12._8_8_ = 0xffffff03ffffff02;
        auVar12._0_8_ = 0xffffff01ffffff00;
        auVar12 = a64_TBL(ZEXT816(0),auVar13,auVar12);
        auVar18._8_8_ = 0xffffff0fffffff0e;
        auVar18._0_8_ = 0xffffff0dffffff0c;
        auVar18 = a64_TBL(ZEXT816(0),auVar2,auVar18);
        *(long *)(puVar10 + -6) = auVar16._8_8_;
        *(long *)(puVar10 + -8) = auVar16._0_8_;
        *(long *)(puVar10 + -2) = auVar14._8_8_;
        *(long *)(puVar10 + -4) = auVar14._0_8_;
        auVar1._8_8_ = 0xffffff0bffffff0a;
        auVar1._0_8_ = 0xffffff09ffffff08;
        auVar15 = a64_TBL(ZEXT816(0),auVar2,auVar1);
        auVar14._8_8_ = 0xffffff07ffffff06;
        auVar14._0_8_ = 0xffffff05ffffff04;
        auVar14 = a64_TBL(ZEXT816(0),auVar2,auVar14);
        auVar13._8_8_ = 0xffffff03ffffff02;
        auVar13._0_8_ = 0xffffff01ffffff00;
        auVar13 = a64_TBL(ZEXT816(0),auVar2,auVar13);
        *(long *)(puVar10 + -0xe) = auVar12._8_8_;
        *(long *)(puVar10 + -0x10) = auVar12._0_8_;
        *(long *)(puVar10 + -10) = auVar17._8_8_;
        *(long *)(puVar10 + -0xc) = auVar17._0_8_;
        *(long *)(puVar10 + 10) = auVar15._8_8_;
        *(long *)(puVar10 + 8) = auVar15._0_8_;
        *(long *)(puVar10 + 0xe) = auVar18._8_8_;
        *(long *)(puVar10 + 0xc) = auVar18._0_8_;
        *(long *)(puVar10 + 2) = auVar13._8_8_;
        *(long *)puVar10 = auVar13._0_8_;
        *(long *)(puVar10 + 6) = auVar14._8_8_;
        *(long *)(puVar10 + 4) = auVar14._0_8_;
        puVar10 = puVar10 + 0x20;
      } while (uVar9 != 0);
      puVar10 = puVar6;
      if (uVar11 == uVar7) goto LAB_00169fec;
    }
    do {
      pbVar4 = pbVar5 + 1;
      *puVar6 = (uint)*pbVar5;
      pbVar5 = pbVar4;
      puVar10 = puVar6 + 1;
      puVar6 = puVar6 + 1;
    } while (pbVar4 != pbVar3);
  }
LAB_00169fec:
  *puVar10 = 0;
  return;
}

