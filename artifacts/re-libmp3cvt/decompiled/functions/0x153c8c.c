// rea decompile_all
// name: ps_decode
// address: 0x153c8c
// body: available
// range: 0x153c8c-0x1565f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1565f4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ps_decode(char *param_1,long param_2,long param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  ushort uVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  long lVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  undefined4 *puVar49;
  undefined *puVar50;
  long lVar51;
  long lVar52;
  undefined *puVar53;
  undefined *puVar54;
  undefined *puVar55;
  undefined *puVar56;
  undefined *puVar57;
  bool bVar58;
  ulong uVar59;
  ulong uVar60;
  long *plVar61;
  float *pfVar62;
  char *pcVar63;
  long lVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  int iVar69;
  ulong uVar70;
  undefined4 *puVar71;
  undefined4 *puVar72;
  float *pfVar73;
  ulong uVar74;
  uint uVar75;
  int iVar76;
  uint uVar77;
  undefined8 *puVar78;
  float *pfVar79;
  undefined8 *puVar80;
  undefined1 (*pauVar81) [16];
  ulong uVar82;
  char cVar83;
  undefined4 uVar84;
  ulong uVar85;
  char *pcVar86;
  byte *pbVar87;
  char cVar88;
  byte bVar89;
  long lVar90;
  undefined1 *puVar91;
  ulong uVar92;
  long lVar93;
  char cVar94;
  byte bVar95;
  uint uVar96;
  int iVar97;
  long lVar98;
  ulong extraout_x11;
  undefined *puVar99;
  long lVar100;
  byte bVar101;
  undefined1 *puVar102;
  byte *pbVar103;
  undefined4 *extraout_x13;
  undefined4 *puVar104;
  char cVar105;
  ulong uVar106;
  undefined *puVar107;
  char cVar108;
  long lVar109;
  undefined8 *puVar110;
  ulong extraout_x16;
  long lVar111;
  char *pcVar112;
  ulong uVar113;
  undefined4 *puVar114;
  undefined4 *puVar115;
  char *pcVar116;
  long lVar117;
  undefined4 uVar118;
  uint uVar119;
  ulong uVar120;
  ulong uVar121;
  undefined1 auVar122 [16];
  float fVar123;
  float fVar124;
  float fVar125;
  ulong in_d3;
  float fVar126;
  float fVar127;
  ulong in_d5;
  float fVar128;
  ulong in_d7;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  float fVar133;
  float fVar134;
  float fVar137;
  undefined8 uVar135;
  undefined8 uVar136;
  ulong extraout_d16;
  float fVar138;
  ulong extraout_d17;
  float fVar139;
  ulong extraout_d18;
  float fVar140;
  ulong extraout_d19;
  float fVar141;
  float fVar142;
  float fVar143;
  float fVar145;
  undefined8 uVar144;
  ulong extraout_d20;
  float in_s21;
  float fVar146;
  ulong extraout_d22;
  float fVar147;
  undefined8 uVar148;
  undefined4 uVar149;
  float fVar150;
  float fVar151;
  float fVar152;
  float fVar153;
  float fVar154;
  float fVar156;
  undefined8 uVar155;
  float fVar157;
  float fVar158;
  undefined8 uVar159;
  float fVar160;
  undefined8 uVar161;
  float fVar162;
  float fVar163;
  float fVar164;
  float fVar165;
  float fVar166;
  float fVar167;
  float fVar168;
  float local_62f0;
  ulong local_62e0;
  ulong local_62c0;
  undefined1 auStack_62b0 [8192];
  undefined4 auStack_42b0 [8];
  undefined8 local_4290 [1020];
  undefined4 auStack_22b0 [1088];
  float afStack_11b0 [1088];
  long local_b0;
  
  lVar35 = tpidr_el0;
  local_b0 = *(long *)(lVar35 + 0x28);
  memset(auStack_42b0,0,0x2000);
  memset(auStack_62b0,0,0x2000);
  if ((param_1[0x2ce] == '\0') || (param_1[9] == '\0')) {
LAB_001543f0:
    param_1[9] = '\x01';
    if (*param_1 == '\0') {
      param_1[0xac] = '\0';
      param_1[0xad] = '\0';
      param_1[0xa4] = '\0';
      param_1[0xa5] = '\0';
      param_1[0xa6] = '\0';
      param_1[0xa7] = '\0';
      param_1[0xa8] = '\0';
      param_1[0xa9] = '\0';
      param_1[0xaa] = '\0';
      param_1[0xab] = '\0';
      param_1[0x9c] = '\0';
      param_1[0x9d] = '\0';
      param_1[0x9e] = '\0';
      param_1[0x9f] = '\0';
      param_1[0xa0] = '\0';
      param_1[0xa1] = '\0';
      param_1[0xa2] = '\0';
      param_1[0xa3] = '\0';
      param_1[0x94] = '\0';
      param_1[0x95] = '\0';
      param_1[0x96] = '\0';
      param_1[0x97] = '\0';
      param_1[0x98] = '\0';
      param_1[0x99] = '\0';
      param_1[0x9a] = '\0';
      param_1[0x9b] = '\0';
      param_1[0x8c] = '\0';
      param_1[0x8d] = '\0';
      param_1[0x8e] = '\0';
      param_1[0x8f] = '\0';
      param_1[0x90] = '\0';
      param_1[0x91] = '\0';
      param_1[0x92] = '\0';
      param_1[0x93] = '\0';
    }
    else {
      *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(param_1 + 0x2e);
      *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_1 + 0x26);
      *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(param_1 + 0x3e);
      *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(param_1 + 0x36);
      *(undefined2 *)(param_1 + 0xac) = *(undefined2 *)(param_1 + 0x46);
    }
    pcVar63 = param_1 + 0x136;
    if (param_1[1] == '\0') {
      param_1[0x156] = '\0';
      param_1[0x157] = '\0';
      param_1[0x13e] = '\0';
      param_1[0x13f] = '\0';
      param_1[0x140] = '\0';
      param_1[0x141] = '\0';
      param_1[0x142] = '\0';
      param_1[0x143] = '\0';
      param_1[0x144] = '\0';
      param_1[0x145] = '\0';
      pcVar63[0] = '\0';
      pcVar63[1] = '\0';
      pcVar63[2] = '\0';
      pcVar63[3] = '\0';
      pcVar63[4] = '\0';
      pcVar63[5] = '\0';
      pcVar63[6] = '\0';
      pcVar63[7] = '\0';
      param_1[0x14e] = '\0';
      param_1[0x14f] = '\0';
      param_1[0x150] = '\0';
      param_1[0x151] = '\0';
      param_1[0x152] = '\0';
      param_1[0x153] = '\0';
      param_1[0x154] = '\0';
      param_1[0x155] = '\0';
      param_1[0x146] = '\0';
      param_1[0x147] = '\0';
      param_1[0x148] = '\0';
      param_1[0x149] = '\0';
      param_1[0x14a] = '\0';
      param_1[0x14b] = '\0';
      param_1[0x14c] = '\0';
      param_1[0x14d] = '\0';
    }
    else {
      *(undefined8 *)(param_1 + 0x13e) = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)pcVar63 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x14e) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(param_1 + 0x146) = *(undefined8 *)(param_1 + 0x58);
      *(undefined2 *)(param_1 + 0x156) = *(undefined2 *)(param_1 + 0x68);
    }
    pcVar63 = param_1 + 0x235;
    if (param_1[0x1a] == '\0') {
      param_1[0x1e0] = '\0';
      param_1[0x1e1] = '\0';
      param_1[0x1e2] = '\0';
      param_1[0x1e3] = '\0';
      param_1[0x1e4] = '\0';
      param_1[0x1e5] = '\0';
      param_1[0x1e6] = '\0';
      param_1[0x1e7] = '\0';
      param_1[0x1e8] = '\0';
      param_1[0x1e9] = '\0';
      param_1[0x1ea] = '\0';
      param_1[0x1eb] = '\0';
      param_1[0x1ec] = '\0';
      param_1[0x1ed] = '\0';
      param_1[0x1ee] = '\0';
      param_1[0x1ef] = '\0';
      param_1[0x1f0] = '\0';
      pcVar63[0] = '\0';
      pcVar63[1] = '\0';
      pcVar63[2] = '\0';
      pcVar63[3] = '\0';
      pcVar63[4] = '\0';
      pcVar63[5] = '\0';
      pcVar63[6] = '\0';
      pcVar63[7] = '\0';
      param_1[0x23d] = '\0';
      param_1[0x23e] = '\0';
      param_1[0x23f] = '\0';
      param_1[0x240] = '\0';
      param_1[0x241] = '\0';
      param_1[0x242] = '\0';
      param_1[0x243] = '\0';
      param_1[0x244] = '\0';
      param_1[0x245] = '\0';
    }
    else {
      *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_1 + 0x72);
      *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0x6a);
      param_1[0x1f0] = param_1[0x7a];
      *(undefined8 *)(param_1 + 0x23d) = *(undefined8 *)(param_1 + 0x83);
      *(undefined8 *)pcVar63 = *(undefined8 *)(param_1 + 0x7b);
      param_1[0x245] = param_1[0x8b];
    }
    uVar85 = (ulong)(byte)param_1[9];
  }
  else {
    uVar59 = 0;
    do {
      bVar95 = param_1[3];
      uVar149 = 0xfffffff9;
      if (2 < bVar95) {
        uVar149 = 0xfffffff1;
      }
      uVar84 = 7;
      if (2 < bVar95) {
        uVar84 = 0xf;
      }
      pcVar63 = param_1 + 0x26;
      pcVar86 = param_1 + 0x7b;
      pcVar112 = param_1 + 0x48;
      pcVar116 = param_1 + 0x6a;
      if (uVar59 != 0) {
        uVar85 = (ulong)((int)uVar59 - 1);
        pcVar63 = param_1 + uVar85 * 0x22 + 0x8c;
        pcVar112 = param_1 + uVar85 * 0x22 + 0x136;
        pcVar116 = param_1 + uVar85 * 0x11 + 0x1e0;
        pcVar86 = param_1 + uVar85 * 0x11 + 0x235;
      }
      lVar90 = uVar59 * 0x11;
      uVar118 = 1;
      if (bVar95 == 3 || bVar95 == 0) {
        uVar118 = 2;
      }
      FUN_001565f8(*param_1,param_1 + uVar59 * 0x22 + 0x8c,pcVar63,param_1[uVar59 + 0x10],param_1[5]
                   ,uVar118,uVar149,uVar84);
      uVar149 = 1;
      if (param_1[4] == '\x03' || param_1[4] == '\0') {
        uVar149 = 2;
      }
      FUN_001565f8(param_1[1],param_1 + uVar59 * 0x22 + 0x136,pcVar112,param_1[uVar59 + 0x15],
                   param_1[7],uVar149,0,7);
      cVar88 = param_1[0x1a];
      bVar95 = param_1[6];
      pbVar87 = (byte *)(param_1 + lVar90 + 0x1e0);
      uVar77 = (uint)bVar95;
      uVar119 = (uint)bVar95;
      if (cVar88 == '\x01') {
        if (param_1[uVar59 + 0x1c] == '\0') {
          *pbVar87 = *pbVar87 & 7;
          if (uVar77 < 2) goto LAB_00153f80;
          uVar75 = uVar77 - 2;
          if (((uVar75 < 0x7e) && ((uVar75 & 0xff) < 0x7f)) && (uVar75 < 0x100)) {
            bVar101 = param_1[lVar90 + 0x1e0];
            cVar94 = '\x01';
            do {
              cVar83 = cVar94 + '\x01';
              bVar101 = pbVar87[cVar94] + bVar101 & 7;
              pbVar87[cVar94] = bVar101;
              cVar94 = cVar83;
            } while ((int)cVar83 < (int)uVar77);
          }
          else {
            cVar94 = '\x01';
            do {
              pbVar103 = pbVar87 + cVar94;
              cVar94 = cVar94 + '\x01';
              *pbVar103 = *pbVar103 + pbVar103[-1] & 7;
            } while (uVar119 != (int)cVar94 && (int)cVar94 <= (int)uVar77);
          }
LAB_00153ec4:
          pbVar87 = (byte *)(param_1 + lVar90 + 0x235);
          if (cVar88 != '\x01') {
            if (uVar119 != 0) {
              if (uVar119 < 8) {
                uVar75 = 0;
              }
              else {
                uVar75 = 0;
                if ((uVar119 - 1 < 0x7f) && (uVar119 - 1 < 0x80)) {
                  if (uVar119 < 0x20) {
                    uVar85 = 0;
                  }
                  else {
                    uVar75 = uVar119 & 0xe0;
                    uVar85 = (ulong)uVar75;
                    pcVar63 = param_1 + lVar90 + 0x23d;
                    pcVar63[0] = '\0';
                    pcVar63[1] = '\0';
                    pcVar63[2] = '\0';
                    pcVar63[3] = '\0';
                    pcVar63[4] = '\0';
                    pcVar63[5] = '\0';
                    pcVar63[6] = '\0';
                    pcVar63[7] = '\0';
                    pbVar87[0] = 0;
                    pbVar87[1] = 0;
                    pbVar87[2] = 0;
                    pbVar87[3] = 0;
                    pbVar87[4] = 0;
                    pbVar87[5] = 0;
                    pbVar87[6] = 0;
                    pbVar87[7] = 0;
                    pcVar63 = param_1 + lVar90 + 0x245;
                    pcVar112 = param_1 + lVar90 + 0x24d;
                    pcVar112[0] = '\0';
                    pcVar112[1] = '\0';
                    pcVar112[2] = '\0';
                    pcVar112[3] = '\0';
                    pcVar112[4] = '\0';
                    pcVar112[5] = '\0';
                    pcVar112[6] = '\0';
                    pcVar112[7] = '\0';
                    pcVar63[0] = '\0';
                    pcVar63[1] = '\0';
                    pcVar63[2] = '\0';
                    pcVar63[3] = '\0';
                    pcVar63[4] = '\0';
                    pcVar63[5] = '\0';
                    pcVar63[6] = '\0';
                    pcVar63[7] = '\0';
                    if (uVar75 != 0x20) {
                      pcVar63 = param_1 + lVar90 + 0x255;
                      pcVar112 = param_1 + lVar90 + 0x25d;
                      pcVar112[0] = '\0';
                      pcVar112[1] = '\0';
                      pcVar112[2] = '\0';
                      pcVar112[3] = '\0';
                      pcVar112[4] = '\0';
                      pcVar112[5] = '\0';
                      pcVar112[6] = '\0';
                      pcVar112[7] = '\0';
                      pcVar63[0] = '\0';
                      pcVar63[1] = '\0';
                      pcVar63[2] = '\0';
                      pcVar63[3] = '\0';
                      pcVar63[4] = '\0';
                      pcVar63[5] = '\0';
                      pcVar63[6] = '\0';
                      pcVar63[7] = '\0';
                      pcVar63 = param_1 + lVar90 + 0x265;
                      pcVar112 = param_1 + lVar90 + 0x26d;
                      pcVar112[0] = '\0';
                      pcVar112[1] = '\0';
                      pcVar112[2] = '\0';
                      pcVar112[3] = '\0';
                      pcVar112[4] = '\0';
                      pcVar112[5] = '\0';
                      pcVar112[6] = '\0';
                      pcVar112[7] = '\0';
                      pcVar63[0] = '\0';
                      pcVar63[1] = '\0';
                      pcVar63[2] = '\0';
                      pcVar63[3] = '\0';
                      pcVar63[4] = '\0';
                      pcVar63[5] = '\0';
                      pcVar63[6] = '\0';
                      pcVar63[7] = '\0';
                      if (uVar75 != 0x40) {
                        pcVar63 = param_1 + lVar90 + 0x275;
                        pcVar112 = param_1 + lVar90 + 0x27d;
                        pcVar112[0] = '\0';
                        pcVar112[1] = '\0';
                        pcVar112[2] = '\0';
                        pcVar112[3] = '\0';
                        pcVar112[4] = '\0';
                        pcVar112[5] = '\0';
                        pcVar112[6] = '\0';
                        pcVar112[7] = '\0';
                        pcVar63[0] = '\0';
                        pcVar63[1] = '\0';
                        pcVar63[2] = '\0';
                        pcVar63[3] = '\0';
                        pcVar63[4] = '\0';
                        pcVar63[5] = '\0';
                        pcVar63[6] = '\0';
                        pcVar63[7] = '\0';
                        pcVar63 = param_1 + lVar90 + 0x285;
                        pcVar112 = param_1 + lVar90 + 0x28d;
                        pcVar112[0] = '\0';
                        pcVar112[1] = '\0';
                        pcVar112[2] = '\0';
                        pcVar112[3] = '\0';
                        pcVar112[4] = '\0';
                        pcVar112[5] = '\0';
                        pcVar112[6] = '\0';
                        pcVar112[7] = '\0';
                        pcVar63[0] = '\0';
                        pcVar63[1] = '\0';
                        pcVar63[2] = '\0';
                        pcVar63[3] = '\0';
                        pcVar63[4] = '\0';
                        pcVar63[5] = '\0';
                        pcVar63[6] = '\0';
                        pcVar63[7] = '\0';
                      }
                    }
                    if (uVar75 == uVar119) goto LAB_00153d58;
                    if ((bVar95 & 0x18) == 0) goto LAB_00153ef0;
                  }
                  uVar75 = uVar119 & 0xf8;
                  lVar90 = uVar85 << 0x38;
                  iVar97 = (int)uVar85 - uVar75;
                  do {
                    lVar98 = lVar90 >> 0x38;
                    iVar97 = iVar97 + 8;
                    lVar90 = lVar90 + 0x800000000000000;
                    pbVar103 = pbVar87 + lVar98;
                    pbVar103[0] = 0;
                    pbVar103[1] = 0;
                    pbVar103[2] = 0;
                    pbVar103[3] = 0;
                    pbVar103[4] = 0;
                    pbVar103[5] = 0;
                    pbVar103[6] = 0;
                    pbVar103[7] = 0;
                  } while (iVar97 != 0);
                  if (uVar75 == uVar77) goto LAB_00153d58;
                }
              }
LAB_00153ef0:
              do {
                cVar88 = (char)uVar75;
                uVar75 = uVar75 + 1;
                pbVar87[cVar88] = 0;
              } while ((int)(char)uVar75 < (int)uVar77);
            }
            goto LAB_00153d58;
          }
        }
        else {
          if (uVar119 != 0) {
            uVar75 = (uint)bVar95;
            if (uVar75 < 8) {
              uVar96 = 0;
            }
            else {
              uVar22 = uVar75 - 1;
              uVar96 = 0;
              if ((uVar22 < 0x7f) && (uVar22 < 0x80)) {
                if ((param_1 + lVar90 + 0x1e0 < pcVar116 + (ulong)uVar22 + 1) &&
                   (pcVar116 < param_1 + (ulong)uVar22 + lVar90 + 0x1e1)) {
                  uVar96 = 0;
                }
                else {
                  if (uVar75 < 0x20) {
                    uVar85 = 0;
                  }
                  else {
                    uVar144 = *(undefined8 *)(param_1 + lVar90 + 0x1f8);
                    in_d3 = *(ulong *)(param_1 + lVar90 + 0x1f0);
                    uVar96 = uVar75 & 0xe0;
                    uVar85 = (ulong)uVar96;
                    uVar155 = *(undefined8 *)(pcVar116 + 8);
                    uVar148 = *(undefined8 *)pcVar116;
                    uVar136 = *(undefined8 *)(pcVar116 + 0x18);
                    uVar135 = *(undefined8 *)(pcVar116 + 0x10);
                    param_1[lVar90 + 0x1e8] = param_1[lVar90 + 0x1e8] + (char)uVar155 & 7;
                    param_1[lVar90 + 0x1e9] =
                         param_1[lVar90 + 0x1e9] + (char)((ulong)uVar155 >> 8) & 7;
                    param_1[lVar90 + 0x1ea] =
                         param_1[lVar90 + 0x1ea] + (char)((ulong)uVar155 >> 0x10) & 7;
                    param_1[lVar90 + 0x1eb] =
                         param_1[lVar90 + 0x1eb] + (char)((ulong)uVar155 >> 0x18) & 7;
                    param_1[lVar90 + 0x1ec] =
                         param_1[lVar90 + 0x1ec] + (char)((ulong)uVar155 >> 0x20) & 7;
                    param_1[lVar90 + 0x1ed] =
                         param_1[lVar90 + 0x1ed] + (char)((ulong)uVar155 >> 0x28) & 7;
                    param_1[lVar90 + 0x1ee] =
                         param_1[lVar90 + 0x1ee] + (char)((ulong)uVar155 >> 0x30) & 7;
                    param_1[lVar90 + 0x1ef] =
                         param_1[lVar90 + 0x1ef] + (char)((ulong)uVar155 >> 0x38) & 7;
                    *pbVar87 = *pbVar87 + (char)uVar148 & 7;
                    param_1[lVar90 + 0x1e1] =
                         param_1[lVar90 + 0x1e1] + (char)((ulong)uVar148 >> 8) & 7;
                    param_1[lVar90 + 0x1e2] =
                         param_1[lVar90 + 0x1e2] + (char)((ulong)uVar148 >> 0x10) & 7;
                    param_1[lVar90 + 0x1e3] =
                         param_1[lVar90 + 0x1e3] + (char)((ulong)uVar148 >> 0x18) & 7;
                    param_1[lVar90 + 0x1e4] =
                         param_1[lVar90 + 0x1e4] + (char)((ulong)uVar148 >> 0x20) & 7;
                    param_1[lVar90 + 0x1e5] =
                         param_1[lVar90 + 0x1e5] + (char)((ulong)uVar148 >> 0x28) & 7;
                    param_1[lVar90 + 0x1e6] =
                         param_1[lVar90 + 0x1e6] + (char)((ulong)uVar148 >> 0x30) & 7;
                    param_1[lVar90 + 0x1e7] =
                         param_1[lVar90 + 0x1e7] + (char)((ulong)uVar148 >> 0x38) & 7;
                    *(ulong *)(param_1 + lVar90 + 0x1f8) =
                         CONCAT17((char)((ulong)uVar144 >> 0x38) + (char)((ulong)uVar136 >> 0x38),
                                  CONCAT16((char)((ulong)uVar144 >> 0x30) +
                                           (char)((ulong)uVar136 >> 0x30),
                                           CONCAT15((char)((ulong)uVar144 >> 0x28) +
                                                    (char)((ulong)uVar136 >> 0x28),
                                                    CONCAT14((char)((ulong)uVar144 >> 0x20) +
                                                             (char)((ulong)uVar136 >> 0x20),
                                                             CONCAT13((char)((ulong)uVar144 >> 0x18)
                                                                      + (char)((ulong)uVar136 >>
                                                                              0x18),
                                                                      CONCAT12((char)((ulong)uVar144
                                                                                     >> 0x10) +
                                                                               (char)((ulong)uVar136
                                                                                     >> 0x10),
                                                                               CONCAT11((char)((
                                                  ulong)uVar144 >> 8) + (char)((ulong)uVar136 >> 8),
                                                  (char)uVar144 + (char)uVar136))))))) &
                         0x707070707070707;
                    *(ulong *)(param_1 + lVar90 + 0x1f0) =
                         CONCAT17((char)(in_d3 >> 0x38) + (char)((ulong)uVar135 >> 0x38),
                                  CONCAT16((char)(in_d3 >> 0x30) + (char)((ulong)uVar135 >> 0x30),
                                           CONCAT15((char)(in_d3 >> 0x28) +
                                                    (char)((ulong)uVar135 >> 0x28),
                                                    CONCAT14((char)(in_d3 >> 0x20) +
                                                             (char)((ulong)uVar135 >> 0x20),
                                                             CONCAT13((char)(in_d3 >> 0x18) +
                                                                      (char)((ulong)uVar135 >> 0x18)
                                                                      ,CONCAT12((char)(in_d3 >> 0x10
                                                                                      ) + (char)((
                                                  ulong)uVar135 >> 0x10),
                                                  CONCAT11((char)(in_d3 >> 8) +
                                                           (char)((ulong)uVar135 >> 8),
                                                           (char)in_d3 + (char)uVar135))))))) &
                         0x707070707070707;
                    if (uVar96 != 0x20) {
                      uVar144 = *(undefined8 *)(param_1 + lVar90 + 0x218);
                      in_d3 = *(ulong *)(param_1 + lVar90 + 0x210);
                      uVar155 = *(undefined8 *)(pcVar116 + 0x28);
                      uVar148 = *(undefined8 *)(pcVar116 + 0x20);
                      uVar136 = *(undefined8 *)(pcVar116 + 0x38);
                      uVar135 = *(undefined8 *)(pcVar116 + 0x30);
                      param_1[lVar90 + 0x208] = param_1[lVar90 + 0x208] + (char)uVar155 & 7;
                      param_1[lVar90 + 0x209] =
                           param_1[lVar90 + 0x209] + (char)((ulong)uVar155 >> 8) & 7;
                      param_1[lVar90 + 0x20a] =
                           param_1[lVar90 + 0x20a] + (char)((ulong)uVar155 >> 0x10) & 7;
                      param_1[lVar90 + 0x20b] =
                           param_1[lVar90 + 0x20b] + (char)((ulong)uVar155 >> 0x18) & 7;
                      param_1[lVar90 + 0x20c] =
                           param_1[lVar90 + 0x20c] + (char)((ulong)uVar155 >> 0x20) & 7;
                      param_1[lVar90 + 0x20d] =
                           param_1[lVar90 + 0x20d] + (char)((ulong)uVar155 >> 0x28) & 7;
                      param_1[lVar90 + 0x20e] =
                           param_1[lVar90 + 0x20e] + (char)((ulong)uVar155 >> 0x30) & 7;
                      param_1[lVar90 + 0x20f] =
                           param_1[lVar90 + 0x20f] + (char)((ulong)uVar155 >> 0x38) & 7;
                      param_1[lVar90 + 0x200] = param_1[lVar90 + 0x200] + (char)uVar148 & 7;
                      param_1[lVar90 + 0x201] =
                           param_1[lVar90 + 0x201] + (char)((ulong)uVar148 >> 8) & 7;
                      param_1[lVar90 + 0x202] =
                           param_1[lVar90 + 0x202] + (char)((ulong)uVar148 >> 0x10) & 7;
                      param_1[lVar90 + 0x203] =
                           param_1[lVar90 + 0x203] + (char)((ulong)uVar148 >> 0x18) & 7;
                      param_1[lVar90 + 0x204] =
                           param_1[lVar90 + 0x204] + (char)((ulong)uVar148 >> 0x20) & 7;
                      param_1[lVar90 + 0x205] =
                           param_1[lVar90 + 0x205] + (char)((ulong)uVar148 >> 0x28) & 7;
                      param_1[lVar90 + 0x206] =
                           param_1[lVar90 + 0x206] + (char)((ulong)uVar148 >> 0x30) & 7;
                      param_1[lVar90 + 0x207] =
                           param_1[lVar90 + 0x207] + (char)((ulong)uVar148 >> 0x38) & 7;
                      *(ulong *)(param_1 + lVar90 + 0x218) =
                           CONCAT17((char)((ulong)uVar144 >> 0x38) + (char)((ulong)uVar136 >> 0x38),
                                    CONCAT16((char)((ulong)uVar144 >> 0x30) +
                                             (char)((ulong)uVar136 >> 0x30),
                                             CONCAT15((char)((ulong)uVar144 >> 0x28) +
                                                      (char)((ulong)uVar136 >> 0x28),
                                                      CONCAT14((char)((ulong)uVar144 >> 0x20) +
                                                               (char)((ulong)uVar136 >> 0x20),
                                                               CONCAT13((char)((ulong)uVar144 >>
                                                                              0x18) +
                                                                        (char)((ulong)uVar136 >>
                                                                              0x18),
                                                                        CONCAT12((char)((ulong)
                                                  uVar144 >> 0x10) + (char)((ulong)uVar136 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar144 >> 8) +
                                                           (char)((ulong)uVar136 >> 8),
                                                           (char)uVar144 + (char)uVar136))))))) &
                           0x707070707070707;
                      *(ulong *)(param_1 + lVar90 + 0x210) =
                           CONCAT17((char)(in_d3 >> 0x38) + (char)((ulong)uVar135 >> 0x38),
                                    CONCAT16((char)(in_d3 >> 0x30) + (char)((ulong)uVar135 >> 0x30),
                                             CONCAT15((char)(in_d3 >> 0x28) +
                                                      (char)((ulong)uVar135 >> 0x28),
                                                      CONCAT14((char)(in_d3 >> 0x20) +
                                                               (char)((ulong)uVar135 >> 0x20),
                                                               CONCAT13((char)(in_d3 >> 0x18) +
                                                                        (char)((ulong)uVar135 >>
                                                                              0x18),
                                                                        CONCAT12((char)(in_d3 >> 
                                                  0x10) + (char)((ulong)uVar135 >> 0x10),
                                                  CONCAT11((char)(in_d3 >> 8) +
                                                           (char)((ulong)uVar135 >> 8),
                                                           (char)in_d3 + (char)uVar135))))))) &
                           0x707070707070707;
                      if (uVar96 != 0x40) {
                        uVar144 = *(undefined8 *)(param_1 + lVar90 + 0x238);
                        in_d3 = *(ulong *)(param_1 + lVar90 + 0x230);
                        uVar155 = *(undefined8 *)(pcVar116 + 0x48);
                        uVar148 = *(undefined8 *)(pcVar116 + 0x40);
                        uVar136 = *(undefined8 *)(pcVar116 + 0x58);
                        uVar135 = *(undefined8 *)(pcVar116 + 0x50);
                        param_1[lVar90 + 0x228] = param_1[lVar90 + 0x228] + (char)uVar155 & 7;
                        param_1[lVar90 + 0x229] =
                             param_1[lVar90 + 0x229] + (char)((ulong)uVar155 >> 8) & 7;
                        param_1[lVar90 + 0x22a] =
                             param_1[lVar90 + 0x22a] + (char)((ulong)uVar155 >> 0x10) & 7;
                        param_1[lVar90 + 0x22b] =
                             param_1[lVar90 + 0x22b] + (char)((ulong)uVar155 >> 0x18) & 7;
                        param_1[lVar90 + 0x22c] =
                             param_1[lVar90 + 0x22c] + (char)((ulong)uVar155 >> 0x20) & 7;
                        param_1[lVar90 + 0x22d] =
                             param_1[lVar90 + 0x22d] + (char)((ulong)uVar155 >> 0x28) & 7;
                        param_1[lVar90 + 0x22e] =
                             param_1[lVar90 + 0x22e] + (char)((ulong)uVar155 >> 0x30) & 7;
                        param_1[lVar90 + 0x22f] =
                             param_1[lVar90 + 0x22f] + (char)((ulong)uVar155 >> 0x38) & 7;
                        param_1[lVar90 + 0x220] = param_1[lVar90 + 0x220] + (char)uVar148 & 7;
                        param_1[lVar90 + 0x221] =
                             param_1[lVar90 + 0x221] + (char)((ulong)uVar148 >> 8) & 7;
                        param_1[lVar90 + 0x222] =
                             param_1[lVar90 + 0x222] + (char)((ulong)uVar148 >> 0x10) & 7;
                        param_1[lVar90 + 0x223] =
                             param_1[lVar90 + 0x223] + (char)((ulong)uVar148 >> 0x18) & 7;
                        param_1[lVar90 + 0x224] =
                             param_1[lVar90 + 0x224] + (char)((ulong)uVar148 >> 0x20) & 7;
                        param_1[lVar90 + 0x225] =
                             param_1[lVar90 + 0x225] + (char)((ulong)uVar148 >> 0x28) & 7;
                        param_1[lVar90 + 0x226] =
                             param_1[lVar90 + 0x226] + (char)((ulong)uVar148 >> 0x30) & 7;
                        param_1[lVar90 + 0x227] =
                             param_1[lVar90 + 0x227] + (char)((ulong)uVar148 >> 0x38) & 7;
                        *(ulong *)(param_1 + lVar90 + 0x238) =
                             CONCAT17((char)((ulong)uVar144 >> 0x38) +
                                      (char)((ulong)uVar136 >> 0x38),
                                      CONCAT16((char)((ulong)uVar144 >> 0x30) +
                                               (char)((ulong)uVar136 >> 0x30),
                                               CONCAT15((char)((ulong)uVar144 >> 0x28) +
                                                        (char)((ulong)uVar136 >> 0x28),
                                                        CONCAT14((char)((ulong)uVar144 >> 0x20) +
                                                                 (char)((ulong)uVar136 >> 0x20),
                                                                 CONCAT13((char)((ulong)uVar144 >>
                                                                                0x18) +
                                                                          (char)((ulong)uVar136 >>
                                                                                0x18),
                                                                          CONCAT12((char)((ulong)
                                                  uVar144 >> 0x10) + (char)((ulong)uVar136 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar144 >> 8) +
                                                           (char)((ulong)uVar136 >> 8),
                                                           (char)uVar144 + (char)uVar136))))))) &
                             0x707070707070707;
                        *(ulong *)(param_1 + lVar90 + 0x230) =
                             CONCAT17((char)(in_d3 >> 0x38) + (char)((ulong)uVar135 >> 0x38),
                                      CONCAT16((char)(in_d3 >> 0x30) +
                                               (char)((ulong)uVar135 >> 0x30),
                                               CONCAT15((char)(in_d3 >> 0x28) +
                                                        (char)((ulong)uVar135 >> 0x28),
                                                        CONCAT14((char)(in_d3 >> 0x20) +
                                                                 (char)((ulong)uVar135 >> 0x20),
                                                                 CONCAT13((char)(in_d3 >> 0x18) +
                                                                          (char)((ulong)uVar135 >>
                                                                                0x18),
                                                                          CONCAT12((char)(in_d3 >> 
                                                  0x10) + (char)((ulong)uVar135 >> 0x10),
                                                  CONCAT11((char)(in_d3 >> 8) +
                                                           (char)((ulong)uVar135 >> 8),
                                                           (char)in_d3 + (char)uVar135))))))) &
                             0x707070707070707;
                      }
                    }
                    if (uVar96 == uVar77) goto LAB_00153ec4;
                    if ((bVar95 & 0x18) == 0) goto LAB_00153e64;
                  }
                  uVar96 = uVar77 & 0xf8;
                  lVar98 = uVar85 << 0x38;
                  iVar97 = (int)uVar85 - uVar96;
                  do {
                    lVar111 = lVar98 >> 0x38;
                    iVar97 = iVar97 + 8;
                    lVar98 = lVar98 + 0x800000000000000;
                    uVar148 = *(undefined8 *)(pcVar116 + lVar111);
                    uVar155 = *(undefined8 *)(pbVar87 + lVar111);
                    pbVar103 = pbVar87 + lVar111;
                    *pbVar103 = (char)uVar155 + (char)uVar148 & 7;
                    pbVar103[1] = (char)((ulong)uVar155 >> 8) + (char)((ulong)uVar148 >> 8) & 7;
                    pbVar103[2] = (char)((ulong)uVar155 >> 0x10) + (char)((ulong)uVar148 >> 0x10) &
                                  7;
                    pbVar103[3] = (char)((ulong)uVar155 >> 0x18) + (char)((ulong)uVar148 >> 0x18) &
                                  7;
                    pbVar103[4] = (char)((ulong)uVar155 >> 0x20) + (char)((ulong)uVar148 >> 0x20) &
                                  7;
                    pbVar103[5] = (char)((ulong)uVar155 >> 0x28) + (char)((ulong)uVar148 >> 0x28) &
                                  7;
                    pbVar103[6] = (char)((ulong)uVar155 >> 0x30) + (char)((ulong)uVar148 >> 0x30) &
                                  7;
                    pbVar103[7] = (char)((ulong)uVar155 >> 0x38) + (char)((ulong)uVar148 >> 0x38) &
                                  7;
                  } while (iVar97 != 0);
                  if (uVar96 == uVar77) goto LAB_00153ec4;
                }
              }
            }
LAB_00153e64:
            do {
              cVar94 = (char)uVar96;
              uVar96 = uVar96 + 1;
              pbVar87[cVar94] = pbVar87[cVar94] + pcVar116[cVar94] & 7;
            } while ((int)(char)uVar96 < (int)uVar119);
            goto LAB_00153ec4;
          }
LAB_00153f80:
          pbVar87 = (byte *)(param_1 + lVar90 + 0x235);
        }
        if (param_1[uVar59 + 0x21] == '\0') {
          *pbVar87 = *pbVar87 & 7;
          if (1 < uVar77) {
            uVar75 = uVar119 - 2;
            lVar98 = lVar90 + 0x235;
            if (((uVar75 < 0x7e) && ((uVar75 & 0xff) < 0x7f)) && (uVar75 < 0x100)) {
              bVar95 = param_1[lVar90 + 0x235];
              cVar88 = '\x01';
              do {
                cVar94 = cVar88 + '\x01';
                bVar95 = param_1[cVar88 + lVar98] + bVar95 & 7;
                param_1[cVar88 + lVar98] = bVar95;
                cVar88 = cVar94;
              } while (uVar77 != (int)cVar94 && (int)cVar94 <= (int)uVar119);
            }
            else {
              cVar88 = '\x01';
              do {
                pbVar87 = (byte *)(param_1 + cVar88 + lVar98);
                cVar88 = cVar88 + '\x01';
                *pbVar87 = *pbVar87 + pbVar87[-1] & 7;
              } while ((int)cVar88 < (int)uVar77);
            }
          }
        }
        else if (uVar77 != 0) {
          pbVar87 = (byte *)(param_1 + lVar90 + 0x235);
          if (uVar119 < 8) {
            uVar75 = 0;
          }
          else {
            uVar96 = uVar119 - 1;
            uVar75 = 0;
            if ((uVar96 < 0x7f) && (uVar96 < 0x80)) {
              if ((param_1 + lVar90 + 0x235 < pcVar86 + (ulong)uVar96 + 1) &&
                 (pcVar86 < param_1 + (ulong)uVar96 + lVar90 + 0x236)) {
                uVar75 = 0;
              }
              else {
                if (uVar77 < 0x20) {
                  uVar85 = 0;
                }
                else {
                  uVar144 = *(undefined8 *)(param_1 + lVar90 + 0x24d);
                  in_d3 = *(ulong *)(param_1 + lVar90 + 0x245);
                  uVar75 = uVar77 & 0xe0;
                  uVar85 = (ulong)uVar75;
                  uVar155 = *(undefined8 *)(pcVar86 + 8);
                  uVar148 = *(undefined8 *)pcVar86;
                  uVar136 = *(undefined8 *)(pcVar86 + 0x18);
                  uVar135 = *(undefined8 *)(pcVar86 + 0x10);
                  param_1[lVar90 + 0x23d] = param_1[lVar90 + 0x23d] + (char)uVar155 & 7;
                  param_1[lVar90 + 0x23e] =
                       param_1[lVar90 + 0x23e] + (char)((ulong)uVar155 >> 8) & 7;
                  param_1[lVar90 + 0x23f] =
                       param_1[lVar90 + 0x23f] + (char)((ulong)uVar155 >> 0x10) & 7;
                  param_1[lVar90 + 0x240] =
                       param_1[lVar90 + 0x240] + (char)((ulong)uVar155 >> 0x18) & 7;
                  param_1[lVar90 + 0x241] =
                       param_1[lVar90 + 0x241] + (char)((ulong)uVar155 >> 0x20) & 7;
                  param_1[lVar90 + 0x242] =
                       param_1[lVar90 + 0x242] + (char)((ulong)uVar155 >> 0x28) & 7;
                  param_1[lVar90 + 0x243] =
                       param_1[lVar90 + 0x243] + (char)((ulong)uVar155 >> 0x30) & 7;
                  param_1[lVar90 + 0x244] =
                       param_1[lVar90 + 0x244] + (char)((ulong)uVar155 >> 0x38) & 7;
                  *pbVar87 = *pbVar87 + (char)uVar148 & 7;
                  param_1[lVar90 + 0x236] =
                       param_1[lVar90 + 0x236] + (char)((ulong)uVar148 >> 8) & 7;
                  param_1[lVar90 + 0x237] =
                       param_1[lVar90 + 0x237] + (char)((ulong)uVar148 >> 0x10) & 7;
                  param_1[lVar90 + 0x238] =
                       param_1[lVar90 + 0x238] + (char)((ulong)uVar148 >> 0x18) & 7;
                  param_1[lVar90 + 0x239] =
                       param_1[lVar90 + 0x239] + (char)((ulong)uVar148 >> 0x20) & 7;
                  param_1[lVar90 + 0x23a] =
                       param_1[lVar90 + 0x23a] + (char)((ulong)uVar148 >> 0x28) & 7;
                  param_1[lVar90 + 0x23b] =
                       param_1[lVar90 + 0x23b] + (char)((ulong)uVar148 >> 0x30) & 7;
                  param_1[lVar90 + 0x23c] =
                       param_1[lVar90 + 0x23c] + (char)((ulong)uVar148 >> 0x38) & 7;
                  *(ulong *)(param_1 + lVar90 + 0x24d) =
                       CONCAT17((char)((ulong)uVar144 >> 0x38) + (char)((ulong)uVar136 >> 0x38),
                                CONCAT16((char)((ulong)uVar144 >> 0x30) +
                                         (char)((ulong)uVar136 >> 0x30),
                                         CONCAT15((char)((ulong)uVar144 >> 0x28) +
                                                  (char)((ulong)uVar136 >> 0x28),
                                                  CONCAT14((char)((ulong)uVar144 >> 0x20) +
                                                           (char)((ulong)uVar136 >> 0x20),
                                                           CONCAT13((char)((ulong)uVar144 >> 0x18) +
                                                                    (char)((ulong)uVar136 >> 0x18),
                                                                    CONCAT12((char)((ulong)uVar144
                                                                                   >> 0x10) +
                                                                             (char)((ulong)uVar136
                                                                                   >> 0x10),
                                                                             CONCAT11((char)((ulong)
                                                  uVar144 >> 8) + (char)((ulong)uVar136 >> 8),
                                                  (char)uVar144 + (char)uVar136))))))) &
                       0x707070707070707;
                  *(ulong *)(param_1 + lVar90 + 0x245) =
                       CONCAT17((char)(in_d3 >> 0x38) + (char)((ulong)uVar135 >> 0x38),
                                CONCAT16((char)(in_d3 >> 0x30) + (char)((ulong)uVar135 >> 0x30),
                                         CONCAT15((char)(in_d3 >> 0x28) +
                                                  (char)((ulong)uVar135 >> 0x28),
                                                  CONCAT14((char)(in_d3 >> 0x20) +
                                                           (char)((ulong)uVar135 >> 0x20),
                                                           CONCAT13((char)(in_d3 >> 0x18) +
                                                                    (char)((ulong)uVar135 >> 0x18),
                                                                    CONCAT12((char)(in_d3 >> 0x10) +
                                                                             (char)((ulong)uVar135
                                                                                   >> 0x10),
                                                                             CONCAT11((char)(in_d3 
                                                  >> 8) + (char)((ulong)uVar135 >> 8),
                                                  (char)in_d3 + (char)uVar135))))))) &
                       0x707070707070707;
                  if (uVar75 != 0x20) {
                    uVar144 = *(undefined8 *)(param_1 + lVar90 + 0x26d);
                    in_d3 = *(ulong *)(param_1 + lVar90 + 0x265);
                    uVar155 = *(undefined8 *)(pcVar86 + 0x28);
                    uVar148 = *(undefined8 *)(pcVar86 + 0x20);
                    uVar136 = *(undefined8 *)(pcVar86 + 0x38);
                    uVar135 = *(undefined8 *)(pcVar86 + 0x30);
                    param_1[lVar90 + 0x25d] = param_1[lVar90 + 0x25d] + (char)uVar155 & 7;
                    param_1[lVar90 + 0x25e] =
                         param_1[lVar90 + 0x25e] + (char)((ulong)uVar155 >> 8) & 7;
                    param_1[lVar90 + 0x25f] =
                         param_1[lVar90 + 0x25f] + (char)((ulong)uVar155 >> 0x10) & 7;
                    param_1[lVar90 + 0x260] =
                         param_1[lVar90 + 0x260] + (char)((ulong)uVar155 >> 0x18) & 7;
                    param_1[lVar90 + 0x261] =
                         param_1[lVar90 + 0x261] + (char)((ulong)uVar155 >> 0x20) & 7;
                    param_1[lVar90 + 0x262] =
                         param_1[lVar90 + 0x262] + (char)((ulong)uVar155 >> 0x28) & 7;
                    param_1[lVar90 + 0x263] =
                         param_1[lVar90 + 0x263] + (char)((ulong)uVar155 >> 0x30) & 7;
                    param_1[lVar90 + 0x264] =
                         param_1[lVar90 + 0x264] + (char)((ulong)uVar155 >> 0x38) & 7;
                    param_1[lVar90 + 0x255] = param_1[lVar90 + 0x255] + (char)uVar148 & 7;
                    param_1[lVar90 + 0x256] =
                         param_1[lVar90 + 0x256] + (char)((ulong)uVar148 >> 8) & 7;
                    param_1[lVar90 + 599] =
                         param_1[lVar90 + 599] + (char)((ulong)uVar148 >> 0x10) & 7;
                    param_1[lVar90 + 600] =
                         param_1[lVar90 + 600] + (char)((ulong)uVar148 >> 0x18) & 7;
                    param_1[lVar90 + 0x259] =
                         param_1[lVar90 + 0x259] + (char)((ulong)uVar148 >> 0x20) & 7;
                    param_1[lVar90 + 0x25a] =
                         param_1[lVar90 + 0x25a] + (char)((ulong)uVar148 >> 0x28) & 7;
                    param_1[lVar90 + 0x25b] =
                         param_1[lVar90 + 0x25b] + (char)((ulong)uVar148 >> 0x30) & 7;
                    param_1[lVar90 + 0x25c] =
                         param_1[lVar90 + 0x25c] + (char)((ulong)uVar148 >> 0x38) & 7;
                    *(ulong *)(param_1 + lVar90 + 0x26d) =
                         CONCAT17((char)((ulong)uVar144 >> 0x38) + (char)((ulong)uVar136 >> 0x38),
                                  CONCAT16((char)((ulong)uVar144 >> 0x30) +
                                           (char)((ulong)uVar136 >> 0x30),
                                           CONCAT15((char)((ulong)uVar144 >> 0x28) +
                                                    (char)((ulong)uVar136 >> 0x28),
                                                    CONCAT14((char)((ulong)uVar144 >> 0x20) +
                                                             (char)((ulong)uVar136 >> 0x20),
                                                             CONCAT13((char)((ulong)uVar144 >> 0x18)
                                                                      + (char)((ulong)uVar136 >>
                                                                              0x18),
                                                                      CONCAT12((char)((ulong)uVar144
                                                                                     >> 0x10) +
                                                                               (char)((ulong)uVar136
                                                                                     >> 0x10),
                                                                               CONCAT11((char)((
                                                  ulong)uVar144 >> 8) + (char)((ulong)uVar136 >> 8),
                                                  (char)uVar144 + (char)uVar136))))))) &
                         0x707070707070707;
                    *(ulong *)(param_1 + lVar90 + 0x265) =
                         CONCAT17((char)(in_d3 >> 0x38) + (char)((ulong)uVar135 >> 0x38),
                                  CONCAT16((char)(in_d3 >> 0x30) + (char)((ulong)uVar135 >> 0x30),
                                           CONCAT15((char)(in_d3 >> 0x28) +
                                                    (char)((ulong)uVar135 >> 0x28),
                                                    CONCAT14((char)(in_d3 >> 0x20) +
                                                             (char)((ulong)uVar135 >> 0x20),
                                                             CONCAT13((char)(in_d3 >> 0x18) +
                                                                      (char)((ulong)uVar135 >> 0x18)
                                                                      ,CONCAT12((char)(in_d3 >> 0x10
                                                                                      ) + (char)((
                                                  ulong)uVar135 >> 0x10),
                                                  CONCAT11((char)(in_d3 >> 8) +
                                                           (char)((ulong)uVar135 >> 8),
                                                           (char)in_d3 + (char)uVar135))))))) &
                         0x707070707070707;
                    if (uVar75 != 0x40) {
                      uVar144 = *(undefined8 *)(param_1 + lVar90 + 0x28d);
                      in_d3 = *(ulong *)(param_1 + lVar90 + 0x285);
                      uVar155 = *(undefined8 *)(pcVar86 + 0x48);
                      uVar148 = *(undefined8 *)(pcVar86 + 0x40);
                      uVar136 = *(undefined8 *)(pcVar86 + 0x58);
                      uVar135 = *(undefined8 *)(pcVar86 + 0x50);
                      param_1[lVar90 + 0x27d] = param_1[lVar90 + 0x27d] + (char)uVar155 & 7;
                      param_1[lVar90 + 0x27e] =
                           param_1[lVar90 + 0x27e] + (char)((ulong)uVar155 >> 8) & 7;
                      param_1[lVar90 + 0x27f] =
                           param_1[lVar90 + 0x27f] + (char)((ulong)uVar155 >> 0x10) & 7;
                      param_1[lVar90 + 0x280] =
                           param_1[lVar90 + 0x280] + (char)((ulong)uVar155 >> 0x18) & 7;
                      param_1[lVar90 + 0x281] =
                           param_1[lVar90 + 0x281] + (char)((ulong)uVar155 >> 0x20) & 7;
                      param_1[lVar90 + 0x282] =
                           param_1[lVar90 + 0x282] + (char)((ulong)uVar155 >> 0x28) & 7;
                      param_1[lVar90 + 0x283] =
                           param_1[lVar90 + 0x283] + (char)((ulong)uVar155 >> 0x30) & 7;
                      param_1[lVar90 + 0x284] =
                           param_1[lVar90 + 0x284] + (char)((ulong)uVar155 >> 0x38) & 7;
                      param_1[lVar90 + 0x275] = param_1[lVar90 + 0x275] + (char)uVar148 & 7;
                      param_1[lVar90 + 0x276] =
                           param_1[lVar90 + 0x276] + (char)((ulong)uVar148 >> 8) & 7;
                      param_1[lVar90 + 0x277] =
                           param_1[lVar90 + 0x277] + (char)((ulong)uVar148 >> 0x10) & 7;
                      param_1[lVar90 + 0x278] =
                           param_1[lVar90 + 0x278] + (char)((ulong)uVar148 >> 0x18) & 7;
                      param_1[lVar90 + 0x279] =
                           param_1[lVar90 + 0x279] + (char)((ulong)uVar148 >> 0x20) & 7;
                      param_1[lVar90 + 0x27a] =
                           param_1[lVar90 + 0x27a] + (char)((ulong)uVar148 >> 0x28) & 7;
                      param_1[lVar90 + 0x27b] =
                           param_1[lVar90 + 0x27b] + (char)((ulong)uVar148 >> 0x30) & 7;
                      param_1[lVar90 + 0x27c] =
                           param_1[lVar90 + 0x27c] + (char)((ulong)uVar148 >> 0x38) & 7;
                      *(ulong *)(param_1 + lVar90 + 0x28d) =
                           CONCAT17((char)((ulong)uVar144 >> 0x38) + (char)((ulong)uVar136 >> 0x38),
                                    CONCAT16((char)((ulong)uVar144 >> 0x30) +
                                             (char)((ulong)uVar136 >> 0x30),
                                             CONCAT15((char)((ulong)uVar144 >> 0x28) +
                                                      (char)((ulong)uVar136 >> 0x28),
                                                      CONCAT14((char)((ulong)uVar144 >> 0x20) +
                                                               (char)((ulong)uVar136 >> 0x20),
                                                               CONCAT13((char)((ulong)uVar144 >>
                                                                              0x18) +
                                                                        (char)((ulong)uVar136 >>
                                                                              0x18),
                                                                        CONCAT12((char)((ulong)
                                                  uVar144 >> 0x10) + (char)((ulong)uVar136 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar144 >> 8) +
                                                           (char)((ulong)uVar136 >> 8),
                                                           (char)uVar144 + (char)uVar136))))))) &
                           0x707070707070707;
                      *(ulong *)(param_1 + lVar90 + 0x285) =
                           CONCAT17((char)(in_d3 >> 0x38) + (char)((ulong)uVar135 >> 0x38),
                                    CONCAT16((char)(in_d3 >> 0x30) + (char)((ulong)uVar135 >> 0x30),
                                             CONCAT15((char)(in_d3 >> 0x28) +
                                                      (char)((ulong)uVar135 >> 0x28),
                                                      CONCAT14((char)(in_d3 >> 0x20) +
                                                               (char)((ulong)uVar135 >> 0x20),
                                                               CONCAT13((char)(in_d3 >> 0x18) +
                                                                        (char)((ulong)uVar135 >>
                                                                              0x18),
                                                                        CONCAT12((char)(in_d3 >> 
                                                  0x10) + (char)((ulong)uVar135 >> 0x10),
                                                  CONCAT11((char)(in_d3 >> 8) +
                                                           (char)((ulong)uVar135 >> 8),
                                                           (char)in_d3 + (char)uVar135))))))) &
                           0x707070707070707;
                    }
                  }
                  if (uVar75 == uVar77) goto LAB_00153d58;
                  if ((bVar95 & 0x18) == 0) goto LAB_00153fb4;
                }
                uVar75 = uVar119 & 0xf8;
                lVar90 = uVar85 << 0x38;
                iVar97 = (int)uVar85 - uVar75;
                do {
                  lVar98 = lVar90 >> 0x38;
                  iVar97 = iVar97 + 8;
                  lVar90 = lVar90 + 0x800000000000000;
                  uVar148 = *(undefined8 *)(pcVar86 + lVar98);
                  uVar155 = *(undefined8 *)(pbVar87 + lVar98);
                  pbVar103 = pbVar87 + lVar98;
                  *pbVar103 = (char)uVar155 + (char)uVar148 & 7;
                  pbVar103[1] = (char)((ulong)uVar155 >> 8) + (char)((ulong)uVar148 >> 8) & 7;
                  pbVar103[2] = (char)((ulong)uVar155 >> 0x10) + (char)((ulong)uVar148 >> 0x10) & 7;
                  pbVar103[3] = (char)((ulong)uVar155 >> 0x18) + (char)((ulong)uVar148 >> 0x18) & 7;
                  pbVar103[4] = (char)((ulong)uVar155 >> 0x20) + (char)((ulong)uVar148 >> 0x20) & 7;
                  pbVar103[5] = (char)((ulong)uVar155 >> 0x28) + (char)((ulong)uVar148 >> 0x28) & 7;
                  pbVar103[6] = (char)((ulong)uVar155 >> 0x30) + (char)((ulong)uVar148 >> 0x30) & 7;
                  pbVar103[7] = (char)((ulong)uVar155 >> 0x38) + (char)((ulong)uVar148 >> 0x38) & 7;
                } while (iVar97 != 0);
                if (uVar75 == uVar119) goto LAB_00153d58;
              }
            }
          }
LAB_00153fb4:
          do {
            cVar88 = (char)uVar75;
            uVar75 = uVar75 + 1;
            pbVar87[cVar88] = pbVar87[cVar88] + pcVar86[cVar88] & 7;
          } while ((int)(char)uVar75 < (int)uVar119);
        }
      }
      else if (uVar119 != 0) {
        if (uVar119 < 8) {
          uVar75 = 0;
        }
        else {
          uVar75 = 0;
          if ((uVar119 - 1 < 0x7f) && (uVar119 - 1 < 0x80)) {
            if (uVar119 < 0x20) {
              uVar85 = 0;
            }
            else {
              uVar75 = uVar77 & 0xe0;
              uVar85 = (ulong)uVar75;
              pcVar63 = param_1 + lVar90 + 0x1e8;
              pcVar63[0] = '\0';
              pcVar63[1] = '\0';
              pcVar63[2] = '\0';
              pcVar63[3] = '\0';
              pcVar63[4] = '\0';
              pcVar63[5] = '\0';
              pcVar63[6] = '\0';
              pcVar63[7] = '\0';
              pbVar87[0] = 0;
              pbVar87[1] = 0;
              pbVar87[2] = 0;
              pbVar87[3] = 0;
              pbVar87[4] = 0;
              pbVar87[5] = 0;
              pbVar87[6] = 0;
              pbVar87[7] = 0;
              pcVar63 = param_1 + lVar90 + 0x1f0;
              pcVar112 = param_1 + lVar90 + 0x1f8;
              pcVar112[0] = '\0';
              pcVar112[1] = '\0';
              pcVar112[2] = '\0';
              pcVar112[3] = '\0';
              pcVar112[4] = '\0';
              pcVar112[5] = '\0';
              pcVar112[6] = '\0';
              pcVar112[7] = '\0';
              pcVar63[0] = '\0';
              pcVar63[1] = '\0';
              pcVar63[2] = '\0';
              pcVar63[3] = '\0';
              pcVar63[4] = '\0';
              pcVar63[5] = '\0';
              pcVar63[6] = '\0';
              pcVar63[7] = '\0';
              if (uVar75 != 0x20) {
                pcVar63 = param_1 + lVar90 + 0x200;
                pcVar112 = param_1 + lVar90 + 0x208;
                pcVar112[0] = '\0';
                pcVar112[1] = '\0';
                pcVar112[2] = '\0';
                pcVar112[3] = '\0';
                pcVar112[4] = '\0';
                pcVar112[5] = '\0';
                pcVar112[6] = '\0';
                pcVar112[7] = '\0';
                pcVar63[0] = '\0';
                pcVar63[1] = '\0';
                pcVar63[2] = '\0';
                pcVar63[3] = '\0';
                pcVar63[4] = '\0';
                pcVar63[5] = '\0';
                pcVar63[6] = '\0';
                pcVar63[7] = '\0';
                pcVar63 = param_1 + lVar90 + 0x210;
                pcVar112 = param_1 + lVar90 + 0x218;
                pcVar112[0] = '\0';
                pcVar112[1] = '\0';
                pcVar112[2] = '\0';
                pcVar112[3] = '\0';
                pcVar112[4] = '\0';
                pcVar112[5] = '\0';
                pcVar112[6] = '\0';
                pcVar112[7] = '\0';
                pcVar63[0] = '\0';
                pcVar63[1] = '\0';
                pcVar63[2] = '\0';
                pcVar63[3] = '\0';
                pcVar63[4] = '\0';
                pcVar63[5] = '\0';
                pcVar63[6] = '\0';
                pcVar63[7] = '\0';
                if (uVar75 != 0x40) {
                  pcVar63 = param_1 + lVar90 + 0x220;
                  pcVar112 = param_1 + lVar90 + 0x228;
                  pcVar112[0] = '\0';
                  pcVar112[1] = '\0';
                  pcVar112[2] = '\0';
                  pcVar112[3] = '\0';
                  pcVar112[4] = '\0';
                  pcVar112[5] = '\0';
                  pcVar112[6] = '\0';
                  pcVar112[7] = '\0';
                  pcVar63[0] = '\0';
                  pcVar63[1] = '\0';
                  pcVar63[2] = '\0';
                  pcVar63[3] = '\0';
                  pcVar63[4] = '\0';
                  pcVar63[5] = '\0';
                  pcVar63[6] = '\0';
                  pcVar63[7] = '\0';
                  pcVar63 = param_1 + lVar90 + 0x230;
                  pcVar112 = param_1 + lVar90 + 0x238;
                  pcVar112[0] = '\0';
                  pcVar112[1] = '\0';
                  pcVar112[2] = '\0';
                  pcVar112[3] = '\0';
                  pcVar112[4] = '\0';
                  pcVar112[5] = '\0';
                  pcVar112[6] = '\0';
                  pcVar112[7] = '\0';
                  pcVar63[0] = '\0';
                  pcVar63[1] = '\0';
                  pcVar63[2] = '\0';
                  pcVar63[3] = '\0';
                  pcVar63[4] = '\0';
                  pcVar63[5] = '\0';
                  pcVar63[6] = '\0';
                  pcVar63[7] = '\0';
                }
              }
              if (uVar75 == uVar77) goto LAB_00153ec4;
              if ((bVar95 & 0x18) == 0) goto LAB_00153eb0;
            }
            uVar75 = uVar77 & 0xf8;
            lVar98 = uVar85 << 0x38;
            iVar97 = (int)uVar85 - uVar75;
            do {
              lVar111 = lVar98 >> 0x38;
              iVar97 = iVar97 + 8;
              lVar98 = lVar98 + 0x800000000000000;
              pbVar103 = pbVar87 + lVar111;
              pbVar103[0] = 0;
              pbVar103[1] = 0;
              pbVar103[2] = 0;
              pbVar103[3] = 0;
              pbVar103[4] = 0;
              pbVar103[5] = 0;
              pbVar103[6] = 0;
              pbVar103[7] = 0;
            } while (iVar97 != 0);
            if (uVar75 == uVar77) goto LAB_00153ec4;
          }
        }
LAB_00153eb0:
        do {
          cVar94 = (char)uVar75;
          uVar75 = uVar75 + 1;
          pbVar87[cVar94] = 0;
        } while ((int)(char)uVar75 < (int)uVar77);
        goto LAB_00153ec4;
      }
LAB_00153d58:
      in_d5 = 0;
      uVar59 = uVar59 + 1;
      uVar85 = (ulong)(byte)param_1[9];
    } while (uVar59 < uVar85);
    if (param_1[9] == 0) goto LAB_001543f0;
  }
  lVar90 = uVar85 * 0x11;
  uVar148 = *(undefined8 *)(param_1 + uVar85 * 0x22 + 0x6a);
  uVar136 = *(undefined8 *)(param_1 + uVar85 * 0x22 + 0x82);
  uVar135 = *(undefined8 *)(param_1 + uVar85 * 0x22 + 0x7a);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + uVar85 * 0x22 + 0x72);
  *(undefined8 *)(param_1 + 0x26) = uVar148;
  uVar148 = *(undefined8 *)(param_1 + lVar90 + 0x1cf);
  uVar155 = *(undefined8 *)(param_1 + lVar90 + 0x1d7);
  uVar19 = *(undefined2 *)(param_1 + uVar85 * 0x22 + 0x8a);
  *(undefined8 *)(param_1 + 0x3e) = uVar136;
  *(undefined8 *)(param_1 + 0x36) = uVar135;
  uVar20 = *(undefined2 *)(param_1 + uVar85 * 0x22 + 0x134);
  *(undefined8 *)(param_1 + 0x72) = uVar155;
  *(undefined8 *)(param_1 + 0x6a) = uVar148;
  uVar136 = *(undefined8 *)(param_1 + uVar85 * 0x22 + 0x11c);
  uVar135 = *(undefined8 *)(param_1 + uVar85 * 0x22 + 0x114);
  uVar148 = *(undefined8 *)(param_1 + uVar85 * 0x22 + 0x124);
  uVar155 = *(undefined8 *)(param_1 + uVar85 * 0x22 + 300);
  *(undefined2 *)(param_1 + 0x46) = uVar19;
  cVar88 = param_1[lVar90 + 0x1df];
  *(undefined2 *)(param_1 + 0x68) = uVar20;
  cVar94 = param_1[lVar90 + 0x234];
  *(undefined8 *)(param_1 + 0x60) = uVar155;
  *(undefined8 *)(param_1 + 0x58) = uVar148;
  cVar83 = param_1[lVar90 + 0x224];
  cVar105 = param_1[lVar90 + 0x225];
  cVar108 = param_1[lVar90 + 0x226];
  cVar36 = param_1[lVar90 + 0x227];
  cVar37 = param_1[lVar90 + 0x228];
  cVar38 = param_1[lVar90 + 0x229];
  cVar39 = param_1[lVar90 + 0x22a];
  cVar40 = param_1[lVar90 + 0x22b];
  cVar41 = param_1[lVar90 + 0x22c];
  cVar42 = param_1[lVar90 + 0x22d];
  cVar43 = param_1[lVar90 + 0x22e];
  cVar44 = param_1[lVar90 + 0x22f];
  cVar45 = param_1[lVar90 + 0x230];
  cVar46 = param_1[lVar90 + 0x231];
  cVar47 = param_1[lVar90 + 0x232];
  cVar48 = param_1[lVar90 + 0x233];
  param_1[0x7a] = cVar88;
  param_1[0x8b] = cVar94;
  *(undefined8 *)(param_1 + 0x50) = uVar136;
  *(undefined8 *)(param_1 + 0x48) = uVar135;
  param_1[0x83] = cVar41;
  param_1[0x84] = cVar42;
  param_1[0x85] = cVar43;
  param_1[0x86] = cVar44;
  param_1[0x87] = cVar45;
  param_1[0x88] = cVar46;
  param_1[0x89] = cVar47;
  param_1[0x8a] = cVar48;
  param_1[0x7b] = cVar83;
  param_1[0x7c] = cVar105;
  param_1[0x7d] = cVar108;
  param_1[0x7e] = cVar36;
  param_1[0x7f] = cVar37;
  param_1[0x80] = cVar38;
  param_1[0x81] = cVar39;
  param_1[0x82] = cVar40;
  param_1[0x2ce] = '\0';
  param_1[10] = '\0';
  uVar119 = (uint)uVar85;
  if (param_1[8] != '\0') {
    bVar95 = param_1[0x2d9];
    if ((byte)param_1[uVar85 + 10] < bVar95) {
      lVar98 = uVar85 * 0x22;
      uVar85 = (ulong)(uVar119 + 1);
      bVar101 = (byte)(uVar119 + 1);
      param_1[9] = bVar101;
      pcVar63 = param_1 + lVar98 + 0x6a;
      pcVar112 = param_1 + lVar98 + 0x8c;
      pcVar116 = param_1 + lVar98 + 0x114;
      uVar148 = *(undefined8 *)pcVar63;
      uVar155 = *(undefined8 *)(pcVar63 + 8);
      uVar136 = *(undefined8 *)(pcVar63 + 0x18);
      uVar135 = *(undefined8 *)(pcVar63 + 0x10);
      pcVar86 = param_1 + lVar98 + 0x136;
      *(undefined2 *)(pcVar112 + 0x20) = *(undefined2 *)(pcVar63 + 0x20);
      *(undefined8 *)(pcVar112 + 8) = uVar155;
      *(undefined8 *)pcVar112 = uVar148;
      *(undefined8 *)(pcVar112 + 0x18) = uVar136;
      *(undefined8 *)(pcVar112 + 0x10) = uVar135;
      uVar148 = *(undefined8 *)pcVar116;
      uVar155 = *(undefined8 *)(pcVar116 + 8);
      uVar136 = *(undefined8 *)(pcVar116 + 0x18);
      uVar135 = *(undefined8 *)(pcVar116 + 0x10);
      *(undefined2 *)(pcVar86 + 0x20) = *(undefined2 *)(pcVar116 + 0x20);
      *(undefined8 *)(pcVar86 + 8) = uVar155;
      *(undefined8 *)pcVar86 = uVar148;
      *(undefined8 *)(pcVar86 + 0x18) = uVar136;
      *(undefined8 *)(pcVar86 + 0x10) = uVar135;
      pcVar63 = param_1 + lVar90 + 0x1cf;
      pcVar112 = param_1 + lVar90 + 0x224;
      cVar83 = *pcVar63;
      cVar105 = pcVar63[1];
      cVar108 = pcVar63[2];
      cVar36 = pcVar63[3];
      cVar37 = pcVar63[4];
      cVar38 = pcVar63[5];
      cVar39 = pcVar63[6];
      cVar40 = pcVar63[7];
      cVar41 = pcVar63[9];
      cVar42 = pcVar63[10];
      cVar43 = pcVar63[0xb];
      cVar44 = pcVar63[0xc];
      cVar45 = pcVar63[0xd];
      cVar46 = pcVar63[0xe];
      cVar47 = pcVar63[0xf];
      uVar155 = *(undefined8 *)(pcVar112 + 8);
      uVar148 = *(undefined8 *)pcVar112;
      pcVar116 = param_1 + lVar90 + 0x1e0;
      pcVar86 = param_1 + lVar90 + 0x235;
      cVar88 = pcVar63[0x10];
      cVar94 = pcVar112[0x10];
      pcVar116[8] = pcVar63[8];
      pcVar116[9] = cVar41;
      pcVar116[10] = cVar42;
      pcVar116[0xb] = cVar43;
      pcVar116[0xc] = cVar44;
      pcVar116[0xd] = cVar45;
      pcVar116[0xe] = cVar46;
      pcVar116[0xf] = cVar47;
      *pcVar116 = cVar83;
      pcVar116[1] = cVar105;
      pcVar116[2] = cVar108;
      pcVar116[3] = cVar36;
      pcVar116[4] = cVar37;
      pcVar116[5] = cVar38;
      pcVar116[6] = cVar39;
      pcVar116[7] = cVar40;
      *(undefined8 *)(pcVar86 + 8) = uVar155;
      *(undefined8 *)pcVar86 = uVar148;
      pcVar116[0x10] = cVar88;
      bVar95 = param_1[0x2d9];
      pcVar86[0x10] = cVar94;
      param_1[(ulong)bVar101 + 10] = bVar95;
    }
    if (1 < ((uint)uVar85 & 0xff)) {
      lVar90 = 0;
      do {
        cVar88 = ((char)lVar90 - (char)uVar85) + bVar95 + '\x01';
        if (((int)cVar88 < (int)(uint)(byte)param_1[lVar90 + 0xb]) ||
           (cVar88 = param_1[lVar90 + 10] + '\x01',
           (int)(uint)(byte)param_1[lVar90 + 0xb] < (int)cVar88)) {
          param_1[lVar90 + 0xb] = cVar88;
        }
        lVar90 = lVar90 + 1;
      } while ((uVar85 & 0xff) - 1 != lVar90);
    }
    goto LAB_001546b4;
  }
  if (1 < uVar119) {
    uVar59 = uVar85 - 1;
    bVar95 = param_1[0x2d9];
    if (uVar59 < 2) {
      uVar60 = 1;
    }
    else {
      uVar60 = uVar59 | 1;
      uVar67 = 0;
      do {
        uVar120 = uVar67 + 2;
        cVar88 = '\0';
        if (uVar119 != 0) {
          cVar88 = (char)(((uint)bVar95 + (uint)bVar95 * (int)uVar67 & 0xffff) / uVar119);
        }
        cVar94 = '\0';
        if (uVar119 != 0) {
          cVar94 = (char)(((int)uVar120 * (uint)bVar95 & 0xffff) / uVar119);
        }
        param_1[uVar67 + 0xb] = cVar88;
        param_1[uVar67 + 0xc] = cVar94;
        uVar67 = uVar120;
      } while ((uVar59 & 0xfffffffffffffffe) != uVar120);
      if (uVar59 == (uVar59 & 0xfffffffffffffffe)) goto LAB_001546a8;
    }
    do {
      cVar88 = '\0';
      if (uVar119 != 0) {
        cVar88 = (char)(((int)uVar60 * (uint)bVar95 & 0xffff) / uVar119);
      }
      (param_1 + 10)[uVar60] = cVar88;
      uVar60 = uVar60 + 1;
    } while (uVar85 != uVar60);
  }
LAB_001546a8:
  param_1[uVar85 + 10] = param_1[0x2d9];
LAB_001546b4:
  cVar88 = param_1[0x2d8];
  if (((uVar85 & 0xff) != 0) && (cVar88 != '\0')) {
    cVar88 = param_1[3];
    cVar94 = param_1[4];
    cVar83 = param_1[0x1b];
    uVar85 = uVar85 & 0xff;
    plVar61 = (long *)(param_1 + 0x236);
    pcVar63 = param_1 + 0x137;
    do {
      if ((cVar88 != '\x02') && (cVar88 != '\x05')) {
        cVar105 = (char)((uint)(byte)pcVar63[-0xaa] + (uint)(byte)pcVar63[-0xab] >> 1);
        pcVar63[-0x8a] = cVar105;
        pcVar63[-0xa2] = cVar105;
        pcVar63[-0xa1] = cVar105;
        pcVar63[-0xa0] = cVar105;
        pcVar63[-0x9f] = cVar105;
        pcVar63[-0x9e] = cVar105;
        pcVar63[-0x9d] = cVar105;
        pcVar63[-0x9c] = cVar105;
        pcVar63[-0x9b] = cVar105;
        pcVar63[-0xaa] = cVar105;
        pcVar63[-0xa9] = cVar105;
        pcVar63[-0xa8] = cVar105;
        pcVar63[-0xa7] = cVar105;
        pcVar63[-0xa6] = cVar105;
        pcVar63[-0xa5] = cVar105;
        pcVar63[-0xa4] = cVar105;
        pcVar63[-0xa3] = cVar105;
        pcVar63[-0x92] = cVar105;
        pcVar63[-0x91] = cVar105;
        pcVar63[-0x90] = cVar105;
        pcVar63[-0x8f] = cVar105;
        pcVar63[-0x8e] = cVar105;
        pcVar63[-0x8d] = cVar105;
        pcVar63[-0x8c] = cVar105;
        pcVar63[-0x8b] = cVar105;
        pcVar63[-0x9a] = cVar105;
        pcVar63[-0x99] = cVar105;
        pcVar63[-0x98] = cVar105;
        pcVar63[-0x97] = cVar105;
        pcVar63[-0x96] = cVar105;
        pcVar63[-0x95] = cVar105;
        pcVar63[-0x94] = cVar105;
        pcVar63[-0x93] = cVar105;
      }
      if ((cVar94 != '\x02') && (cVar94 != '\x05')) {
        cVar105 = (char)((int)*pcVar63 + (uint)(byte)pcVar63[-1] +
                         (((int)*pcVar63 + (uint)(byte)pcVar63[-1] & 0x8000) >> 0xf) >> 1);
        pcVar63[0x20] = cVar105;
        pcVar63[8] = cVar105;
        pcVar63[9] = cVar105;
        pcVar63[10] = cVar105;
        pcVar63[0xb] = cVar105;
        pcVar63[0xc] = cVar105;
        pcVar63[0xd] = cVar105;
        pcVar63[0xe] = cVar105;
        pcVar63[0xf] = cVar105;
        *pcVar63 = cVar105;
        pcVar63[1] = cVar105;
        pcVar63[2] = cVar105;
        pcVar63[3] = cVar105;
        pcVar63[4] = cVar105;
        pcVar63[5] = cVar105;
        pcVar63[6] = cVar105;
        pcVar63[7] = cVar105;
        pcVar63[0x18] = cVar105;
        pcVar63[0x19] = cVar105;
        pcVar63[0x1a] = cVar105;
        pcVar63[0x1b] = cVar105;
        pcVar63[0x1c] = cVar105;
        pcVar63[0x1d] = cVar105;
        pcVar63[0x1e] = cVar105;
        pcVar63[0x1f] = cVar105;
        pcVar63[0x10] = cVar105;
        pcVar63[0x11] = cVar105;
        pcVar63[0x12] = cVar105;
        pcVar63[0x13] = cVar105;
        pcVar63[0x14] = cVar105;
        pcVar63[0x15] = cVar105;
        pcVar63[0x16] = cVar105;
        pcVar63[0x17] = cVar105;
      }
      if ((cVar83 != '\x02') && (cVar83 != '\x05')) {
        uVar119 = (int)(char)*plVar61 + (uint)*(byte *)((long)plVar61 + -1);
        lVar90 = (ulong)((uint)*(byte *)((long)plVar61 + -0x55) +
                         (uint)*(byte *)((long)plVar61 + -0x56) >> 1) * 0x101010101010101;
        lVar98 = ((ulong)(uVar119 + ((uVar119 & 0x8000) >> 0xf) >> 1) & 0xff) * 0x101010101010101;
        *(long *)((long)plVar61 + -0x55) = lVar90;
        *(long *)((long)plVar61 + -0x4d) = lVar90;
        *plVar61 = lVar98;
        plVar61[1] = lVar98;
      }
      uVar85 = uVar85 - 1;
      plVar61 = (long *)((long)plVar61 + 0x11);
      pcVar63 = pcVar63 + 0x22;
    } while (uVar85 != 0);
    cVar88 = param_1[0x2d8];
  }
  if (cVar88 == '\0') {
    lVar90 = 3;
    fVar125 = 0.0074608293;
    puVar91 = &UNK_00127de0;
    local_62f0 = 0.1179371;
    fVar124 = 0.098851085;
    fVar126 = 0.07266114;
    fVar128 = 0.02270421;
    cVar94 = '\x14';
    puVar102 = &DAT_00127dc8;
    cVar83 = '\n';
    cVar108 = '\x16';
    cVar105 = '\x03';
    local_62c0 = 0x3d3a3d58;
  }
  else {
    cVar105 = '\x05';
    fVar125 = 0.015656756;
    puVar91 = &DAT_00127d64;
    local_62f0 = 0.122224525;
    fVar124 = 0.10307344;
    fVar126 = 0.08417044;
    fVar128 = 0.037527163;
    cVar94 = '\"';
    puVar102 = &DAT_00127d30;
    cVar83 = ' ';
    cVar108 = '2';
    local_62c0 = 0x3d5deab5;
    lVar90 = 5;
  }
  param_1[0x2dc] = cVar94;
  param_1[0x2db] = cVar83;
  *(undefined1 **)(param_1 + 0x2e0) = puVar102;
  pbVar103 = *(byte **)(param_1 + 0x2d0);
  *(undefined1 **)(param_1 + 0x2e8) = puVar91;
  bVar95 = param_1[0x2d9];
  uVar59 = (ulong)bVar95;
  param_1[0x2da] = cVar108;
  pbVar87 = pbVar103 + 4;
  param_1[0x2de] = cVar105;
  local_62e0 = 0xbd955d0ebd955d0e;
  lVar98 = 0;
  uVar85 = 0;
  if (cVar88 == '\0') {
    pbVar87 = pbVar103 + 1;
  }
  puVar104 = (undefined4 *)(param_2 + 0xc04);
  do {
    puVar110 = *(undefined8 **)(pbVar103 + 0x10);
    puVar78 = *(undefined8 **)(*(long *)(pbVar103 + 0x18) + lVar98 * 8);
    uVar135 = *puVar78;
    uVar155 = puVar78[3];
    uVar148 = puVar78[2];
    puVar110[1] = puVar78[1];
    *puVar110 = uVar135;
    puVar110[3] = uVar155;
    puVar110[2] = uVar148;
    uVar135 = puVar78[8];
    uVar155 = puVar78[0xb];
    uVar148 = puVar78[10];
    uVar144 = puVar78[5];
    uVar136 = puVar78[4];
    uVar161 = puVar78[7];
    uVar159 = puVar78[6];
    puVar110[9] = puVar78[9];
    puVar110[8] = uVar135;
    puVar110[0xb] = uVar155;
    puVar110[10] = uVar148;
    puVar110[5] = uVar144;
    puVar110[4] = uVar136;
    puVar110[7] = uVar161;
    puVar110[6] = uVar159;
    uVar60 = (ulong)*pbVar103;
    lVar111 = *(long *)(pbVar103 + 0x10);
    if (uVar60 != 0) {
      uVar67 = uVar60;
      puVar71 = (undefined4 *)(lVar111 + 100);
      puVar72 = puVar104;
      do {
        uVar67 = uVar67 - 1;
        puVar71[-1] = puVar72[-1];
        uVar149 = *puVar72;
        puVar72 = puVar72 + 0x80;
        *puVar71 = uVar149;
        puVar71 = puVar71 + 2;
      } while (uVar67 != 0);
    }
    puVar110 = (undefined8 *)(lVar111 + uVar60 * 8);
    uVar135 = puVar110[8];
    uVar155 = puVar110[0xb];
    uVar148 = puVar110[10];
    puVar78 = *(undefined8 **)(*(long *)(pbVar103 + 0x18) + lVar98 * 8);
    uVar161 = puVar110[5];
    uVar159 = puVar110[4];
    uVar144 = puVar110[7];
    uVar136 = puVar110[6];
    puVar78[9] = puVar110[9];
    puVar78[8] = uVar135;
    puVar78[0xb] = uVar155;
    puVar78[10] = uVar148;
    puVar78[5] = uVar161;
    puVar78[4] = uVar159;
    puVar78[7] = uVar144;
    puVar78[6] = uVar136;
    uVar135 = *puVar110;
    uVar155 = puVar110[3];
    uVar148 = puVar110[2];
    puVar78[1] = puVar110[1];
    *puVar78 = uVar135;
    puVar78[3] = uVar155;
    puVar78[2] = uVar148;
    uVar119 = (uint)pbVar87[lVar98];
    iVar97 = (int)(CONCAT14(pbVar87[lVar98],uVar119 - 2) >> 1);
    if (iVar97 < 3) {
      if (iVar97 == 0) {
        uVar60 = (ulong)*pbVar103;
        if (uVar60 == 0) goto LAB_001549b8;
        plVar61 = *(long **)(pbVar103 + 0x20);
        puVar110 = (undefined8 *)(*(long *)(pbVar103 + 0x10) + 0x30);
        do {
          uVar60 = uVar60 - 1;
          puVar78 = (undefined8 *)*plVar61;
          fVar123 = ((float)puVar110[-6] + (float)puVar110[6]) * 0.0;
          fVar141 = ((float)((ulong)puVar110[-6] >> 0x20) + (float)((ulong)puVar110[6] >> 0x20)) *
                    0.0;
          fVar138 = ((float)puVar110[-5] + (float)puVar110[5]) * 0.018994875;
          fVar147 = ((float)((ulong)puVar110[-5] >> 0x20) + (float)((ulong)puVar110[5] >> 0x20)) *
                    0.018994875;
          fVar129 = ((float)puVar110[-4] + (float)puVar110[4]) * 0.0;
          fVar132 = ((float)((ulong)puVar110[-4] >> 0x20) + (float)((ulong)puVar110[4] >> 0x20)) *
                    0.0;
          fVar142 = ((float)puVar110[-3] + (float)puVar110[3]) * -0.072931394;
          fVar139 = ((float)((ulong)puVar110[-3] >> 0x20) + (float)((ulong)puVar110[3] >> 0x20)) *
                    -0.072931394;
          uVar148 = puVar110[1];
          fVar157 = ((float)puVar110[-2] + (float)puVar110[2]) * 0.0;
          fVar127 = ((float)((ulong)puVar110[-2] >> 0x20) + (float)((ulong)puVar110[2] >> 0x20)) *
                    0.0;
          fVar146 = ((float)puVar110[-1] + (float)uVar148) * 0.30596632;
          fVar131 = ((float)((ulong)puVar110[-1] >> 0x20) + (float)((ulong)uVar148 >> 0x20)) *
                    0.30596632;
          fVar130 = (float)*puVar110 * 0.5;
          fVar133 = (float)((ulong)*puVar110 >> 0x20) * 0.5;
          puVar78[1] = CONCAT44(fVar133 + (((((fVar141 - fVar147) + fVar132) - fVar139) + fVar127) -
                                          fVar131),
                                fVar130 + (((((fVar123 - fVar138) + fVar129) - fVar142) + fVar157) -
                                          fVar146));
          *puVar78 = CONCAT44(fVar133 + fVar141 + fVar147 + fVar132 + fVar139 + fVar127 + fVar131,
                              fVar130 + fVar123 + fVar138 + fVar129 + fVar142 + fVar157 + fVar146);
          plVar61 = plVar61 + 1;
          puVar110 = puVar110 + 1;
          in_d3 = local_62e0;
        } while (uVar60 != 0);
      }
      else if (iVar97 == 1) {
        uVar60 = (ulong)*pbVar103;
        if (uVar60 == 0) goto LAB_001549b8;
        pfVar73 = (float *)(*(long *)(pbVar103 + 0x10) + 0x34);
        plVar61 = *(long **)(pbVar103 + 0x20);
        do {
          pfVar2 = pfVar73 + 5;
          pfVar23 = pfVar73 + 6;
          pfVar3 = pfVar73 + -7;
          pfVar24 = pfVar73 + -6;
          pfVar4 = pfVar73 + 9;
          pfVar25 = pfVar73 + 10;
          pfVar79 = pfVar73 + -0xb;
          pfVar5 = pfVar73 + -10;
          pfVar6 = pfVar73 + -2;
          fVar141 = *pfVar73;
          pfVar26 = pfVar73 + 1;
          pfVar7 = pfVar73 + -4;
          pfVar27 = pfVar73 + -3;
          pfVar28 = pfVar73 + 4;
          in_d7 = 0x8000000080000000;
          fVar130 = pfVar73[-0xd];
          pfVar29 = pfVar73 + -0xc;
          fVar132 = (pfVar73[-5] - pfVar73[3]) * -0.16486304;
          pfVar1 = pfVar73 + -8;
          fVar157 = pfVar73[-1] * 0.25 + (pfVar73[-9] + pfVar73[7]) * -0.0;
          fVar129 = pfVar73[0xb];
          pfVar30 = pfVar73 + 0xc;
          pfVar62 = pfVar73 + 8;
          pfVar73 = pfVar73 + 2;
          fVar123 = ((*pfVar3 + *pfVar2) * 0.07778724 + (*pfVar79 + *pfVar4) * -0.048714984 +
                    (*pfVar27 + *pfVar26) * -0.23279856) * -0.70710677;
          fVar138 = ((*pfVar3 - *pfVar2) * -0.07778724 + (*pfVar79 - *pfVar4) * -0.048714984 +
                    (*pfVar27 - *pfVar26) * -0.23279856) * 0.70710677;
          pfVar79 = (float *)*plVar61;
          fVar133 = fVar132 + (fVar130 - fVar129) * -0.059082113;
          uVar60 = uVar60 - 1;
          fVar146 = (*pfVar7 - *pfVar28) * -0.16486304 + (*pfVar29 - *pfVar30) * -0.059082113;
          fVar147 = fVar157 + fVar123;
          fVar141 = fVar141 * 0.25 + (*pfVar1 + *pfVar62) * -0.0;
          fVar157 = fVar157 - fVar123;
          fVar142 = ((*pfVar24 - *pfVar23) * -0.07778724 + (*pfVar5 - *pfVar25) * -0.048714984 +
                    (*pfVar6 - *pfVar73) * -0.23279856) * 0.70710677;
          in_s21 = fVar147 - fVar146;
          fVar127 = ((*pfVar24 + *pfVar23) * 0.07778724 + (*pfVar5 + *pfVar25) * -0.048714984 +
                    (*pfVar6 + *pfVar73) * -0.23279856) * -0.70710677;
          in_d5 = (ulong)(uint)fVar127;
          fVar123 = fVar127 + fVar138 + fVar133 + fVar141;
          *pfVar79 = fVar147 + fVar146 + fVar142;
          pfVar79[1] = fVar127 + ((-((fVar130 - fVar129) * -0.059082113) - fVar132) - fVar138) +
                                 fVar141;
          pfVar79[2] = (fVar157 - fVar146) + fVar142;
          pfVar79[3] = ((fVar133 - fVar138) + fVar141) - fVar127;
          pfVar79[4] = (fVar157 + fVar146) - fVar142;
          pfVar79[5] = ((fVar138 - fVar133) + fVar141) - fVar127;
          pfVar79[6] = in_s21 - fVar142;
          pfVar79[7] = fVar123;
          plVar61 = plVar61 + 1;
          in_d3 = (ulong)(uint)fVar123;
        } while (uVar60 != 0);
      }
LAB_00155254:
      bVar101 = *pbVar103;
      bVar17 = pbVar87[lVar98];
      uVar119 = (uint)bVar17;
      if ((ulong)bVar101 != 0) {
        uVar75 = (uint)bVar17;
        uVar77 = uVar75;
        if (uVar75 < 2) {
          uVar77 = 1;
        }
        uVar120 = (ulong)uVar77;
        puVar110 = local_4290 + (uVar85 & 0xff);
        uVar60 = 0;
        uVar67 = uVar120 & 0xf8;
        puVar72 = auStack_42b0;
        do {
          if (uVar75 == 0) {
            uVar75 = 0;
          }
          else {
            uVar75 = (uint)bVar17;
            lVar111 = *(long *)(*(long *)(pbVar103 + 0x20) + uVar60 * 8);
            if (uVar75 < 8) {
              uVar65 = 0;
            }
            else {
              uVar65 = uVar67;
              puVar78 = (undefined8 *)(lVar111 + 0x20);
              puVar80 = puVar110;
              do {
                in_d3 = puVar78[-4];
                uVar155 = puVar78[-1];
                uVar148 = puVar78[-2];
                uVar65 = uVar65 - 8;
                puVar80[-3] = puVar78[-3];
                puVar80[-4] = in_d3;
                puVar80[-1] = uVar155;
                puVar80[-2] = uVar148;
                uVar148 = *puVar78;
                uVar155 = puVar78[3];
                in_d5 = puVar78[2];
                puVar80[1] = puVar78[1];
                *puVar80 = uVar148;
                puVar80[3] = uVar155;
                puVar80[2] = in_d5;
                puVar78 = puVar78 + 8;
                puVar80 = puVar80 + 8;
              } while (uVar65 != 0);
              uVar65 = uVar67;
              if (uVar67 == uVar120) goto LAB_00155298;
            }
            lVar64 = uVar120 - uVar65;
            puVar78 = (undefined8 *)(lVar111 + uVar65 * 8);
            puVar80 = (undefined8 *)(puVar72 + ((uVar85 & 0xff) + uVar65) * 2);
            do {
              lVar64 = lVar64 + -1;
              *puVar80 = *puVar78;
              puVar78 = puVar78 + 1;
              puVar80 = puVar80 + 1;
            } while (lVar64 != 0);
            uVar75 = uVar119;
          }
LAB_00155298:
          uVar60 = uVar60 + 1;
          puVar110 = puVar110 + 0x20;
          puVar72 = puVar72 + 0x40;
        } while (uVar60 != bVar101);
      }
    }
    else {
      if (iVar97 != 3) {
        if (iVar97 == 5) {
          uVar60 = (ulong)*pbVar103;
          if (uVar60 == 0) goto LAB_001549b8;
          puVar110 = (undefined8 *)(*(long *)(pbVar103 + 0x10) + 0x30);
          plVar61 = *(long **)(pbVar103 + 0x20);
          do {
            puVar8 = puVar110 + 5;
            puVar31 = puVar110 + 6;
            puVar9 = puVar110 + -6;
            puVar32 = puVar110 + -5;
            puVar78 = puVar110 + 2;
            puVar10 = puVar110 + -1;
            uVar148 = *puVar110;
            puVar11 = puVar110 + 3;
            puVar33 = puVar110 + 4;
            puVar12 = puVar110 + -4;
            puVar34 = puVar110 + -3;
            puVar80 = puVar110 + -2;
            puVar110 = puVar110 + 1;
            fVar157 = (float)*puVar32;
            fVar129 = (float)*puVar8;
            fVar127 = (float)((ulong)*puVar32 >> 0x20);
            fVar130 = (float)((ulong)*puVar8 >> 0x20);
            fVar133 = (float)*puVar34;
            fVar134 = (float)*puVar11;
            fVar142 = (float)((ulong)*puVar34 >> 0x20);
            fVar137 = (float)((ulong)*puVar11 >> 0x20);
            fVar143 = (float)*puVar10;
            fVar152 = (float)*puVar110;
            fVar145 = (float)((ulong)*puVar10 >> 0x20);
            fVar153 = (float)((ulong)*puVar110 >> 0x20);
            fVar163 = (float)*puVar78;
            fVar162 = (float)*puVar80;
            fVar165 = (float)((ulong)*puVar78 >> 0x20);
            fVar164 = (float)((ulong)*puVar80 >> 0x20);
            fVar146 = (fVar143 - fVar152) * 0.08100348;
            fVar147 = (fVar145 - fVar153) * 0.08100348;
            fVar132 = (fVar157 - fVar129) * 0.03812811;
            fVar138 = (fVar127 - fVar130) * 0.03812811;
            fVar123 = ((float)*puVar9 - (float)*puVar31) * 0.0408118;
            fVar141 = ((float)((ulong)*puVar9 >> 0x20) - (float)((ulong)*puVar31 >> 0x20)) *
                      0.0408118;
            fVar131 = (float)*puVar33;
            fVar154 = (float)*puVar12;
            fVar168 = (float)((ulong)*puVar33 >> 0x20);
            fVar156 = (float)((ulong)*puVar12 >> 0x20);
            fVar129 = (fVar157 + fVar129) * 0.03812811;
            fVar130 = (fVar127 + fVar130) * 0.03812811;
            fVar150 = (fVar162 - fVar163) * 0.07428314;
            fVar151 = (fVar164 - fVar165) * 0.07428314;
            fVar139 = (fVar133 - fVar134) * 0.06399831 * 0.70710677;
            fVar140 = (fVar142 - fVar137) * 0.06399831 * 0.70710677;
            fVar157 = (fVar143 + fVar152) * 0.08100348;
            fVar127 = (fVar145 + fVar153) * 0.08100348;
            fVar143 = (float)uVar148 * 0.083333336;
            fVar145 = (float)((ulong)uVar148 >> 0x20) * 0.083333336;
            fVar158 = (fVar154 + fVar131) * 0.051449083;
            fVar160 = (fVar156 + fVar168) * 0.051449083;
            fVar134 = (fVar133 + fVar134) * 0.06399831 * 0.70710677;
            fVar137 = (fVar142 + fVar137) * 0.06399831 * 0.70710677;
            fVar152 = fVar146 * 0.25881904 + fVar132 * 0.9659258;
            fVar153 = fVar147 * 0.25881904 + fVar138 * 0.9659258;
            fVar133 = fVar123 + fVar139;
            fVar142 = fVar141 + fVar140;
            fVar146 = (fVar132 - fVar146) * 0.70710677;
            fVar138 = (fVar138 - fVar147) * 0.70710677;
            fVar123 = fVar123 - fVar139;
            fVar141 = fVar141 - fVar140;
            fVar166 = fVar129 * 0.25881904 + fVar157 * 0.9659258;
            fVar167 = fVar130 * 0.25881904 + fVar127 * 0.9659258;
            uVar60 = uVar60 - 1;
            fVar147 = fVar143 + fVar134;
            fVar139 = fVar145 + fVar137;
            fVar154 = fVar150 * 0.5 + (fVar154 - fVar131) * 0.051449083 * 0.8660254;
            fVar156 = fVar151 * 0.5 + (fVar156 - fVar168) * 0.051449083 * 0.8660254;
            fVar131 = (fVar157 - fVar129) * 0.70710677;
            fVar168 = (fVar127 - fVar130) * 0.70710677;
            fVar143 = fVar143 - fVar134;
            fVar145 = fVar145 - fVar137;
            fVar163 = fVar158 * 0.5 + (fVar162 + fVar163) * 0.07428314 * 0.8660254;
            fVar165 = fVar160 * 0.5 + (fVar164 + fVar165) * 0.07428314 * 0.8660254;
            puVar78 = (undefined8 *)*plVar61;
            fVar157 = fVar163 + fVar147 + fVar166;
            fVar127 = fVar165 + fVar139 + fVar167;
            uVar148 = NEON_rev64(CONCAT44(fVar156 + fVar142 + fVar153,fVar154 + fVar133 + fVar152),4
                                );
            fVar134 = (fVar143 + fVar131) - fVar158;
            fVar137 = (fVar145 + fVar168) - fVar160;
            uVar155 = NEON_rev64(CONCAT44((fVar141 + fVar138) - fVar151,
                                          (fVar123 + fVar146) - fVar150),4);
            fVar140 = (fVar147 - fVar131) - fVar158;
            fVar130 = (fVar139 - fVar168) - fVar160;
            fVar129 = (float)((ulong)uVar148 >> 0x20);
            fVar132 = (float)((ulong)uVar155 >> 0x20);
            fVar147 = (fVar147 - (fVar166 - fVar131)) - (fVar163 - fVar158);
            fVar139 = (fVar139 - (fVar167 - fVar168)) - (fVar165 - fVar160);
            uVar144 = NEON_rev64(CONCAT44((fVar142 - (fVar153 - fVar138)) - (fVar156 - fVar151),
                                          (fVar133 - (fVar152 - fVar146)) - (fVar154 - fVar150)),4);
            fVar131 = (fVar143 + (fVar166 - fVar131)) - (fVar163 - fVar158);
            fVar168 = (fVar145 + (fVar167 - fVar168)) - (fVar165 - fVar160);
            uVar135 = NEON_rev64(CONCAT44((fVar141 + (fVar153 - fVar138)) - (fVar156 - fVar151),
                                          (fVar123 + (fVar152 - fVar146)) - (fVar154 - fVar150)),4);
            fVar150 = (fVar133 - fVar146) - fVar150;
            fVar151 = (fVar142 - fVar138) - fVar151;
            in_s21 = (float)uVar144 + fVar147;
            fVar138 = (float)((ulong)uVar144 >> 0x20);
            fVar133 = (float)((ulong)uVar135 >> 0x20);
            *puVar78 = CONCAT44(fVar127 + fVar129,fVar157 - (float)uVar148);
            puVar78[1] = CONCAT44(fVar137 - fVar132,fVar134 + (float)uVar155);
            uVar136 = NEON_rev64(CONCAT44(fVar165 + (fVar145 - fVar167),
                                          fVar163 + (fVar143 - fVar166)),4);
            fVar154 = fVar154 + (fVar123 - fVar152);
            fVar156 = fVar156 + (fVar141 - fVar153);
            puVar78[10] = CONCAT44(fVar137 + fVar132,fVar134 - (float)uVar155);
            puVar78[0xb] = CONCAT44(fVar127 - fVar129,fVar157 + (float)uVar148);
            puVar78[2] = CONCAT44(fVar168 + fVar133,fVar131 - (float)uVar135);
            *(float *)(puVar78 + 3) = in_s21;
            *(float *)((long)puVar78 + 0x1c) = fVar139 - fVar138;
            fVar123 = (float)((ulong)uVar136 >> 0x20);
            puVar78[8] = CONCAT44(fVar138 + fVar139,fVar147 - (float)uVar144);
            puVar78[9] = CONCAT44(fVar168 - fVar133,fVar131 + (float)uVar135);
            in_d3 = CONCAT44(fVar123 - fVar156,(float)uVar136 - fVar154);
            *(float *)(puVar78 + 4) = fVar140 - fVar151;
            *(float *)((long)puVar78 + 0x24) = fVar130 + fVar150;
            fVar130 = fVar130 - fVar150;
            in_d5 = (ulong)(uint)fVar130;
            *(float *)(puVar78 + 5) = fVar156 + fVar123;
            *(ulong *)((long)puVar78 + 0x2c) = in_d3;
            *(float *)((long)puVar78 + 0x34) = fVar154 + (float)uVar136;
            *(float *)(puVar78 + 7) = fVar151 + fVar140;
            *(float *)((long)puVar78 + 0x3c) = fVar130;
            plVar61 = plVar61 + 1;
          } while (uVar60 != 0);
        }
        goto LAB_00155254;
      }
      uVar60 = (ulong)*pbVar103;
      if (uVar60 != 0) {
        plVar61 = *(long **)(pbVar103 + 0x20);
        pfVar73 = (float *)(*(long *)(pbVar103 + 0x10) + 0x34);
        do {
          uVar60 = uVar60 - 1;
          pfVar79 = pfVar73 + 2;
          pfVar62 = (float *)*plVar61;
          fVar123 = local_62f0 * (pfVar73[-3] + pfVar73[1]);
          fVar132 = local_62f0 * (*pfVar79 - pfVar73[-2]);
          fVar157 = fVar126 * (pfVar73[-7] + pfVar73[5]) + (pfVar73[-0xb] + pfVar73[9]) * -fVar128;
          fVar129 = (float)local_62c0 * (pfVar73[8] - pfVar73[-8]);
          fVar127 = fVar126 * (pfVar73[6] - pfVar73[-6]) + (pfVar73[10] - pfVar73[-10]) * fVar128;
          fVar141 = fVar124 * (pfVar73[-5] + pfVar73[3]) + (pfVar73[-0xd] + pfVar73[0xb]) * -fVar125
          ;
          fVar130 = fVar124 * (pfVar73[4] - pfVar73[-4]) + (pfVar73[0xc] - pfVar73[-0xc]) * fVar125;
          fVar142 = fVar157 - fVar132;
          fVar138 = fVar123 - fVar127;
          fVar123 = fVar123 + fVar127;
          fVar157 = fVar157 + fVar132;
          fVar133 = pfVar73[-1] * 0.125 - fVar129;
          fVar129 = pfVar73[-1] * 0.125 + fVar129;
          fVar132 = (fVar141 - fVar130) * 0.70710677;
          fVar127 = (fVar141 + fVar130) * 0.70710677;
          fVar130 = (fVar142 + fVar138) * -0.9238795;
          fVar141 = (fVar157 + fVar123) * -0.9238795;
          fVar146 = fVar132 + fVar133;
          fVar133 = fVar133 - fVar132;
          fVar142 = fVar142 * -0.5411961 - fVar130;
          fVar130 = fVar138 * 1.306563 + fVar130;
          fVar132 = fVar129 - fVar127;
          fVar127 = fVar127 + fVar129;
          fVar123 = fVar123 * 1.306563 + fVar141;
          fVar141 = fVar157 * -0.5411961 - fVar141;
          pfVar62[0xe] = fVar146 + fVar142;
          pfVar62[10] = fVar133 - fVar130;
          pfVar62[6] = fVar146 - fVar142;
          pfVar62[2] = fVar133 + fVar130;
          pfVar62[0xc] = fVar132 + fVar123;
          pfVar62[8] = fVar127 - fVar141;
          pfVar62[4] = fVar132 - fVar123;
          *pfVar62 = fVar127 + fVar141;
          fVar123 = local_62f0 * (pfVar73[-2] + *pfVar79);
          fVar141 = local_62f0 * (pfVar73[1] - pfVar73[-3]);
          fVar157 = fVar126 * (pfVar73[-6] + pfVar73[6]) + (pfVar73[-10] + pfVar73[10]) * -fVar128;
          fVar127 = fVar126 * (pfVar73[5] - pfVar73[-7]) + (pfVar73[9] - pfVar73[-0xb]) * fVar128;
          fVar132 = fVar124 * (pfVar73[-4] + pfVar73[4]) + (pfVar73[-0xc] + pfVar73[0xc]) * -fVar125
          ;
          fVar129 = fVar124 * (pfVar73[3] - pfVar73[-5]) + (pfVar73[0xb] - pfVar73[-0xd]) * fVar125;
          fVar146 = fVar157 + fVar141;
          fVar142 = fVar123 + fVar127;
          fVar123 = fVar123 - fVar127;
          fVar157 = fVar157 - fVar141;
          fVar133 = (float)local_62c0 * (pfVar73[7] - pfVar73[-9]);
          fVar130 = *pfVar73 * 0.125 + fVar133;
          fVar133 = *pfVar73 * 0.125 - fVar133;
          fVar138 = (fVar132 + fVar129) * 0.70710677;
          fVar132 = (fVar132 - fVar129) * 0.70710677;
          fVar127 = (fVar146 + fVar142) * -0.9238795;
          fVar147 = fVar138 + fVar130;
          fVar141 = (fVar157 + fVar123) * -0.9238795;
          fVar130 = fVar130 - fVar138;
          fVar146 = fVar146 * -0.5411961 - fVar127;
          fVar127 = fVar142 * 1.306563 + fVar127;
          fVar138 = fVar133 - fVar132;
          fVar132 = fVar132 + fVar133;
          fVar123 = fVar123 * 1.306563 + fVar141;
          fVar141 = fVar157 * -0.5411961 - fVar141;
          in_s21 = fVar147 - fVar146;
          fVar129 = fVar130 + fVar127;
          in_d5 = (ulong)(uint)fVar129;
          pfVar62[0xf] = fVar147 + fVar146;
          fVar157 = fVar132 + fVar141;
          pfVar62[0xb] = fVar130 - fVar127;
          pfVar62[7] = in_s21;
          pfVar62[3] = fVar129;
          pfVar62[0xd] = fVar138 + fVar123;
          pfVar62[9] = fVar132 - fVar141;
          pfVar62[5] = fVar138 - fVar123;
          pfVar62[1] = fVar157;
          plVar61 = plVar61 + 1;
          pfVar73 = pfVar79;
          in_d3 = (ulong)(uint)fVar157;
          in_d7 = local_62c0;
        } while (uVar60 != 0);
        goto LAB_00155254;
      }
    }
LAB_001549b8:
    puVar72 = (undefined4 *)0xbd47895d;
    lVar98 = lVar98 + 1;
    uVar85 = (ulong)(uVar119 + (int)uVar85);
    puVar104 = puVar104 + 2;
  } while (lVar98 != lVar90);
  if ((cVar88 == '\0') && (bVar95 != 0)) {
    pauVar81 = (undefined1 (*) [16])local_4290;
    do {
      uVar155 = *(undefined8 *)(pauVar81[-1] + 8);
      uVar148 = *(undefined8 *)pauVar81[-1];
      auVar122 = *pauVar81;
      uVar59 = uVar59 - 1;
      *(undefined8 *)*pauVar81 = 0;
      *(undefined8 *)(*pauVar81 + 8) = 0;
      auVar122 = NEON_ext(auVar122,auVar122,8,1);
      *(float *)(pauVar81[-1] + 8) = auVar122._8_4_ + (float)uVar155;
      *(float *)(pauVar81[-1] + 0xc) = auVar122._12_4_ + (float)((ulong)uVar155 >> 0x20);
      *(float *)pauVar81[-1] = auVar122._0_4_ + (float)uVar148;
      *(float *)(pauVar81[-1] + 4) = auVar122._4_4_ + (float)((ulong)uVar148 >> 0x20);
      pauVar81 = pauVar81 + 0x10;
    } while (uVar59 != 0);
  }
  memset(auStack_22b0,0,0x1100);
  cVar88 = param_1[0x2d8];
  memset(afStack_11b0,0,0x1100);
  bVar95 = param_1[0x2da];
  uVar59 = (ulong)bVar95;
  puVar13 = &DAT_00127f0c;
  if (cVar88 != '\0') {
    puVar13 = &DAT_00127e0c;
  }
  uVar85 = extraout_x11;
  puVar104 = extraout_x13;
  uVar60 = extraout_x16;
  if (uVar59 != 0) {
    lVar90 = *(long *)(param_1 + 0x2e0);
    lVar98 = *(long *)(param_1 + 0x2e8);
    uVar67 = 0;
    uVar85 = (ulong)(byte)param_1[0x2db];
    do {
      if (uVar67 < uVar85) {
        bVar17 = *(byte *)(lVar90 + uVar67);
        bVar101 = bVar17 + 1;
        if (bVar17 < (byte)(bVar17 + 1)) goto LAB_00155424;
      }
      else {
        bVar101 = *(byte *)(lVar90 + 1 + uVar67);
        bVar17 = *(byte *)(lVar90 + uVar67);
        if (bVar17 < bVar101) {
LAB_00155424:
          uVar68 = (ulong)bVar17;
          lVar111 = 0;
          bVar17 = param_1[10];
          uVar60 = (ulong)bVar17;
          uVar70 = (ulong)*(byte *)(lVar98 + uVar67 * 2);
          bVar18 = (param_1 + 10)[(byte)param_1[9]];
          puVar72 = auStack_42b0 + uVar60 * 0x40;
          uVar65 = bVar18 - uVar60;
          puVar71 = (undefined4 *)(param_2 + uVar60 * 0x200);
          uVar113 = uVar65 & 0xfffffffffffffffe;
          uVar120 = uVar68;
          do {
            if (bVar17 < bVar18) {
              uVar82 = uVar60;
              if (1 < uVar65) {
                uVar82 = uVar113;
                pfVar73 = afStack_11b0 + uVar60 * 0x22 + uVar70;
                puVar114 = puVar71;
                puVar115 = puVar72;
                do {
                  puVar15 = puVar115 + uVar68 * 2;
                  puVar104 = puVar114 + uVar68 * 2;
                  bVar58 = uVar85 <= uVar67;
                  pfVar62 = (float *)(puVar15 + 0x41);
                  puVar49 = puVar15;
                  if (bVar58) {
                    pfVar62 = (float *)(puVar104 + 0x81);
                    puVar49 = puVar104;
                  }
                  fVar124 = *pfVar62;
                  puVar14 = puVar115;
                  if (bVar58) {
                    puVar14 = puVar114;
                  }
                  pfVar62 = (float *)(puVar15 + 0x40);
                  if (bVar58) {
                    pfVar62 = (float *)(puVar104 + 0x80);
                  }
                  fVar125 = *pfVar62;
                  uVar82 = uVar82 - 2;
                  puVar115 = puVar115 + 0x80;
                  puVar114 = puVar114 + 0x100;
                  in_d3 = (ulong)(uint)pfVar73[0x22];
                  *pfVar73 = *pfVar73 +
                             (float)puVar49[1] * (float)puVar49[1] +
                             (float)puVar14[uVar68 * 2] * (float)puVar14[uVar68 * 2];
                  pfVar73[0x22] = pfVar73[0x22] + fVar124 * fVar124 + fVar125 * fVar125;
                  pfVar73 = pfVar73 + 0x44;
                } while (uVar82 != 0);
                uVar82 = uVar113 + uVar60;
                if (uVar65 == uVar113) goto LAB_00155490;
              }
              puVar115 = (undefined4 *)(param_2 + uVar68 * 8 + uVar82 * 0x200);
              puVar114 = auStack_42b0 + uVar68 * 2 + uVar82 * 0x40;
              lVar64 = bVar18 - uVar82;
              pfVar73 = afStack_11b0 + uVar70 + (long)(int)uVar82 * 0x22;
              do {
                puVar15 = puVar114;
                if (uVar85 <= uVar67) {
                  puVar15 = puVar115;
                }
                fVar124 = *(float *)((long)puVar15 + lVar111 + 4);
                puVar15 = puVar114;
                if (uVar85 <= uVar67) {
                  puVar15 = puVar115;
                }
                lVar64 = lVar64 + -1;
                puVar115 = puVar115 + 0x80;
                puVar114 = puVar114 + 0x40;
                *pfVar73 = *pfVar73 +
                           fVar124 * fVar124 +
                           *(float *)((long)puVar15 + lVar111) * *(float *)((long)puVar15 + lVar111)
                ;
                pfVar73 = pfVar73 + 0x22;
              } while (lVar64 != 0);
            }
LAB_00155490:
            uVar120 = uVar120 + 1;
            puVar72 = puVar72 + 2;
            puVar71 = puVar71 + 2;
            lVar111 = lVar111 + 8;
          } while (uVar120 != bVar101);
        }
      }
      uVar67 = uVar67 + 1;
    } while (uVar67 != uVar59);
  }
  bVar101 = param_1[0x2dc];
  uVar67 = extraout_d16;
  if ((ulong)bVar101 != 0) {
    bVar17 = param_1[10];
    uVar65 = (ulong)bVar17;
    bVar18 = (param_1 + 10)[(byte)param_1[9]];
    uVar85 = (ulong)bVar18;
    uVar120 = 0;
    puVar104 = auStack_22b0 + uVar65 * 0x22;
    pfVar73 = afStack_11b0 + uVar65 * 0x22;
    uVar60 = 0x4f90;
    do {
      if (bVar17 < bVar18) {
        fVar124 = *(float *)(param_1 + 0x4e78);
        fVar125 = *(float *)(param_1 + 0x4e7c);
        in_d3 = (ulong)(uint)fVar125;
        fVar128 = *(float *)(param_1 + uVar120 * 4 + 0x4e80);
        in_d5 = (ulong)(uint)*(float *)(param_1 + uVar120 * 4 + 0x4f90);
        fVar126 = *(float *)(param_1 + uVar120 * 4 + 0x4f08);
        pfVar62 = pfVar73;
        puVar71 = puVar104;
        lVar90 = uVar85 - uVar65;
        do {
          fVar123 = fVar124 * fVar128;
          fVar157 = *pfVar62;
          fVar128 = fVar157;
          if (fVar157 <= fVar123) {
            fVar128 = fVar123;
          }
          fVar126 = fVar126 + fVar125 * (fVar157 - fVar126);
          fVar123 = (float)in_d5 + fVar125 * ((fVar128 - fVar157) - (float)in_d5);
          in_d5 = (ulong)(uint)fVar123;
          uVar67 = (ulong)(uint)(fVar126 / (fVar123 * 1.5));
          in_d7 = uVar67;
          if (fVar123 * 1.5 <= fVar126) {
            in_d7 = 0x3f800000;
          }
          lVar90 = lVar90 + -1;
          puVar72 = puVar71 + 0x22;
          *puVar71 = (int)in_d7;
          pfVar62 = pfVar62 + 0x22;
          puVar71 = puVar72;
        } while (lVar90 != 0);
        *(float *)(param_1 + uVar120 * 4 + 0x4e80) = fVar128;
        *(float *)(param_1 + uVar120 * 4 + 0x4f90) = fVar123;
        *(float *)(param_1 + uVar120 * 4 + 0x4f08) = fVar126;
      }
      uVar120 = uVar120 + 1;
      puVar104 = puVar104 + 1;
      pfVar73 = pfVar73 + 1;
    } while (uVar120 != bVar101);
  }
  cVar105 = (char)puVar104;
  cVar108 = (char)uVar60;
  cVar94 = (char)puVar72;
  cVar83 = (char)uVar85;
  uVar120 = extraout_d17;
  uVar65 = extraout_d18;
  uVar68 = extraout_d19;
  uVar70 = extraout_d20;
  uVar113 = extraout_d22;
  if (bVar95 != 0) {
    lVar90 = *(long *)(param_1 + 0x2e0);
    uVar92 = (ulong)(byte)param_1[0x2db];
    uVar82 = 0;
    do {
      if (uVar82 < uVar92) {
        bVar17 = *(byte *)(lVar90 + uVar82);
        bVar101 = bVar17 + 1;
        if (bVar17 < (byte)(bVar17 + 1)) goto LAB_00155714;
      }
      else {
        bVar101 = *(byte *)(lVar90 + 1 + uVar82);
        bVar17 = *(byte *)(lVar90 + uVar82);
        if (bVar17 < bVar101) {
LAB_00155714:
          uVar106 = (ulong)bVar17;
          lVar111 = uVar106 * 8;
          bVar17 = param_1[9];
          bVar18 = param_1[0x2f0];
          lVar98 = 0;
          uVar121 = uVar106;
          do {
            fVar126 = 1.0;
            if ((uVar92 <= uVar82) && ((byte)param_1[0x2de] < uVar121)) {
              iVar97 = (int)(char)(param_1[0x2de] - (char)uVar121);
              in_d3 = 0x3d4ccccd;
              fVar126 = 0.0;
              if (-0x14 < iVar97) {
                fVar126 = (float)iVar97 * 0.05 + 1.0;
              }
            }
            bVar89 = param_1[10];
            uVar66 = (ulong)bVar89;
            uVar60 = (ulong)(byte)param_1[0x2f1];
            uVar85 = (ulong)(byte)param_1[0x2f2];
            puVar104 = (undefined4 *)(ulong)(byte)param_1[0x2f3];
            if ((uint)bVar89 < (uint)(byte)param_1[(ulong)bVar17 + 10]) {
              lVar109 = uVar121 * 0x18;
              bVar16 = param_1[0x2dd];
              lVar117 = *(long *)(param_1 + 0x2e8);
              lVar64 = uVar121 * 8;
              fVar124 = fVar126 * 0.6514391;
              fVar125 = fVar126 * 0.5647181;
              in_d3 = (ulong)(uint)fVar125;
              fVar126 = fVar126 * 0.48954165;
              fVar123 = -fVar124;
              in_d5 = (ulong)(uint)fVar123;
              puVar99 = &UNK_00128480;
              puVar107 = &UNK_00128474;
              puVar50 = &UNK_00128478;
              puVar53 = &UNK_0012846c;
              puVar54 = &UNK_00128470;
              if (cVar88 != '\0') {
                puVar99 = &DAT_00128180;
                puVar107 = &DAT_00128174;
                puVar50 = &DAT_00128178;
                puVar53 = &DAT_0012816c;
                puVar54 = &DAT_00128170;
              }
              puVar71 = auStack_22b0 + (ulong)(uint)bVar89 * 0x22;
              puVar55 = &UNK_0012847c;
              if (cVar88 != '\0') {
                puVar55 = &DAT_0012817c;
              }
              fVar128 = -fVar125;
              fVar157 = -fVar126;
              in_d7 = (ulong)(uint)fVar157;
              puVar115 = auStack_42b0 + uVar106 * 2 + uVar66 * 0x40;
              puVar91 = auStack_62b0 + uVar66 * 0x100 + lVar111;
              puVar114 = (undefined4 *)(param_2 + lVar111 + uVar66 * 0x200);
              puVar72 = (undefined4 *)(ulong)(uint)bVar18;
              lVar100 = param_3 + lVar111 + uVar66 * 0x200;
              do {
                puVar15 = puVar115;
                if (uVar92 <= uVar82) {
                  puVar15 = puVar114;
                }
                fVar141 = *(float *)((long)puVar15 + lVar98 + 4);
                iVar97 = (int)puVar72;
                if (bVar16 < uVar121) {
                  if (uVar82 < uVar92) goto LAB_00155a18;
                  lVar93 = uVar121 * 8 + (ulong)(byte)param_1[uVar121 + 0x337] * 0x200;
                  in_s21 = *(float *)(param_1 + lVar93 + 0x378);
                  uVar70 = (ulong)*(uint *)(param_1 + lVar93 + 0x37c);
                  *(float *)(param_1 + lVar93 + 0x378) = *(float *)((long)puVar15 + lVar98);
                  *(float *)(param_1 + lVar93 + 0x37c) = fVar141;
LAB_00155c44:
                  fVar127 = in_s21 * (float)puVar71[*(byte *)(lVar117 + uVar82 * 2)];
                  uVar120 = (ulong)(uint)fVar127;
                  fVar141 = (float)uVar70 * (float)puVar71[*(byte *)(lVar117 + uVar82 * 2)];
                  uVar67 = (ulong)(uint)fVar141;
                  uVar119 = 0;
                  if ((iVar97 + 1U & 0xfe) == 0) {
                    uVar119 = iVar97 + 1;
                  }
                  puVar72 = (undefined4 *)(ulong)uVar119;
                  *(float *)(lVar100 + lVar98) = fVar127;
                  ((float *)(lVar100 + lVar98))[1] = fVar141;
                  if (bVar16 < uVar121) {
                    cVar94 = '\0';
                    if ((byte)(param_1[uVar121 + 0x337] + 1U) < (byte)param_1[uVar121 + 0x2f7]) {
                      cVar94 = param_1[uVar121 + 0x337] + '\x01';
                    }
                    param_1[uVar121 + 0x337] = cVar94;
                  }
                }
                else {
                  if (uVar82 < uVar92) {
LAB_00155a18:
                    lVar93 = uVar121 * 8 + ((ulong)puVar72 & 0xff) * 0x100;
                    lVar51 = lVar93 + 0x1f78;
                    lVar93 = lVar93 + 0x1f7c;
                    pfVar73 = (float *)((long)(puVar13 + lVar64) + 4);
                    pfVar62 = (float *)(puVar13 + lVar64);
                  }
                  else {
                    lVar93 = uVar121 * 8 + ((ulong)puVar72 & 0xff) * 0x200;
                    lVar51 = lVar93 + 0x378;
                    lVar93 = lVar93 + 0x37c;
                    pfVar73 = (float *)(&DAT_00127f70 + lVar64);
                    pfVar62 = (float *)(&DAT_00127f6c + lVar64);
                  }
                  fVar127 = *(float *)(param_1 + lVar51);
                  fVar129 = *(float *)(param_1 + lVar93);
                  *(float *)(param_1 + lVar51) = *(float *)((long)puVar15 + lVar98);
                  uVar67 = uVar60 & 0xff;
                  *(float *)(param_1 + lVar93) = fVar141;
                  if (uVar82 < uVar92) {
                    lVar93 = uVar121 * 8 + uVar67 * 0x100;
                    lVar51 = lVar93 + 0x3f78;
                    lVar93 = lVar93 + 0x3f7c;
                    puVar56 = puVar54;
                    puVar57 = puVar53;
                  }
                  else {
                    lVar93 = uVar121 * 8 + uVar67 * 0x200;
                    lVar51 = lVar93 + 0x2178;
                    lVar93 = lVar93 + 0x217c;
                    puVar56 = &DAT_00128590;
                    puVar57 = &DAT_0012858c;
                  }
                  uVar120 = uVar85 & 0xff;
                  fVar130 = fVar129 * *pfVar73 + *pfVar62 * fVar127;
                  fVar129 = -(fVar127 * *pfVar73) + *pfVar62 * fVar129;
                  fVar141 = *(float *)(param_1 + lVar93) * *(float *)(puVar56 + lVar109) +
                            *(float *)(puVar57 + lVar109) * *(float *)(param_1 + lVar51) +
                            fVar130 * fVar123;
                  fVar127 = -(*(float *)(param_1 + lVar51) * *(float *)(puVar56 + lVar109)) +
                            *(float *)(puVar57 + lVar109) * *(float *)(param_1 + lVar93) +
                            fVar129 * fVar123;
                  fVar130 = fVar130 + fVar141 * fVar124;
                  fVar129 = fVar129 + fVar127 * fVar124;
                  if (uVar82 < uVar92) {
                    lVar93 = lVar64 + uVar120 * 0x100 + 0x3f78;
                    *(float *)(param_1 + lVar64 + uVar67 * 0x100 + 0x3f78) = fVar130;
                    *(float *)((long)(param_1 + lVar64 + uVar67 * 0x100 + 0x3f78) + 4) = fVar129;
                    lVar51 = lVar93 + 0x500;
                    lVar93 = lVar93 + 0x504;
                    puVar56 = puVar107;
                    puVar57 = puVar50;
                  }
                  else {
                    lVar93 = lVar64 + uVar120 * 0x200 + 0x2178;
                    *(float *)(param_1 + lVar64 + uVar67 * 0x200 + 0x2178) = fVar130;
                    *(float *)((long)(param_1 + lVar64 + uVar67 * 0x200 + 0x2178) + 4) = fVar129;
                    lVar51 = lVar93 + 0xa00;
                    lVar93 = lVar93 + 0xa04;
                    puVar56 = &DAT_00128594;
                    puVar57 = &DAT_00128598;
                  }
                  uVar74 = (ulong)puVar104 & 0xff;
                  fVar130 = *(float *)(param_1 + lVar93) * *(float *)(puVar57 + lVar109) +
                            *(float *)(puVar56 + lVar109) * *(float *)(param_1 + lVar51) +
                            fVar141 * fVar128;
                  uVar65 = (ulong)(uint)fVar130;
                  fVar129 = -(*(float *)(param_1 + lVar51) * *(float *)(puVar57 + lVar109)) +
                            *(float *)(puVar56 + lVar109) * *(float *)(param_1 + lVar93) +
                            fVar127 * fVar128;
                  uVar68 = (ulong)(uint)fVar129;
                  fVar141 = fVar141 + fVar130 * fVar125;
                  fVar127 = fVar127 + fVar129 * fVar125;
                  if (uVar82 < uVar92) {
                    lVar52 = lVar64 + uVar120 * 0x100 + 0x3f78;
                    lVar93 = lVar64 + uVar74 * 0x100 + 0x3f78;
                    *(float *)(param_1 + lVar52 + 0x500) = fVar141;
                    lVar51 = lVar93 + 0xa00;
                    *(float *)(param_1 + lVar52 + 0x504) = fVar127;
                    lVar93 = lVar93 + 0xa04;
                    puVar56 = puVar55;
                    puVar57 = puVar99;
                  }
                  else {
                    lVar51 = lVar64 + uVar120 * 0x200 + 0x2178;
                    lVar93 = lVar64 + uVar74 * 0x200 + 0x2178;
                    *(float *)(param_1 + lVar51 + 0xa00) = fVar141;
                    *(float *)(param_1 + lVar51 + 0xa04) = fVar127;
                    lVar51 = lVar93 + 0x1400;
                    lVar93 = lVar93 + 0x1404;
                    puVar56 = &DAT_0012859c;
                    puVar57 = &DAT_001285a0;
                  }
                  fVar141 = *(float *)(puVar56 + lVar109);
                  uVar113 = (ulong)(uint)fVar141;
                  in_s21 = *(float *)(param_1 + lVar93) * *(float *)(puVar57 + lVar109) +
                           fVar141 * *(float *)(param_1 + lVar51) + fVar130 * fVar157;
                  fVar141 = -(*(float *)(param_1 + lVar51) * *(float *)(puVar57 + lVar109)) +
                            fVar141 * *(float *)(param_1 + lVar93) + fVar129 * fVar157;
                  uVar70 = (ulong)(uint)fVar141;
                  fVar130 = fVar130 + in_s21 * fVar126;
                  uVar120 = (ulong)(uint)fVar130;
                  fVar129 = fVar129 + fVar141 * fVar126;
                  uVar67 = (ulong)(uint)fVar129;
                  if (uVar92 <= uVar82) {
                    lVar93 = uVar121 * 8 + uVar74 * 0x200;
                    *(float *)(param_1 + lVar93 + 0x3578) = fVar130;
                    *(float *)(param_1 + lVar93 + 0x357c) = fVar129;
                    goto LAB_00155c44;
                  }
                  lVar93 = uVar121 * 8 + uVar74 * 0x100;
                  fVar127 = in_s21 * (float)puVar71[*(byte *)(lVar117 + uVar82 * 2)];
                  uVar68 = (ulong)(uint)fVar127;
                  fVar141 = fVar141 * (float)puVar71[*(byte *)(lVar117 + uVar82 * 2)];
                  uVar65 = (ulong)(uint)fVar141;
                  *(float *)(param_1 + lVar93 + 0x4978) = fVar130;
                  *(float *)(param_1 + lVar93 + 0x497c) = fVar129;
                  uVar119 = 0;
                  if ((iVar97 + 1U & 0xfe) == 0) {
                    uVar119 = iVar97 + 1;
                  }
                  puVar72 = (undefined4 *)(ulong)uVar119;
                  *(float *)(puVar91 + lVar98) = fVar127;
                  *(float *)((long)(puVar91 + lVar98) + 4) = fVar141;
                }
                uVar66 = uVar66 + 1;
                puVar115 = puVar115 + 0x40;
                puVar91 = puVar91 + 0x100;
                uVar119 = 0;
                if (((int)uVar60 + 1U & 0xff) < (uint)(byte)param_1[0x2f4]) {
                  uVar119 = (int)uVar60 + 1;
                }
                uVar60 = (ulong)uVar119;
                uVar119 = 0;
                if (((int)uVar85 + 1U & 0xff) < (uint)(byte)param_1[0x2f5]) {
                  uVar119 = (int)uVar85 + 1;
                }
                uVar85 = (ulong)uVar119;
                uVar119 = 0;
                if (((int)puVar104 + 1U & 0xff) < (uint)(byte)param_1[0x2f6]) {
                  uVar119 = (int)puVar104 + 1;
                }
                puVar104 = (undefined4 *)(ulong)uVar119;
                puVar71 = puVar71 + 0x22;
                lVar100 = lVar100 + 0x200;
                puVar114 = puVar114 + 0x80;
              } while (uVar66 < (byte)param_1[(ulong)bVar17 + 10]);
            }
            else {
              puVar72 = (undefined4 *)(ulong)(uint)bVar18;
            }
            uVar121 = uVar121 + 1;
            lVar98 = lVar98 + 8;
          } while (uVar121 != bVar101);
        }
      }
      cVar105 = (char)puVar104;
      cVar108 = (char)uVar60;
      cVar94 = (char)puVar72;
      cVar83 = (char)uVar85;
      uVar82 = uVar82 + 1;
    } while (uVar82 != uVar59);
  }
  bVar101 = param_1[3];
  param_1[0x2f2] = cVar83;
  puVar13 = &DAT_00128b8c;
  if (bVar101 < 3) {
    puVar13 = &DAT_00128c08;
  }
  iVar97 = 0xf;
  if (bVar101 < 3) {
    iVar97 = 7;
  }
  uVar119 = 0xb;
  param_1[0x2f0] = cVar94;
  param_1[0x2f1] = cVar108;
  param_1[0x2f3] = cVar105;
  if ((param_1[0x1b] != '\0') && (param_1[0x1b] != '\x03')) {
    uVar119 = (uint)(byte)param_1[6];
  }
  if (bVar95 != 0) {
    bVar95 = param_1[9];
    lVar98 = *(long *)(param_1 + 0x2e8);
    uVar60 = (ulong)(byte)param_1[0x2db];
    uVar85 = 0;
    lVar90 = *(long *)(param_1 + 0x2e0);
    do {
      pbVar87 = (byte *)(lVar90 + uVar85);
      if (uVar85 < uVar60) {
        bVar17 = *pbVar87 + 1;
      }
      else {
        bVar17 = pbVar87[1];
      }
      if (bVar95 != 0) {
        bVar18 = param_1[4];
        cVar94 = param_1[0x1a];
        uVar21 = *(ushort *)(lVar98 + uVar85 * 2);
        uVar121 = (ulong)uVar21 & 0xff;
        uVar92 = (ulong)(byte)param_1[0x5658];
        uVar82 = 0;
        do {
          bVar89 = param_1[uVar121 + uVar82 * 0x22 + 0x8c];
          iVar76 = (int)(char)bVar89;
          lVar111 = (long)iVar76;
          uVar77 = (uint)(char)bVar89;
          uVar75 = (uint)uVar121;
          iVar69 = (int)uVar92;
          if (bVar18 < 3) {
            lVar111 = (long)param_1[uVar121 + uVar82 * 0x22 + 0x136] * 4;
            if (bVar101 < 3) {
              if (iVar76 < 0) {
                lVar64 = (ulong)(uint)-(int)(char)bVar89 * 0x20;
                fVar157 = *(float *)(&UNK_00129144 + lVar111 + lVar64);
                puVar99 = &UNK_00129044;
                goto LAB_00155fe4;
              }
              puVar99 = &UNK_00129144;
              puVar107 = &UNK_00129044;
LAB_00155f04:
              fVar157 = *(float *)(puVar99 + lVar111 + (ulong)bVar89 * 0x20);
              pfVar73 = (float *)(puVar107 + (ulong)bVar89 * 0x20 + lVar111);
            }
            else {
              if (-1 < (char)bVar89) {
                puVar99 = &UNK_00128e44;
                puVar107 = &UNK_00128c44;
                goto LAB_00155f04;
              }
              lVar64 = (ulong)(uint)-(int)(char)bVar89 * 0x20;
              fVar157 = *(float *)(&UNK_00128e44 + lVar111 + lVar64);
              puVar99 = &UNK_00128c44;
LAB_00155fe4:
              fVar157 = -fVar157;
              pfVar73 = (float *)(puVar99 + lVar64 + lVar111);
            }
            fVar125 = *(float *)(&DAT_001249f0 + lVar111) * *pfVar73;
            fVar123 = *(float *)(&DAT_00124a90 + lVar111) * fVar157;
            fVar157 = *(float *)(&DAT_001249f0 + lVar111) * fVar157;
            fVar141 = *(float *)(&DAT_00124a90 + lVar111) * *pfVar73;
            fVar124 = *(float *)(puVar13 + (long)(int)(iVar97 - uVar77) * 4) * (fVar125 - fVar123);
            fVar125 = *(float *)(puVar13 + (long)(int)(iVar97 + uVar77) * 4) * (fVar123 + fVar125);
            fVar123 = *(float *)(puVar13 + (long)(int)(iVar97 - uVar77) * 4) * (fVar157 + fVar141);
            fVar157 = *(float *)(puVar13 + (long)(int)(iVar97 + uVar77) * 4) * (fVar157 - fVar141);
          }
          else {
            uVar96 = -uVar77;
            if (-1 < iVar76) {
              uVar96 = uVar77;
            }
            lVar64 = (long)param_1[uVar121 + uVar82 * 0x22 + 0x136] * 4;
            if (bVar101 < 3) {
              puVar99 = &UNK_00129a24 + (7 - lVar111) * 0x20;
              puVar107 = &UNK_00129c04;
              puVar50 = &UNK_00129d04;
              pfVar73 = (float *)(&UNK_00129b04 + lVar111 * 0x20 + lVar64);
            }
            else {
              puVar99 = &UNK_00129244 + (0xf - lVar111) * 0x20;
              puVar107 = &UNK_00129624;
              puVar50 = &UNK_00129824;
              pfVar73 = (float *)(&UNK_00129424 + lVar111 * 0x20 + lVar64);
            }
            fVar124 = *(float *)(puVar107 + lVar64 + (ulong)uVar96 * 0x20) * *pfVar73 * 1.4142135;
            fVar125 = *(float *)(puVar107 + lVar64 + (ulong)uVar96 * 0x20) *
                      *(float *)(puVar99 + lVar64) * 1.4142135;
            fVar123 = -(*pfVar73 * *(float *)(puVar50 + lVar64 + (ulong)uVar96 * 0x20)) * 1.4142135;
            fVar157 = *(float *)(puVar50 + lVar64 + (ulong)uVar96 * 0x20) *
                      *(float *)(puVar99 + lVar64) * 1.4142135;
          }
          if ((cVar94 != '\0') && (uVar75 < uVar119)) {
            uVar68 = -(uVar92 >> 7 & 1) & 0xfffffffffffff800 | (uVar92 & 0xff) << 3;
            lVar111 = uVar82 * 0x11 + uVar121;
            cVar83 = param_1[lVar111 + 0x1e0];
            uVar148 = NEON_fmov(0x3e800000,4);
            uVar77 = -(int)cVar83;
            if (-1 < cVar83) {
              uVar77 = (uint)cVar83;
            }
            lVar64 = uVar121 * 0x10 + 0x565c;
            fVar141 = *(float *)(&DAT_00129e04 + (ulong)uVar77 * 4);
            pfVar73 = (float *)(param_1 + uVar68 + lVar64);
            fVar127 = *pfVar73;
            fVar130 = pfVar73[1];
            *pfVar73 = fVar141;
            fVar129 = *(float *)(&DAT_00129e28 + (ulong)uVar77 * 4);
            lVar109 = uVar121 * 0x10 + 0x579c;
            pfVar73[1] = fVar129;
            pfVar73 = (float *)(param_1 + uVar68 + lVar109);
            cVar83 = param_1[lVar111 + 0x235];
            uVar155 = *(undefined8 *)pfVar73;
            uVar77 = -(int)cVar83;
            if (-1 < cVar83) {
              uVar77 = (uint)cVar83;
            }
            fVar132 = *(float *)(&DAT_00129e04 + (ulong)uVar77 * 4);
            fVar133 = *(float *)(&DAT_00129e28 + (ulong)uVar77 * 4);
            uVar77 = iVar69 - 1;
            if ((uVar92 & 0xff) == 0) {
              uVar77 = 1;
            }
            *pfVar73 = fVar132;
            pfVar73[1] = fVar133;
            uVar68 = -((ulong)(uVar77 >> 7) & 1) & 0xfffffffffffff800 | ((ulong)uVar77 & 0xff) << 3;
            fVar132 = (float)uVar155 * (float)uVar148 + fVar132 +
                      (float)*(undefined8 *)(param_1 + uVar68 + lVar109) * 0.5;
            fVar133 = (float)((ulong)uVar155 >> 0x20) * (float)((ulong)uVar148 >> 0x20) + fVar133 +
                      (float)((ulong)*(undefined8 *)(param_1 + uVar68 + lVar109) >> 0x20) * 0.5;
            in_s21 = SQRT(fVar133 * fVar133 + fVar132 * fVar132);
            if (in_s21 == 0.0) {
              fVar138 = 0.0;
              fVar142 = 0.0;
            }
            else {
              fVar138 = fVar132 / in_s21;
              fVar142 = fVar133 / in_s21;
            }
            fVar129 = fVar130 * 0.25 + fVar129 +
                      *(float *)((long)(param_1 + uVar68 + lVar64) + 4) * 0.5;
            fVar141 = fVar127 * 0.25 + fVar141 + *(float *)(param_1 + uVar68 + lVar64) * 0.5;
            in_s21 = SQRT(fVar129 * fVar129 + fVar141 * fVar141) * in_s21;
            if (in_s21 == 0.0) {
              in_s21 = 0.0;
              fVar127 = 0.0;
            }
            else {
              fVar127 = (fVar129 * fVar133 + fVar141 * fVar132) / in_s21;
              in_s21 = (-(fVar132 * fVar129) + fVar141 * fVar133) / in_s21;
            }
            uVar68 = (ulong)(uint)(fVar125 * in_s21);
            in_s21 = fVar157 * in_s21;
            uVar70 = (ulong)(uint)(fVar124 * fVar142);
            fVar124 = fVar124 * fVar138;
            fVar125 = fVar125 * fVar127;
            uVar113 = (ulong)(uint)(fVar123 * fVar142);
            fVar123 = fVar123 * fVar138;
            fVar157 = fVar157 * fVar127;
          }
          uVar106 = uVar82 + 1;
          fVar132 = (float)(int)((uint)(byte)param_1[uVar82 + 0xb] -
                                (uint)(byte)param_1[uVar82 + 10]);
          fVar141 = *(float *)(param_1 + uVar85 * 8 + 0x5018);
          *(float *)(param_1 + uVar85 * 8 + 0x5018) = fVar124;
          fVar127 = *(float *)(param_1 + uVar85 * 8 + 0x51a8);
          *(float *)(param_1 + uVar85 * 8 + 0x51a8) = fVar125;
          fVar129 = *(float *)(param_1 + uVar85 * 8 + 0x5338);
          fVar130 = *(float *)(param_1 + uVar85 * 8 + 0x54c8);
          *(float *)(param_1 + uVar85 * 8 + 0x5338) = fVar123;
          *(float *)(param_1 + uVar85 * 8 + 0x54c8) = fVar157;
          if ((cVar94 != '\0') && (uVar75 < uVar119)) {
            fVar133 = *(float *)(param_1 + uVar85 * 8 + 0x501c);
            fVar138 = ((float)uVar70 - fVar133) / fVar132;
            fVar126 = *(float *)(param_1 + uVar85 * 8 + 0x51ac);
            fVar139 = *(float *)(param_1 + uVar85 * 8 + 0x54cc);
            fVar142 = ((float)uVar68 - fVar126) / fVar132;
            fVar128 = *(float *)(param_1 + uVar85 * 8 + 0x533c);
            fVar146 = ((float)uVar113 - fVar128) / fVar132;
            fVar147 = (in_s21 - fVar139) / fVar132;
            if ((uVar21 >> 0xc & 1) != 0) {
              fVar138 = -fVar138;
              fVar142 = -fVar142;
              fVar146 = -fVar146;
              fVar147 = -fVar147;
              fVar133 = -fVar133;
              fVar126 = -fVar126;
              fVar128 = -fVar128;
              fVar139 = -fVar139;
            }
            uVar65 = (ulong)(uint)fVar139;
            uVar120 = (ulong)(uint)fVar147;
            uVar67 = (ulong)(uint)fVar146;
            in_d7 = (ulong)(uint)fVar142;
            in_d5 = (ulong)(uint)fVar138;
            in_d3 = (ulong)(uint)fVar133;
            *(float *)(param_1 + uVar85 * 8 + 0x501c) = (float)uVar70;
            *(float *)(param_1 + uVar85 * 8 + 0x51ac) = (float)uVar68;
            *(float *)(param_1 + uVar85 * 8 + 0x533c) = (float)uVar113;
            *(float *)(param_1 + uVar85 * 8 + 0x54cc) = in_s21;
          }
          uVar92 = (ulong)(byte)param_1[uVar82 + 10];
          bVar89 = param_1[uVar82 + 0xb];
          if ((byte)param_1[uVar82 + 10] < bVar89) {
            fVar124 = fVar124 - fVar141;
            fVar125 = fVar125 - fVar127;
            fVar123 = fVar123 - fVar129;
            fVar157 = fVar157 - fVar130;
            puVar91 = auStack_62b0 + uVar92 * 0x100;
            puVar104 = auStack_42b0 + uVar92 * 0x40;
            lVar64 = param_3 + uVar92 * 0x200;
            lVar111 = param_2 + 4 + uVar92 * 0x200;
            do {
              if (cVar94 != '\0') {
                fVar133 = (float)uVar65;
                if (uVar75 < uVar119) {
                  fVar133 = (float)uVar120 + (float)uVar65;
                }
                uVar65 = (ulong)(uint)fVar133;
                fVar133 = (float)in_d3;
                if (uVar75 < uVar119) {
                  fVar133 = (float)in_d5 + (float)in_d3;
                }
                in_d3 = (ulong)(uint)fVar133;
                if (uVar75 < uVar119) {
                  fVar126 = (float)in_d7 + fVar126;
                  fVar128 = (float)uVar67 + fVar128;
                }
              }
              fVar141 = fVar124 / fVar132 + fVar141;
              fVar127 = fVar125 / fVar132 + fVar127;
              uVar66 = (ulong)*pbVar87;
              fVar129 = fVar123 / fVar132 + fVar129;
              fVar130 = fVar157 / fVar132 + fVar130;
              if (*pbVar87 < bVar17) {
                lVar93 = uVar66 * 8;
                lVar100 = bVar17 - uVar66;
                puVar102 = puVar91;
                uVar74 = uVar66;
                puVar72 = puVar104;
                lVar117 = lVar64;
                lVar109 = lVar111;
                do {
                  bVar58 = uVar85 < uVar60;
                  pfVar73 = (float *)(param_2 + uVar92 * 0x200 + uVar74 * 8);
                  pfVar62 = (float *)(param_3 + uVar92 * 0x200 + uVar74 * 8);
                  if (bVar58) {
                    pfVar62 = (float *)(puVar102 + lVar93);
                  }
                  fVar133 = *pfVar62;
                  fVar138 = pfVar62[1];
                  pfVar62 = pfVar73;
                  if (bVar58) {
                    pfVar62 = (float *)(puVar72 + uVar66 * 2);
                  }
                  if (bVar58) {
                    pfVar73 = (float *)(puVar72 + uVar66 * 2);
                  }
                  fVar139 = *pfVar62;
                  fVar131 = pfVar73[1];
                  fVar147 = fVar129 * fVar133 + fVar139 * fVar141;
                  fVar146 = fVar129 * fVar138 + fVar131 * fVar141;
                  fVar142 = fVar130 * fVar133 + fVar139 * fVar127;
                  fVar168 = fVar130 * fVar138 + fVar131 * fVar127;
                  if ((cVar94 != '\0') && (uVar75 < uVar119)) {
                    fVar147 = fVar147 - (fVar128 * fVar138 + fVar131 * (float)in_d3);
                    fVar146 = fVar128 * fVar133 + fVar139 * (float)in_d3 + fVar146;
                    fVar142 = fVar142 - ((float)uVar65 * fVar138 + fVar131 * fVar126);
                    fVar168 = (float)uVar65 * fVar133 + fVar139 * fVar126 + fVar168;
                  }
                  if (uVar85 < uVar60) {
                    pfVar73 = (float *)(puVar102 + lVar93);
                    puVar72[uVar66 * 2] = fVar147;
                    (puVar72 + uVar66 * 2)[1] = fVar146;
                    *pfVar73 = fVar142;
                  }
                  else {
                    ((float *)(lVar109 + lVar93))[-1] = fVar147;
                    *(float *)(lVar109 + lVar93) = fVar146;
                    pfVar73 = (float *)(param_3 + uVar92 * 0x200 + uVar74 * 8);
                    *(float *)(lVar117 + lVar93) = fVar142;
                  }
                  uVar74 = uVar74 + 1;
                  puVar102 = puVar102 + 8;
                  lVar100 = lVar100 + -1;
                  puVar72 = puVar72 + 2;
                  lVar109 = lVar109 + 8;
                  lVar117 = lVar117 + 8;
                  pfVar73[1] = fVar168;
                } while (lVar100 != 0);
                bVar89 = param_1[uVar82 + 0xb];
              }
              uVar92 = uVar92 + 1;
              puVar91 = puVar91 + 0x100;
              puVar104 = puVar104 + 0x40;
              lVar111 = lVar111 + 0x200;
              lVar64 = lVar64 + 0x200;
            } while (uVar92 < bVar89);
          }
          uVar77 = 0;
          if ((iVar69 + 1U & 0xff) != 2) {
            uVar77 = iVar69 + 1;
          }
          uVar92 = (ulong)uVar77;
          param_1[0x5658] = (char)uVar77;
          uVar82 = uVar106;
        } while (uVar106 != bVar95);
      }
      uVar85 = uVar85 + 1;
    } while (uVar85 != uVar59);
  }
  pbVar103 = *(byte **)(param_1 + 0x2d0);
  lVar90 = 0;
  iVar97 = 0;
  bVar95 = *pbVar103;
  pbVar87 = pbVar103 + 1;
  if (cVar88 != '\0') {
    pbVar87 = pbVar103 + 4;
  }
  lVar98 = 3;
  if (cVar88 != '\0') {
    lVar98 = 5;
  }
  do {
    if (bVar95 == 0) {
      uVar119 = (uint)pbVar87[lVar90];
    }
    else {
      puVar104 = auStack_42b0 + (ulong)(byte)iVar97 * 2;
      uVar59 = 0;
      do {
        pfVar73 = (float *)(param_2 + uVar59 * 0x200 + lVar90 * 8);
        pfVar73[0] = 0.0;
        pfVar73[1] = 0.0;
        uVar85 = (ulong)pbVar87[lVar90];
        if (pbVar87[lVar90] != 0) {
          fVar126 = 0.0;
          fVar128 = 0.0;
          uVar60 = 0;
          do {
            lVar111 = uVar60 * 2;
            uVar60 = uVar60 + 1;
            fVar126 = fVar126 + (float)*(undefined8 *)(puVar104 + lVar111);
            fVar128 = fVar128 + (float)((ulong)*(undefined8 *)(puVar104 + lVar111) >> 0x20);
            *pfVar73 = fVar126;
            pfVar73[1] = fVar128;
            uVar85 = (ulong)pbVar87[lVar90];
          } while (uVar60 < uVar85);
        }
        uVar119 = (uint)uVar85;
        uVar59 = uVar59 + 1;
        puVar104 = puVar104 + 0x40;
      } while (uVar59 != bVar95);
    }
    lVar90 = lVar90 + 1;
    iVar97 = uVar119 + iVar97;
  } while (lVar90 != lVar98);
  lVar90 = 0;
  iVar97 = 0;
  do {
    if (bVar95 == 0) {
      uVar119 = (uint)pbVar87[lVar90];
    }
    else {
      puVar91 = auStack_62b0 + (ulong)(byte)iVar97 * 8;
      uVar59 = 0;
      do {
        pfVar73 = (float *)(param_3 + uVar59 * 0x200 + lVar90 * 8);
        pfVar73[0] = 0.0;
        pfVar73[1] = 0.0;
        uVar85 = (ulong)pbVar87[lVar90];
        if (pbVar87[lVar90] != 0) {
          fVar126 = 0.0;
          fVar128 = 0.0;
          uVar60 = 0;
          do {
            lVar111 = uVar60 * 8;
            uVar60 = uVar60 + 1;
            fVar126 = fVar126 + (float)*(undefined8 *)(puVar91 + lVar111);
            fVar128 = fVar128 + (float)((ulong)*(undefined8 *)(puVar91 + lVar111) >> 0x20);
            *pfVar73 = fVar126;
            pfVar73[1] = fVar128;
            uVar85 = (ulong)pbVar87[lVar90];
          } while (uVar60 < uVar85);
        }
        uVar119 = (uint)uVar85;
        uVar59 = uVar59 + 1;
        puVar91 = puVar91 + 0x100;
      } while (uVar59 != bVar95);
    }
    lVar90 = lVar90 + 1;
    iVar97 = uVar119 + iVar97;
  } while (lVar90 != lVar98);
  if (*(long *)(lVar35 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

