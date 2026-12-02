// rea decompile_all
// name: output_to_PCM
// address: 0x151fe4
// body: available
// range: 0x151fe4-0x153423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * output_to_PCM(long param_1,long param_2,double *param_3,byte param_4,ulong param_5,
                      byte param_6)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint uVar21;
  ulong uVar22;
  double *pdVar23;
  undefined1 (*pauVar24) [16];
  float *pfVar25;
  undefined8 *puVar26;
  long lVar27;
  long lVar28;
  double *pdVar29;
  float *pfVar30;
  ulong uVar31;
  undefined2 *puVar32;
  undefined4 *puVar33;
  double *pdVar34;
  ulong uVar35;
  undefined1 (*pauVar36) [16];
  double *pdVar37;
  undefined8 *puVar38;
  float *pfVar39;
  double *pdVar40;
  float *pfVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined2 uVar52;
  double dVar53;
  undefined2 uVar56;
  undefined2 uVar57;
  undefined2 uVar59;
  undefined1 auVar54 [16];
  double dVar58;
  undefined1 auVar55 [16];
  byte bVar60;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  float fVar70;
  byte bVar71;
  byte bVar72;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar80;
  byte bVar81;
  undefined1 auVar61 [16];
  byte bVar73;
  byte bVar82;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar79;
  int iVar83;
  int iVar89;
  int iVar90;
  int iVar91;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  byte bVar98;
  byte bVar99;
  int iVar92;
  byte bVar102;
  byte bVar103;
  int iVar101;
  byte bVar106;
  byte bVar107;
  int iVar105;
  byte bVar110;
  byte bVar111;
  int iVar109;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  byte bVar100;
  byte bVar104;
  byte bVar108;
  byte bVar112;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  int iVar113;
  double dVar114;
  int iVar118;
  int iVar119;
  int iVar121;
  undefined1 auVar115 [16];
  double dVar120;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  byte bVar130;
  byte bVar131;
  int iVar129;
  byte bVar132;
  byte bVar134;
  byte bVar135;
  int iVar133;
  byte bVar136;
  byte bVar138;
  byte bVar139;
  int iVar137;
  byte bVar140;
  byte bVar142;
  byte bVar143;
  int iVar141;
  byte bVar144;
  byte bVar146;
  byte bVar147;
  int iVar145;
  byte bVar148;
  byte bVar150;
  byte bVar151;
  int iVar149;
  byte bVar152;
  byte bVar154;
  byte bVar155;
  int iVar153;
  byte bVar156;
  byte bVar158;
  byte bVar159;
  int iVar157;
  byte bVar160;
  
  uVar21 = (uint)param_5;
  if (param_6 < 3) {
    if (param_6 == 1) {
      bVar60 = *(byte *)(param_1 + 0x14);
      uVar1 = bVar60 & 1 | (uint)param_4 << 1;
      if (uVar1 - 2 < 2) {
        if ((param_5 & 0xffff) != 0) {
          uVar22 = 0;
          do {
            fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8) +
                               uVar22 * 4);
            if (0.0 <= fVar46) {
              if (32767.0 <= fVar46) {
                fVar46 = 32767.0;
              }
            }
            else if (fVar46 <= -32768.0) {
              fVar46 = -32768.0;
            }
            *(short *)((long)param_3 + uVar22 * 2) = (short)(long)(float)(int)fVar46;
            uVar22 = uVar22 + 1;
          } while ((param_5 & 0xffff) != uVar22);
        }
      }
      else if (uVar1 == 4) {
        if (*(char *)(param_1 + 0x15) == '\0') {
          if ((param_5 & 0xffff) != 0) {
            param_5 = param_5 & 0xffff;
            pfVar25 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
            pfVar30 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8);
            puVar32 = (undefined2 *)((long)param_3 + 2);
            do {
              fVar46 = *pfVar25;
              if (0.0 <= fVar46) {
                if (32767.0 <= fVar46) {
                  fVar46 = 32767.0;
                }
              }
              else if (fVar46 <= -32768.0) {
                fVar46 = -32768.0;
              }
              fVar48 = *pfVar30;
              if (0.0 <= fVar48) {
                if (32767.0 <= fVar48) {
                  fVar48 = 32767.0;
                }
              }
              else if (fVar48 <= -32768.0) {
                fVar48 = -32768.0;
              }
              param_5 = param_5 - 1;
              pfVar30 = pfVar30 + 1;
              pfVar25 = pfVar25 + 1;
              puVar32[-1] = (short)(long)(float)(int)fVar46;
              *puVar32 = (short)(long)(float)(int)fVar48;
              puVar32 = puVar32 + 2;
            } while (param_5 != 0);
          }
        }
        else if ((param_5 & 0xffff) != 0) {
          pauVar24 = *(undefined1 (**) [16])(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
          if ((uVar21 & 0xffff) < 4) {
            uVar31 = 0;
          }
          else {
            uVar31 = param_5 & 0xfffc;
            uVar22 = uVar31;
            pdVar23 = param_3;
            pauVar36 = pauVar24;
            do {
              auVar54 = *pauVar36;
              uVar22 = uVar22 - 4;
              fVar46 = auVar54._0_4_;
              iVar83 = -(uint)(0.0 <= fVar46);
              fVar48 = auVar54._4_4_;
              iVar89 = -(uint)(0.0 <= fVar48);
              fVar47 = auVar54._8_4_;
              iVar90 = -(uint)(0.0 <= fVar47);
              fVar49 = auVar54._12_4_;
              iVar91 = -(uint)(0.0 <= fVar49);
              iVar92 = -(uint)(32767.0 <= fVar46);
              iVar101 = -(uint)(32767.0 <= fVar48);
              iVar105 = -(uint)(32767.0 <= fVar47);
              iVar109 = -(uint)(32767.0 <= fVar49);
              iVar113 = -(uint)(fVar46 <= -32768.0);
              iVar118 = -(uint)(fVar48 <= -32768.0);
              iVar119 = -(uint)(fVar47 <= -32768.0);
              iVar121 = -(uint)(fVar49 <= -32768.0);
              bVar60 = (byte)iVar83;
              bVar66 = (byte)((uint)iVar83 >> 8);
              bVar67 = (byte)((uint)iVar83 >> 0x10);
              bVar68 = (byte)((uint)iVar83 >> 0x18);
              bVar69 = (byte)iVar89;
              bVar71 = (byte)((uint)iVar89 >> 8);
              bVar72 = (byte)((uint)iVar89 >> 0x10);
              bVar73 = (byte)((uint)iVar89 >> 0x18);
              bVar74 = (byte)iVar90;
              bVar75 = (byte)((uint)iVar90 >> 8);
              bVar76 = (byte)((uint)iVar90 >> 0x10);
              bVar77 = (byte)((uint)iVar90 >> 0x18);
              bVar78 = (byte)iVar91;
              bVar80 = (byte)((uint)iVar91 >> 8);
              bVar81 = (byte)((uint)iVar91 >> 0x10);
              bVar82 = (byte)((uint)iVar91 >> 0x18);
              auVar85[0] = (byte)iVar92 | ~bVar60;
              auVar85[1] = (byte)((uint)iVar92 >> 8) | ~bVar66;
              auVar85[2] = (byte)((uint)iVar92 >> 0x10) | ~bVar67;
              auVar85[3] = (byte)((uint)iVar92 >> 0x18) | ~bVar68;
              auVar85[4] = (byte)iVar101 | ~bVar69;
              auVar85[5] = (byte)((uint)iVar101 >> 8) | ~bVar71;
              auVar85[6] = (byte)((uint)iVar101 >> 0x10) | ~bVar72;
              auVar85[7] = (byte)((uint)iVar101 >> 0x18) | ~bVar73;
              auVar85[8] = (byte)iVar105 | ~bVar74;
              auVar85[9] = (byte)((uint)iVar105 >> 8) | ~bVar75;
              auVar85[10] = (byte)((uint)iVar105 >> 0x10) | ~bVar76;
              auVar85[0xb] = (byte)((uint)iVar105 >> 0x18) | ~bVar77;
              auVar85[0xc] = (byte)iVar109 | ~bVar78;
              auVar85[0xd] = (byte)((uint)iVar109 >> 8) | ~bVar80;
              auVar85[0xe] = (byte)((uint)iVar109 >> 0x10) | ~bVar81;
              auVar85[0xf] = (byte)((uint)iVar109 >> 0x18) | ~bVar82;
              auVar115[0] = (byte)iVar113 & ~bVar60;
              bVar98 = (byte)((uint)iVar113 >> 8);
              auVar115[1] = bVar98 & ~bVar66;
              bVar99 = (byte)((uint)iVar113 >> 0x10);
              auVar115[2] = bVar99 & ~bVar67;
              bVar100 = (byte)((uint)iVar113 >> 0x18);
              auVar115[3] = bVar100 & ~bVar68;
              auVar115[4] = (byte)iVar118 & ~bVar69;
              bVar102 = (byte)((uint)iVar118 >> 8);
              auVar115[5] = bVar102 & ~bVar71;
              bVar103 = (byte)((uint)iVar118 >> 0x10);
              auVar115[6] = bVar103 & ~bVar72;
              bVar104 = (byte)((uint)iVar118 >> 0x18);
              auVar115[7] = bVar104 & ~bVar73;
              auVar115[8] = (byte)iVar119 & ~bVar74;
              bVar106 = (byte)((uint)iVar119 >> 8);
              auVar115[9] = bVar106 & ~bVar75;
              bVar107 = (byte)((uint)iVar119 >> 0x10);
              auVar115[10] = bVar107 & ~bVar76;
              bVar108 = (byte)((uint)iVar119 >> 0x18);
              auVar115[0xb] = bVar108 & ~bVar77;
              auVar115[0xc] = (byte)iVar121 & ~bVar78;
              bVar110 = (byte)((uint)iVar121 >> 8);
              auVar115[0xd] = bVar110 & ~bVar80;
              bVar111 = (byte)((uint)iVar121 >> 0x10);
              auVar115[0xe] = bVar111 & ~bVar81;
              bVar112 = (byte)((uint)iVar121 >> 0x18);
              auVar115[0xf] = bVar112 & ~bVar82;
              auVar127._8_4_ = 0x46fffe00;
              auVar127._0_8_ = 0x46fffe0046fffe00;
              auVar127._12_4_ = 0x46fffe00;
              auVar127 = auVar54 ^ (auVar54 ^ auVar127) & auVar85;
              auVar62[0] = ~bVar60 & ~(byte)iVar113;
              auVar62[1] = ~bVar66 & ~bVar98;
              auVar62[2] = ~bVar67 & ~bVar99;
              auVar62[3] = ~bVar68 & ~bVar100;
              auVar62[4] = ~bVar69 & ~(byte)iVar118;
              auVar62[5] = ~bVar71 & ~bVar102;
              auVar62[6] = ~bVar72 & ~bVar103;
              auVar62[7] = ~bVar73 & ~bVar104;
              auVar62[8] = ~bVar74 & ~(byte)iVar119;
              auVar62[9] = ~bVar75 & ~bVar106;
              auVar62[10] = ~bVar76 & ~bVar107;
              auVar62[0xb] = ~bVar77 & ~bVar108;
              auVar62[0xc] = ~bVar78 & ~(byte)iVar121;
              auVar62[0xd] = ~bVar80 & ~bVar110;
              auVar62[0xe] = ~bVar81 & ~bVar111;
              auVar62[0xf] = ~bVar82 & ~bVar112;
              auVar94._8_4_ = 0xc7000000;
              auVar94._0_8_ = 0xc7000000c7000000;
              auVar94._12_4_ = 0xc7000000;
              auVar54 = auVar54 ^ (auVar54 ^ auVar127 ^ (auVar127 ^ auVar94) & auVar115) & ~auVar62;
              auVar94 = NEON_ext(auVar54,auVar54,8,1);
              uVar52 = (undefined2)(long)(float)(int)auVar54._0_4_;
              uVar56 = (undefined2)(long)(float)(int)auVar54._4_4_;
              uVar57 = (undefined2)(long)(float)(int)auVar94._0_4_;
              uVar59 = (undefined2)(long)(float)(int)auVar94._4_4_;
              *(undefined2 *)pdVar23 = uVar52;
              *(undefined2 *)((long)pdVar23 + 2) = uVar52;
              *(undefined2 *)((long)pdVar23 + 4) = uVar56;
              *(undefined2 *)((long)pdVar23 + 6) = uVar56;
              *(undefined2 *)(pdVar23 + 1) = uVar57;
              *(undefined2 *)((long)pdVar23 + 10) = uVar57;
              *(undefined2 *)((long)pdVar23 + 0xc) = uVar59;
              *(undefined2 *)((long)pdVar23 + 0xe) = uVar59;
              pdVar23 = pdVar23 + 2;
              pauVar36 = pauVar36 + 1;
            } while (uVar22 != 0);
            if (uVar31 == (param_5 & 0xffff)) {
              return param_3;
            }
          }
          lVar28 = (param_5 & 0xffff) - uVar31;
          pfVar30 = (float *)(*pauVar24 + uVar31 * 4);
          puVar32 = (undefined2 *)((long)param_3 + uVar31 * 4 + 2);
          do {
            fVar46 = *pfVar30;
            if (0.0 <= fVar46) {
              if (32767.0 <= fVar46) {
                fVar46 = 32767.0;
              }
            }
            else if (fVar46 <= -32768.0) {
              fVar46 = -32768.0;
            }
            lVar28 = lVar28 + -1;
            pfVar30 = pfVar30 + 1;
            puVar32[-1] = (short)(long)(float)(int)fVar46;
            *puVar32 = (short)(long)(float)(int)fVar46;
            puVar32 = puVar32 + 2;
          } while (lVar28 != 0);
        }
      }
      else if (param_4 != 0) {
        uVar22 = 0;
        pdVar23 = param_3;
        do {
          if ((param_5 & 0xffff) != 0) {
            lVar28 = 0;
            pdVar29 = pdVar23;
            do {
              if (bVar60 == 0) {
                fVar46 = *(float *)(*(long *)(param_2 +
                                             (ulong)((byte *)(param_1 + 0xd68))[uVar22] * 8) +
                                   lVar28);
                if (fVar46 < 0.0) goto LAB_001526f4;
LAB_001526a4:
                if (32767.0 <= fVar46) {
                  fVar46 = 32767.0;
                }
              }
              else {
                if (uVar22 == 0) {
                  fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8) +
                                     lVar28);
                  bVar66 = *(byte *)(param_1 + 0xd6b);
                }
                else {
                  fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd6a) * 8) +
                                     lVar28);
                  bVar66 = *(byte *)(param_1 + 0xd6c);
                }
                fVar46 = (fVar46 + *(float *)(*(long *)(param_2 +
                                                       (ulong)*(byte *)(param_1 + 0xd68) * 8) +
                                             lVar28) * 0.70710677 +
                         *(float *)(*(long *)(param_2 + (ulong)bVar66 * 8) + lVar28) * 0.70710677) *
                         0.32037723;
                if (0.0 <= fVar46) goto LAB_001526a4;
LAB_001526f4:
                if (fVar46 <= -32768.0) {
                  fVar46 = -32768.0;
                }
              }
              lVar28 = lVar28 + 4;
              *(short *)pdVar29 = (short)(long)(float)(int)fVar46;
              pdVar29 = (double *)((long)pdVar29 + (ulong)param_4 * 2);
            } while ((param_5 & 0xffff) * 4 != lVar28);
          }
          uVar22 = uVar22 + 1;
          pdVar23 = (double *)((long)pdVar23 + 2);
        } while (uVar22 != param_4);
      }
    }
    else if (param_6 == 2) {
      bVar60 = *(byte *)(param_1 + 0x14);
      uVar1 = bVar60 & 1 | (uint)param_4 << 1;
      if (uVar1 - 2 < 2) {
        if ((param_5 & 0xffff) != 0) {
          lVar28 = 0;
          do {
            fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8) + lVar28)
                     * 256.0;
            if (0.0 <= fVar46) {
              if (8388607.0 <= fVar46) {
                fVar46 = 8388607.0;
              }
            }
            else if (fVar46 <= -8388608.0) {
              fVar46 = -8388608.0;
            }
            *(int *)((long)param_3 + lVar28) = (int)(long)(float)(int)fVar46;
            lVar28 = lVar28 + 4;
          } while ((param_5 & 0xffff) * 4 != lVar28);
        }
      }
      else if (uVar1 == 4) {
        if (*(char *)(param_1 + 0x15) == '\0') {
          if ((param_5 & 0xffff) != 0) {
            pfVar25 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
            pfVar30 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8);
            if ((uVar21 & 0xffff) < 4) {
              uVar31 = 0;
            }
            else {
              uVar31 = param_5 & 0xfffc;
              auVar54._8_4_ = 0x4afffffe;
              auVar54._0_8_ = 0x4afffffe4afffffe;
              auVar54._12_4_ = 0x4afffffe;
              uVar22 = uVar31;
              pdVar23 = param_3;
              pfVar39 = pfVar30;
              pfVar41 = pfVar25;
              do {
                uVar22 = uVar22 - 4;
                auVar65._0_4_ = *pfVar41 * 256.0;
                auVar65._4_4_ = pfVar41[1] * 256.0;
                auVar65._8_4_ = pfVar41[2] * 256.0;
                auVar65._12_4_ = pfVar41[3] * 256.0;
                auVar88._0_4_ = *pfVar39 * 256.0;
                auVar88._4_4_ = pfVar39[1] * 256.0;
                auVar88._8_4_ = pfVar39[2] * 256.0;
                auVar88._12_4_ = pfVar39[3] * 256.0;
                iVar89 = -(uint)(0.0 <= auVar65._0_4_);
                iVar90 = -(uint)(0.0 <= auVar65._4_4_);
                iVar91 = -(uint)(0.0 <= auVar65._8_4_);
                iVar92 = -(uint)(0.0 <= auVar65._12_4_);
                iVar101 = -(uint)(8388607.0 <= auVar65._0_4_);
                iVar105 = -(uint)(8388607.0 <= auVar65._4_4_);
                iVar109 = -(uint)(8388607.0 <= auVar65._8_4_);
                iVar113 = -(uint)(8388607.0 <= auVar65._12_4_);
                iVar129 = -(uint)(auVar65._0_4_ <= -8388608.0);
                iVar133 = -(uint)(auVar65._4_4_ <= -8388608.0);
                iVar137 = -(uint)(auVar65._8_4_ <= -8388608.0);
                iVar141 = -(uint)(auVar65._12_4_ <= -8388608.0);
                iVar83 = -(uint)(0.0 <= auVar88._0_4_);
                bVar98 = (byte)iVar83;
                bVar99 = (byte)((uint)iVar83 >> 8);
                bVar100 = (byte)((uint)iVar83 >> 0x10);
                bVar102 = (byte)((uint)iVar83 >> 0x18);
                iVar83 = -(uint)(0.0 <= auVar88._4_4_);
                bVar103 = (byte)iVar83;
                bVar104 = (byte)((uint)iVar83 >> 8);
                bVar106 = (byte)((uint)iVar83 >> 0x10);
                bVar107 = (byte)((uint)iVar83 >> 0x18);
                iVar83 = -(uint)(0.0 <= auVar88._8_4_);
                bVar108 = (byte)iVar83;
                bVar110 = (byte)((uint)iVar83 >> 8);
                bVar111 = (byte)((uint)iVar83 >> 0x10);
                bVar112 = (byte)((uint)iVar83 >> 0x18);
                iVar83 = -(uint)(0.0 <= auVar88._12_4_);
                bVar122 = (byte)iVar83;
                bVar123 = (byte)((uint)iVar83 >> 8);
                bVar124 = (byte)((uint)iVar83 >> 0x10);
                bVar125 = (byte)((uint)iVar83 >> 0x18);
                iVar83 = -(uint)(8388607.0 <= auVar88._0_4_);
                iVar118 = -(uint)(8388607.0 <= auVar88._4_4_);
                iVar119 = -(uint)(8388607.0 <= auVar88._8_4_);
                iVar121 = -(uint)(8388607.0 <= auVar88._12_4_);
                iVar145 = -(uint)(auVar88._0_4_ <= -8388608.0);
                iVar149 = -(uint)(auVar88._4_4_ <= -8388608.0);
                iVar153 = -(uint)(auVar88._8_4_ <= -8388608.0);
                iVar157 = -(uint)(auVar88._12_4_ <= -8388608.0);
                bVar60 = (byte)iVar89;
                bVar66 = (byte)((uint)iVar89 >> 8);
                bVar67 = (byte)((uint)iVar89 >> 0x10);
                bVar68 = (byte)((uint)iVar89 >> 0x18);
                bVar69 = (byte)iVar90;
                bVar71 = (byte)((uint)iVar90 >> 8);
                bVar72 = (byte)((uint)iVar90 >> 0x10);
                bVar73 = (byte)((uint)iVar90 >> 0x18);
                bVar74 = (byte)iVar91;
                bVar75 = (byte)((uint)iVar91 >> 8);
                bVar76 = (byte)((uint)iVar91 >> 0x10);
                bVar77 = (byte)((uint)iVar91 >> 0x18);
                bVar78 = (byte)iVar92;
                bVar80 = (byte)((uint)iVar92 >> 8);
                bVar81 = (byte)((uint)iVar92 >> 0x10);
                bVar82 = (byte)((uint)iVar92 >> 0x18);
                auVar117[0] = (byte)iVar101 | ~bVar60;
                auVar117[1] = (byte)((uint)iVar101 >> 8) | ~bVar66;
                auVar117[2] = (byte)((uint)iVar101 >> 0x10) | ~bVar67;
                auVar117[3] = (byte)((uint)iVar101 >> 0x18) | ~bVar68;
                auVar117[4] = (byte)iVar105 | ~bVar69;
                auVar117[5] = (byte)((uint)iVar105 >> 8) | ~bVar71;
                auVar117[6] = (byte)((uint)iVar105 >> 0x10) | ~bVar72;
                auVar117[7] = (byte)((uint)iVar105 >> 0x18) | ~bVar73;
                auVar117[8] = (byte)iVar109 | ~bVar74;
                auVar117[9] = (byte)((uint)iVar109 >> 8) | ~bVar75;
                auVar117[10] = (byte)((uint)iVar109 >> 0x10) | ~bVar76;
                auVar117[0xb] = (byte)((uint)iVar109 >> 0x18) | ~bVar77;
                auVar117[0xc] = (byte)iVar113 | ~bVar78;
                auVar117[0xd] = (byte)((uint)iVar113 >> 8) | ~bVar80;
                auVar117[0xe] = (byte)((uint)iVar113 >> 0x10) | ~bVar81;
                auVar117[0xf] = (byte)((uint)iVar113 >> 0x18) | ~bVar82;
                bVar130 = (byte)((uint)iVar129 >> 8);
                bVar131 = (byte)((uint)iVar129 >> 0x10);
                bVar132 = (byte)((uint)iVar129 >> 0x18);
                bVar134 = (byte)((uint)iVar133 >> 8);
                bVar135 = (byte)((uint)iVar133 >> 0x10);
                bVar136 = (byte)((uint)iVar133 >> 0x18);
                bVar138 = (byte)((uint)iVar137 >> 8);
                bVar139 = (byte)((uint)iVar137 >> 0x10);
                bVar140 = (byte)((uint)iVar137 >> 0x18);
                bVar142 = (byte)((uint)iVar141 >> 8);
                bVar143 = (byte)((uint)iVar141 >> 0x10);
                bVar144 = (byte)((uint)iVar141 >> 0x18);
                auVar128[0] = (byte)iVar83 | ~bVar98;
                auVar128[1] = (byte)((uint)iVar83 >> 8) | ~bVar99;
                auVar128[2] = (byte)((uint)iVar83 >> 0x10) | ~bVar100;
                auVar128[3] = (byte)((uint)iVar83 >> 0x18) | ~bVar102;
                auVar128[4] = (byte)iVar118 | ~bVar103;
                auVar128[5] = (byte)((uint)iVar118 >> 8) | ~bVar104;
                auVar128[6] = (byte)((uint)iVar118 >> 0x10) | ~bVar106;
                auVar128[7] = (byte)((uint)iVar118 >> 0x18) | ~bVar107;
                auVar128[8] = (byte)iVar119 | ~bVar108;
                auVar128[9] = (byte)((uint)iVar119 >> 8) | ~bVar110;
                auVar128[10] = (byte)((uint)iVar119 >> 0x10) | ~bVar111;
                auVar128[0xb] = (byte)((uint)iVar119 >> 0x18) | ~bVar112;
                auVar128[0xc] = (byte)iVar121 | ~bVar122;
                auVar128[0xd] = (byte)((uint)iVar121 >> 8) | ~bVar123;
                auVar128[0xe] = (byte)((uint)iVar121 >> 0x10) | ~bVar124;
                auVar128[0xf] = (byte)((uint)iVar121 >> 0x18) | ~bVar125;
                bVar146 = (byte)((uint)iVar145 >> 8);
                bVar147 = (byte)((uint)iVar145 >> 0x10);
                bVar148 = (byte)((uint)iVar145 >> 0x18);
                bVar150 = (byte)((uint)iVar149 >> 8);
                bVar151 = (byte)((uint)iVar149 >> 0x10);
                bVar152 = (byte)((uint)iVar149 >> 0x18);
                bVar154 = (byte)((uint)iVar153 >> 8);
                bVar155 = (byte)((uint)iVar153 >> 0x10);
                bVar156 = (byte)((uint)iVar153 >> 0x18);
                bVar158 = (byte)((uint)iVar157 >> 8);
                bVar159 = (byte)((uint)iVar157 >> 0x10);
                bVar160 = (byte)((uint)iVar157 >> 0x18);
                auVar94 = auVar65 ^ (auVar65 ^ auVar54) & auVar117;
                auVar97[0] = ~bVar60 & ~(byte)iVar129;
                auVar97[1] = ~bVar66 & ~bVar130;
                auVar97[2] = ~bVar67 & ~bVar131;
                auVar97[3] = ~bVar68 & ~bVar132;
                auVar97[4] = ~bVar69 & ~(byte)iVar133;
                auVar97[5] = ~bVar71 & ~bVar134;
                auVar97[6] = ~bVar72 & ~bVar135;
                auVar97[7] = ~bVar73 & ~bVar136;
                auVar97[8] = ~bVar74 & ~(byte)iVar137;
                auVar97[9] = ~bVar75 & ~bVar138;
                auVar97[10] = ~bVar76 & ~bVar139;
                auVar97[0xb] = ~bVar77 & ~bVar140;
                auVar97[0xc] = ~bVar78 & ~(byte)iVar141;
                auVar97[0xd] = ~bVar80 & ~bVar142;
                auVar97[0xe] = ~bVar81 & ~bVar143;
                auVar97[0xf] = ~bVar82 & ~bVar144;
                auVar127 = auVar88 ^ (auVar88 ^ auVar54) & auVar128;
                auVar6._8_4_ = 0xcb000000;
                auVar6._0_8_ = 0xcb000000cb000000;
                auVar6._12_4_ = 0xcb000000;
                auVar18[1] = bVar130 & ~bVar66;
                auVar18[0] = (byte)iVar129 & ~bVar60;
                auVar18[2] = bVar131 & ~bVar67;
                auVar18[3] = bVar132 & ~bVar68;
                auVar18[4] = (byte)iVar133 & ~bVar69;
                auVar18[5] = bVar134 & ~bVar71;
                auVar18[6] = bVar135 & ~bVar72;
                auVar18[7] = bVar136 & ~bVar73;
                auVar18[8] = (byte)iVar137 & ~bVar74;
                auVar18[9] = bVar138 & ~bVar75;
                auVar18[10] = bVar139 & ~bVar76;
                auVar18[0xb] = bVar140 & ~bVar77;
                auVar18[0xc] = (byte)iVar141 & ~bVar78;
                auVar18[0xd] = bVar142 & ~bVar80;
                auVar18[0xe] = bVar143 & ~bVar81;
                auVar18[0xf] = bVar144 & ~bVar82;
                auVar7._8_4_ = 0xcb000000;
                auVar7._0_8_ = 0xcb000000cb000000;
                auVar7._12_4_ = 0xcb000000;
                auVar20[1] = bVar146 & ~bVar99;
                auVar20[0] = (byte)iVar145 & ~bVar98;
                auVar20[2] = bVar147 & ~bVar100;
                auVar20[3] = bVar148 & ~bVar102;
                auVar20[4] = (byte)iVar149 & ~bVar103;
                auVar20[5] = bVar150 & ~bVar104;
                auVar20[6] = bVar151 & ~bVar106;
                auVar20[7] = bVar152 & ~bVar107;
                auVar20[8] = (byte)iVar153 & ~bVar108;
                auVar20[9] = bVar154 & ~bVar110;
                auVar20[10] = bVar155 & ~bVar111;
                auVar20[0xb] = bVar156 & ~bVar112;
                auVar20[0xc] = (byte)iVar157 & ~bVar122;
                auVar20[0xd] = bVar158 & ~bVar123;
                auVar20[0xe] = bVar159 & ~bVar124;
                auVar20[0xf] = bVar160 & ~bVar125;
                auVar65 = auVar65 ^ (auVar65 ^ auVar94 ^ (auVar94 ^ auVar6) & auVar18) & ~auVar97;
                auVar16[1] = ~bVar99 & ~bVar146;
                auVar16[0] = ~bVar98 & ~(byte)iVar145;
                auVar16[2] = ~bVar100 & ~bVar147;
                auVar16[3] = ~bVar102 & ~bVar148;
                auVar16[4] = ~bVar103 & ~(byte)iVar149;
                auVar16[5] = ~bVar104 & ~bVar150;
                auVar16[6] = ~bVar106 & ~bVar151;
                auVar16[7] = ~bVar107 & ~bVar152;
                auVar16[8] = ~bVar108 & ~(byte)iVar153;
                auVar16[9] = ~bVar110 & ~bVar154;
                auVar16[10] = ~bVar111 & ~bVar155;
                auVar16[0xb] = ~bVar112 & ~bVar156;
                auVar16[0xc] = ~bVar122 & ~(byte)iVar157;
                auVar16[0xd] = ~bVar123 & ~bVar158;
                auVar16[0xe] = ~bVar124 & ~bVar159;
                auVar16[0xf] = ~bVar125 & ~bVar160;
                auVar88 = auVar88 ^ (auVar88 ^ auVar127 ^ (auVar127 ^ auVar7) & auVar20) & ~auVar16;
                auVar94 = NEON_ext(auVar65,auVar65,8,1);
                auVar127 = NEON_ext(auVar88,auVar88,8,1);
                *(int *)pdVar23 = (int)(long)(float)(int)auVar65._0_4_;
                *(int *)((long)pdVar23 + 4) = (int)(long)(float)(int)auVar88._0_4_;
                *(int *)(pdVar23 + 1) = (int)(long)(float)(int)auVar65._4_4_;
                *(int *)((long)pdVar23 + 0xc) = (int)(long)(float)(int)auVar88._4_4_;
                *(int *)(pdVar23 + 2) = (int)(long)(float)(int)auVar94._0_4_;
                *(int *)((long)pdVar23 + 0x14) = (int)(long)(float)(int)auVar127._0_4_;
                *(int *)(pdVar23 + 3) = (int)(long)(float)(int)auVar94._4_4_;
                *(int *)((long)pdVar23 + 0x1c) = (int)(long)(float)(int)auVar127._4_4_;
                pdVar23 = pdVar23 + 4;
                pfVar39 = pfVar39 + 4;
                pfVar41 = pfVar41 + 4;
              } while (uVar22 != 0);
              if (uVar31 == (param_5 & 0xffff)) {
                return param_3;
              }
            }
            lVar28 = (param_5 & 0xffff) - uVar31;
            puVar33 = (undefined4 *)((long)param_3 + uVar31 * 8 + 4);
            pfVar30 = pfVar30 + uVar31;
            pfVar25 = pfVar25 + uVar31;
            do {
              fVar46 = *pfVar25 * 256.0;
              if (0.0 <= fVar46) {
                if (8388607.0 <= fVar46) {
                  fVar46 = 8388607.0;
                }
              }
              else if (fVar46 <= -8388608.0) {
                fVar46 = -8388608.0;
              }
              fVar48 = *pfVar30 * 256.0;
              if (0.0 <= fVar48) {
                if (8388607.0 <= fVar48) {
                  fVar48 = 8388607.0;
                }
              }
              else if (fVar48 <= -8388608.0) {
                fVar48 = -8388608.0;
              }
              lVar28 = lVar28 + -1;
              pfVar30 = pfVar30 + 1;
              pfVar25 = pfVar25 + 1;
              puVar33[-1] = (int)(long)(float)(int)fVar46;
              *puVar33 = (int)(long)(float)(int)fVar48;
              puVar33 = puVar33 + 2;
            } while (lVar28 != 0);
          }
        }
        else if ((param_5 & 0xffff) != 0) {
          pfVar30 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
          if ((uVar21 & 0xffff) < 4) {
            uVar31 = 0;
          }
          else {
            uVar31 = param_5 & 0xfffc;
            auVar55._8_4_ = 0x4afffffe;
            auVar55._0_8_ = 0x4afffffe4afffffe;
            auVar55._12_4_ = 0x4afffffe;
            uVar22 = uVar31;
            pdVar23 = param_3;
            pfVar25 = pfVar30;
            do {
              uVar22 = uVar22 - 4;
              auVar63._0_4_ = *pfVar25 * 256.0;
              auVar63._4_4_ = pfVar25[1] * 256.0;
              auVar63._8_4_ = pfVar25[2] * 256.0;
              auVar63._12_4_ = pfVar25[3] * 256.0;
              iVar83 = -(uint)(0.0 <= auVar63._0_4_);
              iVar89 = -(uint)(0.0 <= auVar63._4_4_);
              iVar90 = -(uint)(0.0 <= auVar63._8_4_);
              iVar91 = -(uint)(0.0 <= auVar63._12_4_);
              iVar92 = -(uint)(8388607.0 <= auVar63._0_4_);
              iVar101 = -(uint)(8388607.0 <= auVar63._4_4_);
              iVar105 = -(uint)(8388607.0 <= auVar63._8_4_);
              iVar109 = -(uint)(8388607.0 <= auVar63._12_4_);
              iVar113 = -(uint)(auVar63._0_4_ <= -8388608.0);
              iVar118 = -(uint)(auVar63._4_4_ <= -8388608.0);
              iVar119 = -(uint)(auVar63._8_4_ <= -8388608.0);
              iVar121 = -(uint)(auVar63._12_4_ <= -8388608.0);
              bVar60 = (byte)iVar83;
              bVar66 = (byte)((uint)iVar83 >> 8);
              bVar67 = (byte)((uint)iVar83 >> 0x10);
              bVar68 = (byte)((uint)iVar83 >> 0x18);
              bVar69 = (byte)iVar89;
              bVar71 = (byte)((uint)iVar89 >> 8);
              bVar72 = (byte)((uint)iVar89 >> 0x10);
              bVar73 = (byte)((uint)iVar89 >> 0x18);
              bVar74 = (byte)iVar90;
              bVar75 = (byte)((uint)iVar90 >> 8);
              bVar76 = (byte)((uint)iVar90 >> 0x10);
              bVar77 = (byte)((uint)iVar90 >> 0x18);
              bVar78 = (byte)iVar91;
              bVar80 = (byte)((uint)iVar91 >> 8);
              bVar81 = (byte)((uint)iVar91 >> 0x10);
              bVar82 = (byte)((uint)iVar91 >> 0x18);
              auVar95[0] = (byte)iVar92 | ~bVar60;
              auVar95[1] = (byte)((uint)iVar92 >> 8) | ~bVar66;
              auVar95[2] = (byte)((uint)iVar92 >> 0x10) | ~bVar67;
              auVar95[3] = (byte)((uint)iVar92 >> 0x18) | ~bVar68;
              auVar95[4] = (byte)iVar101 | ~bVar69;
              auVar95[5] = (byte)((uint)iVar101 >> 8) | ~bVar71;
              auVar95[6] = (byte)((uint)iVar101 >> 0x10) | ~bVar72;
              auVar95[7] = (byte)((uint)iVar101 >> 0x18) | ~bVar73;
              auVar95[8] = (byte)iVar105 | ~bVar74;
              auVar95[9] = (byte)((uint)iVar105 >> 8) | ~bVar75;
              auVar95[10] = (byte)((uint)iVar105 >> 0x10) | ~bVar76;
              auVar95[0xb] = (byte)((uint)iVar105 >> 0x18) | ~bVar77;
              auVar95[0xc] = (byte)iVar109 | ~bVar78;
              auVar95[0xd] = (byte)((uint)iVar109 >> 8) | ~bVar80;
              auVar95[0xe] = (byte)((uint)iVar109 >> 0x10) | ~bVar81;
              auVar95[0xf] = (byte)((uint)iVar109 >> 0x18) | ~bVar82;
              bVar98 = (byte)((uint)iVar113 >> 8);
              bVar99 = (byte)((uint)iVar113 >> 0x10);
              bVar100 = (byte)((uint)iVar113 >> 0x18);
              bVar102 = (byte)((uint)iVar118 >> 8);
              bVar103 = (byte)((uint)iVar118 >> 0x10);
              bVar104 = (byte)((uint)iVar118 >> 0x18);
              bVar106 = (byte)((uint)iVar119 >> 8);
              bVar107 = (byte)((uint)iVar119 >> 0x10);
              bVar108 = (byte)((uint)iVar119 >> 0x18);
              bVar110 = (byte)((uint)iVar121 >> 8);
              bVar111 = (byte)((uint)iVar121 >> 0x10);
              bVar112 = (byte)((uint)iVar121 >> 0x18);
              auVar94 = auVar63 ^ (auVar63 ^ auVar55) & auVar95;
              auVar86[0] = ~bVar60 & ~(byte)iVar113;
              auVar86[1] = ~bVar66 & ~bVar98;
              auVar86[2] = ~bVar67 & ~bVar99;
              auVar86[3] = ~bVar68 & ~bVar100;
              auVar86[4] = ~bVar69 & ~(byte)iVar118;
              auVar86[5] = ~bVar71 & ~bVar102;
              auVar86[6] = ~bVar72 & ~bVar103;
              auVar86[7] = ~bVar73 & ~bVar104;
              auVar86[8] = ~bVar74 & ~(byte)iVar119;
              auVar86[9] = ~bVar75 & ~bVar106;
              auVar86[10] = ~bVar76 & ~bVar107;
              auVar86[0xb] = ~bVar77 & ~bVar108;
              auVar86[0xc] = ~bVar78 & ~(byte)iVar121;
              auVar86[0xd] = ~bVar80 & ~bVar110;
              auVar86[0xe] = ~bVar81 & ~bVar111;
              auVar86[0xf] = ~bVar82 & ~bVar112;
              auVar5._8_4_ = 0xcb000000;
              auVar5._0_8_ = 0xcb000000cb000000;
              auVar5._12_4_ = 0xcb000000;
              auVar15[1] = bVar98 & ~bVar66;
              auVar15[0] = (byte)iVar113 & ~bVar60;
              auVar15[2] = bVar99 & ~bVar67;
              auVar15[3] = bVar100 & ~bVar68;
              auVar15[4] = (byte)iVar118 & ~bVar69;
              auVar15[5] = bVar102 & ~bVar71;
              auVar15[6] = bVar103 & ~bVar72;
              auVar15[7] = bVar104 & ~bVar73;
              auVar15[8] = (byte)iVar119 & ~bVar74;
              auVar15[9] = bVar106 & ~bVar75;
              auVar15[10] = bVar107 & ~bVar76;
              auVar15[0xb] = bVar108 & ~bVar77;
              auVar15[0xc] = (byte)iVar121 & ~bVar78;
              auVar15[0xd] = bVar110 & ~bVar80;
              auVar15[0xe] = bVar111 & ~bVar81;
              auVar15[0xf] = bVar112 & ~bVar82;
              auVar63 = auVar63 ^ (auVar63 ^ auVar94 ^ (auVar94 ^ auVar5) & auVar15) & ~auVar86;
              auVar94 = NEON_ext(auVar63,auVar63,8,1);
              uVar42 = (undefined4)(long)(float)(int)auVar63._0_4_;
              uVar43 = (undefined4)(long)(float)(int)auVar63._4_4_;
              uVar44 = (undefined4)(long)(float)(int)auVar94._0_4_;
              uVar45 = (undefined4)(long)(float)(int)auVar94._4_4_;
              *(undefined4 *)pdVar23 = uVar42;
              *(undefined4 *)((long)pdVar23 + 4) = uVar42;
              *(undefined4 *)(pdVar23 + 1) = uVar43;
              *(undefined4 *)((long)pdVar23 + 0xc) = uVar43;
              *(undefined4 *)(pdVar23 + 2) = uVar44;
              *(undefined4 *)((long)pdVar23 + 0x14) = uVar44;
              *(undefined4 *)(pdVar23 + 3) = uVar45;
              *(undefined4 *)((long)pdVar23 + 0x1c) = uVar45;
              pdVar23 = pdVar23 + 4;
              pfVar25 = pfVar25 + 4;
            } while (uVar22 != 0);
            if (uVar31 == (param_5 & 0xffff)) {
              return param_3;
            }
          }
          lVar28 = (param_5 & 0xffff) - uVar31;
          pfVar30 = pfVar30 + uVar31;
          puVar33 = (undefined4 *)((long)param_3 + uVar31 * 8 + 4);
          do {
            fVar46 = *pfVar30 * 256.0;
            if (0.0 <= fVar46) {
              if (8388607.0 <= fVar46) {
                fVar46 = 8388607.0;
              }
            }
            else if (fVar46 <= -8388608.0) {
              fVar46 = -8388608.0;
            }
            lVar28 = lVar28 + -1;
            pfVar30 = pfVar30 + 1;
            puVar33[-1] = (int)(long)(float)(int)fVar46;
            *puVar33 = (int)(long)(float)(int)fVar46;
            puVar33 = puVar33 + 2;
          } while (lVar28 != 0);
        }
      }
      else if (param_4 != 0) {
        uVar22 = 0;
        pdVar23 = param_3;
        do {
          if ((param_5 & 0xffff) != 0) {
            lVar28 = 0;
            pdVar29 = pdVar23;
            do {
              if (bVar60 == 0) {
                fVar46 = *(float *)(*(long *)(param_2 +
                                             (ulong)((byte *)(param_1 + 0xd68))[uVar22] * 8) +
                                   lVar28);
              }
              else {
                if (uVar22 == 0) {
                  fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8) +
                                     lVar28);
                  bVar66 = *(byte *)(param_1 + 0xd6b);
                }
                else {
                  fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd6a) * 8) +
                                     lVar28);
                  bVar66 = *(byte *)(param_1 + 0xd6c);
                }
                fVar46 = (fVar46 + *(float *)(*(long *)(param_2 +
                                                       (ulong)*(byte *)(param_1 + 0xd68) * 8) +
                                             lVar28) * 0.70710677 +
                         *(float *)(*(long *)(param_2 + (ulong)bVar66 * 8) + lVar28) * 0.70710677) *
                         0.32037723;
              }
              fVar46 = fVar46 * 256.0;
              if (0.0 <= fVar46) {
                if (8388607.0 <= fVar46) {
                  fVar46 = 8388607.0;
                }
              }
              else if (fVar46 <= -8388608.0) {
                fVar46 = -8388608.0;
              }
              lVar28 = lVar28 + 4;
              *(int *)pdVar29 = (int)(long)(float)(int)fVar46;
              pdVar29 = (double *)((long)pdVar29 + (ulong)param_4 * 4);
            } while ((param_5 & 0xffff) * 4 != lVar28);
          }
          uVar22 = uVar22 + 1;
          pdVar23 = (double *)((long)pdVar23 + 4);
        } while (uVar22 != param_4);
      }
    }
  }
  else if (param_6 == 3) {
    bVar60 = *(byte *)(param_1 + 0x14);
    uVar1 = bVar60 & 1 | (uint)param_4 << 1;
    if (uVar1 - 2 < 2) {
      if ((param_5 & 0xffff) != 0) {
        lVar28 = 0;
        do {
          fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8) + lVar28) *
                   65536.0;
          if (0.0 <= fVar46) {
            if (2.1474836e+09 <= fVar46) {
              fVar46 = 2.1474836e+09;
            }
          }
          else if (fVar46 <= -2.1474836e+09) {
            fVar46 = -2.1474836e+09;
          }
          *(int *)((long)param_3 + lVar28) = (int)(long)(float)(int)fVar46;
          lVar28 = lVar28 + 4;
        } while ((param_5 & 0xffff) * 4 != lVar28);
      }
    }
    else if (uVar1 == 4) {
      if (*(char *)(param_1 + 0x15) == '\0') {
        if ((param_5 & 0xffff) != 0) {
          pfVar25 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
          pfVar30 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8);
          if ((uVar21 & 0xffff) < 4) {
            uVar31 = 0;
          }
          else {
            uVar31 = param_5 & 0xfffc;
            uVar22 = uVar31;
            pdVar23 = param_3;
            pfVar39 = pfVar30;
            pfVar41 = pfVar25;
            do {
              uVar22 = uVar22 - 4;
              auVar64._0_4_ = *pfVar41 * 65536.0;
              auVar64._4_4_ = pfVar41[1] * 65536.0;
              auVar64._8_4_ = pfVar41[2] * 65536.0;
              auVar64._12_4_ = pfVar41[3] * 65536.0;
              auVar87._0_4_ = *pfVar39 * 65536.0;
              auVar87._4_4_ = pfVar39[1] * 65536.0;
              auVar87._8_4_ = pfVar39[2] * 65536.0;
              auVar87._12_4_ = pfVar39[3] * 65536.0;
              iVar89 = -(uint)(0.0 <= auVar64._0_4_);
              iVar90 = -(uint)(0.0 <= auVar64._4_4_);
              iVar91 = -(uint)(0.0 <= auVar64._8_4_);
              iVar92 = -(uint)(0.0 <= auVar64._12_4_);
              iVar101 = -(uint)(2.1474836e+09 <= auVar64._0_4_);
              iVar105 = -(uint)(2.1474836e+09 <= auVar64._4_4_);
              iVar109 = -(uint)(2.1474836e+09 <= auVar64._8_4_);
              iVar113 = -(uint)(2.1474836e+09 <= auVar64._12_4_);
              iVar129 = -(uint)(auVar64._0_4_ <= -2.1474836e+09);
              iVar133 = -(uint)(auVar64._4_4_ <= -2.1474836e+09);
              iVar137 = -(uint)(auVar64._8_4_ <= -2.1474836e+09);
              iVar141 = -(uint)(auVar64._12_4_ <= -2.1474836e+09);
              iVar83 = -(uint)(0.0 <= auVar87._0_4_);
              bVar98 = (byte)iVar83;
              bVar99 = (byte)((uint)iVar83 >> 8);
              bVar100 = (byte)((uint)iVar83 >> 0x10);
              bVar102 = (byte)((uint)iVar83 >> 0x18);
              iVar83 = -(uint)(0.0 <= auVar87._4_4_);
              bVar103 = (byte)iVar83;
              bVar104 = (byte)((uint)iVar83 >> 8);
              bVar106 = (byte)((uint)iVar83 >> 0x10);
              bVar107 = (byte)((uint)iVar83 >> 0x18);
              iVar83 = -(uint)(0.0 <= auVar87._8_4_);
              bVar108 = (byte)iVar83;
              bVar110 = (byte)((uint)iVar83 >> 8);
              bVar111 = (byte)((uint)iVar83 >> 0x10);
              bVar112 = (byte)((uint)iVar83 >> 0x18);
              iVar83 = -(uint)(0.0 <= auVar87._12_4_);
              bVar122 = (byte)iVar83;
              bVar123 = (byte)((uint)iVar83 >> 8);
              bVar124 = (byte)((uint)iVar83 >> 0x10);
              bVar125 = (byte)((uint)iVar83 >> 0x18);
              iVar83 = -(uint)(2.1474836e+09 <= auVar87._0_4_);
              iVar118 = -(uint)(2.1474836e+09 <= auVar87._4_4_);
              iVar119 = -(uint)(2.1474836e+09 <= auVar87._8_4_);
              iVar121 = -(uint)(2.1474836e+09 <= auVar87._12_4_);
              iVar145 = -(uint)(auVar87._0_4_ <= -2.1474836e+09);
              iVar149 = -(uint)(auVar87._4_4_ <= -2.1474836e+09);
              iVar153 = -(uint)(auVar87._8_4_ <= -2.1474836e+09);
              iVar157 = -(uint)(auVar87._12_4_ <= -2.1474836e+09);
              bVar60 = (byte)iVar89;
              bVar66 = (byte)((uint)iVar89 >> 8);
              bVar67 = (byte)((uint)iVar89 >> 0x10);
              bVar68 = (byte)((uint)iVar89 >> 0x18);
              bVar69 = (byte)iVar90;
              bVar71 = (byte)((uint)iVar90 >> 8);
              bVar72 = (byte)((uint)iVar90 >> 0x10);
              bVar73 = (byte)((uint)iVar90 >> 0x18);
              bVar74 = (byte)iVar91;
              bVar75 = (byte)((uint)iVar91 >> 8);
              bVar76 = (byte)((uint)iVar91 >> 0x10);
              bVar77 = (byte)((uint)iVar91 >> 0x18);
              bVar78 = (byte)iVar92;
              bVar80 = (byte)((uint)iVar92 >> 8);
              bVar81 = (byte)((uint)iVar92 >> 0x10);
              bVar82 = (byte)((uint)iVar92 >> 0x18);
              auVar116[0] = (byte)iVar101 | ~bVar60;
              auVar116[1] = (byte)((uint)iVar101 >> 8) | ~bVar66;
              auVar116[2] = (byte)((uint)iVar101 >> 0x10) | ~bVar67;
              auVar116[3] = (byte)((uint)iVar101 >> 0x18) | ~bVar68;
              auVar116[4] = (byte)iVar105 | ~bVar69;
              auVar116[5] = (byte)((uint)iVar105 >> 8) | ~bVar71;
              auVar116[6] = (byte)((uint)iVar105 >> 0x10) | ~bVar72;
              auVar116[7] = (byte)((uint)iVar105 >> 0x18) | ~bVar73;
              auVar116[8] = (byte)iVar109 | ~bVar74;
              auVar116[9] = (byte)((uint)iVar109 >> 8) | ~bVar75;
              auVar116[10] = (byte)((uint)iVar109 >> 0x10) | ~bVar76;
              auVar116[0xb] = (byte)((uint)iVar109 >> 0x18) | ~bVar77;
              auVar116[0xc] = (byte)iVar113 | ~bVar78;
              auVar116[0xd] = (byte)((uint)iVar113 >> 8) | ~bVar80;
              auVar116[0xe] = (byte)((uint)iVar113 >> 0x10) | ~bVar81;
              auVar116[0xf] = (byte)((uint)iVar113 >> 0x18) | ~bVar82;
              bVar130 = (byte)((uint)iVar129 >> 8);
              bVar131 = (byte)((uint)iVar129 >> 0x10);
              bVar132 = (byte)((uint)iVar129 >> 0x18);
              bVar134 = (byte)((uint)iVar133 >> 8);
              bVar135 = (byte)((uint)iVar133 >> 0x10);
              bVar136 = (byte)((uint)iVar133 >> 0x18);
              bVar138 = (byte)((uint)iVar137 >> 8);
              bVar139 = (byte)((uint)iVar137 >> 0x10);
              bVar140 = (byte)((uint)iVar137 >> 0x18);
              bVar142 = (byte)((uint)iVar141 >> 8);
              bVar143 = (byte)((uint)iVar141 >> 0x10);
              bVar144 = (byte)((uint)iVar141 >> 0x18);
              auVar126[0] = (byte)iVar83 | ~bVar98;
              auVar126[1] = (byte)((uint)iVar83 >> 8) | ~bVar99;
              auVar126[2] = (byte)((uint)iVar83 >> 0x10) | ~bVar100;
              auVar126[3] = (byte)((uint)iVar83 >> 0x18) | ~bVar102;
              auVar126[4] = (byte)iVar118 | ~bVar103;
              auVar126[5] = (byte)((uint)iVar118 >> 8) | ~bVar104;
              auVar126[6] = (byte)((uint)iVar118 >> 0x10) | ~bVar106;
              auVar126[7] = (byte)((uint)iVar118 >> 0x18) | ~bVar107;
              auVar126[8] = (byte)iVar119 | ~bVar108;
              auVar126[9] = (byte)((uint)iVar119 >> 8) | ~bVar110;
              auVar126[10] = (byte)((uint)iVar119 >> 0x10) | ~bVar111;
              auVar126[0xb] = (byte)((uint)iVar119 >> 0x18) | ~bVar112;
              auVar126[0xc] = (byte)iVar121 | ~bVar122;
              auVar126[0xd] = (byte)((uint)iVar121 >> 8) | ~bVar123;
              auVar126[0xe] = (byte)((uint)iVar121 >> 0x10) | ~bVar124;
              auVar126[0xf] = (byte)((uint)iVar121 >> 0x18) | ~bVar125;
              bVar146 = (byte)((uint)iVar145 >> 8);
              bVar147 = (byte)((uint)iVar145 >> 0x10);
              bVar148 = (byte)((uint)iVar145 >> 0x18);
              bVar150 = (byte)((uint)iVar149 >> 8);
              bVar151 = (byte)((uint)iVar149 >> 0x10);
              bVar152 = (byte)((uint)iVar149 >> 0x18);
              bVar154 = (byte)((uint)iVar153 >> 8);
              bVar155 = (byte)((uint)iVar153 >> 0x10);
              bVar156 = (byte)((uint)iVar153 >> 0x18);
              bVar158 = (byte)((uint)iVar157 >> 8);
              bVar159 = (byte)((uint)iVar157 >> 0x10);
              bVar160 = (byte)((uint)iVar157 >> 0x18);
              auVar3._8_4_ = 0x4f000000;
              auVar3._0_8_ = 0x4f0000004f000000;
              auVar3._12_4_ = 0x4f000000;
              auVar94 = auVar64 ^ (auVar64 ^ auVar3) & auVar116;
              auVar96[0] = ~bVar60 & ~(byte)iVar129;
              auVar96[1] = ~bVar66 & ~bVar130;
              auVar96[2] = ~bVar67 & ~bVar131;
              auVar96[3] = ~bVar68 & ~bVar132;
              auVar96[4] = ~bVar69 & ~(byte)iVar133;
              auVar96[5] = ~bVar71 & ~bVar134;
              auVar96[6] = ~bVar72 & ~bVar135;
              auVar96[7] = ~bVar73 & ~bVar136;
              auVar96[8] = ~bVar74 & ~(byte)iVar137;
              auVar96[9] = ~bVar75 & ~bVar138;
              auVar96[10] = ~bVar76 & ~bVar139;
              auVar96[0xb] = ~bVar77 & ~bVar140;
              auVar96[0xc] = ~bVar78 & ~(byte)iVar141;
              auVar96[0xd] = ~bVar80 & ~bVar142;
              auVar96[0xe] = ~bVar81 & ~bVar143;
              auVar96[0xf] = ~bVar82 & ~bVar144;
              auVar4._8_4_ = 0x4f000000;
              auVar4._0_8_ = 0x4f0000004f000000;
              auVar4._12_4_ = 0x4f000000;
              auVar127 = auVar87 ^ (auVar87 ^ auVar4) & auVar126;
              auVar9._8_4_ = 0xcf000000;
              auVar9._0_8_ = 0xcf000000cf000000;
              auVar9._12_4_ = 0xcf000000;
              auVar17[1] = bVar130 & ~bVar66;
              auVar17[0] = (byte)iVar129 & ~bVar60;
              auVar17[2] = bVar131 & ~bVar67;
              auVar17[3] = bVar132 & ~bVar68;
              auVar17[4] = (byte)iVar133 & ~bVar69;
              auVar17[5] = bVar134 & ~bVar71;
              auVar17[6] = bVar135 & ~bVar72;
              auVar17[7] = bVar136 & ~bVar73;
              auVar17[8] = (byte)iVar137 & ~bVar74;
              auVar17[9] = bVar138 & ~bVar75;
              auVar17[10] = bVar139 & ~bVar76;
              auVar17[0xb] = bVar140 & ~bVar77;
              auVar17[0xc] = (byte)iVar141 & ~bVar78;
              auVar17[0xd] = bVar142 & ~bVar80;
              auVar17[0xe] = bVar143 & ~bVar81;
              auVar17[0xf] = bVar144 & ~bVar82;
              auVar10._8_4_ = 0xcf000000;
              auVar10._0_8_ = 0xcf000000cf000000;
              auVar10._12_4_ = 0xcf000000;
              auVar19[1] = bVar146 & ~bVar99;
              auVar19[0] = (byte)iVar145 & ~bVar98;
              auVar19[2] = bVar147 & ~bVar100;
              auVar19[3] = bVar148 & ~bVar102;
              auVar19[4] = (byte)iVar149 & ~bVar103;
              auVar19[5] = bVar150 & ~bVar104;
              auVar19[6] = bVar151 & ~bVar106;
              auVar19[7] = bVar152 & ~bVar107;
              auVar19[8] = (byte)iVar153 & ~bVar108;
              auVar19[9] = bVar154 & ~bVar110;
              auVar19[10] = bVar155 & ~bVar111;
              auVar19[0xb] = bVar156 & ~bVar112;
              auVar19[0xc] = (byte)iVar157 & ~bVar122;
              auVar19[0xd] = bVar158 & ~bVar123;
              auVar19[0xe] = bVar159 & ~bVar124;
              auVar19[0xf] = bVar160 & ~bVar125;
              auVar64 = auVar64 ^ (auVar64 ^ auVar94 ^ (auVar94 ^ auVar9) & auVar17) & ~auVar96;
              auVar14[1] = ~bVar99 & ~bVar146;
              auVar14[0] = ~bVar98 & ~(byte)iVar145;
              auVar14[2] = ~bVar100 & ~bVar147;
              auVar14[3] = ~bVar102 & ~bVar148;
              auVar14[4] = ~bVar103 & ~(byte)iVar149;
              auVar14[5] = ~bVar104 & ~bVar150;
              auVar14[6] = ~bVar106 & ~bVar151;
              auVar14[7] = ~bVar107 & ~bVar152;
              auVar14[8] = ~bVar108 & ~(byte)iVar153;
              auVar14[9] = ~bVar110 & ~bVar154;
              auVar14[10] = ~bVar111 & ~bVar155;
              auVar14[0xb] = ~bVar112 & ~bVar156;
              auVar14[0xc] = ~bVar122 & ~(byte)iVar157;
              auVar14[0xd] = ~bVar123 & ~bVar158;
              auVar14[0xe] = ~bVar124 & ~bVar159;
              auVar14[0xf] = ~bVar125 & ~bVar160;
              auVar87 = auVar87 ^ (auVar87 ^ auVar127 ^ (auVar127 ^ auVar10) & auVar19) & ~auVar14;
              auVar94 = NEON_ext(auVar64,auVar64,8,1);
              auVar127 = NEON_ext(auVar87,auVar87,8,1);
              *(int *)pdVar23 = (int)(long)(float)(int)auVar64._0_4_;
              *(int *)((long)pdVar23 + 4) = (int)(long)(float)(int)auVar87._0_4_;
              *(int *)(pdVar23 + 1) = (int)(long)(float)(int)auVar64._4_4_;
              *(int *)((long)pdVar23 + 0xc) = (int)(long)(float)(int)auVar87._4_4_;
              *(int *)(pdVar23 + 2) = (int)(long)(float)(int)auVar94._0_4_;
              *(int *)((long)pdVar23 + 0x14) = (int)(long)(float)(int)auVar127._0_4_;
              *(int *)(pdVar23 + 3) = (int)(long)(float)(int)auVar94._4_4_;
              *(int *)((long)pdVar23 + 0x1c) = (int)(long)(float)(int)auVar127._4_4_;
              pdVar23 = pdVar23 + 4;
              pfVar39 = pfVar39 + 4;
              pfVar41 = pfVar41 + 4;
            } while (uVar22 != 0);
            if (uVar31 == (param_5 & 0xffff)) {
              return param_3;
            }
          }
          lVar28 = (param_5 & 0xffff) - uVar31;
          puVar33 = (undefined4 *)((long)param_3 + uVar31 * 8 + 4);
          pfVar30 = pfVar30 + uVar31;
          pfVar25 = pfVar25 + uVar31;
          do {
            fVar46 = *pfVar25 * 65536.0;
            if (0.0 <= fVar46) {
              if (2.1474836e+09 <= fVar46) {
                fVar46 = 2.1474836e+09;
              }
            }
            else if (fVar46 <= -2.1474836e+09) {
              fVar46 = -2.1474836e+09;
            }
            fVar48 = *pfVar30 * 65536.0;
            if (0.0 <= fVar48) {
              if (2.1474836e+09 <= fVar48) {
                fVar48 = 2.1474836e+09;
              }
            }
            else if (fVar48 <= -2.1474836e+09) {
              fVar48 = -2.1474836e+09;
            }
            lVar28 = lVar28 + -1;
            pfVar30 = pfVar30 + 1;
            pfVar25 = pfVar25 + 1;
            puVar33[-1] = (int)(long)(float)(int)fVar46;
            *puVar33 = (int)(long)(float)(int)fVar48;
            puVar33 = puVar33 + 2;
          } while (lVar28 != 0);
        }
      }
      else if ((param_5 & 0xffff) != 0) {
        pfVar30 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
        if ((uVar21 & 0xffff) < 4) {
          uVar31 = 0;
        }
        else {
          uVar31 = param_5 & 0xfffc;
          uVar22 = uVar31;
          pdVar23 = param_3;
          pfVar25 = pfVar30;
          do {
            uVar22 = uVar22 - 4;
            auVar61._0_4_ = *pfVar25 * 65536.0;
            auVar61._4_4_ = pfVar25[1] * 65536.0;
            auVar61._8_4_ = pfVar25[2] * 65536.0;
            auVar61._12_4_ = pfVar25[3] * 65536.0;
            iVar83 = -(uint)(0.0 <= auVar61._0_4_);
            iVar89 = -(uint)(0.0 <= auVar61._4_4_);
            iVar90 = -(uint)(0.0 <= auVar61._8_4_);
            iVar91 = -(uint)(0.0 <= auVar61._12_4_);
            iVar92 = -(uint)(2.1474836e+09 <= auVar61._0_4_);
            iVar101 = -(uint)(2.1474836e+09 <= auVar61._4_4_);
            iVar105 = -(uint)(2.1474836e+09 <= auVar61._8_4_);
            iVar109 = -(uint)(2.1474836e+09 <= auVar61._12_4_);
            iVar113 = -(uint)(auVar61._0_4_ <= -2.1474836e+09);
            iVar118 = -(uint)(auVar61._4_4_ <= -2.1474836e+09);
            iVar119 = -(uint)(auVar61._8_4_ <= -2.1474836e+09);
            iVar121 = -(uint)(auVar61._12_4_ <= -2.1474836e+09);
            bVar60 = (byte)iVar83;
            bVar66 = (byte)((uint)iVar83 >> 8);
            bVar67 = (byte)((uint)iVar83 >> 0x10);
            bVar68 = (byte)((uint)iVar83 >> 0x18);
            bVar69 = (byte)iVar89;
            bVar71 = (byte)((uint)iVar89 >> 8);
            bVar72 = (byte)((uint)iVar89 >> 0x10);
            bVar73 = (byte)((uint)iVar89 >> 0x18);
            bVar74 = (byte)iVar90;
            bVar75 = (byte)((uint)iVar90 >> 8);
            bVar76 = (byte)((uint)iVar90 >> 0x10);
            bVar77 = (byte)((uint)iVar90 >> 0x18);
            bVar78 = (byte)iVar91;
            bVar80 = (byte)((uint)iVar91 >> 8);
            bVar81 = (byte)((uint)iVar91 >> 0x10);
            bVar82 = (byte)((uint)iVar91 >> 0x18);
            auVar93[0] = (byte)iVar92 | ~bVar60;
            auVar93[1] = (byte)((uint)iVar92 >> 8) | ~bVar66;
            auVar93[2] = (byte)((uint)iVar92 >> 0x10) | ~bVar67;
            auVar93[3] = (byte)((uint)iVar92 >> 0x18) | ~bVar68;
            auVar93[4] = (byte)iVar101 | ~bVar69;
            auVar93[5] = (byte)((uint)iVar101 >> 8) | ~bVar71;
            auVar93[6] = (byte)((uint)iVar101 >> 0x10) | ~bVar72;
            auVar93[7] = (byte)((uint)iVar101 >> 0x18) | ~bVar73;
            auVar93[8] = (byte)iVar105 | ~bVar74;
            auVar93[9] = (byte)((uint)iVar105 >> 8) | ~bVar75;
            auVar93[10] = (byte)((uint)iVar105 >> 0x10) | ~bVar76;
            auVar93[0xb] = (byte)((uint)iVar105 >> 0x18) | ~bVar77;
            auVar93[0xc] = (byte)iVar109 | ~bVar78;
            auVar93[0xd] = (byte)((uint)iVar109 >> 8) | ~bVar80;
            auVar93[0xe] = (byte)((uint)iVar109 >> 0x10) | ~bVar81;
            auVar93[0xf] = (byte)((uint)iVar109 >> 0x18) | ~bVar82;
            bVar98 = (byte)((uint)iVar113 >> 8);
            bVar99 = (byte)((uint)iVar113 >> 0x10);
            bVar100 = (byte)((uint)iVar113 >> 0x18);
            bVar102 = (byte)((uint)iVar118 >> 8);
            bVar103 = (byte)((uint)iVar118 >> 0x10);
            bVar104 = (byte)((uint)iVar118 >> 0x18);
            bVar106 = (byte)((uint)iVar119 >> 8);
            bVar107 = (byte)((uint)iVar119 >> 0x10);
            bVar108 = (byte)((uint)iVar119 >> 0x18);
            bVar110 = (byte)((uint)iVar121 >> 8);
            bVar111 = (byte)((uint)iVar121 >> 0x10);
            bVar112 = (byte)((uint)iVar121 >> 0x18);
            auVar2._8_4_ = 0x4f000000;
            auVar2._0_8_ = 0x4f0000004f000000;
            auVar2._12_4_ = 0x4f000000;
            auVar94 = auVar61 ^ (auVar61 ^ auVar2) & auVar93;
            auVar84[0] = ~bVar60 & ~(byte)iVar113;
            auVar84[1] = ~bVar66 & ~bVar98;
            auVar84[2] = ~bVar67 & ~bVar99;
            auVar84[3] = ~bVar68 & ~bVar100;
            auVar84[4] = ~bVar69 & ~(byte)iVar118;
            auVar84[5] = ~bVar71 & ~bVar102;
            auVar84[6] = ~bVar72 & ~bVar103;
            auVar84[7] = ~bVar73 & ~bVar104;
            auVar84[8] = ~bVar74 & ~(byte)iVar119;
            auVar84[9] = ~bVar75 & ~bVar106;
            auVar84[10] = ~bVar76 & ~bVar107;
            auVar84[0xb] = ~bVar77 & ~bVar108;
            auVar84[0xc] = ~bVar78 & ~(byte)iVar121;
            auVar84[0xd] = ~bVar80 & ~bVar110;
            auVar84[0xe] = ~bVar81 & ~bVar111;
            auVar84[0xf] = ~bVar82 & ~bVar112;
            auVar8._8_4_ = 0xcf000000;
            auVar8._0_8_ = 0xcf000000cf000000;
            auVar8._12_4_ = 0xcf000000;
            auVar13[1] = bVar98 & ~bVar66;
            auVar13[0] = (byte)iVar113 & ~bVar60;
            auVar13[2] = bVar99 & ~bVar67;
            auVar13[3] = bVar100 & ~bVar68;
            auVar13[4] = (byte)iVar118 & ~bVar69;
            auVar13[5] = bVar102 & ~bVar71;
            auVar13[6] = bVar103 & ~bVar72;
            auVar13[7] = bVar104 & ~bVar73;
            auVar13[8] = (byte)iVar119 & ~bVar74;
            auVar13[9] = bVar106 & ~bVar75;
            auVar13[10] = bVar107 & ~bVar76;
            auVar13[0xb] = bVar108 & ~bVar77;
            auVar13[0xc] = (byte)iVar121 & ~bVar78;
            auVar13[0xd] = bVar110 & ~bVar80;
            auVar13[0xe] = bVar111 & ~bVar81;
            auVar13[0xf] = bVar112 & ~bVar82;
            auVar61 = auVar61 ^ (auVar61 ^ auVar94 ^ (auVar94 ^ auVar8) & auVar13) & ~auVar84;
            auVar94 = NEON_ext(auVar61,auVar61,8,1);
            uVar42 = (undefined4)(long)(float)(int)auVar61._0_4_;
            uVar43 = (undefined4)(long)(float)(int)auVar61._4_4_;
            uVar44 = (undefined4)(long)(float)(int)auVar94._0_4_;
            uVar45 = (undefined4)(long)(float)(int)auVar94._4_4_;
            *(undefined4 *)pdVar23 = uVar42;
            *(undefined4 *)((long)pdVar23 + 4) = uVar42;
            *(undefined4 *)(pdVar23 + 1) = uVar43;
            *(undefined4 *)((long)pdVar23 + 0xc) = uVar43;
            *(undefined4 *)(pdVar23 + 2) = uVar44;
            *(undefined4 *)((long)pdVar23 + 0x14) = uVar44;
            *(undefined4 *)(pdVar23 + 3) = uVar45;
            *(undefined4 *)((long)pdVar23 + 0x1c) = uVar45;
            pdVar23 = pdVar23 + 4;
            pfVar25 = pfVar25 + 4;
          } while (uVar22 != 0);
          if (uVar31 == (param_5 & 0xffff)) {
            return param_3;
          }
        }
        pfVar30 = pfVar30 + uVar31;
        lVar28 = (param_5 & 0xffff) - uVar31;
        puVar33 = (undefined4 *)((long)param_3 + uVar31 * 8 + 4);
        do {
          fVar46 = *pfVar30 * 65536.0;
          if (0.0 <= fVar46) {
            if (2.1474836e+09 <= fVar46) {
              fVar46 = 2.1474836e+09;
            }
          }
          else if (fVar46 <= -2.1474836e+09) {
            fVar46 = -2.1474836e+09;
          }
          lVar28 = lVar28 + -1;
          pfVar30 = pfVar30 + 1;
          puVar33[-1] = (int)(long)(float)(int)fVar46;
          *puVar33 = (int)(long)(float)(int)fVar46;
          puVar33 = puVar33 + 2;
        } while (lVar28 != 0);
      }
    }
    else if (param_4 != 0) {
      uVar22 = 0;
      pdVar23 = param_3;
      do {
        if ((param_5 & 0xffff) != 0) {
          lVar28 = 0;
          pdVar29 = pdVar23;
          do {
            if (bVar60 == 0) {
              fVar46 = *(float *)(*(long *)(param_2 + (ulong)((byte *)(param_1 + 0xd68))[uVar22] * 8
                                           ) + lVar28);
            }
            else {
              if (uVar22 == 0) {
                fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8) +
                                   lVar28);
                bVar66 = *(byte *)(param_1 + 0xd6b);
              }
              else {
                fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd6a) * 8) +
                                   lVar28);
                bVar66 = *(byte *)(param_1 + 0xd6c);
              }
              fVar46 = (fVar46 + *(float *)(*(long *)(param_2 +
                                                     (ulong)*(byte *)(param_1 + 0xd68) * 8) + lVar28
                                           ) * 0.70710677 +
                       *(float *)(*(long *)(param_2 + (ulong)bVar66 * 8) + lVar28) * 0.70710677) *
                       0.32037723;
            }
            fVar46 = fVar46 * 65536.0;
            if (0.0 <= fVar46) {
              if (2.1474836e+09 <= fVar46) {
                fVar46 = 2.1474836e+09;
              }
            }
            else if (fVar46 <= -2.1474836e+09) {
              fVar46 = -2.1474836e+09;
            }
            lVar28 = lVar28 + 4;
            *(int *)pdVar29 = (int)(long)(float)(int)fVar46;
            pdVar29 = (double *)((long)pdVar29 + (ulong)param_4 * 4);
          } while ((param_5 & 0xffff) * 4 != lVar28);
        }
        uVar22 = uVar22 + 1;
        pdVar23 = (double *)((long)pdVar23 + 4);
      } while (uVar22 != param_4);
    }
  }
  else if (param_6 == 4) {
    bVar60 = *(byte *)(param_1 + 0x14);
    uVar1 = bVar60 & 1 | (uint)param_4 << 1;
    if (uVar1 - 2 < 2) {
      if ((param_5 & 0xffff) != 0) {
        lVar28 = 0;
        do {
          *(float *)((long)param_3 + lVar28) =
               *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8) + lVar28) *
               3.0517578e-05;
          lVar28 = lVar28 + 4;
        } while ((param_5 & 0xffff) * 4 != lVar28);
      }
    }
    else if (uVar1 == 4) {
      if (*(char *)(param_1 + 0x15) == '\0') {
        if ((param_5 & 0xffff) != 0) {
          uVar22 = param_5 & 0xffff;
          pdVar23 = *(double **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
          pdVar29 = *(double **)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8);
          if ((uVar21 & 0xffff) < 8) {
            uVar31 = 0;
          }
          else {
            uVar31 = 0;
            if ((param_3 + uVar22 <= pdVar23 || (double *)((long)pdVar23 + uVar22 * 4) <= param_3)
               && ((double *)((long)pdVar29 + uVar22 * 4) <= param_3 || param_3 + uVar22 <= pdVar29)
               ) {
              uVar31 = param_5 & 0xfffc;
              uVar35 = uVar31;
              pdVar34 = pdVar29;
              pdVar37 = pdVar23;
              pdVar40 = param_3;
              do {
                dVar58 = pdVar37[1];
                dVar53 = *pdVar37;
                uVar35 = uVar35 - 4;
                fVar46 = *(float *)pdVar34;
                fVar48 = *(float *)((long)pdVar34 + 4);
                fVar47 = *(float *)(pdVar34 + 1);
                fVar49 = *(float *)((long)pdVar34 + 0xc);
                *(float *)pdVar40 = SUB84(dVar53,0) * 3.0517578e-05;
                *(float *)((long)pdVar40 + 4) = fVar46 * 3.0517578e-05;
                *(float *)(pdVar40 + 1) = (float)((ulong)dVar53 >> 0x20) * 3.0517578e-05;
                *(float *)((long)pdVar40 + 0xc) = fVar48 * 3.0517578e-05;
                *(float *)(pdVar40 + 2) = SUB84(dVar58,0) * 3.0517578e-05;
                *(float *)((long)pdVar40 + 0x14) = fVar47 * 3.0517578e-05;
                *(float *)(pdVar40 + 3) = (float)((ulong)dVar58 >> 0x20) * 3.0517578e-05;
                *(float *)((long)pdVar40 + 0x1c) = fVar49 * 3.0517578e-05;
                pdVar40 = pdVar40 + 4;
                pdVar34 = pdVar34 + 2;
                pdVar37 = pdVar37 + 2;
              } while (uVar35 != 0);
              if (uVar31 == uVar22) {
                return param_3;
              }
            }
          }
          uVar35 = uVar31 << 1;
          lVar28 = uVar22 - uVar31;
          pfVar30 = (float *)((long)pdVar23 + uVar31 * 4);
          pfVar25 = (float *)((long)pdVar29 + uVar31 * 4);
          do {
            uVar22 = uVar35 & 0xfffffffe;
            lVar28 = lVar28 + -1;
            uVar35 = uVar35 + 2;
            *(ulong *)((long)param_3 + uVar22 * 4) =
                 CONCAT44(*pfVar25 * 3.0517578e-05,*pfVar30 * 3.0517578e-05);
            pfVar30 = pfVar30 + 1;
            pfVar25 = pfVar25 + 1;
          } while (lVar28 != 0);
        }
      }
      else if ((param_5 & 0xffff) != 0) {
        uVar22 = param_5 & 0xffff;
        pdVar23 = *(double **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
        if (((uVar21 & 0xffff) < 8) ||
           ((param_3 < (double *)((long)pdVar23 + uVar22 * 4) && (pdVar23 < param_3 + uVar22)))) {
          param_5 = 0;
        }
        else {
          param_5 = param_5 & 0xfff8;
          pdVar29 = pdVar23 + 2;
          pdVar34 = param_3 + 4;
          uVar31 = param_5;
          do {
            pdVar37 = pdVar29 + -2;
            pdVar40 = pdVar29 + -1;
            fVar46 = *(float *)pdVar29;
            pfVar30 = (float *)((long)pdVar29 + 4);
            fVar48 = *(float *)(pdVar29 + 1);
            pfVar25 = (float *)((long)pdVar29 + 0xc);
            uVar31 = uVar31 - 8;
            pdVar29 = pdVar29 + 4;
            fVar70 = *pfVar30 * 3.0517578e-05;
            fVar79 = *pfVar25 * 3.0517578e-05;
            fVar47 = SUB84(*pdVar37,0) * 3.0517578e-05;
            fVar49 = (float)((ulong)*pdVar37 >> 0x20) * 3.0517578e-05;
            fVar50 = SUB84(*pdVar40,0) * 3.0517578e-05;
            fVar51 = (float)((ulong)*pdVar40 >> 0x20) * 3.0517578e-05;
            *(float *)pdVar34 = fVar46 * 3.0517578e-05;
            *(float *)((long)pdVar34 + 4) = fVar46 * 3.0517578e-05;
            *(float *)(pdVar34 + 1) = fVar70;
            *(float *)((long)pdVar34 + 0xc) = fVar70;
            *(float *)(pdVar34 + 2) = fVar48 * 3.0517578e-05;
            *(float *)((long)pdVar34 + 0x14) = fVar48 * 3.0517578e-05;
            *(float *)(pdVar34 + 3) = fVar79;
            *(float *)((long)pdVar34 + 0x1c) = fVar79;
            *(float *)(pdVar34 + -4) = fVar47;
            *(float *)((long)pdVar34 + -0x1c) = fVar47;
            *(float *)(pdVar34 + -3) = fVar49;
            *(float *)((long)pdVar34 + -0x14) = fVar49;
            *(float *)(pdVar34 + -2) = fVar50;
            *(float *)((long)pdVar34 + -0xc) = fVar50;
            *(float *)(pdVar34 + -1) = fVar51;
            *(float *)((long)pdVar34 + -4) = fVar51;
            pdVar34 = pdVar34 + 8;
          } while (uVar31 != 0);
          if (param_5 == uVar22) {
            return param_3;
          }
        }
        uVar21 = (int)param_5 << 1;
        lVar28 = uVar22 - param_5;
        pfVar30 = (float *)((long)pdVar23 + param_5 * 4);
        do {
          fVar46 = *pfVar30;
          uVar1 = uVar21 + 1;
          lVar28 = lVar28 + -1;
          *(float *)((long)param_3 + (ulong)uVar21 * 4) = fVar46 * 3.0517578e-05;
          uVar21 = uVar21 + 2;
          *(float *)((long)param_3 + (ulong)uVar1 * 4) = fVar46 * 3.0517578e-05;
          pfVar30 = pfVar30 + 1;
        } while (lVar28 != 0);
      }
    }
    else if (param_4 != 0) {
      uVar22 = 0;
      pdVar23 = param_3;
      do {
        if ((param_5 & 0xffff) != 0) {
          lVar28 = 0;
          pdVar29 = pdVar23;
          do {
            if (bVar60 == 0) {
              fVar46 = *(float *)(*(long *)(param_2 + (ulong)((byte *)(param_1 + 0xd68))[uVar22] * 8
                                           ) + lVar28);
            }
            else {
              if (uVar22 == 0) {
                fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8) +
                                   lVar28);
                bVar66 = *(byte *)(param_1 + 0xd6b);
              }
              else {
                fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd6a) * 8) +
                                   lVar28);
                bVar66 = *(byte *)(param_1 + 0xd6c);
              }
              fVar46 = (fVar46 + *(float *)(*(long *)(param_2 +
                                                     (ulong)*(byte *)(param_1 + 0xd68) * 8) + lVar28
                                           ) * 0.70710677 +
                       *(float *)(*(long *)(param_2 + (ulong)bVar66 * 8) + lVar28) * 0.70710677) *
                       0.32037723;
            }
            lVar28 = lVar28 + 4;
            *(float *)pdVar29 = fVar46 * 3.0517578e-05;
            pdVar29 = (double *)((long)pdVar29 + (ulong)param_4 * 4);
          } while ((param_5 & 0xffff) * 4 != lVar28);
        }
        uVar22 = uVar22 + 1;
        pdVar23 = (double *)((long)pdVar23 + 4);
      } while (uVar22 != param_4);
    }
  }
  else if (param_6 == 5) {
    bVar60 = *(byte *)(param_1 + 0x14);
    uVar1 = bVar60 & 1 | (uint)param_4 << 1;
    if (uVar1 - 2 < 2) {
      if ((param_5 & 0xffff) != 0) {
        uVar22 = 0;
        do {
          param_3[uVar22] =
               (double)*(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8) +
                                 uVar22 * 4) * 3.0517578125e-05;
          uVar22 = uVar22 + 1;
        } while ((param_5 & 0xffff) != uVar22);
      }
    }
    else if (uVar1 == 4) {
      if (*(char *)(param_1 + 0x15) == '\0') {
        if ((param_5 & 0xffff) != 0) {
          puVar26 = *(undefined8 **)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
          pfVar30 = *(float **)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8);
          if ((uVar21 & 0xffff) < 4) {
            uVar31 = 0;
          }
          else {
            uVar31 = param_5 & 0xfffc;
            uVar22 = uVar31;
            pfVar25 = pfVar30;
            puVar38 = puVar26;
            pdVar23 = param_3;
            do {
              uVar12 = puVar38[1];
              uVar11 = *puVar38;
              fVar46 = *pfVar25;
              fVar48 = pfVar25[1];
              fVar47 = pfVar25[2];
              fVar49 = pfVar25[3];
              uVar22 = uVar22 - 4;
              *pdVar23 = (double)(float)uVar11 * 3.0517578125e-05;
              pdVar23[1] = (double)fVar46 * 3.0517578125e-05;
              pdVar23[2] = (double)(float)((ulong)uVar11 >> 0x20) * 3.0517578125e-05;
              pdVar23[3] = (double)fVar48 * 3.0517578125e-05;
              pdVar23[4] = (double)(float)uVar12 * 3.0517578125e-05;
              pdVar23[5] = (double)fVar47 * 3.0517578125e-05;
              pdVar23[6] = (double)(float)((ulong)uVar12 >> 0x20) * 3.0517578125e-05;
              pdVar23[7] = (double)fVar49 * 3.0517578125e-05;
              pfVar25 = pfVar25 + 4;
              puVar38 = puVar38 + 2;
              pdVar23 = pdVar23 + 8;
            } while (uVar22 != 0);
            if (uVar31 == (param_5 & 0xffff)) {
              return param_3;
            }
          }
          lVar28 = (param_5 & 0xffff) - uVar31;
          uVar22 = uVar31 << 1;
          pfVar30 = pfVar30 + uVar31;
          pfVar25 = (float *)((long)puVar26 + uVar31 * 4);
          do {
            fVar46 = *pfVar25;
            uVar31 = uVar22 & 0xfffffffe;
            lVar28 = lVar28 + -1;
            uVar22 = uVar22 + 2;
            fVar48 = *pfVar30;
            pfVar30 = pfVar30 + 1;
            (param_3 + uVar31)[1] = (double)fVar48 * 3.0517578125e-05;
            param_3[uVar31] = (double)fVar46 * 3.0517578125e-05;
            pfVar25 = pfVar25 + 1;
          } while (lVar28 != 0);
        }
      }
      else if ((param_5 & 0xffff) != 0) {
        lVar28 = *(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd68) * 8);
        if ((uVar21 & 0xffff) < 8) {
          uVar31 = 0;
        }
        else {
          pfVar30 = (float *)(lVar28 + 0x10);
          uVar31 = param_5 & 0xfff8;
          uVar22 = uVar31;
          pdVar23 = param_3 + 8;
          do {
            pfVar25 = pfVar30 + -4;
            pfVar39 = pfVar30 + -2;
            fVar46 = *pfVar30;
            fVar48 = pfVar30[1];
            fVar47 = pfVar30[2];
            fVar49 = pfVar30[3];
            uVar22 = uVar22 - 8;
            pfVar30 = pfVar30 + 8;
            dVar53 = (double)(float)*(undefined8 *)pfVar25 * 3.0517578125e-05;
            dVar58 = (double)(float)((ulong)*(undefined8 *)pfVar25 >> 0x20) * 3.0517578125e-05;
            dVar114 = (double)(float)*(undefined8 *)pfVar39 * 3.0517578125e-05;
            dVar120 = (double)(float)((ulong)*(undefined8 *)pfVar39 >> 0x20) * 3.0517578125e-05;
            pdVar23[-8] = dVar53;
            pdVar23[-7] = dVar53;
            pdVar23[-6] = dVar58;
            pdVar23[-5] = dVar58;
            pdVar23[-4] = dVar114;
            pdVar23[-3] = dVar114;
            pdVar23[-2] = dVar120;
            pdVar23[-1] = dVar120;
            *pdVar23 = (double)fVar46 * 3.0517578125e-05;
            pdVar23[1] = (double)fVar46 * 3.0517578125e-05;
            pdVar23[2] = (double)fVar48 * 3.0517578125e-05;
            pdVar23[3] = (double)fVar48 * 3.0517578125e-05;
            pdVar23[4] = (double)fVar47 * 3.0517578125e-05;
            pdVar23[5] = (double)fVar47 * 3.0517578125e-05;
            pdVar23[6] = (double)fVar49 * 3.0517578125e-05;
            pdVar23[7] = (double)fVar49 * 3.0517578125e-05;
            pdVar23 = pdVar23 + 0x10;
          } while (uVar22 != 0);
          if (uVar31 == (param_5 & 0xffff)) {
            return param_3;
          }
        }
        uVar21 = (int)uVar31 << 1;
        lVar27 = (param_5 & 0xffff) - uVar31;
        pfVar30 = (float *)(lVar28 + uVar31 * 4);
        do {
          fVar46 = *pfVar30;
          uVar1 = uVar21 + 1;
          lVar27 = lVar27 + -1;
          param_3[uVar21] = (double)fVar46 * 3.0517578125e-05;
          uVar21 = uVar21 + 2;
          param_3[uVar1] = (double)fVar46 * 3.0517578125e-05;
          pfVar30 = pfVar30 + 1;
        } while (lVar27 != 0);
      }
    }
    else if (param_4 != 0) {
      uVar22 = 0;
      pdVar23 = param_3;
      do {
        if ((param_5 & 0xffff) != 0) {
          lVar28 = 0;
          pdVar29 = pdVar23;
          do {
            if (bVar60 == 0) {
              fVar46 = *(float *)(*(long *)(param_2 + (ulong)((byte *)(param_1 + 0xd68))[uVar22] * 8
                                           ) + lVar28);
            }
            else {
              if (uVar22 == 0) {
                fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd69) * 8) +
                                   lVar28);
                bVar66 = *(byte *)(param_1 + 0xd6b);
              }
              else {
                fVar46 = *(float *)(*(long *)(param_2 + (ulong)*(byte *)(param_1 + 0xd6a) * 8) +
                                   lVar28);
                bVar66 = *(byte *)(param_1 + 0xd6c);
              }
              fVar46 = (fVar46 + *(float *)(*(long *)(param_2 +
                                                     (ulong)*(byte *)(param_1 + 0xd68) * 8) + lVar28
                                           ) * 0.70710677 +
                       *(float *)(*(long *)(param_2 + (ulong)bVar66 * 8) + lVar28) * 0.70710677) *
                       0.32037723;
            }
            lVar28 = lVar28 + 4;
            *pdVar29 = (double)fVar46 * 3.0517578125e-05;
            pdVar29 = pdVar29 + param_4;
          } while ((param_5 & 0xffff) * 4 != lVar28);
        }
        uVar22 = uVar22 + 1;
        pdVar23 = pdVar23 + 1;
      } while (uVar22 != param_4);
    }
  }
  return param_3;
}

