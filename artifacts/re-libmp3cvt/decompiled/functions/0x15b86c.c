// rea decompile_all
// name: adts_frame
// address: 0x15b86c
// body: available
// range: 0x15b86c-0x15bf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 adts_frame(undefined2 *param_1,uint *param_2)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  
  uVar9 = 0;
  while( true ) {
    uVar4 = param_2[2];
    if (uVar4 < 0xc) {
      uVar6 = *param_2;
      uVar7 = uVar6 << (ulong)(0xc - uVar4 & 0x1f) & 0xfff |
              param_2[1] >> (ulong)(uVar4 + 0x14 & 0x1f);
    }
    else {
      uVar6 = *param_2;
      uVar7 = (uVar6 << (ulong)(-uVar4 & 0x1f)) >> 0x14;
    }
    *param_1 = (short)uVar7;
    if (uVar7 == 0xfff) break;
    if ((char)param_2[5] == '\0') {
      if (uVar4 < 9) {
        faad_flushbits_ex(param_2,8);
      }
      else {
        param_2[2] = uVar4 - 8;
      }
    }
    bVar3 = 0x2fe < uVar9;
    uVar9 = uVar9 + 1;
    if (bVar3) {
      return 5;
    }
  }
  if ((char)param_2[5] == '\0') {
    if (0xc < uVar4) {
      uVar4 = uVar4 - 0xc;
      goto LAB_0015b934;
    }
    faad_flushbits_ex(param_2,0xc);
    uVar4 = param_2[2];
    if (uVar4 != 0) goto LAB_0015b918;
LAB_0015b95c:
    uVar9 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar4 = param_2[2];
    }
    else {
      uVar4 = 0;
    }
    bVar5 = (byte)(uVar9 >> 0x1f);
  }
  else {
    if (uVar4 == 0) goto LAB_0015b95c;
LAB_0015b918:
    uVar6 = *param_2;
LAB_0015b934:
    uVar4 = uVar4 - 1;
    param_2[2] = uVar4;
    bVar5 = (byte)(uVar6 >> (ulong)(uVar4 & 0x1f)) & 1;
  }
  uVar9 = uVar4 - 2;
  *(byte *)(param_1 + 1) = bVar5;
  if (uVar4 < 2) {
    uVar6 = *param_2;
    bVar5 = (byte)(uVar6 << (ulong)(2 - uVar4 & 0x1f)) & 2 |
            (byte)(param_2[1] >> (ulong)(uVar4 & 0x1f | 0x1e));
    bVar8 = bVar5;
    if ((char)param_2[5] == '\0') goto LAB_0015b9e0;
LAB_0015b9b8:
    *(byte *)((long)param_1 + 3) = bVar5;
    uVar9 = uVar4;
    if (uVar4 == 0) goto LAB_0015ba1c;
LAB_0015b9c0:
    uVar6 = *param_2;
LAB_0015b9f0:
    uVar9 = uVar9 - 1;
    param_2[2] = uVar9;
    bVar5 = (byte)(uVar6 >> (ulong)(uVar9 & 0x1f)) & 1;
  }
  else {
    uVar6 = *param_2;
    bVar5 = (byte)((uVar6 << (ulong)(-uVar4 & 0x1f)) >> 0x18);
    bVar8 = bVar5 >> 6;
    bVar5 = bVar5 >> 6;
    if ((char)param_2[5] != '\0') goto LAB_0015b9b8;
LAB_0015b9e0:
    if (2 < uVar4) {
      *(byte *)((long)param_1 + 3) = bVar8;
      goto LAB_0015b9f0;
    }
    faad_flushbits_ex(param_2,2);
    uVar9 = param_2[2];
    *(byte *)((long)param_1 + 3) = bVar8;
    if (uVar9 != 0) goto LAB_0015b9c0;
LAB_0015ba1c:
    uVar4 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar9 = param_2[2];
    }
    else {
      uVar9 = 0;
    }
    bVar5 = (byte)(uVar4 >> 0x1f);
  }
  *(byte *)(param_1 + 2) = bVar5;
  if (uVar9 < 2) {
    bVar5 = (byte)(*param_2 << (ulong)(2 - uVar9 & 0x1f)) & 2 |
            (byte)(param_2[1] >> (ulong)(uVar9 & 0x1f | 0x1e));
    cVar1 = (char)param_2[5];
  }
  else {
    bVar5 = (byte)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x1e);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar9 < 3) {
      faad_flushbits_ex(param_2,2);
      uVar9 = param_2[2];
    }
    else {
      param_2[2] = uVar9 - 2;
      uVar9 = uVar9 - 2;
    }
  }
  uVar4 = uVar9 - 4;
  *(byte *)((long)param_1 + 5) = bVar5;
  if (uVar9 < 4) {
    uVar6 = *param_2;
    bVar5 = (byte)(uVar6 << (ulong)(4 - uVar9 & 0x1f)) & 0xe |
            (byte)(param_2[1] >> (ulong)(uVar9 & 0x1f | 0x1c));
    bVar8 = bVar5;
    if ((char)param_2[5] == '\0') goto LAB_0015bb14;
LAB_0015baec:
    *(byte *)(param_1 + 3) = bVar5;
    uVar4 = uVar9;
    if (uVar9 == 0) goto LAB_0015bb50;
LAB_0015baf4:
    uVar6 = *param_2;
LAB_0015bb24:
    uVar4 = uVar4 - 1;
    param_2[2] = uVar4;
    bVar5 = (byte)(uVar6 >> (ulong)(uVar4 & 0x1f)) & 1;
  }
  else {
    uVar6 = *param_2;
    bVar5 = (byte)((uVar6 << (ulong)(-uVar9 & 0x1f)) >> 0x18);
    bVar8 = bVar5 >> 4;
    bVar5 = bVar5 >> 4;
    if ((char)param_2[5] != '\0') goto LAB_0015baec;
LAB_0015bb14:
    if (4 < uVar9) {
      *(byte *)(param_1 + 3) = bVar8;
      goto LAB_0015bb24;
    }
    faad_flushbits_ex(param_2,4);
    uVar4 = param_2[2];
    *(byte *)(param_1 + 3) = bVar8;
    if (uVar4 != 0) goto LAB_0015baf4;
LAB_0015bb50:
    uVar9 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar4 = param_2[2];
    }
    else {
      uVar4 = 0;
    }
    bVar5 = (byte)(uVar9 >> 0x1f);
  }
  uVar9 = uVar4 - 3;
  *(byte *)((long)param_1 + 7) = bVar5;
  if (uVar4 < 3) {
    uVar6 = *param_2;
    bVar5 = (byte)((uVar6 & (-1 << (ulong)(uVar4 & 0x1f) ^ 0xffffffffU)) <<
                  (ulong)((uVar4 ^ 3) & 0x1f)) |
            (byte)((param_2[1] >> 1) >> (ulong)((uVar4 ^ 0x1c) & 0x1f));
    bVar8 = bVar5;
    if ((char)param_2[5] == '\0') goto LAB_0015bbdc;
LAB_0015bbb4:
    *(byte *)(param_1 + 4) = bVar5;
    uVar9 = uVar4;
joined_r0x0015bc30:
    if (uVar9 == 0) {
      uVar4 = param_2[1];
      if ((char)param_2[5] == '\0') {
        faad_flushbits_ex(param_2,1);
        uVar9 = param_2[2];
      }
      else {
        uVar9 = 0;
      }
      *(byte *)((long)param_1 + 9) = (byte)(uVar4 >> 0x1f);
      goto joined_r0x0015bc60;
    }
    uVar6 = *param_2;
  }
  else {
    uVar6 = *param_2;
    bVar5 = (byte)((uVar6 << (ulong)(-uVar4 & 0x1f)) >> 0x18);
    bVar8 = bVar5 >> 5;
    bVar5 = bVar5 >> 5;
    if ((char)param_2[5] != '\0') goto LAB_0015bbb4;
LAB_0015bbdc:
    if (uVar4 < 4) {
      faad_flushbits_ex(param_2,3);
      uVar9 = param_2[2];
      *(byte *)(param_1 + 4) = bVar8;
      goto joined_r0x0015bc30;
    }
    *(byte *)(param_1 + 4) = bVar8;
  }
  uVar9 = uVar9 - 1;
  param_2[2] = uVar9;
  *(byte *)((long)param_1 + 9) = (byte)(uVar6 >> (ulong)(uVar9 & 0x1f)) & 1;
joined_r0x0015bc60:
  if (uVar9 == 0) {
    uVar9 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
    }
    bVar5 = (byte)(uVar9 >> 0x1f);
  }
  else {
    param_2[2] = uVar9 - 1;
    bVar5 = (byte)(*param_2 >> (ulong)(uVar9 - 1 & 0x1f)) & 1;
  }
  *(byte *)(param_1 + 5) = bVar5;
  if ((*(char *)(param_1 + 0xb) == '\x01') && (*(char *)(param_1 + 1) == '\0')) {
    uVar9 = param_2[2];
    if (uVar9 < 2) {
      bVar5 = (byte)(*param_2 << (ulong)(2 - uVar9 & 0x1f)) & 2 |
              (byte)(param_2[1] >> (ulong)(uVar9 & 0x1f | 0x1e));
      cVar1 = (char)param_2[5];
    }
    else {
      bVar5 = (byte)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x1e);
      cVar1 = (char)param_2[5];
    }
    if (cVar1 == '\0') {
      if (uVar9 < 3) {
        faad_flushbits_ex(param_2,2);
      }
      else {
        param_2[2] = uVar9 - 2;
      }
    }
    *(byte *)((long)param_1 + 0xb) = bVar5;
    uVar9 = param_2[2];
  }
  else {
    uVar9 = param_2[2];
  }
  if (uVar9 == 0) {
    uVar4 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar9 = param_2[2];
    }
    else {
      uVar9 = 0;
    }
    *(byte *)(param_1 + 6) = (byte)(uVar4 >> 0x1f);
  }
  else {
    uVar9 = uVar9 - 1;
    param_2[2] = uVar9;
    *(byte *)(param_1 + 6) = (byte)(*param_2 >> (ulong)(uVar9 & 0x1f)) & 1;
  }
  if (uVar9 == 0) {
    uVar4 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar9 = param_2[2];
    }
    else {
      uVar9 = 0;
    }
    bVar5 = (byte)(uVar4 >> 0x1f);
  }
  else {
    uVar9 = uVar9 - 1;
    param_2[2] = uVar9;
    bVar5 = (byte)(*param_2 >> (ulong)(uVar9 & 0x1f)) & 1;
  }
  *(byte *)((long)param_1 + 0xd) = bVar5;
  if (uVar9 < 0xd) {
    uVar2 = (ushort)(*param_2 << (ulong)(0xd - uVar9 & 0x1f)) & 0x1fff |
            (ushort)(param_2[1] >> (ulong)(uVar9 + 0x13 & 0x1f));
    cVar1 = (char)param_2[5];
  }
  else {
    uVar2 = (ushort)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x13);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar9 < 0xe) {
      faad_flushbits_ex(param_2,0xd);
      uVar9 = param_2[2];
    }
    else {
      param_2[2] = uVar9 - 0xd;
      uVar9 = uVar9 - 0xd;
    }
  }
  param_1[7] = uVar2;
  if (uVar9 < 0xb) {
    uVar2 = (ushort)(*param_2 << (ulong)(0xb - uVar9 & 0x1f)) & 0x7ff |
            (ushort)(param_2[1] >> (ulong)(uVar9 + 0x15 & 0x1f));
    cVar1 = (char)param_2[5];
  }
  else {
    uVar2 = (ushort)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x15);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar9 < 0xc) {
      faad_flushbits_ex(param_2,0xb);
      uVar9 = param_2[2];
    }
    else {
      param_2[2] = uVar9 - 0xb;
      uVar9 = uVar9 - 0xb;
    }
  }
  param_1[8] = uVar2;
  if (uVar9 < 2) {
    bVar5 = (byte)(*param_2 << (ulong)(2 - uVar9 & 0x1f)) & 2 |
            (byte)(param_2[1] >> (ulong)(uVar9 & 0x1f | 0x1e));
    cVar1 = (char)param_2[5];
  }
  else {
    bVar5 = (byte)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x1e);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar9 < 3) {
      faad_flushbits_ex(param_2,2);
    }
    else {
      param_2[2] = uVar9 - 2;
    }
  }
  *(byte *)(param_1 + 9) = bVar5;
  if (*(char *)(param_1 + 2) != '\0') {
    return 0;
  }
  uVar9 = param_2[2];
  if (uVar9 < 0x10) {
    uVar2 = (ushort)(*param_2 << (ulong)(0x10 - uVar9 & 0x1f)) & 0xfffe |
            (ushort)(param_2[1] >> (ulong)(uVar9 & 0x1f | 0x10));
    cVar1 = (char)param_2[5];
  }
  else {
    uVar2 = (ushort)((*param_2 << (ulong)(-uVar9 & 0x1f)) >> 0x10);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar9 < 0x11) {
      faad_flushbits_ex(param_2,0x10);
    }
    else {
      param_2[2] = uVar9 - 0x10;
    }
  }
  param_1[10] = uVar2;
  return 0;
}

