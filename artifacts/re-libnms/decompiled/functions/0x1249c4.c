// rea decompile_all
// name: FUN_001249c4
// address: 0x1249c4
// body: available
// range: 0x1249c4-0x124daf inclusive
// range: 0x124df0-0x124e27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124e24 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00124d78) */
/* WARNING: Removing unreachable block (ram,0x00124da8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001249c4(undefined8 *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  size_t sVar10;
  long *plVar11;
  long *plVar12;
  char *__string;
  long local_438;
  undefined1 auStack_428 [136];
  undefined1 auStack_3a0 [136];
  undefined1 auStack_318 [136];
  undefined1 auStack_290 [136];
  undefined1 auStack_208 [136];
  undefined1 auStack_180 [136];
  undefined1 auStack_f8 [136];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  FUN_0011c7a4(&DAT_0010da40,5,&DAT_0010da45,4,auStack_f8);
  FUN_0011c7a4(&DAT_0010da49,10,&DAT_0010da53,4,auStack_180);
  FUN_0011c7a4(&DAT_0010da57,8,&DAT_0010da5f,4,auStack_208);
  FUN_0011c7a4(&DAT_0010da63,7,&DAT_0010da6a,4,auStack_290);
  FUN_0011c7a4(&DAT_0010da6e,0xc,&DAT_0010da7a,4,auStack_318);
  FUN_0011c7a4(&DAT_0010da7e,6,&DAT_0010da84,4,auStack_3a0);
  FUN_0011c7a4(&DAT_0010da88,0x15,&DAT_0010da9d,4,auStack_428);
  if ((_environ == (long *)0x0) || (__string = (char *)*_environ, __string == (char *)0x0)) {
    puVar9 = (undefined1 *)0x0;
    sVar10 = 0;
    iVar8 = 0;
  }
  else {
    bVar2 = false;
    iVar8 = 0;
    sVar10 = 0;
    puVar9 = (undefined1 *)0x0;
    local_438 = 0;
    plVar12 = _environ;
    do {
      while( true ) {
        plVar11 = plVar12 + 1;
        sVar4 = strnlen(__string,0x4000);
        if (sVar4 < 0x4000) break;
        __string = (char *)*plVar11;
        plVar12 = plVar11;
        if (__string == (char *)0x0) goto LAB_00124d18;
      }
      if (bVar2) {
        lVar5 = FUN_00115b24(__string);
        if (lVar5 != 0) {
          lVar6 = FUN_00115b98(*plVar12,auStack_f8);
          if (lVar6 != 0) {
            DAT_00151bef = 0xb61;
          }
          lVar6 = FUN_00115b98(*plVar12,auStack_180);
          if (lVar6 != 0) {
            DAT_00151bef = 0xb62;
          }
          lVar6 = FUN_00115b98(*plVar12,auStack_208);
          if ((lVar6 != 0) && (lVar6 = FUN_00115b98(*plVar12,auStack_290), lVar6 != 0)) {
            DAT_00151bef = 0xb63;
          }
          lVar6 = FUN_00115b98(*plVar12,auStack_318);
          if (lVar6 != 0) {
            DAT_00150f4c = 1;
            DAT_00151bef = 0xb64;
          }
          lVar6 = FUN_00115c18(*plVar12,auStack_3a0);
          if (lVar6 != 0) {
            DAT_00150f48 = 1;
            DAT_00151bef = 0xb65;
          }
        }
        lVar6 = *plVar12;
        if (puVar9 == (undefined1 *)0x0) {
          if (lVar6 == 0) {
            puVar9 = (undefined1 *)0x0;
            goto LAB_00124cd0;
          }
LAB_00124c80:
          sVar4 = lVar5 + 3;
          puVar7 = calloc(1,sVar4);
          if (puVar7 != (undefined1 *)0x0) {
            puVar9 = puVar7;
LAB_00124ca0:
            *puVar9 = 0x22;
            FUN_0011630c(puVar9 + 1,lVar6,lVar5);
            *(undefined2 *)(puVar9 + lVar5 + 1) = 0x2c22;
            puVar9 = puVar7;
            sVar10 = sVar4;
            local_438 = lVar5;
          }
        }
        else {
          if ((sVar10 == 0) && (lVar6 != 0)) goto LAB_00124c80;
          if (((sVar10 != 0) && (lVar6 != 0)) &&
             (iVar3 = FUN_00115b68(puVar9 + (sVar10 - local_438) + -2,lVar6), iVar3 != 0)) {
            sVar4 = lVar5 + sVar10 + 3;
            puVar7 = calloc(1,sVar4);
            if (puVar7 == (undefined1 *)0x0) goto LAB_00124cd0;
            FUN_0011630c(puVar7,puVar9,sVar10);
            free(puVar9);
            puVar9 = puVar7 + sVar10;
            goto LAB_00124ca0;
          }
        }
LAB_00124cd0:
        iVar8 = iVar8 + 1;
        __string = (char *)*plVar12;
      }
      lVar5 = FUN_00115c18(__string,auStack_428);
      __string = (char *)*plVar11;
      if (lVar5 != 0 && !bVar2) {
        bVar2 = true;
      }
      plVar12 = plVar11;
    } while (__string != (char *)0x0);
  }
LAB_00124d18:
  if (DAT_00150f4c == 0xa2c2a) {
    DAT_00150f4c = 0;
  }
  if (DAT_00150f48 == 0xa2c2a) {
    DAT_00150f48 = 0;
  }
  if (((puVar9 != (undefined1 *)0x0) && (sVar10 != 0)) &&
     (puVar9[sVar10 - 1] = 0, param_1 != (undefined8 *)0x0)) {
    *param_1 = puVar9;
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar8;
}

