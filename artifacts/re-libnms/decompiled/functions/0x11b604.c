// rea decompile_all
// name: FUN_0011b604
// address: 0x11b604
// body: available
// range: 0x11b604-0x11bf0b inclusive
// range: 0x11bf48-0x11bf7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11bf7c to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0011bf0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FILE * FUN_0011b604(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *__ptr;
  undefined4 *puVar9;
  FILE *pFVar10;
  int *piVar11;
  long *plVar12;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_d0;
  int local_c0 [4];
  char *local_b0;
  long local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar2 = DAT_001509a0;
  lVar8 = DAT_00150960;
  local_78 = tpidr_el0;
  local_68 = *(long *)(local_78 + 0x28);
  local_80 = DAT_001509c0;
  local_98 = DAT_00150968;
  local_90 = DAT_00150970;
  local_88 = param_1;
  if (*(int *)(DAT_00150978 + -0x30f188) == 0) {
    FUN_00115304(DAT_00150980 + -0x30f188,DAT_00150960 + -0x30f188,DAT_00150988 + -0x30f188);
    *(undefined4 *)(DAT_00150978 + -0x30f188) = 1;
  }
  if (*(int *)(DAT_00150990 + -0x30f188) == 0) {
    FUN_00115304(DAT_00150998 + -0x30f188,DAT_001509a0 + -0x30f188,DAT_001509a8 + -0x30f188);
    *(undefined4 *)(DAT_00150990 + -0x30f188) = 1;
  }
  if (*(int *)(DAT_001509b0 + -0x30f188) == 0) {
    FUN_00115304(DAT_001509b8 + -0x30f188,DAT_001509c0 + -0x30f188,DAT_001509c8 + -0x30f188);
    *(undefined4 *)(DAT_001509b0 + -0x30f188) = 1;
  }
  if (*(int *)(DAT_001509d0 + -0x30f188) == 0) {
    FUN_00115304(DAT_001509d8 + -0x30f188,DAT_001509e0 + -0x30f188,DAT_001509e8 + -0x30f188);
    *(undefined4 *)(DAT_001509d0 + -0x30f188) = 1;
  }
  if (*(int *)(DAT_001509f0 + -0x30f188) == 0) {
    FUN_00115304(DAT_001509f8 + -0x30f188,DAT_00150a00 + -0x30f188,DAT_00150a08 + -0x30f188);
    *(undefined4 *)(DAT_001509f0 + -0x30f188) = 1;
  }
  if (*(int *)(DAT_00150a10 + -0x30f188) == 0) {
    FUN_00115304(DAT_00150a18 + -0x30f188,DAT_00150970 + -0x30f188,DAT_00150a20 + -0x30f188);
    *(undefined4 *)(DAT_00150a10 + -0x30f188) = 1;
  }
  local_b0 = (char *)param_2;
  lVar6 = FUN_001160c8(param_2,0x65);
  lVar7 = FUN_001160c8(local_b0,0x2b);
  if (lVar7 == 0) {
    local_d0 = 0;
    lVar7 = FUN_001160f4(local_b0,0x72);
    lVar8 = local_80;
    if (lVar7 != 0) {
      lVar8 = lVar2;
    }
    local_b0 = (char *)(lVar8 + -0x30f188);
    lVar8 = FUN_0013de58(0x124,local_c0,(ulong)(lVar6 != 0) << 0x13);
    if (lVar8 == -1) goto LAB_0011bcc4;
  }
  else {
    uVar4 = 0x80001;
    local_b0 = (char *)(lVar8 + -0x30f188);
    if (lVar6 == 0) {
      uVar4 = 1;
    }
    local_d0 = 1;
    lVar8 = FUN_0013de58(0x1b0,1,uVar4,0,local_c0);
    if (lVar8 < 0) {
LAB_0011bcc4:
      pFVar10 = (FILE *)0x0;
      goto LAB_0011bed4;
    }
  }
  __ptr = malloc(0x18);
  if (__ptr == (undefined8 *)0x0) {
    FUN_0013de58(0x122,local_c0[0]);
    FUN_0013de58(0x122,local_c0[1]);
    puVar9 = (undefined4 *)__errno();
    pFVar10 = (FILE *)0x0;
    *puVar9 = 0xc;
  }
  else {
    FUN_0011b1e4(DAT_00150a28 + -0x30f188);
    iVar5 = thunk_FUN_0011b544();
    lVar8 = local_98;
    local_80 = CONCAT44(local_80._4_4_,iVar5);
    if (iVar5 == 0) {
      puVar1 = (undefined8 *)(local_98 + -0x30f188);
      lVar2 = local_90 + -0x30f188;
      for (plVar12 = *(long **)(DAT_00150a30 + -0x30f188); plVar12 != (long *)0x0;
          plVar12 = (long *)*plVar12) {
        FUN_0013de58(0x122,*(undefined4 *)(plVar12 + 2));
      }
      if (*local_b0 == 'r') {
        FUN_0013de58(0x122,local_c0[0]);
        if (local_c0[1] != 1) {
          FUN_0011b5b0(local_c0[1],1);
          FUN_0013de58(0x122,local_c0[1]);
        }
        if (local_d0 != 0) {
          FUN_0011b5b0(1,0);
        }
      }
      else {
        FUN_0013de58(0x122,local_c0[1]);
        if (local_c0[0] != 0) {
          FUN_0011b5b0(local_c0[0],0);
          FUN_0013de58(0x122,local_c0[0]);
        }
      }
      uStack_e8 = *(undefined8 *)(lVar8 + -0x30f180);
      local_f0 = *puVar1;
      uStack_d8 = *(undefined8 *)(lVar8 + -0x30f170);
      local_e0 = local_88;
      FUN_0013de58(0x1c6,lVar2,&local_f0,_environ);
      FUN_0013de58(0x146,0x7f);
    }
    else if (iVar5 == -1) {
      puVar9 = (undefined4 *)__errno();
      uVar4 = *puVar9;
      FUN_0011b2e4(DAT_00150a28 + -0x30f188);
      free(__ptr);
      FUN_0013de58(0x122,local_c0[0]);
      FUN_0013de58(0x122,local_c0[1]);
      pFVar10 = (FILE *)0x0;
      *puVar9 = uVar4;
      goto LAB_0011bed4;
    }
    cVar3 = *local_b0;
    if (cVar3 != 'r') {
      piVar11 = local_c0 + 1;
      pFVar10 = fdopen(local_c0[1],local_b0);
    }
    else {
      pFVar10 = fdopen(local_c0[0],local_b0);
      piVar11 = local_c0;
    }
    iVar5 = local_c0[cVar3 == 'r'];
    *(int *)(__ptr + 2) = *piVar11;
    FUN_0013de58(0x122,iVar5);
    __ptr[1] = pFVar10;
    lVar8 = DAT_00150a30;
    *__ptr = *(undefined8 *)(DAT_00150a30 + -0x30f188);
    *(undefined8 **)(lVar8 + -0x30f188) = __ptr;
    lVar8 = DAT_00150a28 + -0x30f188;
    *(undefined4 *)((long)__ptr + 0x14) = (undefined4)local_80;
    FUN_0011b2e4(lVar8);
  }
LAB_0011bed4:
  local_6c = 0x1c4;
  local_70 = 0xf9;
  if (*(long *)(local_78 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pFVar10;
}

