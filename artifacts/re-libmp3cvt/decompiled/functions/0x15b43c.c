// rea decompile_all
// name: get_adif_header
// address: 0x15b43c
// body: available
// range: 0x15b43c-0x15b86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void get_adif_header(undefined1 *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  
  uVar3 = param_2[2];
  if ((char)param_2[5] == '\0') {
    if (uVar3 < 9) {
      faad_flushbits_ex(param_2,8);
      uVar3 = param_2[2];
      if ((char)param_2[5] != '\0') goto LAB_0015b464;
    }
    else {
      uVar3 = uVar3 - 8;
      param_2[2] = uVar3;
    }
    if (uVar3 < 9) {
      faad_flushbits_ex(param_2,8);
      uVar3 = param_2[2];
      if ((char)param_2[5] != '\0') goto LAB_0015b464;
    }
    else {
      uVar3 = uVar3 - 8;
      param_2[2] = uVar3;
    }
    if (uVar3 < 9) {
      faad_flushbits_ex(param_2,8);
      uVar3 = param_2[2];
      if ((char)param_2[5] != '\0') goto LAB_0015b464;
    }
    else {
      uVar3 = uVar3 - 8;
      param_2[2] = uVar3;
    }
    if (uVar3 < 9) {
      faad_flushbits_ex(param_2,8);
      uVar3 = param_2[2];
      goto LAB_0015b464;
    }
    uVar3 = uVar3 - 8;
  }
  else {
LAB_0015b464:
    if (uVar3 == 0) {
      uVar3 = param_2[1];
      if ((char)param_2[5] == '\0') {
        faad_flushbits_ex(param_2,1);
      }
      uVar3 = -((int)uVar3 >> 0x1f);
      *param_1 = (char)uVar3;
      goto joined_r0x0015b480;
    }
  }
  param_2[2] = uVar3 - 1;
  uVar3 = *param_2 >> (ulong)(uVar3 - 1 & 0x1f) & 1;
  *param_1 = (char)uVar3;
joined_r0x0015b480:
  if (uVar3 == 0) {
    uVar3 = param_2[2];
  }
  else {
    lVar6 = 1;
    do {
      uVar3 = param_2[2];
      if (uVar3 < 8) {
        bVar4 = (byte)(*param_2 << (ulong)(8 - uVar3 & 0x1f)) & 0xfe |
                (byte)(param_2[1] >> (ulong)(uVar3 & 0x1f | 0x18));
        cVar1 = (char)param_2[5];
      }
      else {
        bVar4 = (byte)((*param_2 << (ulong)(-uVar3 & 0x1f)) >> 0x18);
        cVar1 = (char)param_2[5];
      }
      if (cVar1 == '\0') {
        if (uVar3 < 9) {
          faad_flushbits_ex(param_2,8);
        }
        else {
          param_2[2] = uVar3 - 8;
        }
      }
      param_1[lVar6] = bVar4;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 10);
    param_1[10] = 0;
    uVar3 = param_2[2];
  }
  if (uVar3 == 0) {
    uVar2 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar3 = param_2[2];
    }
    else {
      uVar3 = 0;
    }
    param_1[0xb] = (byte)(uVar2 >> 0x1f);
  }
  else {
    uVar3 = uVar3 - 1;
    param_2[2] = uVar3;
    param_1[0xb] = (byte)(*param_2 >> (ulong)(uVar3 & 0x1f)) & 1;
  }
  if (uVar3 == 0) {
    uVar2 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar3 = param_2[2];
    }
    else {
      uVar3 = 0;
    }
    param_1[0xc] = (byte)(uVar2 >> 0x1f);
  }
  else {
    uVar3 = uVar3 - 1;
    param_2[2] = uVar3;
    param_1[0xc] = (byte)(*param_2 >> (ulong)(uVar3 & 0x1f)) & 1;
  }
  if (uVar3 == 0) {
    uVar2 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar3 = param_2[2];
    }
    else {
      uVar3 = 0;
    }
    bVar4 = (byte)(uVar2 >> 0x1f);
  }
  else {
    uVar3 = uVar3 - 1;
    param_2[2] = uVar3;
    bVar4 = (byte)(*param_2 >> (ulong)(uVar3 & 0x1f)) & 1;
  }
  param_1[0xd] = bVar4;
  if (uVar3 < 0x17) {
    uVar2 = *param_2 << (ulong)(0x17 - uVar3 & 0x1f) & 0x7fffff |
            param_2[1] >> (ulong)(uVar3 + 9 & 0x1f);
    cVar1 = (char)param_2[5];
  }
  else {
    uVar2 = (*param_2 << (ulong)(-uVar3 & 0x1f)) >> 9;
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar3 < 0x18) {
      faad_flushbits_ex(param_2,0x17);
      uVar3 = param_2[2];
    }
    else {
      param_2[2] = uVar3 - 0x17;
      uVar3 = uVar3 - 0x17;
    }
  }
  *(uint *)(param_1 + 0x10) = uVar2;
  if (uVar3 < 4) {
    bVar4 = (byte)(*param_2 << (ulong)(4 - uVar3 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar3 & 0x1f | 0x1c));
    cVar1 = (char)param_2[5];
  }
  else {
    bVar4 = (byte)((*param_2 << (ulong)(-uVar3 & 0x1f)) >> 0x1c);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar3 < 5) {
      faad_flushbits_ex(param_2,4);
    }
    else {
      param_2[2] = uVar3 - 4;
    }
  }
  bVar5 = 0;
  param_1[0x14] = bVar4;
  do {
    if (param_1[0xd] == '\0') {
      uVar2 = param_2[2];
      if (uVar2 < 0x14) {
        uVar3 = *param_2 << (ulong)(0x14 - uVar2 & 0x1f) & 0xfffff |
                param_2[1] >> (ulong)(uVar2 + 0xc & 0x1f);
        cVar1 = (char)param_2[5];
      }
      else {
        uVar3 = (*param_2 << (ulong)(-uVar2 & 0x1f)) >> 0xc;
        cVar1 = (char)param_2[5];
      }
      if (cVar1 == '\0') {
        if (uVar2 < 0x15) {
          faad_flushbits_ex(param_2,0x14);
        }
        else {
          param_2[2] = uVar2 - 0x14;
        }
      }
    }
    else {
      uVar3 = 0;
    }
    *(uint *)(param_1 + 0x18) = uVar3;
    FUN_00158e38(param_1 + (ulong)bVar5 * 0x1d7 + 0x1c,param_2);
    bVar5 = bVar5 + 1;
  } while (bVar5 <= (byte)param_1[0x14]);
  return;
}

