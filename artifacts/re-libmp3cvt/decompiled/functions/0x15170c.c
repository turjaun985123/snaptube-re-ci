// rea decompile_all
// name: AudioSpecificConfigFromBitfile
// address: 0x15170c
// body: available
// range: 0x15170c-0x151cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
AudioSpecificConfigFromBitfile
          (int *param_1,byte *param_2,undefined8 param_3,int param_4,char param_5)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  
  iVar4 = faad_get_processed_bits();
  if (param_2 == (byte *)0x0) {
    return 0xf8;
  }
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  uVar5 = param_1[2];
  if (uVar5 < 5) {
    bVar3 = (byte)(*param_1 << (ulong)(5 - uVar5 & 0x1f)) & 0x1f |
            (byte)((uint)param_1[1] >> (ulong)(uVar5 + 0x1b & 0x1f));
    cVar1 = (char)param_1[5];
  }
  else {
    bVar3 = (byte)((uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x1b);
    cVar1 = (char)param_1[5];
  }
  if (cVar1 == '\0') {
    if (uVar5 < 6) {
      faad_flushbits_ex(param_1,5);
      uVar5 = param_1[2];
    }
    else {
      param_1[2] = uVar5 - 5;
      uVar5 = uVar5 - 5;
    }
  }
  *param_2 = bVar3;
  if (uVar5 < 4) {
    uVar9 = *param_1 << (ulong)(4 - uVar5 & 0x1f) & 0xeU |
            (uint)param_1[1] >> (ulong)(uVar5 & 0x1f | 0x1c);
    cVar1 = (char)param_1[5];
  }
  else {
    uVar9 = (uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x1c;
    cVar1 = (char)param_1[5];
  }
  if (cVar1 == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_1,4);
      uVar5 = param_1[2];
    }
    else {
      param_1[2] = uVar5 - 4;
      uVar5 = uVar5 - 4;
    }
  }
  param_2[1] = (byte)uVar9;
  if ((uVar9 == 0xf) && ((char)param_1[5] == '\0')) {
    if (0x18 < uVar5) {
      uVar5 = uVar5 - 0x18;
      param_1[2] = uVar5;
      goto LAB_00151860;
    }
    faad_flushbits_ex(param_1,0x18);
    uVar5 = param_1[2];
    iVar7 = uVar5 - 4;
    if (uVar5 < 4) goto LAB_00151868;
LAB_001518ac:
    bVar3 = (byte)((uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x1c);
    cVar1 = (char)param_1[5];
  }
  else {
LAB_00151860:
    iVar7 = uVar5 - 4;
    if (3 < uVar5) goto LAB_001518ac;
LAB_00151868:
    bVar3 = (byte)(*param_1 << (ulong)(4 - uVar5 & 0x1f)) & 0xe |
            (byte)((uint)param_1[1] >> (ulong)(uVar5 & 0x1f | 0x1c));
    cVar1 = (char)param_1[5];
  }
  if (cVar1 == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_1,4);
    }
    else {
      param_1[2] = iVar7;
    }
  }
  param_2[0x10] = bVar3;
  uVar5 = get_sample_rate(param_2[1]);
  uVar8 = (ulong)*param_2;
  *(ulong *)(param_2 + 8) = (ulong)uVar5;
  if ((&DAT_00124a70)[uVar8] != '\x01') {
    return 0xff;
  }
  if (uVar5 == 0) {
    return 0xfe;
  }
  if (7 < param_2[0x10]) {
    return 0xfd;
  }
  if (param_2[0x10] == 1) {
    param_2[0x10] = 2;
  }
  param_2[0x1b] = 0xff;
  if (*param_2 != 5) goto LAB_00151acc;
  uVar5 = param_1[2];
  param_2[0x1b] = 1;
  if (uVar5 < 4) {
    uVar9 = *param_1 << (ulong)(4 - uVar5 & 0x1f) & 0xeU |
            (uint)param_1[1] >> (ulong)(uVar5 & 0x1f | 0x1c);
  }
  else {
    uVar9 = (uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x1c;
  }
  if ((char)param_1[5] == '\0') {
    if (uVar5 < 5) {
      faad_flushbits_ex(param_1,4);
    }
    else {
      param_1[2] = uVar5 - 4;
    }
  }
  if (param_2[1] == uVar9) {
    param_2[0x1d] = 1;
  }
  param_2[1] = (byte)uVar9;
  if (uVar9 == 0xf) {
    uVar5 = param_1[2];
    uVar9 = uVar5 - 0x18;
    if (uVar5 < 0x18) {
      uVar2 = *param_1 << (ulong)(0x18 - uVar5 & 0x1f) & 0xffffffU |
              (uint)param_1[1] >> (ulong)(uVar5 + 8 & 0x1f);
    }
    else {
      uVar2 = (uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 8;
    }
    uVar8 = (ulong)uVar2;
    if ((char)param_1[5] != '\0') goto LAB_00151a58;
    if (uVar5 < 0x19) {
      faad_flushbits_ex(param_1,0x18);
      goto LAB_00151a58;
    }
    param_1[2] = uVar9;
  }
  else {
    uVar8 = get_sample_rate(uVar9);
LAB_00151a58:
    uVar9 = param_1[2];
  }
  *(ulong *)(param_2 + 8) = uVar8 & 0xffffffff;
  if (uVar9 < 5) {
    uVar5 = *param_1 << (ulong)(5 - uVar9 & 0x1f) & 0x1fU |
            (uint)param_1[1] >> (ulong)(uVar9 + 0x1b & 0x1f);
  }
  else {
    uVar5 = (uint)(*param_1 << (ulong)(-uVar9 & 0x1f)) >> 0x1b;
  }
  if ((char)param_1[5] == '\0') {
    if (uVar9 < 6) {
      faad_flushbits_ex(param_1,5);
    }
    else {
      param_1[2] = uVar9 - 5;
    }
  }
  uVar8 = (ulong)(uVar5 & 0xff);
  *param_2 = (byte)uVar5;
LAB_00151acc:
  uVar5 = (uint)uVar8;
  if ((uVar5 < 8) && ((1 << (ulong)(uVar5 & 0x1f) & 0xdeU) != 0)) {
    uVar6 = GASpecificConfig(param_1,param_2,param_3);
  }
  else if (uVar5 < 0x11) {
    uVar6 = 0xfc;
  }
  else {
    uVar6 = GASpecificConfig(param_1,param_2,param_3);
    bVar3 = FUN_00151cdc(param_1,2);
    param_2[0x1a] = bVar3;
    if (bVar3 != 0) {
      uVar6 = 0xfffffffb;
    }
  }
  if (((param_5 == '\0') && (iVar7 = faad_get_processed_bits(param_1), *param_2 != 5)) &&
     (0xf000000 < (iVar7 - iVar4) * 0x1000000 + param_4 * 0x8000000)) {
    uVar5 = param_1[2];
    if (uVar5 < 0xb) {
      uVar9 = (uint)param_1[1] >> (ulong)(uVar5 + 0x15 & 0x1f) |
              *param_1 << (ulong)(0xb - uVar5 & 0x1f) & 0x7ffU;
    }
    else {
      uVar9 = (uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x15;
    }
    if ((char)param_1[5] == '\0') {
      if (uVar5 < 0xc) {
        faad_flushbits_ex(param_1,0xb);
      }
      else {
        param_1[2] = uVar5 - 0xb;
      }
    }
    if (uVar9 == 0x2b7) {
      uVar5 = param_1[2];
      if (uVar5 < 5) {
        uVar9 = *param_1 << (ulong)(5 - uVar5 & 0x1f) & 0x1fU |
                (uint)param_1[1] >> (ulong)(uVar5 + 0x1b & 0x1f);
      }
      else {
        uVar9 = (uint)(*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x1b;
      }
      if ((char)param_1[5] == '\0') {
        if (uVar5 < 6) {
          faad_flushbits_ex(param_1,5);
        }
        else {
          param_1[2] = uVar5 - 5;
        }
      }
      if (uVar9 == 5) {
        bVar3 = FUN_00151d68(param_1);
        param_2[0x1b] = bVar3;
        if (bVar3 != 0) {
          *param_2 = 5;
          bVar3 = FUN_00151cdc(param_1,4);
          if (param_2[1] == bVar3) {
            param_2[0x1d] = 1;
          }
          param_2[1] = bVar3;
          if (bVar3 == 0xf) {
            uVar8 = FUN_00151cdc(param_1,0x18);
          }
          else {
            uVar8 = get_sample_rate();
          }
          *(ulong *)(param_2 + 8) = uVar8 & 0xffffffff;
        }
      }
    }
  }
  faad_endbits(param_1);
  return uVar6;
}

