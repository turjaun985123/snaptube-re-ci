// rea decompile_all
// name: FUN_0015e10c
// address: 0x15e10c
// body: available
// range: 0x15e10c-0x15e4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015e10c(long param_1,byte *param_2,byte *param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  
  cVar1 = *(char *)(param_1 + 4);
  uVar4 = param_4[2];
  param_3[2] = 0;
  param_3[3] = 0;
  if (cVar1 == '\x17') {
    if (uVar4 == 0) {
      uVar9 = param_4[1] >> 0x1f;
      if ((char)param_4[5] == '\0') {
LAB_0015e1e0:
        faad_flushbits_ex(param_4,1);
      }
    }
    else {
      uVar9 = (*param_4 << (ulong)(-uVar4 & 0x1f)) >> 0x1f;
      if ((char)param_4[5] == '\0') {
        if (uVar4 - 1 == 0) goto LAB_0015e1e0;
        param_4[2] = uVar4 - 1;
      }
    }
    param_3[4] = (byte)uVar9;
    if (uVar9 == 0) {
      uVar9 = (uint)*(ushort *)(param_3 + 2);
      goto LAB_0015e28c;
    }
    uVar4 = param_4[2];
    if (uVar4 < 10) {
      uVar9 = *param_4 << (ulong)(10 - uVar4 & 0x1f) & 0x3ff |
              param_4[1] >> (ulong)(uVar4 + 0x16 & 0x1f);
      cVar1 = (char)param_4[5];
    }
    else {
      uVar9 = (*param_4 << (ulong)(-uVar4 & 0x1f)) >> 0x16;
      cVar1 = (char)param_4[5];
    }
    if (cVar1 == '\0') {
      if (uVar4 < 0xb) {
        uVar3 = 10;
        goto LAB_0015e280;
      }
      param_4[2] = uVar4 - 10;
    }
  }
  else {
    if (uVar4 < 0xb) {
      uVar9 = *param_4 << (ulong)(0xb - uVar4 & 0x1f) & 0x7ff |
              param_4[1] >> (ulong)(uVar4 + 0x15 & 0x1f);
      cVar1 = (char)param_4[5];
    }
    else {
      uVar9 = (*param_4 << (ulong)(-uVar4 & 0x1f)) >> 0x15;
      cVar1 = (char)param_4[5];
    }
    if (cVar1 == '\0') {
      if (uVar4 < 0xc) {
        uVar3 = 0xb;
LAB_0015e280:
        faad_flushbits_ex(param_4,uVar3);
      }
      else {
        param_4[2] = uVar4 - 0xb;
      }
    }
  }
  *(short *)(param_3 + 2) = (short)uVar9;
LAB_0015e28c:
  if ((uint)*(ushort *)(param_1 + 10) << 1 < (uVar9 & 0xffff)) {
    uVar3 = 0x12;
  }
  else {
    uVar4 = param_4[2];
    if (uVar4 < 3) {
      bVar5 = (byte)((*param_4 & (-1 << (ulong)(uVar4 & 0x1f) ^ 0xffffffffU)) <<
                    (ulong)((uVar4 ^ 3) & 0x1f)) |
              (byte)((param_4[1] >> 1) >> (ulong)((uVar4 ^ 0x1c) & 0x1f));
      cVar1 = (char)param_4[5];
    }
    else {
      bVar5 = (byte)((*param_4 << (ulong)(-uVar4 & 0x1f)) >> 0x1d);
      cVar1 = (char)param_4[5];
    }
    if (cVar1 == '\0') {
      if (uVar4 < 4) {
        faad_flushbits_ex(param_4,3);
      }
      else {
        param_4[2] = uVar4 - 3;
      }
    }
    bVar2 = param_2[4];
    param_3[5] = bVar5;
    if (bVar2 == 2) {
      if (param_2[3] != 0) {
        uVar8 = 0;
        do {
          if (param_4[2] == 0) {
            uVar4 = param_4[1];
            if ((char)param_4[5] == '\0') {
              faad_flushbits_ex(param_4,1);
            }
            uVar4 = uVar4 >> 0x1f;
          }
          else {
            uVar4 = param_4[2] - 1;
            param_4[2] = uVar4;
            uVar4 = *param_4 >> (ulong)(uVar4 & 0x1f) & 1;
          }
          param_3[uVar8 + 0x39] = (byte)uVar4;
          if (uVar4 != 0) {
            if (param_4[2] == 0) {
              uVar4 = param_4[1];
              if ((char)param_4[5] == '\0') {
                faad_flushbits_ex(param_4,1);
              }
              uVar4 = uVar4 >> 0x1f;
            }
            else {
              uVar4 = param_4[2] - 1;
              param_4[2] = uVar4;
              uVar4 = *param_4 >> (ulong)(uVar4 & 0x1f) & 1;
            }
            param_3[uVar8 + 0x41] = (byte)uVar4;
            if (uVar4 != 0) {
              uVar4 = param_4[2];
              if (uVar4 < 4) {
                bVar5 = (byte)(*param_4 << (ulong)(4 - uVar4 & 0x1f)) & 0xe |
                        (byte)(param_4[1] >> (ulong)(uVar4 & 0x1f | 0x1c));
                cVar1 = (char)param_4[5];
              }
              else {
                bVar5 = (byte)((*param_4 << (ulong)(-uVar4 & 0x1f)) >> 0x1c);
                cVar1 = (char)param_4[5];
              }
              if (cVar1 == '\0') {
                if (uVar4 < 5) {
                  faad_flushbits_ex(param_4,4);
                }
                else {
                  param_4[2] = uVar4 - 4;
                }
              }
              param_3[uVar8 + 0x49] = bVar5;
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_2[3]);
      }
    }
    else {
      bVar5 = *param_2;
      uVar4 = (uint)bVar5;
      if (0x27 < uVar4) {
        uVar4 = 0x28;
      }
      uVar8 = (ulong)uVar4;
      *param_3 = (byte)uVar4;
      if (bVar5 != 0) {
        lVar7 = 6;
        do {
          if (param_4[2] == 0) {
            uVar4 = param_4[1];
            if ((char)param_4[5] == '\0') {
              faad_flushbits_ex(param_4,1);
              uVar8 = (ulong)*param_3;
            }
            bVar5 = (byte)(uVar4 >> 0x1f);
          }
          else {
            uVar4 = param_4[2] - 1;
            param_4[2] = uVar4;
            bVar5 = (byte)(*param_4 >> (ulong)(uVar4 & 0x1f)) & 1;
          }
          uVar6 = lVar7 - 5;
          param_3[lVar7] = bVar5;
          lVar7 = lVar7 + 1;
        } while (uVar6 < uVar8);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

