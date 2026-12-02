// rea decompile_all
// name: FUN_00121484
// address: 0x121484
// body: available
// range: 0x121484-0x122003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122000 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00121484(long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *__ptr;
  long lVar8;
  ulong uVar9;
  undefined1 *puVar10;
  int iVar11;
  long lVar12;
  undefined1 *local_1d70 [46];
  undefined1 auStack_1c00 [144];
  undefined1 auStack_1b70 [144];
  undefined1 auStack_1ae0 [144];
  undefined1 auStack_1a50 [144];
  undefined1 auStack_19c0 [144];
  undefined1 auStack_1930 [144];
  undefined1 auStack_18a0 [144];
  undefined1 auStack_1810 [144];
  undefined1 auStack_1780 [144];
  undefined1 auStack_16f0 [144];
  undefined1 auStack_1660 [144];
  undefined1 auStack_15d0 [144];
  undefined1 auStack_1540 [144];
  undefined1 auStack_14b0 [144];
  undefined1 auStack_1420 [144];
  undefined1 auStack_1390 [144];
  undefined1 auStack_1300 [144];
  undefined1 auStack_1270 [144];
  undefined1 auStack_11e0 [144];
  undefined1 auStack_1150 [144];
  undefined1 auStack_10c0 [144];
  undefined1 auStack_1030 [144];
  undefined1 auStack_fa0 [144];
  undefined1 auStack_f10 [144];
  undefined1 auStack_e80 [144];
  undefined1 auStack_df0 [144];
  undefined1 auStack_d60 [144];
  undefined1 auStack_cd0 [144];
  undefined1 auStack_c40 [144];
  undefined1 auStack_bb0 [144];
  undefined1 auStack_b20 [144];
  undefined1 auStack_a90 [144];
  undefined1 auStack_a00 [144];
  undefined1 auStack_970 [144];
  undefined1 auStack_8e0 [144];
  undefined1 auStack_850 [144];
  undefined1 auStack_7c0 [144];
  undefined1 auStack_730 [144];
  undefined1 auStack_6a0 [144];
  undefined1 auStack_610 [144];
  undefined1 auStack_580 [144];
  undefined1 auStack_4f0 [144];
  undefined1 auStack_460 [144];
  undefined1 auStack_3d0 [144];
  undefined1 auStack_340 [144];
  undefined1 auStack_2b0 [144];
  int local_220 [4];
  long local_210 [3];
  long *local_1f8;
  int *local_1f0;
  undefined1 *local_1e8;
  undefined1 *local_1e0;
  undefined1 *local_1d8;
  undefined1 *local_1d0;
  undefined1 *local_1c8;
  undefined1 *local_1c0;
  undefined1 *local_1b8;
  undefined1 *local_1b0;
  undefined1 *local_1a8;
  undefined1 *local_1a0;
  undefined1 *local_198;
  undefined1 *local_190;
  undefined1 *local_188;
  undefined1 *local_180;
  long *local_178;
  long local_170;
  undefined1 *local_168;
  undefined1 *local_160;
  undefined1 *local_158;
  undefined1 *local_150;
  undefined1 *local_148;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined1 *local_130;
  undefined1 *local_128;
  undefined1 *local_120;
  undefined1 *local_118;
  undefined1 *local_110;
  undefined1 *local_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  undefined1 *local_b0;
  undefined1 *local_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  long local_70;
  
  local_170 = tpidr_el0;
  local_70 = *(long *)(local_170 + 0x28);
  if (DAT_0015207c == 0) {
    FUN_00115304(&DAT_0010d59c,&DAT_00152074,&DAT_0010d7cc);
    DAT_0015207c = 1;
  }
  if (DAT_00152088 == 0) {
    FUN_00115304(&LAB_0010d5a4,&DAT_00152080,&DAT_0010d7c4);
    DAT_00152088 = 1;
  }
  local_1f8 = local_210;
  local_1f0 = local_220;
  puVar10 = auStack_2b0;
  local_78 = auStack_610;
  local_80 = auStack_6a0;
  local_88 = auStack_730;
  local_90 = auStack_7c0;
  local_98 = auStack_850;
  local_a0 = auStack_970;
  local_a8 = auStack_a00;
  local_b0 = auStack_a90;
  local_b8 = auStack_b20;
  local_c0 = auStack_bb0;
  local_c8 = auStack_c40;
  local_d0 = auStack_cd0;
  local_d8 = auStack_df0;
  local_e0 = auStack_e80;
  local_e8 = auStack_f10;
  local_f0 = auStack_fa0;
  local_f8 = auStack_1030;
  local_100 = auStack_10c0;
  local_108 = auStack_1150;
  local_110 = auStack_11e0;
  local_118 = auStack_1270;
  local_120 = auStack_1300;
  local_128 = auStack_1390;
  local_130 = auStack_1420;
  local_138 = auStack_14b0;
  local_140 = auStack_1540;
  local_148 = auStack_15d0;
  local_150 = auStack_1660;
  local_158 = auStack_16f0;
  local_160 = auStack_1780;
  local_168 = auStack_1810;
  local_1b8 = auStack_18a0;
  local_1b0 = auStack_1930;
  local_1a8 = auStack_19c0;
  local_198 = auStack_1a50;
  local_190 = auStack_1ae0;
  local_188 = auStack_1b70;
  local_180 = auStack_1c00;
  local_220[0] = 0;
  local_210[0] = param_1;
  local_1e8 = auStack_d60;
  local_1e0 = auStack_8e0;
  local_1d8 = auStack_580;
  local_1d0 = auStack_4f0;
  local_1c8 = auStack_460;
  local_1c0 = auStack_3d0;
  local_1a0 = auStack_340;
  local_178 = local_1f8;
  FUN_0011c7a4(&DAT_0010d092,0x11,&DAT_0010d0a3,4,puVar10);
  FUN_0011c7a4(&DAT_0010d0a7,0xe,&DAT_0010d0b5,4,auStack_340);
  FUN_0011c7a4(&DAT_0010d0b9,9,&DAT_0010d0c2,4,auStack_3d0);
  FUN_0011c7a4(&DAT_0010d0c6,0xf,&DAT_0010d0d5,4,auStack_460);
  FUN_0011c7a4(&DAT_0010d0d9,0x19,&DAT_0010d0f2,4,auStack_4f0);
  FUN_0011c7a4(&DAT_0010d0f6,0x15,&DAT_0010d10b,4,auStack_580);
  FUN_0011c7a4(&DAT_0010d10f,0x16,&DAT_0010d125,4,local_78);
  FUN_0011c7a4(&DAT_0010d129,0x14,&DAT_0010d13d,4,local_80);
  FUN_0011c7a4(&DAT_0010d141,0x15,&DAT_0010d156,4,local_88);
  FUN_0011c7a4(&DAT_0010d15a,0x18,&DAT_0010d172,4,local_90);
  FUN_0011c7a4(&DAT_0010d176,0x16,&DAT_0010d18c,4,local_98);
  FUN_0011c7a4(&DAT_0010d190,0x26,&DAT_0010d1b6,4,auStack_8e0);
  FUN_0011c7a4(&DAT_0010d1ba,0x23,&DAT_0010d1dd,4,local_a0);
  FUN_0011c7a4(&DAT_0010d1e1,0x28,&DAT_0010d209,4,local_a8);
  FUN_0011c7a4(&DAT_0010d20d,0x1f,&DAT_0010d22c,4,local_b0);
  FUN_0011c7a4(&DAT_0010d230,0xd,&DAT_0010d23d,4,local_b8);
  FUN_0011c7a4(&DAT_0010d241,0xd,&DAT_0010d24e,4,local_c0);
  FUN_0011c7a4(&DAT_0010d252,0xf,&DAT_0010d261,4,local_c8);
  FUN_0011c7a4(&DAT_0010d265,0x16,&DAT_0010d27b,4,local_d0);
  FUN_0011c7a4(&DAT_0010d27f,0x25,&DAT_0010d2a4,4,auStack_d60);
  FUN_0011c7a4(&DAT_0010d2a8,0x25,&DAT_0010d2cd,4,local_d8);
  FUN_0011c7a4(&DAT_0010d2d1,0x28,&DAT_0010d2f9,4,local_e0);
  FUN_0011c7a4(&DAT_0010d2fd,0x25,&DAT_0010d322,4,local_e8);
  FUN_0011c7a4(&DAT_0010d326,0x23,&DAT_0010d349,4,local_f0);
  FUN_0011c7a4(&DAT_0010d34d,0x24,&DAT_0010d371,4,local_f8);
  FUN_0011c7a4(&DAT_0010d375,0x11,&DAT_0010d386,4,local_100);
  FUN_0011c7a4(&DAT_0010d38a,0xe,&DAT_0010d398,4,local_108);
  FUN_0011c7a4(&DAT_0010d39c,0x14,&DAT_0010d3b0,4,local_110);
  FUN_0011c7a4(&DAT_0010d3b4,0x18,&DAT_0010d3cc,4,local_118);
  FUN_0011c7a4(&DAT_0010d3d0,0x11,&DAT_0010d3e1,4,local_120);
  FUN_0011c7a4(&DAT_0010d3e5,0x18,&DAT_0010d3fd,4,local_128);
  FUN_0011c7a4(&DAT_0010d401,0x16,&DAT_0010d417,4,local_130);
  FUN_0011c7a4(&DAT_0010d41b,0x18,&DAT_0010d433,4,local_138);
  FUN_0011c7a4(&DAT_0010d437,0x18,&DAT_0010d44f,4,local_140);
  FUN_0011c7a4(&DAT_0010d453,0x18,&DAT_0010d46b,4,local_148);
  FUN_0011c7a4(&DAT_0010d46f,0x1f,&DAT_0010d48e,4,local_150);
  FUN_0011c7a4(&DAT_0010d492,0x1c,&DAT_0010d4ae,4,local_158);
  FUN_0011c7a4(&DAT_0010d4b2,0x18,&DAT_0010d4ca,4,local_160);
  FUN_0011c7a4(&DAT_0010d4ce,0x15,&DAT_0010d4e3,4,local_168);
  puVar1 = local_1b8;
  FUN_0011c7a4(&DAT_0010d4e7,0x18,&DAT_0010d4ff,4,local_1b8);
  puVar2 = local_1b0;
  FUN_0011c7a4(&DAT_0010d503,0x14,&DAT_0010d517,4,local_1b0);
  puVar3 = local_1a8;
  FUN_0011c7a4(&DAT_0010d51b,0x19,&DAT_0010d534,4,local_1a8);
  puVar4 = local_198;
  FUN_0011c7a4(&DAT_0010d538,0x18,&DAT_0010d550,4,local_198);
  puVar5 = local_190;
  FUN_0011c7a4(&DAT_0010d554,0x15,&DAT_0010d569,4,local_190);
  puVar6 = local_188;
  FUN_0011c7a4(&DAT_0010d56d,0xe,&DAT_0010d57b,4,local_188);
  puVar7 = local_180;
  FUN_0011c7a4(&DAT_0010d57f,0x18,&DAT_0010d597,4,local_180);
  local_1d70[0x28] = puVar2;
  local_1d70[0x29] = puVar3;
  local_1d70[0x2a] = puVar4;
  local_1d70[0x2b] = puVar5;
  local_1d70[0x2c] = puVar6;
  local_1d70[0x2d] = puVar7;
  local_1d70[2] = local_1c0;
  local_1d70[3] = local_1c8;
  local_1d70[4] = local_1d0;
  local_1d70[5] = local_1d8;
  local_1d70[6] = local_78;
  local_1d70[7] = local_80;
  local_1d70[8] = local_88;
  local_1d70[9] = local_90;
  local_1d70[10] = local_98;
  local_1d70[0xb] = local_1e0;
  local_1d70[0xc] = local_a0;
  local_1d70[0xd] = local_a8;
  local_1d70[0xe] = local_b0;
  local_1d70[0xf] = local_b8;
  local_1d70[0x10] = local_c0;
  local_1d70[0x11] = local_c8;
  local_1d70[0x12] = local_d0;
  local_1d70[0x13] = local_1e8;
  local_1d70[1] = local_1a0;
  local_1d70[0x14] = local_d8;
  local_1d70[0x15] = local_e0;
  local_1d70[0x16] = local_e8;
  local_1d70[0x17] = local_f0;
  local_1d70[0x18] = local_f8;
  local_1d70[0x19] = local_100;
  local_1d70[0x1a] = local_108;
  local_1d70[0x1b] = local_110;
  local_1d70[0x1c] = local_118;
  local_1d70[0x1d] = local_120;
  local_1d70[0x1e] = local_128;
  local_1d70[0x1f] = local_130;
  local_1d70[0x20] = local_138;
  local_1d70[0x21] = local_140;
  local_1d70[0x22] = local_148;
  local_1d70[0x23] = local_150;
  local_1d70[0x24] = local_158;
  local_1d70[0x25] = local_160;
  local_1d70[0x26] = local_168;
  local_1d70[0x27] = puVar1;
  local_1d70[0] = puVar10;
  __ptr = calloc(1,0x189f);
  iVar11 = (int)local_178[-2];
  if (__ptr != (char *)0x0) {
    lVar12 = 0;
    while( true ) {
      lVar8 = FUN_0013de58(0x119,0xffffff9c,puVar10,0,0);
      if (lVar8 == 0) {
        FUN_00116410(__ptr,0x189f,&DAT_00152074,__ptr,*(undefined8 *)((long)local_1d70 + lVar12));
        iVar11 = iVar11 + 1;
      }
      if (lVar12 == 0x168) break;
      puVar10 = *(undefined1 **)((long)local_1d70 + lVar12 + 8);
      lVar12 = lVar12 + 8;
    }
    *local_1f0 = iVar11;
    uVar9 = FUN_00115b24(__ptr);
    if (uVar9 == 0) {
      if (*__ptr == '\0') {
        free(__ptr);
        goto LAB_00121fc4;
      }
    }
    else {
      lVar12 = 0x189e;
      if (uVar9 < 0x189f) {
        lVar12 = uVar9 - 1;
      }
      __ptr[lVar12] = '\0';
    }
    if (*local_1f8 != 0) {
      FUN_001164a0(*local_1f8,&DAT_00152080,__ptr);
    }
  }
LAB_00121fc4:
  if (*(long *)(local_170 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar11;
}

