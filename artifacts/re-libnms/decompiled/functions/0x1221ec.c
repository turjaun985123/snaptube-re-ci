// rea decompile_all
// name: FUN_001221ec
// address: 0x1221ec
// body: available
// range: 0x1221ec-0x122697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122694 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001221ec(long param_1)

{
  undefined1 *puVar1;
  int iVar2;
  char *__ptr;
  ulong uVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined4 uStack_928;
  undefined4 local_924;
  undefined4 uStack_920;
  undefined8 uStack_91c;
  undefined1 *local_910 [14];
  undefined1 auStack_8a0 [144];
  undefined1 auStack_810 [144];
  undefined1 auStack_780 [144];
  undefined1 auStack_6f0 [144];
  undefined1 auStack_660 [144];
  undefined1 auStack_5d0 [144];
  undefined1 auStack_540 [144];
  undefined1 auStack_4b0 [144];
  undefined1 auStack_420 [144];
  undefined1 auStack_390 [144];
  undefined1 auStack_300 [144];
  undefined1 auStack_270 [144];
  undefined1 auStack_1e0 [144];
  undefined1 auStack_150 [152];
  long local_b8;
  undefined1 *local_b0;
  undefined1 *local_a8;
  long local_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined1 *local_70;
  long local_68;
  
  local_a0 = tpidr_el0;
  local_68 = *(long *)(local_a0 + 0x28);
  local_b8 = param_1;
  if (DAT_0015207c == 0) {
    FUN_00115304(&DAT_0010d59c,&DAT_00152074,&DAT_0010d7cc);
    DAT_0015207c = 1;
  }
  if (DAT_00152088 == 0) {
    FUN_00115304(&LAB_0010d5a4,&DAT_00152080,&DAT_0010d7c4);
    DAT_00152088 = 1;
  }
  if (DAT_001520d4 == 0) {
    FUN_00115304(&DAT_0010d738,&DAT_001520d0,&DAT_0010d788);
    DAT_001520d4 = 1;
  }
  puVar5 = auStack_150;
  local_70 = auStack_270;
  local_78 = auStack_300;
  local_80 = auStack_390;
  local_88 = auStack_420;
  local_90 = auStack_4b0;
  local_98 = auStack_540;
  local_a8 = auStack_8a0;
  local_b0 = auStack_1e0;
  FUN_0011c7a4(&DAT_0010d5dd,0x15,&DAT_0010d5f2,4,puVar5);
  FUN_0011c7a4(&DAT_0010d5f6,0x10,&DAT_0010d606,4,auStack_1e0);
  FUN_0011c7a4(&DAT_0010d60a,0xe,&DAT_0010d618,4,local_70);
  FUN_0011c7a4(&DAT_0010d61c,0x17,&DAT_0010d633,4,local_78);
  FUN_0011c7a4(&DAT_0010d637,0xd,&DAT_0010d644,4,local_80);
  FUN_0011c7a4(&DAT_0010d648,0x17,&DAT_0010d65f,4,local_88);
  FUN_0011c7a4(&DAT_0010d663,0xf,&DAT_0010d672,4,local_90);
  FUN_0011c7a4(&DAT_0010d676,0x13,&DAT_0010d689,4,local_98);
  FUN_0011c7a4(&DAT_0010d68d,0x17,&DAT_0010d6a4,4,auStack_5d0);
  FUN_0011c7a4(&DAT_0010d6a8,0x10,&DAT_0010d6b8,4,auStack_660);
  FUN_0011c7a4(&DAT_0010d6bc,0x17,&DAT_0010d6d3,4,auStack_6f0);
  FUN_0011c7a4(&DAT_0010d6d7,0xe,&DAT_0010d6e5,4,auStack_780);
  FUN_0011c7a4(&DAT_0010d6e9,0x21,&DAT_0010d70a,4,auStack_810);
  puVar1 = local_a8;
  FUN_0011c7a4(&DAT_0010d70e,0x24,&DAT_0010d732,4,local_a8);
  local_910[1] = local_b0;
  local_910[0xd] = puVar1;
  local_910[2] = local_70;
  local_910[3] = local_78;
  local_910[4] = local_80;
  local_910[5] = local_88;
  local_910[6] = local_90;
  local_910[7] = local_98;
  local_910[0] = puVar5;
  local_910[8] = auStack_5d0;
  local_910[9] = auStack_660;
  local_910[10] = auStack_6f0;
  local_910[0xb] = auStack_780;
  local_910[0xc] = auStack_810;
  __ptr = calloc(1,0x77f);
  if (__ptr == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    lVar6 = 8;
    while( true ) {
      uStack_91c = 0;
      uStack_920 = 0;
      uStack_938 = 0;
      local_940 = 0;
      uStack_928 = 0;
      local_924 = 0;
      uStack_930 = 0;
      uStack_958 = 0;
      local_960 = 0;
      uStack_948 = 0;
      uStack_950 = 0;
      uStack_968 = 0;
      local_970 = 0;
      iVar2 = FUN_00118718(puVar5,&local_970);
      if ((0 < iVar2) &&
         ((iVar2 = FUN_00115b40(puVar5,auStack_780), iVar2 != 0 ||
          (iVar2 = FUN_00115b40(&local_970,&DAT_001520d0), iVar2 == 0)))) {
        FUN_00116410(__ptr,0x77f,&DAT_00152074,__ptr,puVar5);
        iVar4 = iVar4 + 1;
      }
      if (lVar6 == 0x70) break;
      puVar5 = *(undefined1 **)((long)local_910 + lVar6);
      lVar6 = lVar6 + 8;
    }
    uVar3 = FUN_00115b24(__ptr);
    if (uVar3 == 0) {
      if (*__ptr == '\0') {
        free(__ptr);
        goto LAB_0012265c;
      }
    }
    else {
      lVar6 = 0x77e;
      if (uVar3 < 0x77f) {
        lVar6 = uVar3 - 1;
      }
      __ptr[lVar6] = '\0';
    }
    if (local_b8 != 0) {
      FUN_001164a0(local_b8,&DAT_00152080,__ptr);
    }
  }
LAB_0012265c:
  if (*(long *)(local_a0 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

