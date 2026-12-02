// rea decompile_all
// name: FUN_0012365c
// address: 0x12365c
// body: available
// range: 0x12365c-0x123bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123bc0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012365c(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  char cVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 auStack_920 [144];
  undefined1 auStack_890 [144];
  undefined1 auStack_800 [144];
  char local_770 [256];
  char local_670 [256];
  undefined1 auStack_570 [144];
  undefined1 auStack_4e0 [144];
  undefined1 auStack_450 [144];
  undefined1 auStack_3c0 [256];
  undefined1 auStack_2c0 [256];
  undefined1 auStack_1c0 [256];
  undefined8 local_c0 [2];
  char local_b0 [16];
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  char *local_88;
  char *local_80;
  undefined8 *local_78;
  long local_70;
  long local_68;
  
  local_70 = tpidr_el0;
  local_68 = *(long *)(local_70 + 0x28);
  if (DAT_00152140 == 0) {
    FUN_00115304(&LAB_0010d834,&DAT_00152138,&DAT_0010d844);
    DAT_00152140 = 1;
  }
  if (DAT_00152148 == 0) {
    FUN_00115304(&DAT_0010d83c,&DAT_00152144,&DAT_0010d840);
    DAT_00152148 = 1;
  }
  local_80 = local_b0;
  local_78 = local_c0;
  puVar11 = auStack_4e0;
  local_88 = local_670;
  local_98 = auStack_890;
  local_a0 = auStack_920;
  local_b0[0] = '\0';
  local_c0[0] = 0;
  memset(auStack_1c0,0,0xff);
  local_90 = auStack_2c0;
  memset(auStack_2c0,0,0xff);
  memset(auStack_3c0,0,0xff);
  pvVar6 = (void *)FUN_00118dc0(param_1,param_2);
  if (pvVar6 != (void *)0x0) {
    lVar7 = FUN_00115b24();
    if (*(char *)((long)pvVar6 + lVar7 + -1) == '/') {
      FUN_0011c7a4(&DAT_0010d7dd,6,&DAT_0010d7e3,4,auStack_450);
      puVar11 = auStack_450;
    }
    else {
      FUN_0011c7a4(&DAT_0010d7e7,7,&DAT_0010d7ee,4,puVar11);
    }
    FUN_00116410(auStack_3c0,0xff,puVar11,pvVar6);
    free(pvVar6);
  }
  iVar4 = FUN_0013de58(0x121,0xffffff9c,auStack_3c0,0x42,0x1a0,0);
  puVar11 = local_90;
  if (0 < iVar4) {
    FUN_0011c7a4(&DAT_0010d7f2,0xf,&DAT_0010d801,4,auStack_570);
    uVar8 = FUN_0013de58(0x195);
    FUN_00116410(auStack_1c0,0xff,auStack_570,uVar8,iVar4);
    iVar5 = FUN_0013de58(0x137,0xffffff9c,auStack_1c0,puVar11,0xff);
    if (iVar5 < 0) {
      FUN_00115dac(puVar11,auStack_3c0,0xfe);
    }
    FUN_0013de58(0x122,iVar4);
  }
  pcVar3 = local_88;
  memset(local_88,0,0xff);
  pvVar6 = (void *)FUN_00118aa8(param_1,param_2);
  if (pvVar6 != (void *)0x0) {
    FUN_00115dac(pcVar3,pvVar6,0xfe);
    free(pvVar6);
  }
  memset(local_770,0,0xff);
  FUN_0011c7a4(&DAT_0010d805,0xb,&DAT_0010d810,4,auStack_800);
  lVar7 = FUN_00115b98(puVar11,auStack_800);
  puVar2 = local_98;
  if (lVar7 == 0) {
    FUN_0011c7a4(&DAT_0010d814,0xd,&DAT_0010d821,4,local_98);
    lVar7 = FUN_00115b98(puVar11,puVar2);
    puVar1 = local_a0;
    if (lVar7 == 0) {
      FUN_0011c7a4(&DAT_0010d825,10,&DAT_0010d82f,4,local_a0);
      lVar7 = FUN_00115b98(puVar11,puVar1);
      if (lVar7 != 0) {
        lVar9 = FUN_00115b24(puVar1);
        cVar12 = *(char *)(lVar7 + lVar9);
        if (cVar12 != '/') {
          lVar13 = 0;
          do {
            if ((cVar12 == '\0') || (0xfe < (uint)lVar13)) break;
            local_770[lVar13] = cVar12;
            cVar12 = *(char *)(lVar9 + lVar7 + 1 + lVar13);
            lVar13 = lVar13 + 1;
          } while (cVar12 != '/');
        }
      }
    }
    else {
      lVar9 = FUN_00115b24(puVar2);
      cVar12 = *(char *)(lVar7 + lVar9);
      if (cVar12 != '/') {
        lVar13 = 0;
        do {
          if ((cVar12 == '\0') || (0xfe < (uint)lVar13)) break;
          local_770[lVar13] = cVar12;
          cVar12 = *(char *)(lVar9 + lVar7 + 1 + lVar13);
          lVar13 = lVar13 + 1;
        } while (cVar12 != '/');
      }
    }
  }
  else {
    lVar9 = FUN_00115b24(auStack_800);
    cVar12 = *(char *)(lVar7 + lVar9);
    if (cVar12 != '/') {
      lVar13 = 0;
      do {
        if ((cVar12 == '\0') || (0xfe < (uint)lVar13)) break;
        local_770[lVar13] = cVar12;
        cVar12 = *(char *)(lVar9 + lVar7 + 1 + lVar13);
        lVar13 = lVar13 + 1;
      } while (cVar12 != '/');
    }
  }
  uVar10 = FUN_0013de58(0x197);
  if ((uint)uVar10 + (int)((uVar10 >> 5 & 0x7ffffff) / 0xc35) * -100000 >> 4 < 0x271) {
    DAT_00151b95 = 0x2be0;
  }
  if ((local_770[0] == '\0') || (*pcVar3 == '\0')) {
LAB_00123b48:
    puVar14 = local_78;
    if (*local_80 == '\0') goto LAB_00123b88;
  }
  else {
    iVar4 = FUN_00115b40(pcVar3,local_770);
    puVar14 = local_78;
    if (iVar4 == 0) {
      if ((uint)uVar10 < 100000) goto LAB_00123b48;
      FUN_001164a0(local_78,&DAT_00152138,local_770,uVar10 & 0xffffffff);
    }
    else {
      FUN_001164a0(local_78,&DAT_00152144,local_770);
    }
    *local_80 = '\x01';
  }
  DAT_00151b79 = 0x2f1;
LAB_00123b88:
  if (*(long *)(local_70 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*puVar14);
  }
  return;
}

