// rea decompile_all
// name: FUN_001553ac
// address: 0x1553ac
// body: available
// range: 0x1553ac-0x1555f7 inclusive
// range: 0x15561c-0x15561f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1555e0 to 0x137200 FUN_00137200 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1555f4 to 0x137294 FUN_00137294 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15561c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_001553ac(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong *puVar9;
  byte *pbVar10;
  ulong __n;
  void *__src;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  lVar6 = param_1[1] - *param_1 >> 4;
  puVar9 = (ulong *)(lVar6 * -0x5555555555555555);
  puVar12 = (undefined1 *)((long)puVar9 + 1);
  if (puVar12 < (undefined1 *)0x555555555555556) {
    lVar7 = param_1[2] - *param_1 >> 4;
    puVar8 = (undefined1 *)(lVar7 * 0x5555555555555556);
    if (puVar8 <= puVar12) {
      puVar8 = puVar12;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar7 * -0x5555555555555555)) {
      puVar8 = (undefined1 *)0x555555555555555;
    }
    if (puVar8 == (undefined1 *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if ((undefined1 *)0x555555555555555 < puVar8) {
        if (*(long *)(lVar3 + 0x28) == lVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_00137294();
        }
        goto LAB_0015561c;
      }
      pvVar4 = operator_new((long)puVar8 * 0x30);
    }
    puVar9 = (ulong *)((long)pvVar4 + lVar6 * 0x10);
    __n = param_2[1];
    if (__n < 0xfffffffffffffff8) {
      __src = (void *)*param_2;
      if (__n < 0x17) {
        puVar12 = (undefined1 *)((long)puVar9 + 1);
        *(char *)puVar9 = (char)((int)__n << 1);
        if (__n != 0) goto LAB_001554d0;
      }
      else {
        uVar2 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar2 = __n | 7;
        }
                    /* try { // try from 001554b8 to 001554bf has its CatchHandler @ 001555f8 */
        puVar12 = operator_new(uVar2 + 1);
        puVar9[1] = __n;
        puVar9[2] = (ulong)puVar12;
        *puVar9 = uVar2 + 1 | 1;
LAB_001554d0:
        memmove(puVar12,__src,__n);
      }
      puVar12[__n] = 0;
      FUN_0015c0d0(puVar9 + 3,param_3);
      pbVar11 = (byte *)*param_1;
      pbVar10 = (byte *)param_1[1];
      puVar1 = (undefined8 *)((long)puVar9 + ((long)pbVar11 - (long)pbVar10));
      if ((long)pbVar11 - (long)pbVar10 != 0) {
        puVar13 = puVar1;
        pbVar14 = pbVar11;
        do {
          uVar17 = *(undefined8 *)(pbVar14 + 8);
          uVar16 = *(undefined8 *)pbVar14;
          puVar13[2] = *(undefined8 *)(pbVar14 + 0x10);
          puVar13[1] = uVar17;
          *puVar13 = uVar16;
          pbVar14[8] = 0;
          pbVar14[9] = 0;
          pbVar14[10] = 0;
          pbVar14[0xb] = 0;
          pbVar14[0xc] = 0;
          pbVar14[0xd] = 0;
          pbVar14[0xe] = 0;
          pbVar14[0xf] = 0;
          pbVar14[0x10] = 0;
          pbVar14[0x11] = 0;
          pbVar14[0x12] = 0;
          pbVar14[0x13] = 0;
          pbVar14[0x14] = 0;
          pbVar14[0x15] = 0;
          pbVar14[0x16] = 0;
          pbVar14[0x17] = 0;
          pbVar15 = pbVar14 + 0x30;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          pbVar14[4] = 0;
          pbVar14[5] = 0;
          pbVar14[6] = 0;
          pbVar14[7] = 0;
          FUN_0015c0d0(puVar13 + 3,pbVar14 + 0x18);
          puVar13 = puVar13 + 6;
          pbVar14 = pbVar15;
        } while (pbVar15 != pbVar10);
        do {
          FUN_0015c2d8(pbVar11 + 0x18);
          if ((*pbVar11 & 1) != 0) {
            operator_delete(*(void **)(pbVar11 + 0x10));
          }
          pbVar11 = pbVar11 + 0x30;
        } while (pbVar11 != pbVar10);
        pbVar10 = (byte *)*param_1;
      }
      *param_1 = (long)puVar1;
      param_1[1] = (long)(puVar9 + 6);
      param_1[2] = (long)((long)pvVar4 + (long)puVar8 * 0x30);
      if (pbVar10 != (byte *)0x0) {
        operator_delete(pbVar10);
      }
      if (*(long *)(lVar3 + 0x28) == lVar5) {
        return puVar9 + 6;
      }
      goto LAB_0015561c;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != lVar5) goto LAB_0015561c;
    FUN_00153400(param_1);
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
                    /* try { // try from 001555dc to 001555e3 has its CatchHandler @ 001555f8 */
                    /* WARNING: Subroutine does not return */
    FUN_00137200(puVar9);
  }
LAB_0015561c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

