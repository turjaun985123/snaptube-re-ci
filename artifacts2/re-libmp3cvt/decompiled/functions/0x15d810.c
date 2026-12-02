// rea decompile_all
// name: FUN_0015d810
// address: 0x15d810
// body: available
// range: 0x15d810-0x15dc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015d810(long param_1,long param_2,uint *param_3)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  byte *pbVar15;
  long local_88;
  
  bVar4 = *(char *)(param_1 + 4) != '\x02';
  uVar9 = 1;
  if (bVar4) {
    uVar9 = 2;
  }
  uVar6 = 4;
  if (bVar4) {
    uVar6 = 6;
  }
  uVar10 = 3;
  if (bVar4) {
    uVar10 = 5;
  }
  if (*(char *)(param_1 + 3) != '\0') {
    uVar14 = 0;
    local_88 = param_2 + 0x90;
    do {
      uVar7 = param_3[2];
      if (uVar7 < uVar9) {
        uVar3 = (*param_3 & (-1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU)) <<
                (ulong)(uVar9 - uVar7 & 0x1f) |
                (param_3[1] >> 1) >> (ulong)(~(uVar9 - uVar7) & 0x1f);
        cVar2 = (char)param_3[5];
      }
      else {
        uVar3 = (*param_3 << (ulong)(-uVar7 & 0x1f)) >> (ulong)(0x20 - uVar9 & 0x1f);
        cVar2 = (char)param_3[5];
      }
      if (cVar2 == '\0') {
        if (uVar7 < uVar9 || uVar7 - uVar9 == 0) {
          faad_flushbits_ex(param_3,uVar9);
        }
        else {
          param_3[2] = uVar7 - uVar9;
        }
      }
      *(char *)(param_2 + uVar14) = (char)uVar3;
      if ((uVar3 & 0xff) != 0) {
        if (param_3[2] == 0) {
          uVar7 = param_3[1];
          if ((char)param_3[5] == '\0') {
            faad_flushbits_ex(param_3,1);
          }
          uVar7 = uVar7 >> 0x1f;
        }
        else {
          uVar7 = param_3[2] - 1;
          param_3[2] = uVar7;
          uVar7 = *param_3 >> (ulong)(uVar7 & 0x1f) & 1;
        }
        ((char *)(param_2 + uVar14))[8] = (char)uVar7;
        iVar8 = 3;
        if (uVar7 != 0) {
          iVar8 = 4;
        }
        if (*(char *)(param_2 + uVar14) != '\0') {
          uVar12 = 0;
          lVar13 = local_88;
          do {
            uVar7 = param_3[2];
            if (uVar7 < uVar6) {
              bVar5 = (byte)((*param_3 & (-1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU)) <<
                            (ulong)(uVar6 - uVar7 & 0x1f)) |
                      (byte)((param_3[1] >> 1) >> (ulong)(~(uVar6 - uVar7) & 0x1f));
              cVar2 = (char)param_3[5];
            }
            else {
              bVar5 = (byte)((*param_3 << (ulong)(-uVar7 & 0x1f)) >> (ulong)(0x20 - uVar6 & 0x1f));
              cVar2 = (char)param_3[5];
            }
            if (cVar2 == '\0') {
              if (uVar7 < uVar6 || uVar7 - uVar6 == 0) {
                faad_flushbits_ex(param_3,uVar6);
              }
              else {
                param_3[2] = uVar7 - uVar6;
              }
            }
            lVar1 = param_2 + uVar14 * 4;
            *(byte *)(lVar1 + uVar12 + 0x10) = bVar5;
            uVar7 = param_3[2];
            if (uVar7 < uVar10) {
              uVar3 = (*param_3 & (-1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU)) <<
                      (ulong)(uVar10 - uVar7 & 0x1f) |
                      (param_3[1] >> 1) >> (ulong)(~(uVar10 - uVar7) & 0x1f);
              cVar2 = (char)param_3[5];
            }
            else {
              uVar3 = (*param_3 << (ulong)(-uVar7 & 0x1f)) >> (ulong)(0x20 - uVar10 & 0x1f);
              cVar2 = (char)param_3[5];
            }
            if (cVar2 == '\0') {
              if (uVar7 < uVar10 || uVar7 - uVar10 == 0) {
                faad_flushbits_ex(param_3);
              }
              else {
                param_3[2] = uVar7 - uVar10;
              }
            }
            pbVar15 = (byte *)(lVar1 + uVar12 + 0x30);
            *pbVar15 = (byte)uVar3;
            if ((uVar3 & 0xff) != 0) {
              if (param_3[2] == 0) {
                uVar7 = param_3[1];
                if ((char)param_3[5] == '\0') {
                  faad_flushbits_ex(param_3,1);
                }
                bVar5 = (byte)(uVar7 >> 0x1f);
              }
              else {
                uVar7 = param_3[2] - 1;
                param_3[2] = uVar7;
                bVar5 = (byte)(*param_3 >> (ulong)(uVar7 & 0x1f)) & 1;
              }
              *(byte *)(lVar1 + uVar12 + 0x50) = bVar5;
              if (param_3[2] == 0) {
                uVar7 = param_3[1];
                if ((char)param_3[5] == '\0') {
                  faad_flushbits_ex(param_3,1);
                }
                uVar7 = uVar7 >> 0x1f;
              }
              else {
                uVar7 = param_3[2] - 1;
                param_3[2] = uVar7;
                uVar7 = *param_3 >> (ulong)(uVar7 & 0x1f) & 1;
              }
              *(char *)(lVar1 + uVar12 + 0x70) = (char)uVar7;
              if (*pbVar15 != 0) {
                uVar11 = 0;
                uVar7 = iVar8 - uVar7 & 0xff;
                do {
                  uVar3 = param_3[2];
                  if (uVar3 < uVar7) {
                    bVar5 = (byte)((*param_3 & (-1 << (ulong)(uVar3 & 0x1f) ^ 0xffffffffU)) <<
                                  (ulong)(uVar7 - uVar3 & 0x1f)) |
                            (byte)((param_3[1] >> 1) >> (ulong)(~(uVar7 - uVar3) & 0x1f));
                    cVar2 = (char)param_3[5];
                  }
                  else {
                    bVar5 = (byte)((*param_3 << (ulong)(-uVar3 & 0x1f)) >>
                                  (ulong)(0x20 - uVar7 & 0x1f));
                    cVar2 = (char)param_3[5];
                  }
                  if (cVar2 == '\0') {
                    if (uVar3 < uVar7 || uVar3 - uVar7 == 0) {
                      faad_flushbits_ex(param_3,uVar7);
                    }
                    else {
                      param_3[2] = uVar3 - uVar7;
                    }
                  }
                  *(byte *)(lVar13 + uVar11) = bVar5;
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *pbVar15);
              }
            }
            uVar12 = uVar12 + 1;
            lVar13 = lVar13 + 0x20;
          } while (uVar12 < *(byte *)(param_2 + uVar14));
        }
      }
      uVar14 = uVar14 + 1;
      local_88 = local_88 + 0x80;
    } while (uVar14 < *(byte *)(param_1 + 3));
  }
  return;
}

