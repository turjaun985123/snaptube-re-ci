// rea decompile_all
// name: FUN_001718cc
// address: 0x1718cc
// body: available
// range: 0x1718cc-0x171a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x171a80 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x171a84 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x171a88 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001718cc(long *param_1,undefined8 *param_2)

{
  long *__src;
  char *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  long *__ptr;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  size_t __n;
  undefined1 uVar8;
  undefined8 *puVar9;
  long *plVar10;
  void *pvVar11;
  
  pcVar5 = (char *)*param_1;
  pcVar7 = (char *)param_1[1];
  if (pcVar5 != pcVar7) {
    __src = param_1 + 0x28;
    do {
      if (*pcVar5 != 'W') {
        return 0;
      }
      pcVar1 = pcVar5 + 1;
      *param_1 = (long)pcVar1;
      if ((pcVar1 == pcVar7) || (*pcVar1 != 'P')) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
        *param_1 = (long)(pcVar5 + 2);
      }
      lVar2 = FUN_00171d38(param_1);
      if (lVar2 == 0) {
        return 1;
      }
      pvVar11 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar11 + 8);
      puVar3 = pvVar11;
      if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
        puVar3 = malloc(0x1000);
        if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar6 = 0;
        *puVar3 = pvVar11;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
      }
      uVar4 = *param_2;
      *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
      puVar9 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
      *puVar9 = &PTR_LAB_001916e8;
      *(undefined8 *)((long)puVar3 + lVar6 + 0x20) = uVar4;
      *(long *)((long)puVar3 + lVar6 + 0x28) = lVar2;
      *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x1b;
      *(undefined1 *)((long)puVar3 + lVar6 + 0x30) = uVar8;
      *(ushort *)((long)puVar3 + lVar6 + 0x19) =
           *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
      *param_2 = puVar9;
      plVar10 = (long *)param_1[0x26];
      if (plVar10 == (long *)param_1[0x27]) {
        __ptr = (long *)param_1[0x25];
        __n = (long)plVar10 - (long)__ptr;
        if (__ptr == __src) {
          pvVar11 = malloc(__n * 2);
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar10 != __src) {
            memcpy(pvVar11,__src,__n);
          }
          param_1[0x25] = (long)pvVar11;
        }
        else {
          pvVar11 = realloc(__ptr,__n * 2);
          param_1[0x25] = (long)pvVar11;
          if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar10 = (long *)((long)pvVar11 + __n);
        param_1[0x27] = (long)((long)pvVar11 + ((long)__n >> 2) * 8);
      }
      param_1[0x26] = (long)(plVar10 + 1);
      *plVar10 = (long)puVar9;
      pcVar5 = (char *)*param_1;
      pcVar7 = (char *)param_1[1];
    } while (pcVar5 != pcVar7);
  }
  return 0;
}

