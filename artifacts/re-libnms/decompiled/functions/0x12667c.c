// rea decompile_all
// name: FUN_0012667c
// address: 0x12667c
// body: available
// range: 0x12667c-0x127aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x127ae8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_0012667c(long param_1,undefined **param_2,ulong param_3,byte *param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined **ppuVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar11 [16];
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long lVar20;
  undefined1 auVar21 [16];
  long lVar22;
  long lVar23;
  long lVar24;
  undefined1 auVar25 [16];
  long lVar26;
  undefined1 auVar27 [16];
  long lVar28;
  undefined1 auVar29 [16];
  long lVar30;
  long lVar31;
  undefined1 auVar32 [16];
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  size_t sVar38;
  undefined2 uVar39;
  ulong uVar40;
  int iVar41;
  long *__s;
  long *__s_00;
  void *pvVar42;
  undefined8 uVar43;
  uint uVar44;
  ulong uVar45;
  uint *puVar46;
  uint uVar47;
  uint uVar48;
  ulong uVar49;
  long lVar50;
  long lVar51;
  ulong uVar52;
  long lVar53;
  byte *pbVar54;
  uint uVar55;
  undefined8 *puVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  bool bVar60;
  byte *pbVar61;
  ulong uVar62;
  long lVar63;
  undefined4 *puVar64;
  size_t __n;
  uint uVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  ulong uVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  ulong uVar75;
  undefined1 auVar74 [16];
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined4 uVar108;
  undefined4 uVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  undefined2 uVar128;
  undefined2 uVar129;
  undefined2 uVar130;
  undefined2 uVar131;
  undefined2 uVar132;
  undefined2 uVar133;
  undefined2 uVar134;
  undefined2 uVar135;
  long lVar136;
  long lVar137;
  long lVar138;
  ulong uVar139;
  ulong uVar140;
  ulong uVar141;
  ulong uVar142;
  ulong uVar143;
  ulong uVar144;
  long local_3a8;
  long local_388;
  long alStack_378 [2];
  undefined1 *local_368;
  long alStack_360 [22];
  undefined1 local_2b0 [512];
  long local_b0;
  
  lVar10 = tpidr_el0;
  local_b0 = *(long *)(lVar10 + 0x28);
  ppuVar7 = &PTR_FUN_00150f70;
  if (param_2 != (undefined **)0x0) {
    ppuVar7 = param_2;
  }
  local_3a8 = *(long *)(param_1 + 0x38);
  __s = (long *)(*(code *)*ppuVar7)(ppuVar7[2],*(undefined8 *)(param_1 + 0x28));
  if (__s == (long *)0x0) goto LAB_00127aa4;
  local_368 = local_2b0;
  uVar2 = *(int *)(param_1 + 0x30) + 7;
  if (uVar2 < 0x88) {
    __s_00 = alStack_378;
LAB_00126734:
    memset(__s_00,0,(ulong)(uVar2 >> 3));
    if (*(code **)(param_1 + 0x58) == (code *)0x0) {
      memset(__s,0,*(size_t *)(param_1 + 0x28));
      *__s = param_1;
      if (*(int *)(param_1 + 0x30) != 0) {
        lVar50 = 0;
        uVar58 = 0;
        do {
          lVar63 = *(long *)(param_1 + 0x38) + lVar50;
          puVar56 = *(undefined8 **)(lVar63 + 0x28);
          if ((puVar56 != (undefined8 *)0x0) && (*(int *)(lVar63 + 0xc) != 2)) {
            lVar63 = *(long *)(param_1 + 0x38) + lVar50;
            uVar65 = *(uint *)(lVar63 + 0x10);
            if (uVar65 < 0x11) {
              puVar4 = (undefined8 *)((long)__s + (ulong)*(uint *)(lVar63 + 0x18));
              switch(uVar65) {
              default:
                *(undefined4 *)puVar4 = *(undefined4 *)puVar56;
                break;
              case 3:
              case 4:
              case 5:
              case 8:
              case 9:
              case 0xb:
                puVar56 = (undefined8 *)*puVar56;
              case 0xe:
              case 0x10:
                *puVar4 = puVar56;
                break;
              case 0xf:
                uVar43 = *puVar56;
                puVar4[1] = puVar56[1];
                *puVar4 = uVar43;
              }
            }
          }
          uVar58 = uVar58 + 1;
          lVar50 = lVar50 + 0x48;
        } while (uVar58 < *(uint *)(param_1 + 0x30));
      }
    }
    else {
      (**(code **)(param_1 + 0x58))(__s);
    }
    if (param_3 != 0) {
      uVar65 = 0;
      uVar58 = 0;
      local_388 = 0;
      uVar47 = 0;
LAB_001267d0:
      bVar125 = *param_4;
      uVar45 = param_3;
      if (4 < param_3) {
        uVar45 = 5;
      }
      if ((bVar125 & 0xf8) == 0) goto switchD_00126964_caseD_3;
      uVar44 = bVar125 >> 3 & 0xf;
      if ((char)bVar125 < '\0') {
        if ((uVar45 & 6) == 0) goto switchD_00126964_caseD_3;
        uVar55 = 4;
        uVar49 = 1;
        while( true ) {
          bVar124 = param_4[uVar49];
          if (-1 < (char)bVar124) break;
          uVar49 = uVar49 + 1;
          uVar48 = uVar55 & 0x1f;
          uVar55 = uVar55 + 7;
          uVar44 = (bVar124 & 0x7f) << (ulong)uVar48 | uVar44;
          if (uVar45 == uVar49) goto switchD_00126964_caseD_3;
        }
        uVar44 = (uint)bVar124 << (ulong)(uVar55 & 0x1f) | uVar44;
        uVar45 = (ulong)((int)uVar49 + 1);
      }
      else {
        uVar45 = 1;
      }
      if ((local_3a8 == 0) || (lVar50 = local_3a8, *(uint *)(local_3a8 + 8) != uVar44)) {
        uVar55 = *(uint *)(param_1 + 0x48);
        if (uVar55 != 0) {
          lVar50 = *(long *)(param_1 + 0x50);
          if (uVar55 == 1) {
            uVar48 = 0;
          }
          else {
            uVar48 = 0;
            do {
              uVar3 = uVar48 + (uVar55 >> 1);
              iVar41 = *(int *)(lVar50 + (ulong)uVar3 * 8);
              if ((int)uVar44 < iVar41) {
                uVar55 = uVar55 >> 1;
              }
              else {
                iVar8 = *(int *)(lVar50 + (ulong)uVar3 * 8 + 4);
                if ((int)uVar44 < (*(int *)(lVar50 + (ulong)(uVar3 + 1) * 8 + 4) + iVar41) - iVar8)
                {
                  uVar55 = (uVar44 - iVar41) + iVar8;
                  goto joined_r0x00126bbc;
                }
                uVar55 = uVar48 + uVar55 + ~uVar3;
                uVar48 = uVar3 + 1;
              }
            } while (1 < uVar55);
            if (uVar55 != 1) goto LAB_0012692c;
          }
          piVar1 = (int *)(lVar50 + (ulong)uVar48 * 8);
          iVar41 = *piVar1;
          if ((iVar41 <= (int)uVar44) &&
             (iVar8 = piVar1[1],
             (int)uVar44 < (iVar41 - iVar8) + *(int *)(lVar50 + (ulong)(uVar48 + 1) * 8 + 4))) {
            uVar55 = (iVar8 + uVar44) - iVar41;
joined_r0x00126bbc:
            if (-1 < (int)uVar55) {
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar50 = *(long *)(param_1 + 0x38) + (ulong)uVar55 * 0x48;
                uVar47 = uVar55;
                goto LAB_00126850;
              }
              local_3a8 = 0;
              lVar50 = 0;
              bVar60 = true;
              goto LAB_00126944;
            }
          }
        }
LAB_0012692c:
        lVar50 = 0;
        bVar60 = true;
        local_388 = local_388 + 1;
        uVar55 = uVar47;
      }
      else {
LAB_00126850:
        bVar60 = false;
        uVar55 = uVar47;
        local_3a8 = lVar50;
        if (*(int *)(lVar50 + 0xc) == 0) {
          *(byte *)((long)__s_00 + (ulong)(uVar47 >> 3)) =
               *(byte *)((long)__s_00 + (ulong)(uVar47 >> 3)) | (byte)(1 << (ulong)(uVar47 & 7));
        }
      }
LAB_00126944:
      if (5 < (bVar125 & 7)) goto switchD_00126964_caseD_3;
      param_4 = param_4 + uVar45;
      param_3 = param_3 - uVar45;
      switch(bVar125 & 7) {
      case 0:
        uVar45 = param_3;
        if (9 < param_3) {
          uVar45 = 10;
        }
        if ((int)uVar45 == 0) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          while ((char)param_4[uVar57] < '\0') {
            uVar57 = uVar57 + 1;
            if (uVar45 == uVar57) goto switchD_00126964_caseD_3;
          }
        }
        if ((int)uVar57 == (int)uVar45) break;
        uVar49 = 0;
        uVar45 = (ulong)((int)uVar57 + 1);
LAB_00126a74:
        if (1L << ((ulong)(uVar65 + 4) & 0x3f) == uVar58) {
          if (uVar65 != 0x16) {
            uVar47 = uVar65 + 5;
            uVar65 = uVar65 + 1;
            lVar63 = (*(code *)*ppuVar7)(ppuVar7[2],0x20L << ((ulong)uVar47 & 0x3f));
            alStack_378[(ulong)uVar65 + 2] = lVar63;
            if (lVar63 != 0) {
              uVar58 = 0;
              goto LAB_00126b34;
            }
          }
          break;
        }
        lVar63 = alStack_378[(ulong)uVar65 + 2];
LAB_00126b34:
        puVar46 = (uint *)(lVar63 + uVar58 * 0x20);
        *puVar46 = uVar44;
        *(byte *)(puVar46 + 1) = bVar125 & 7;
        *(char *)((long)puVar46 + 5) = (char)uVar49;
        *(long *)(puVar46 + 2) = lVar50;
        *(ulong *)(puVar46 + 4) = uVar45;
        *(byte **)(puVar46 + 6) = param_4;
        if ((!bVar60) && (*(int *)(lVar50 + 0xc) == 2)) {
          if (((bVar125 & 7) == 2) &&
             ((uVar47 = *(uint *)(lVar50 + 0x10), (*(byte *)(lVar50 + 0x30) & 1) != 0 ||
              (2 < uVar47 - 0xe)))) {
            if (0xd < uVar47) break;
            uVar57 = uVar45 - (uVar49 & 0xff);
            switch(uVar47) {
            default:
              if (uVar57 != 0) {
                uVar59 = uVar57 - 1;
                bVar110 = 0;
                bVar112 = 0;
                bVar113 = 0;
                bVar114 = 0;
                bVar115 = 0;
                bVar116 = 0;
                bVar117 = 0;
                bVar127 = 0;
                bVar119 = 0;
                bVar120 = 0;
                bVar121 = 0;
                bVar122 = 0;
                bVar123 = 0;
                bVar124 = 0;
                bVar125 = 0;
                bVar126 = 0;
                uVar52 = 0;
                uVar129 = 0;
                uVar130 = 0;
                uVar131 = 0;
                uVar132 = 0;
                uVar133 = 0;
                uVar134 = 0;
                uVar135 = 0;
                lVar138 = 0;
                lVar51 = 0;
                uVar39 = 0;
                lVar137 = 0;
                uVar62 = 0;
                uVar141 = 0;
                uVar143 = 0;
                uVar40 = 0;
                lVar53 = 0;
                lVar28 = 0;
                lVar30 = 0;
                lVar31 = 0;
                lVar63 = 0;
                do {
                  lVar37 = lVar63;
                  lVar36 = lVar31;
                  lVar35 = lVar30;
                  lVar34 = lVar28;
                  lVar33 = lVar53;
                  uVar144 = uVar40;
                  uVar142 = uVar143;
                  uVar140 = uVar141;
                  uVar139 = uVar62;
                  lVar136 = lVar137;
                  uVar128 = uVar39;
                  bVar111 = (byte)uVar52;
                  uVar78 = (undefined1)(uVar52 >> 8);
                  uVar79 = (undefined1)(uVar52 >> 0x10);
                  uVar80 = (undefined1)(uVar52 >> 0x18);
                  uVar81 = (undefined1)(uVar52 >> 0x20);
                  uVar82 = (undefined1)(uVar52 >> 0x28);
                  uVar83 = (undefined1)(uVar52 >> 0x30);
                  uVar84 = (undefined1)(uVar52 >> 0x38);
                  auVar70[8] = bVar111 | 1;
                  auVar70._0_8_ = uVar52;
                  auVar70[9] = uVar78;
                  auVar70[10] = uVar79;
                  auVar70[0xb] = uVar80;
                  auVar70[0xc] = uVar81;
                  auVar70[0xd] = uVar82;
                  auVar70[0xe] = uVar83;
                  auVar70[0xf] = uVar84;
                  auVar66._0_8_ = uVar52 | 2;
                  auVar66[8] = bVar111 | 3;
                  auVar66[9] = uVar78;
                  auVar66[10] = uVar79;
                  auVar66[0xb] = uVar80;
                  auVar66[0xc] = uVar81;
                  auVar66[0xd] = uVar82;
                  auVar66[0xe] = uVar83;
                  auVar66[0xf] = uVar84;
                  auVar73._0_8_ = uVar52 | 4;
                  auVar73[8] = bVar111 | 5;
                  auVar73[9] = uVar78;
                  auVar73[10] = uVar79;
                  auVar73[0xb] = uVar80;
                  auVar73[0xc] = uVar81;
                  auVar73[0xd] = uVar82;
                  auVar73[0xe] = uVar83;
                  auVar73[0xf] = uVar84;
                  auVar85._0_8_ = uVar52 | 6;
                  auVar85[8] = bVar111 | 7;
                  auVar85[9] = uVar78;
                  auVar85[10] = uVar79;
                  auVar85[0xb] = uVar80;
                  auVar85[0xc] = uVar81;
                  auVar85[0xd] = uVar82;
                  auVar85[0xe] = uVar83;
                  auVar85[0xf] = uVar84;
                  uVar69 = -(ulong)(auVar66._8_8_ <= uVar59);
                  auVar67._0_8_ = -(ulong)(uVar52 <= uVar59);
                  auVar67._8_8_ = -(ulong)(auVar70._8_8_ <= uVar59);
                  auVar71._0_8_ = -(ulong)(auVar73._0_8_ <= uVar59);
                  auVar71._8_8_ = -(ulong)(auVar73._8_8_ <= uVar59);
                  uVar75 = -(ulong)(auVar85._8_8_ <= uVar59);
                  auVar89._0_8_ = uVar52 | 0xc;
                  auVar89[8] = bVar111 | 0xd;
                  auVar89[9] = uVar78;
                  auVar89[10] = uVar79;
                  auVar89[0xb] = uVar80;
                  auVar89[0xc] = uVar81;
                  auVar89[0xd] = uVar82;
                  auVar89[0xe] = uVar83;
                  auVar89[0xf] = uVar84;
                  auVar86._0_8_ = uVar52 | 8;
                  auVar86[8] = bVar111 | 9;
                  auVar86[9] = uVar78;
                  auVar86[10] = uVar79;
                  auVar86[0xb] = uVar80;
                  auVar86[0xc] = uVar81;
                  auVar86[0xd] = uVar82;
                  auVar86[0xe] = uVar83;
                  auVar86[0xf] = uVar84;
                  auVar76._0_8_ = -(ulong)(auVar86._0_8_ <= uVar59);
                  auVar76._8_8_ = -(ulong)(auVar86._8_8_ <= uVar59);
                  auVar87._0_8_ = -(ulong)((uVar52 | 10) <= uVar59);
                  auVar87._8_8_ = -(ulong)((uVar52 | 0xb) <= uVar59);
                  auVar90._0_8_ = -(ulong)(auVar89._0_8_ <= uVar59);
                  auVar90._8_8_ = -(ulong)(auVar89._8_8_ <= uVar59);
                  uVar12 = -(ulong)((uVar52 | 0xe) <= uVar59);
                  uVar13 = -(ulong)((uVar52 | 0xf) <= uVar59);
                  uVar78 = (undefined1)lVar51;
                  uVar79 = (undefined1)((ulong)lVar51 >> 8);
                  uVar80 = (undefined1)((ulong)lVar51 >> 0x10);
                  uVar81 = (undefined1)((ulong)lVar51 >> 0x18);
                  uVar82 = (undefined1)((ulong)lVar51 >> 0x20);
                  uVar83 = (undefined1)((ulong)lVar51 >> 0x28);
                  uVar84 = (undefined1)((ulong)lVar51 >> 0x30);
                  uVar93 = (undefined1)((ulong)lVar51 >> 0x38);
                  uVar108 = (undefined4)lVar138;
                  uVar109 = (undefined4)((ulong)lVar138 >> 0x20);
                  uVar100 = (undefined1)uVar132;
                  uVar101 = (undefined1)((ushort)uVar132 >> 8);
                  uVar102 = (undefined1)uVar133;
                  uVar103 = (undefined1)((ushort)uVar133 >> 8);
                  uVar104 = (undefined1)uVar134;
                  uVar105 = (undefined1)((ushort)uVar134 >> 8);
                  uVar106 = (undefined1)uVar135;
                  uVar107 = (undefined1)((ushort)uVar135 >> 8);
                  uVar94 = (undefined1)uVar129;
                  uVar95 = (undefined1)((ushort)uVar129 >> 8);
                  uVar96 = (undefined1)uVar130;
                  uVar97 = (undefined1)((ushort)uVar130 >> 8);
                  uVar98 = (undefined1)uVar131;
                  uVar99 = (undefined1)((ushort)uVar131 >> 8);
                  pbVar61 = param_4 + uVar52 + (uVar49 & 0xff);
                  lVar22 = CONCAT17(bVar126,CONCAT16(bVar125,CONCAT15(bVar124,CONCAT14(bVar123,
                                                  CONCAT13(bVar122,CONCAT12(bVar121,CONCAT11(bVar120
                                                  ,bVar119)))))));
                  lVar20 = CONCAT17(bVar127,CONCAT16(bVar117,CONCAT15(bVar116,CONCAT14(bVar115,
                                                  CONCAT13(bVar114,CONCAT12(bVar113,CONCAT11(bVar112
                                                  ,bVar110)))))));
                  if ((auVar67._0_8_ & 1) != 0) {
                    bVar110 = *pbVar61;
                    bVar112 = 0;
                    bVar113 = 0;
                    bVar114 = 0;
                    bVar115 = 0;
                    bVar116 = 0;
                    bVar117 = 0;
                    bVar127 = 0;
                    bVar119 = 0;
                    bVar120 = 0;
                    bVar121 = 0;
                    bVar122 = 0;
                    bVar123 = 0;
                    bVar124 = 0;
                    bVar125 = 0;
                    bVar126 = 0;
                  }
                  if ((auVar67._8_8_ & 1) != 0) {
                    bVar112 = pbVar61[1];
                  }
                  if ((-(ulong)(auVar66._0_8_ <= uVar59) & 1) != 0) {
                    bVar113 = pbVar61[2];
                  }
                  if ((uVar69 & 1) != 0) {
                    bVar114 = pbVar61[3];
                  }
                  if ((auVar71._0_8_ & 1) != 0) {
                    bVar115 = pbVar61[4];
                  }
                  if ((auVar71._8_8_ & 1) != 0) {
                    bVar116 = pbVar61[5];
                  }
                  if ((-(ulong)(auVar85._0_8_ <= uVar59) & 1) != 0) {
                    bVar117 = pbVar61[6];
                  }
                  if ((uVar75 & 1) != 0) {
                    bVar127 = pbVar61[7];
                  }
                  if ((auVar76._0_8_ & 1) != 0) {
                    bVar119 = pbVar61[8];
                  }
                  if ((auVar76._8_8_ & 1) != 0) {
                    bVar120 = pbVar61[9];
                  }
                  if ((auVar87._0_8_ & 1) != 0) {
                    bVar121 = pbVar61[10];
                  }
                  if ((auVar87._8_8_ & 1) != 0) {
                    bVar122 = pbVar61[0xb];
                  }
                  if ((auVar90._0_8_ & 1) != 0) {
                    bVar123 = pbVar61[0xc];
                  }
                  if ((auVar90._8_8_ & 1) != 0) {
                    bVar124 = pbVar61[0xd];
                  }
                  if ((uVar12 & 1) != 0) {
                    bVar125 = pbVar61[0xe];
                  }
                  if ((uVar13 & 1) != 0) {
                    bVar126 = pbVar61[0xf];
                  }
                  bVar111 = ~bVar112;
                  uVar52 = uVar52 + 0x10;
                  bVar118 = (byte)~bVar127 >> 7;
                  bVar122 = (byte)~bVar122 >> 7;
                  bVar127 = (byte)~bVar126 >> 7;
                  lVar26 = CONCAT17(uVar99,CONCAT16(uVar98,CONCAT15(uVar97,CONCAT14(uVar96,CONCAT13(
                                                  uVar95,CONCAT12(uVar94,uVar128)))))) +
                           ((ulong)CONCAT14(bVar122,(uint)((byte)~bVar121 >> 7)) & 0xffffffff);
                  uVar129 = (undefined2)((ulong)lVar26 >> 0x10);
                  uVar130 = (undefined2)((ulong)lVar26 >> 0x20);
                  uVar131 = (undefined2)((ulong)lVar26 >> 0x30);
                  lVar63 = CONCAT17(uVar107,CONCAT16(uVar106,CONCAT15(uVar105,CONCAT14(uVar104,
                                                  CONCAT13(uVar103,CONCAT12(uVar102,uVar132)))))) +
                           (ulong)bVar122;
                  uVar132 = (undefined2)lVar63;
                  uVar133 = (undefined2)((ulong)lVar63 >> 0x10);
                  uVar134 = (undefined2)((ulong)lVar63 >> 0x20);
                  uVar135 = (undefined2)((ulong)lVar63 >> 0x30);
                  uVar143 = uVar142 + ((ulong)CONCAT14(bVar118,(uint)((byte)~bVar117 >> 7)) &
                                      0xffffffff);
                  lVar137 = lVar136 + ((ulong)CONCAT16(bVar127,(uint6)CONCAT14((byte)~bVar125 >> 7,
                                                                               (uint)CONCAT12((byte)
                                                  ~bVar124 >> 7,(ushort)((byte)~bVar123 >> 7)))) &
                                      0xffff);
                  lVar138 = lVar138 + (ulong)((byte)~bVar124 >> 7);
                  lVar53 = lVar33 + ((ulong)CONCAT16(bVar122,(uint6)CONCAT14((byte)~bVar121 >> 7,
                                                                             (uint)CONCAT12((byte)~
                                                  bVar120 >> 7,(ushort)((byte)~bVar119 >> 7)))) &
                                    0xffff);
                  lVar28 = lVar34 + (ulong)((byte)~bVar120 >> 7);
                  lVar30 = lVar35 + ((ulong)CONCAT16(bVar118,(uint6)CONCAT14((byte)~bVar117 >> 7,
                                                                             (uint)CONCAT12((byte)~
                                                  bVar116 >> 7,(ushort)((byte)~bVar115 >> 7)))) &
                                    0xffff);
                  lVar31 = lVar36 + (ulong)((byte)~bVar116 >> 7);
                  uVar62 = uVar139 + ((ulong)CONCAT14((byte)~bVar114 >> 7,
                                                      (uint)((byte)~bVar113 >> 7)) & 0xffffffff);
                  uVar141 = uVar140 + ((byte)~bVar114 >> 7);
                  lVar63 = lVar37 + ((ulong)CONCAT14(bVar127,(uint)((byte)~bVar125 >> 7)) &
                                    0xffffffff);
                  lVar51 = lVar51 + (ulong)bVar127;
                  lVar23 = lVar20 + (ulong)((byte)~bVar110 >> 7);
                  bVar110 = (byte)lVar23;
                  bVar112 = (byte)((ulong)lVar23 >> 8);
                  bVar113 = (byte)((ulong)lVar23 >> 0x10);
                  bVar114 = (byte)((ulong)lVar23 >> 0x18);
                  bVar115 = (byte)((ulong)lVar23 >> 0x20);
                  bVar116 = (byte)((ulong)lVar23 >> 0x28);
                  bVar117 = (byte)((ulong)lVar23 >> 0x30);
                  bVar127 = (byte)((ulong)lVar23 >> 0x38);
                  lVar24 = lVar22 + (ulong)(bVar111 >> 7);
                  bVar119 = (byte)lVar24;
                  bVar120 = (byte)((ulong)lVar24 >> 8);
                  bVar121 = (byte)((ulong)lVar24 >> 0x10);
                  bVar122 = (byte)((ulong)lVar24 >> 0x18);
                  bVar123 = (byte)((ulong)lVar24 >> 0x20);
                  bVar124 = (byte)((ulong)lVar24 >> 0x28);
                  bVar125 = (byte)((ulong)lVar24 >> 0x30);
                  bVar126 = (byte)((ulong)lVar24 >> 0x38);
                  uVar39 = (short)lVar26;
                  uVar40 = uVar144 + bVar118;
                } while ((uVar57 + 0xf & 0xfffffffffffffff0) != uVar52);
                auVar91._8_8_ = uVar13;
                auVar91._0_8_ = uVar12;
                auVar19._8_8_ = lVar36;
                auVar19._0_8_ = lVar35;
                auVar29._8_4_ = (int)lVar31;
                auVar29._0_8_ = lVar30;
                auVar29._12_4_ = (int)((ulong)lVar31 >> 0x20);
                auVar72._8_8_ = lVar36;
                auVar72._0_8_ = lVar35;
                auVar72 = auVar72 ^ (auVar19 ^ auVar29) & auVar71;
                auVar18._8_8_ = lVar22;
                auVar18._0_8_ = lVar20;
                auVar21[8] = bVar119;
                auVar21._0_8_ = lVar23;
                auVar21[9] = bVar120;
                auVar21[10] = bVar121;
                auVar21[0xb] = bVar122;
                auVar21[0xc] = bVar123;
                auVar21[0xd] = bVar124;
                auVar21[0xe] = bVar125;
                auVar21[0xf] = bVar126;
                auVar68._8_8_ = lVar22;
                auVar68._0_8_ = lVar20;
                auVar68 = auVar68 ^ (auVar18 ^ auVar21) & auVar67;
                auVar17._8_8_ = lVar34;
                auVar17._0_8_ = lVar33;
                auVar27._8_4_ = (int)lVar28;
                auVar27._0_8_ = lVar53;
                auVar27._12_4_ = (int)((ulong)lVar28 >> 0x20);
                auVar74._8_8_ = lVar34;
                auVar74._0_8_ = lVar33;
                auVar74 = auVar74 ^ (auVar17 ^ auVar27) & auVar76;
                auVar16._8_4_ = uVar108;
                auVar16._0_8_ = lVar136;
                auVar16._12_4_ = uVar109;
                auVar32._8_8_ = lVar138;
                auVar32._0_8_ = lVar137;
                auVar77._8_4_ = uVar108;
                auVar77._0_8_ = lVar136;
                auVar77._12_4_ = uVar109;
                auVar77 = auVar77 ^ (auVar16 ^ auVar32) & auVar90;
                auVar15[2] = uVar94;
                auVar15._0_2_ = uVar128;
                auVar15[3] = uVar95;
                auVar15[4] = uVar96;
                auVar15[5] = uVar97;
                auVar15[6] = uVar98;
                auVar15[7] = uVar99;
                auVar15[8] = uVar100;
                auVar15[9] = uVar101;
                auVar15[10] = uVar102;
                auVar15[0xb] = uVar103;
                auVar15[0xc] = uVar104;
                auVar15[0xd] = uVar105;
                auVar15[0xe] = uVar106;
                auVar15[0xf] = uVar107;
                auVar25._8_2_ = uVar132;
                auVar25._0_8_ = lVar26;
                auVar25._10_2_ = uVar133;
                auVar25._12_2_ = uVar134;
                auVar25._14_2_ = uVar135;
                auVar88[2] = uVar94;
                auVar88._0_2_ = uVar128;
                auVar88[3] = uVar95;
                auVar88[4] = uVar96;
                auVar88[5] = uVar97;
                auVar88[6] = uVar98;
                auVar88[7] = uVar99;
                auVar88[8] = uVar100;
                auVar88[9] = uVar101;
                auVar88[10] = uVar102;
                auVar88[0xb] = uVar103;
                auVar88[0xc] = uVar104;
                auVar88[0xd] = uVar105;
                auVar88[0xe] = uVar106;
                auVar88[0xf] = uVar107;
                auVar88 = auVar88 ^ (auVar15 ^ auVar25) & auVar87;
                auVar11._8_4_ = (int)lVar51;
                auVar11._0_8_ = lVar63;
                auVar11._12_4_ = (int)((ulong)lVar51 >> 0x20);
                auVar14[8] = uVar78;
                auVar14._0_8_ = lVar37;
                auVar14[9] = uVar79;
                auVar14[10] = uVar80;
                auVar14[0xb] = uVar81;
                auVar14[0xc] = uVar82;
                auVar14[0xd] = uVar83;
                auVar14[0xe] = uVar84;
                auVar14[0xf] = uVar93;
                auVar92[8] = uVar78;
                auVar92._0_8_ = lVar37;
                auVar92[9] = uVar79;
                auVar92[10] = uVar80;
                auVar92[0xb] = uVar81;
                auVar92[0xc] = uVar82;
                auVar92[0xd] = uVar83;
                auVar92[0xe] = uVar84;
                auVar92[0xf] = uVar93;
                auVar92 = auVar92 ^ (auVar14 ^ auVar11) & auVar91;
                uVar57 = auVar68._0_8_ + auVar74._0_8_ + auVar72._0_8_ + auVar77._0_8_ +
                         (uVar139 ^ (uVar139 ^ uVar62) & -(ulong)(auVar66._0_8_ <= uVar59)) +
                         auVar88._0_8_ +
                         (uVar142 ^ (uVar142 ^ uVar143) & -(ulong)(auVar85._0_8_ <= uVar59)) +
                         auVar92._0_8_ +
                         auVar68._8_8_ + auVar74._8_8_ + auVar72._8_8_ + auVar77._8_8_ +
                         (uVar140 ^ (uVar140 ^ uVar141) & uVar69) + auVar88._8_8_ +
                         (uVar144 ^ (uVar144 ^ uVar144 + bVar118) & uVar75) + auVar92._8_8_;
              }
              break;
            case 2:
            case 7:
            case 10:
              if ((uVar57 & 3) != 0) goto switchD_00126964_caseD_3;
              uVar57 = uVar57 >> 2;
              break;
            case 5:
            case 9:
            case 0xb:
              if ((uVar57 & 7) != 0) goto switchD_00126964_caseD_3;
              uVar57 = uVar57 >> 3;
              break;
            case 0xc:
              break;
            }
          }
          else {
            uVar57 = 1;
          }
          *(ulong *)((long)__s + (ulong)*(uint *)(lVar50 + 0x14)) =
               *(long *)((long)__s + (ulong)*(uint *)(lVar50 + 0x14)) + uVar57;
        }
        uVar58 = (ulong)((int)uVar58 + 1);
        param_4 = param_4 + uVar45;
        param_3 = param_3 - uVar45;
        uVar47 = uVar55;
        if (param_3 == 0) goto LAB_00127010;
        goto LAB_001267d0;
      case 1:
        if (7 < param_3) {
          uVar49 = 0;
          uVar45 = 8;
          goto LAB_00126a74;
        }
        break;
      case 2:
        uVar45 = param_3;
        if (4 < param_3) {
          uVar45 = 5;
        }
        if ((int)uVar45 != 0) {
          uVar57 = 0;
          uVar49 = 0;
          uVar52 = 0;
          while (uVar52 = ((ulong)param_4[uVar57] & 0x7f) << (uVar49 & 0x3f) | uVar52,
                (char)param_4[uVar57] < '\0') {
            uVar49 = uVar49 + 7;
            uVar57 = uVar57 + 1;
            if (uVar45 == uVar57) goto switchD_00126964_caseD_3;
          }
          if (((int)uVar45 != (int)uVar57) && (uVar52 >> 0x1f == 0 && uVar57 + uVar52 < param_3)) {
            uVar45 = uVar57 + uVar52 + 1;
            uVar49 = uVar57 + 1 & 0xffffffff;
            goto LAB_00126a74;
          }
        }
        break;
      case 5:
        if (3 < param_3) {
          uVar49 = 0;
          uVar45 = 4;
          goto LAB_00126a74;
        }
      }
switchD_00126964_caseD_3:
      (*(code *)ppuVar7[1])(ppuVar7[2],__s);
      if (uVar65 != 0) {
        uVar58 = 1;
        do {
          if (alStack_378[uVar58 + 2] != 0) {
            (*(code *)ppuVar7[1])(ppuVar7[2]);
          }
          uVar47 = (int)uVar58 + 1;
          uVar58 = (ulong)uVar47;
        } while (uVar47 <= uVar65);
      }
      goto LAB_00127a88;
    }
    local_388 = 0;
    uVar58 = 0;
    uVar65 = 0;
LAB_00127010:
    uVar47 = *(uint *)(param_1 + 0x30);
    if (uVar47 != 0) {
      uVar45 = 0;
      lVar50 = 0x5c;
      do {
        lVar63 = *(long *)(param_1 + 0x38);
        if (lVar63 != 0) {
          iVar41 = *(int *)(lVar63 + lVar50 + -0x50);
          if (iVar41 == 0) {
            if ((*(long *)(lVar63 + lVar50 + -0x34) == 0) &&
               ((*(byte *)((long)__s_00 + (uVar45 >> 3 & 0x1fffffff)) >> (uVar45 & 7) & 1) == 0)) {
              uVar45 = uVar45 + 1;
              if ((uint)uVar45 < uVar47) {
                puVar46 = (uint *)(lVar63 + lVar50);
                do {
                  if (puVar46[-2] == 2) {
                    *(undefined8 *)((long)__s + (ulong)*puVar46) = 0;
                  }
                  puVar46 = puVar46 + 0x12;
                  uVar44 = (int)uVar45 + 1;
                  uVar45 = (ulong)uVar44;
                } while (uVar44 < uVar47);
              }
              goto LAB_00127a08;
            }
          }
          else if (iVar41 == 2) {
            uVar44 = *(uint *)(lVar63 + lVar50 + -0x4c);
            if (uVar44 < 0x11) {
              lVar51 = *(long *)(&DAT_0010e380 + (long)(int)uVar44 * 8);
            }
            else {
              lVar51 = 0;
            }
            uVar49 = (ulong)*(uint *)(lVar63 + lVar50 + -0x48);
            uVar57 = *(ulong *)((long)__s + uVar49);
            if (uVar57 != 0) {
              *(undefined8 *)((long)__s + uVar49) = 0;
              lVar51 = (*(code *)*ppuVar7)(ppuVar7[2],(uVar57 & 0xffffffff) * lVar51);
              if (lVar51 == 0) {
                if ((uint)uVar45 + 1 < *(uint *)(param_1 + 0x30)) {
                  iVar41 = ~(uint)uVar45 + *(uint *)(param_1 + 0x30);
                  puVar46 = (uint *)(*(long *)(param_1 + 0x38) + lVar50);
                  do {
                    if (puVar46[-2] == 2) {
                      *(undefined8 *)((long)__s + (ulong)*puVar46) = 0;
                    }
                    puVar46 = puVar46 + 0x12;
                    iVar41 = iVar41 + -1;
                  } while (iVar41 != 0);
                }
                goto LAB_00127a08;
              }
              *(long *)((long)__s + (ulong)*(uint *)(lVar63 + lVar50 + -0x44)) = lVar51;
              uVar47 = *(uint *)(param_1 + 0x30);
            }
          }
        }
        uVar45 = uVar45 + 1;
        lVar50 = lVar50 + 0x48;
      } while (uVar45 < uVar47);
    }
    if (local_388 == 0) {
LAB_001270ec:
      uVar47 = 0;
      do {
        uVar45 = uVar58;
        if (uVar47 != uVar65) {
          uVar45 = 1L << ((ulong)(uVar47 + 4) & 0x3f);
        }
        if ((int)uVar45 != 0) {
          uVar49 = 0;
          lVar50 = alStack_378[(ulong)uVar47 + 2];
LAB_00127128:
          puVar5 = (undefined4 *)(lVar50 + uVar49 * 0x20);
          lVar63 = *(long *)(puVar5 + 2);
          if (lVar63 == 0) {
            puVar64 = (undefined4 *)(__s[2] + (ulong)*(uint *)(__s + 1) * 0x18);
            *(uint *)(__s + 1) = *(uint *)(__s + 1) + 1;
            *puVar64 = *puVar5;
            puVar64[1] = (uint)*(byte *)(puVar5 + 1);
            *(size_t *)(puVar64 + 2) = *(size_t *)(puVar5 + 4);
            pvVar42 = (void *)(*(code *)*ppuVar7)(ppuVar7[2]);
            *(void **)(puVar64 + 4) = pvVar42;
            if (pvVar42 != (void *)0x0) {
              memcpy(pvVar42,*(void **)(lVar50 + uVar49 * 0x20 + 0x18),*(size_t *)(puVar64 + 2));
              goto LAB_00127500;
            }
            goto LAB_00127a08;
          }
          if (3 < *(uint *)(lVar63 + 0xc)) goto LAB_00127a08;
          plVar6 = (long *)((long)__s + (ulong)*(uint *)(lVar63 + 0x18));
          switch(*(uint *)(lVar63 + 0xc)) {
          case 0:
            iVar41 = FUN_00127f70(puVar5,plVar6,ppuVar7,1);
            if (iVar41 != 0) goto LAB_00127500;
            goto LAB_00127a08;
          default:
            if ((*(byte *)(lVar63 + 0x30) >> 2 & 1) == 0) {
              iVar41 = FUN_00127f70(puVar5,plVar6,ppuVar7,1);
              if (iVar41 != 0) {
                uVar44 = *(uint *)(*(long *)(puVar5 + 2) + 0x14);
                if (uVar44 != 0) {
                  *(undefined4 *)((long)__s + (ulong)uVar44) = 1;
                }
                goto LAB_00127500;
              }
              goto LAB_00127a08;
            }
            uVar44 = *(uint *)(lVar63 + 0x14);
            iVar41 = *(int *)((long)__s + (ulong)uVar44);
            if (iVar41 != 0) {
              lVar63 = *__s;
              uVar55 = *(uint *)(lVar63 + 0x48);
              lVar51 = *(long *)(lVar63 + 0x50);
              if (uVar55 == 1) {
                uVar48 = 0;
              }
              else {
                if (uVar55 == 0) goto LAB_00127a08;
                uVar48 = 0;
                do {
                  uVar3 = uVar48 + (uVar55 >> 1);
                  iVar8 = *(int *)(lVar51 + (ulong)uVar3 * 8);
                  if (iVar41 < iVar8) {
                    uVar55 = uVar55 >> 1;
                  }
                  else {
                    iVar9 = *(int *)(lVar51 + (ulong)uVar3 * 8 + 4);
                    if (iVar41 < (*(int *)(lVar51 + (ulong)(uVar3 + 1) * 8 + 4) + iVar8) - iVar9) {
                      uVar55 = (iVar41 - iVar8) + iVar9;
                      goto joined_r0x00127518;
                    }
                    uVar55 = uVar48 + uVar55 + ~uVar3;
                    uVar48 = uVar3 + 1;
                  }
                } while (1 < uVar55);
                if (uVar55 != 1) goto LAB_00127a08;
              }
              piVar1 = (int *)(lVar51 + (ulong)uVar48 * 8);
              iVar8 = *piVar1;
              if ((iVar41 < iVar8) ||
                 (iVar9 = piVar1[1],
                 (iVar8 - iVar9) + *(int *)(lVar51 + (ulong)(uVar48 + 1) * 8 + 4) <= iVar41))
              goto LAB_00127a08;
              uVar55 = (iVar9 + iVar41) - iVar8;
joined_r0x00127518:
              if ((int)uVar55 < 0) goto LAB_00127a08;
              lVar63 = *(long *)(lVar63 + 0x38);
              uVar57 = (ulong)uVar55;
              iVar41 = *(int *)(lVar63 + (ulong)uVar55 * 0x48 + 0x10);
              __n = 0x10;
              sVar38 = 4;
              switch(iVar41) {
              case 0:
              case 1:
              case 2:
              case 6:
              case 7:
              case 10:
              case 0xc:
              case 0xd:
                break;
              case 3:
              case 4:
              case 5:
              case 8:
              case 9:
              case 0xb:
              case 0xe:
              case 0x10:
                sVar38 = 8;
                break;
              case 0xf:
                goto switchD_0012742c_caseD_f;
              default:
                sVar38 = 0;
              }
              __n = sVar38;
              if (iVar41 == 0x10) {
                lVar51 = *plVar6;
                if ((lVar51 != 0) && (lVar51 != *(long *)(lVar63 + uVar57 * 0x48 + 0x28))) {
                  FUN_00127aec(lVar51,ppuVar7);
                }
              }
              else if (iVar41 == 0xf) {
switchD_0012742c_caseD_f:
                if ((plVar6[1] != 0) &&
                   ((lVar63 = *(long *)(lVar63 + uVar57 * 0x48 + 0x28), lVar63 == 0 ||
                    (plVar6[1] != *(long *)(lVar63 + 8))))) {
                  (*(code *)ppuVar7[1])(ppuVar7[2]);
                }
              }
              else if (((iVar41 == 0xe) && (*plVar6 != 0)) &&
                      (*plVar6 != *(long *)(lVar63 + uVar57 * 0x48 + 0x28))) {
                (*(code *)ppuVar7[1])(ppuVar7[2]);
              }
              memset(plVar6,0,__n);
            }
            iVar41 = FUN_00127f70(puVar5,plVar6,ppuVar7,1);
            if (iVar41 != 0) {
              *(undefined4 *)((long)__s + (ulong)uVar44) = *puVar5;
              goto LAB_00127500;
            }
            goto LAB_00127a08;
          case 2:
            goto switchD_00127160_caseD_2;
          }
        }
LAB_00127938:
        uVar47 = uVar47 + 1;
      } while (uVar47 <= uVar65);
      if (uVar65 != 0) {
        uVar58 = 1;
        do {
          if (alStack_378[uVar58 + 2] != 0) {
            (*(code *)ppuVar7[1])(ppuVar7[2]);
          }
          uVar47 = (int)uVar58 + 1;
          uVar58 = (ulong)uVar47;
        } while (uVar47 <= uVar65);
      }
    }
    else {
      lVar50 = (*(code *)*ppuVar7)(ppuVar7[2],local_388 * 0x18);
      __s[2] = lVar50;
      if (lVar50 != 0) goto LAB_001270ec;
LAB_00127a08:
      FUN_00127aec(__s,ppuVar7);
      if (uVar65 != 0) {
        uVar58 = 1;
        do {
          if (alStack_378[uVar58 + 2] != 0) {
            (*(code *)ppuVar7[1])(ppuVar7[2]);
          }
          uVar47 = (int)uVar58 + 1;
          uVar58 = (ulong)uVar47;
        } while (uVar47 <= uVar65);
      }
LAB_00127a88:
      __s = (long *)0x0;
    }
    if ((uVar2 < 0x88) || (plVar6 = __s, __s_00 == (long *)0x0)) goto LAB_00127aa4;
  }
  else {
    __s_00 = (long *)(*(code *)*ppuVar7)(ppuVar7[2],(ulong)(uVar2 >> 3));
    if (__s_00 != (long *)0x0) goto LAB_00126734;
    plVar6 = (long *)0x0;
    __s_00 = __s;
  }
  __s = plVar6;
  (*(code *)ppuVar7[1])(ppuVar7[2],__s_00);
LAB_00127aa4:
  if (*(long *)(lVar10 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __s;
switchD_00127160_caseD_2:
  if (*(char *)(lVar50 + uVar49 * 0x20 + 4) != '\x02') {
    uVar44 = *(uint *)(lVar63 + 0x10);
LAB_00127360:
    if (uVar44 < 0x11) {
      lVar51 = *(long *)(&DAT_0010e380 + (long)(int)uVar44 * 8);
    }
    else {
      lVar51 = 0;
    }
    uVar57 = (ulong)*(uint *)(lVar63 + 0x14);
    iVar41 = FUN_00127f70(puVar5,*plVar6 + *(long *)((long)__s + uVar57) * lVar51,ppuVar7,0);
    if (iVar41 != 0) {
      *(long *)((long)__s + uVar57) = *(long *)((long)__s + uVar57) + 1;
      goto LAB_00127500;
    }
    goto LAB_00127a08;
  }
  uVar44 = *(uint *)(lVar63 + 0x10);
  if (((*(byte *)(lVar63 + 0x30) & 1) == 0) && (uVar44 - 0xe < 3)) goto LAB_00127360;
  uVar52 = (ulong)*(uint *)(lVar63 + 0x14);
  uVar57 = 0;
  lVar63 = 4;
  switch(uVar44) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 10:
  case 0xc:
  case 0xd:
    break;
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 0xb:
  case 0xe:
  case 0x10:
    lVar63 = 8;
    break;
  case 0xf:
    goto switchD_00127264_caseD_f;
  default:
    lVar63 = 0;
  }
  if (uVar44 < 0xe) {
    lVar51 = lVar50 + uVar49 * 0x20;
    pvVar42 = (void *)(*plVar6 + *(long *)((long)__s + uVar52) * lVar63);
    uVar62 = *(long *)(lVar51 + 0x10) - (ulong)*(byte *)(lVar51 + 5);
    lVar53 = 2;
    pbVar61 = (byte *)(*(long *)(lVar51 + 0x18) + (ulong)*(byte *)(lVar51 + 5));
    switch(uVar44) {
    case 0:
    case 0xd:
      if (uVar62 == 0) goto LAB_0012791c;
      uVar141 = 0;
      do {
        uVar44 = (uint)uVar62;
        if (9 < uVar44) {
          uVar44 = 10;
        }
        if (uVar44 == 0) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          while ((char)pbVar61[uVar57] < '\0') {
            uVar57 = uVar57 + 1;
            if (uVar44 == uVar57) goto LAB_00127a08;
          }
        }
        uVar48 = (uint)uVar57;
        uVar55 = uVar48 + 1;
        if ((uVar48 == uVar44) || (0xfffffffe < uVar48)) goto LAB_00127a08;
        uVar44 = *pbVar61 & 0x7f;
        if (((1 < uVar55) &&
            ((uVar44 = uVar44 | (pbVar61[1] & 0x7f) << 7, uVar55 != 2 &&
             (uVar44 = uVar44 | (pbVar61[2] & 0x7f) << 0xe, 3 < uVar55)))) &&
           (uVar44 = uVar44 | (pbVar61[3] & 0x7f) << 0x15, uVar55 != 4)) {
          uVar44 = uVar44 | (uint)pbVar61[4] << 0x1c;
        }
        uVar57 = uVar141 + 1;
        *(uint *)((long)pvVar42 + uVar141 * 4) = uVar44;
        pbVar61 = pbVar61 + uVar55;
        uVar62 = uVar62 - uVar55;
        uVar141 = uVar57;
      } while (uVar62 != 0);
      break;
    case 1:
      if (uVar62 == 0) goto LAB_0012791c;
      uVar141 = 0;
      do {
        uVar44 = (uint)uVar62;
        if (9 < uVar44) {
          uVar44 = 10;
        }
        if (uVar44 == 0) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          while ((char)pbVar61[uVar57] < '\0') {
            uVar57 = uVar57 + 1;
            if (uVar44 == uVar57) goto LAB_00127a08;
          }
        }
        uVar48 = (uint)uVar57;
        uVar55 = uVar48 + 1;
        if ((uVar48 == uVar44) || (0xfffffffe < uVar48)) goto LAB_00127a08;
        uVar44 = *pbVar61 & 0x7f;
        if ((1 < uVar55) &&
           (((uVar44 = uVar44 | (pbVar61[1] & 0x7f) << 7, uVar55 != 2 &&
             (uVar44 = uVar44 | (pbVar61[2] & 0x7f) << 0xe, 3 < uVar55)) &&
            (uVar44 = uVar44 | (pbVar61[3] & 0x7f) << 0x15, uVar55 != 4)))) {
          uVar44 = uVar44 | (uint)pbVar61[4] << 0x1c;
        }
        uVar57 = uVar141 + 1;
        pbVar61 = pbVar61 + uVar55;
        uVar62 = uVar62 - uVar55;
        *(uint *)((long)pvVar42 + uVar141 * 4) = -(uVar44 & 1) ^ uVar44 >> 1;
        uVar141 = uVar57;
      } while (uVar62 != 0);
      break;
    case 3:
    case 8:
      if (uVar62 == 0) goto LAB_0012791c;
      uVar141 = 0;
      do {
        uVar44 = (uint)uVar62;
        if (9 < uVar44) {
          uVar44 = 10;
        }
        if (uVar44 == 0) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          while ((char)pbVar61[uVar57] < '\0') {
            uVar57 = uVar57 + 1;
            if (uVar44 == uVar57) goto LAB_00127a08;
          }
        }
        uVar48 = (uint)uVar57;
        uVar55 = uVar48 + 1;
        if ((uVar48 == uVar44) || (0xfffffffe < uVar48)) goto LAB_00127a08;
        uVar43 = FUN_001282a8(uVar55,pbVar61);
        uVar57 = uVar141 + 1;
        *(undefined8 *)((long)pvVar42 + uVar141 * 8) = uVar43;
        pbVar61 = pbVar61 + uVar55;
        uVar62 = uVar62 - uVar55;
        uVar141 = uVar57;
      } while (uVar62 != 0);
      break;
    case 4:
      if (uVar62 == 0) goto LAB_0012791c;
      uVar141 = 0;
      do {
        uVar44 = (uint)uVar62;
        if (9 < uVar44) {
          uVar44 = 10;
        }
        if (uVar44 == 0) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          while ((char)pbVar61[uVar57] < '\0') {
            uVar57 = uVar57 + 1;
            if (uVar44 == uVar57) goto LAB_00127a08;
          }
        }
        uVar48 = (uint)uVar57;
        uVar55 = uVar48 + 1;
        if ((uVar48 == uVar44) || (0xfffffffe < uVar48)) goto LAB_00127a08;
        uVar143 = FUN_001282a8(uVar55,pbVar61);
        uVar57 = uVar141 + 1;
        pbVar61 = pbVar61 + uVar55;
        uVar62 = uVar62 - uVar55;
        *(ulong *)((long)pvVar42 + uVar141 * 8) = -(uVar143 & 1) ^ uVar143 >> 1;
        uVar141 = uVar57;
      } while (uVar62 != 0);
      break;
    case 5:
    case 9:
    case 0xb:
      lVar53 = 3;
    default:
      uVar57 = uVar62 >> lVar53;
      memcpy(pvVar42,pbVar61,uVar57 * lVar63);
      break;
    case 6:
      if (uVar62 == 0) goto LAB_0012791c;
      uVar141 = 0;
      do {
        uVar44 = (uint)uVar62;
        if (9 < uVar44) {
          uVar44 = 10;
        }
        if (uVar44 == 0) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          while ((char)pbVar61[uVar57] < '\0') {
            uVar57 = uVar57 + 1;
            if (uVar44 == uVar57) goto LAB_00127a08;
          }
        }
        uVar48 = (uint)uVar57;
        uVar55 = uVar48 + 1;
        if ((uVar48 == uVar44) || (0xfffffffe < uVar48)) goto LAB_00127a08;
        uVar44 = *pbVar61 & 0x7f;
        if ((1 < uVar55) &&
           (((uVar44 = uVar44 | (pbVar61[1] & 0x7f) << 7, uVar55 != 2 &&
             (uVar44 = uVar44 | (pbVar61[2] & 0x7f) << 0xe, 3 < uVar55)) &&
            (uVar44 = uVar44 | (pbVar61[3] & 0x7f) << 0x15, uVar55 != 4)))) {
          uVar44 = uVar44 | (uint)pbVar61[4] << 0x1c;
        }
        uVar57 = uVar141 + 1;
        *(uint *)((long)pvVar42 + uVar141 * 4) = uVar44;
        pbVar61 = pbVar61 + uVar55;
        uVar62 = uVar62 - uVar55;
        uVar141 = uVar57;
      } while (uVar62 != 0);
      break;
    case 0xc:
      if (uVar62 == 0) goto LAB_0012791c;
      uVar141 = 0;
      do {
        uVar44 = (uint)uVar62;
        if (9 < uVar44) {
          uVar44 = 10;
        }
        if (uVar44 == 0) {
          uVar57 = 0;
        }
        else {
          uVar57 = 0;
          while ((char)pbVar61[uVar57] < '\0') {
            uVar57 = uVar57 + 1;
            if (uVar44 == uVar57) goto LAB_00127a08;
          }
        }
        uVar55 = (uint)uVar57;
        uVar143 = (ulong)(uVar55 + 1);
        if ((uVar55 == uVar44) || (0xfffffffe < uVar55)) goto LAB_00127a08;
        pbVar54 = pbVar61;
        uVar57 = uVar143;
        do {
          if ((*pbVar54 & 0x7f) != 0) {
            uVar108 = 1;
            goto LAB_00127900;
          }
          uVar57 = uVar57 - 1;
          pbVar54 = pbVar54 + 1;
        } while (uVar57 != 0);
        uVar108 = 0;
LAB_00127900:
        uVar57 = uVar141 + 1;
        *(undefined4 *)((long)pvVar42 + uVar141 * 4) = uVar108;
        pbVar61 = pbVar61 + uVar143;
        uVar62 = uVar62 - uVar143;
        uVar141 = uVar57;
      } while (uVar62 != 0);
    }
  }
  else {
LAB_0012791c:
    uVar57 = 0;
  }
switchD_00127264_caseD_f:
  *(ulong *)((long)__s + uVar52) = *(long *)((long)__s + uVar52) + uVar57;
LAB_00127500:
  uVar49 = uVar49 + 1;
  if (uVar49 == (uVar45 & 0xffffffff)) goto LAB_00127938;
  goto LAB_00127128;
}

