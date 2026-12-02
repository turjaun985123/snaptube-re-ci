// rea decompile_all
// name: FUN_00190a44
// address: 0x190a44
// body: available
// range: 0x190a44-0x190eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x190ec0 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190ec4 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190ec8 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190ee8 to 0x181134 FUN_00181134 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00190a44(long *param_1,undefined8 param_2)

{
  long *__src;
  short *psVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *__ptr;
  void *pvVar9;
  undefined **ppuVar10;
  char *pcVar11;
  long lVar12;
  undefined1 uVar13;
  char *pcVar14;
  size_t __n;
  long *plVar15;
  undefined1 auVar16 [16];
  long local_d0;
  ulong uStack_c8;
  undefined1 *local_c0 [3];
  undefined1 auStack_a8 [64];
  long *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  
  psVar1 = (short *)*param_1;
  local_60 = &local_58;
  if ((ulong)(param_1[1] - (long)psVar1) < 2) {
LAB_00190a80:
    puVar3 = (undefined8 *)0x0;
  }
  else {
    local_68 = param_1;
    local_58 = param_2;
    if (*psVar1 == 0x7954) {
      *param_1 = (long)(psVar1 + 1);
      uVar7 = FUN_001911f0(&local_68,0);
      pvVar9 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar9 + 8);
      puVar4 = pvVar9;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar4 = malloc(0x1000);
        if (puVar4 == (void *)0x0) {
LAB_00190ec0:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar12 = 0;
        *puVar4 = pvVar9;
        puVar4[1] = 0;
        param_1[0x266] = (long)puVar4;
      }
      *(long *)((long)puVar4 + 8) = lVar12 + 0x20;
      puVar3 = (undefined8 *)((long)puVar4 + lVar12 + 0x10);
      *puVar3 = &PTR_LAB_001a9b58;
      uVar2 = *(ushort *)((long)puVar4 + lVar12 + 0x19);
      *(undefined8 *)((long)puVar4 + lVar12 + 0x20) = uVar7;
      *(undefined1 *)((long)puVar4 + lVar12 + 0x18) = 0x23;
    }
    else {
      if (*psVar1 == 0x6b54) {
        *param_1 = (long)(psVar1 + 1);
        lVar12 = FUN_00185630(param_1,0);
        if (lVar12 == 0) {
          return (undefined8 *)0x0;
        }
        lVar5 = FUN_001911f0(&local_68,0);
        pvVar9 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar9 + 8);
        puVar4 = pvVar9;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) goto LAB_00190ec0;
          lVar8 = 0;
          *puVar4 = pvVar9;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
        lVar6 = (long)puVar4 + lVar8;
        ppuVar10 = &PTR_LAB_001a9bc8;
        *(long *)((long)puVar4 + 8) = lVar8 + 0x20;
        uVar13 = 0x24;
      }
      else {
        if (*psVar1 != 0x6e54) {
          if (*psVar1 == 0x7454) {
            *param_1 = (long)(psVar1 + 1);
            uVar7 = FUN_001911f0(&local_68,2);
            lVar12 = param_1[2];
            lVar5 = param_1[3];
            FUN_0019091c(&local_d0,param_1);
            pcVar11 = (char *)*param_1;
            pcVar14 = (char *)param_1[1];
            __src = param_1 + 5;
            do {
              if ((pcVar11 != pcVar14) && (*pcVar11 == 'E')) {
                lVar8 = 0;
                goto LAB_00190df0;
              }
                    /* try { // try from 00190cfc to 00190d07 has its CatchHandler @ 00190f30 */
              lVar8 = FUN_00190a44(param_1,local_c0);
              puVar4 = (undefined8 *)0x0;
              if (lVar8 == 0) goto LAB_00190e78;
              plVar15 = (long *)param_1[3];
              if (plVar15 == (long *)param_1[4]) {
                __ptr = (long *)param_1[2];
                __n = (long)plVar15 - (long)__ptr;
                if (__ptr == __src) {
                  pvVar9 = malloc(__n * 2);
                  if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (plVar15 != __src) {
                    memcpy(pvVar9,__src,__n);
                  }
                  param_1[2] = (long)pvVar9;
                }
                else {
                  pvVar9 = realloc(__ptr,__n * 2);
                  param_1[2] = (long)pvVar9;
                  if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00190ec4 to 00190ecb has its CatchHandler @ 00190f1c */
                    abort();
                  }
                }
                plVar15 = (long *)((long)pvVar9 + __n);
                param_1[3] = (long)plVar15;
                param_1[4] = (long)((long)pvVar9 + ((long)__n >> 2) * 8);
              }
              param_1[3] = (long)(plVar15 + 1);
              *plVar15 = lVar8;
              pcVar11 = (char *)*param_1;
              pcVar14 = (char *)param_1[1];
            } while ((pcVar11 == pcVar14) || (*pcVar11 != 'Q'));
            uVar13 = *(undefined1 *)((long)param_1 + 0x30a);
            *param_1 = (long)(pcVar11 + 1);
            *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 00190db8 to 00190dbf has its CatchHandler @ 00190eec */
            lVar8 = FUN_00189344(param_1);
            *(undefined1 *)((long)param_1 + 0x30a) = uVar13;
            if ((lVar8 == 0) ||
               ((pcVar11 = (char *)*param_1, pcVar11 == (char *)param_1[1] || (*pcVar11 != 'E')))) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
LAB_00190df0:
              *param_1 = (long)(pcVar11 + 1);
                    /* try { // try from 00190df8 to 00190e03 has its CatchHandler @ 00190f04 */
              auVar16 = FUN_00186260(param_1,lVar5 - lVar12 >> 3);
              pvVar9 = (void *)param_1[0x266];
              lVar12 = *(long *)((long)pvVar9 + 8);
              puVar3 = pvVar9;
              if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
                puVar3 = malloc(0x1000);
                if (puVar3 == (void *)0x0) goto LAB_00190ec0;
                lVar12 = 0;
                *puVar3 = pvVar9;
                puVar3[1] = 0;
                param_1[0x266] = (long)puVar3;
              }
              *(long *)((long)puVar3 + 8) = lVar12 + 0x30;
              puVar4 = (undefined8 *)((long)puVar3 + lVar12 + 0x10);
              *puVar4 = &PTR_LAB_001a9ca8;
              *(undefined1 *)((long)puVar3 + lVar12 + 0x18) = 0x26;
              *(undefined8 *)((long)puVar3 + lVar12 + 0x20) = uVar7;
              *(undefined1 (*) [16])((long)puVar3 + lVar12 + 0x28) = auVar16;
              *(long *)((long)puVar3 + lVar12 + 0x38) = lVar8;
              *(ushort *)((long)puVar3 + lVar12 + 0x19) =
                   *(ushort *)((long)puVar3 + lVar12 + 0x19) & 0xf000 | 0x500;
            }
LAB_00190e78:
            if ((ulong)(*(long *)(local_d0 + 0x2a0) - *(long *)(local_d0 + 0x298) >> 3) < uStack_c8)
            {
                    /* try { // try from 00190ecc to 00190eeb has its CatchHandler @ 00190f18 */
                    /* WARNING: Subroutine does not return */
              FUN_00181134("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",
                           0xa50,&DAT_0011b501);
            }
            *(ulong *)(local_d0 + 0x2a0) = *(long *)(local_d0 + 0x298) + uStack_c8 * 8;
            if (local_c0[0] == auStack_a8) {
              return puVar4;
            }
            free(local_c0[0]);
            return puVar4;
          }
          if (*psVar1 == 0x7054) {
            *param_1 = (long)(psVar1 + 1);
            local_d0 = FUN_00190a44(param_1);
            if (local_d0 == 0) {
              return (undefined8 *)0x0;
            }
            puVar4 = (undefined8 *)FUN_00191340(param_1,&local_d0);
            return puVar4;
          }
          goto LAB_00190a80;
        }
        *param_1 = (long)(psVar1 + 1);
        lVar12 = FUN_001911f0(&local_68,1);
        lVar5 = FUN_001840f8(param_1);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar9 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar9 + 8);
        puVar4 = pvVar9;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) goto LAB_00190ec0;
          lVar8 = 0;
          *puVar4 = pvVar9;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
        lVar6 = (long)puVar4 + lVar8;
        ppuVar10 = &PTR_LAB_001a9c38;
        *(long *)((long)puVar4 + 8) = lVar8 + 0x20;
        uVar13 = 0x25;
      }
      puVar3 = (undefined8 *)(lVar6 + 0x10);
      *puVar3 = ppuVar10;
      uVar2 = *(ushort *)(lVar6 + 0x19);
      *(undefined1 *)(lVar6 + 0x18) = uVar13;
      *(long *)(lVar6 + 0x20) = lVar12;
      *(long *)(lVar6 + 0x28) = lVar5;
    }
    *(ushort *)((long)puVar3 + 9) = uVar2 & 0xf000 | 0x500;
  }
  return puVar3;
}

