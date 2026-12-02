// rea decompile_all
// name: rvlc_scale_factor_data
// address: 0x161608
// body: available
// range: 0x161608-0x161947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rvlc_scale_factor_data(long param_1,uint *param_2)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  
  if (param_2[2] == 0) {
    uVar5 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
      uVar4 = param_2[2];
    }
    else {
      uVar4 = 0;
    }
    bVar6 = (byte)(uVar5 >> 0x1f);
  }
  else {
    uVar4 = param_2[2] - 1;
    param_2[2] = uVar4;
    bVar6 = (byte)(*param_2 >> (ulong)(uVar4 & 0x1f)) & 1;
  }
  *(byte *)(param_1 + 0x28cb) = bVar6;
  if (uVar4 < 8) {
    bVar6 = (byte)(*param_2 << (ulong)(8 - uVar4 & 0x1f)) & 0xfe |
            (byte)(param_2[1] >> (ulong)(uVar4 & 0x1f | 0x18));
    cVar1 = (char)param_2[5];
  }
  else {
    bVar6 = (byte)((*param_2 << (ulong)(-uVar4 & 0x1f)) >> 0x18);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    if (uVar4 < 9) {
      faad_flushbits_ex(param_2,8);
      uVar4 = param_2[2];
    }
    else {
      param_2[2] = uVar4 - 8;
      uVar4 = uVar4 - 8;
    }
  }
  *(byte *)(param_1 + 0x28cc) = bVar6;
  uVar5 = 0xb;
  if (*(char *)(param_1 + 4) != '\x02') {
    uVar5 = 9;
  }
  if (uVar4 < uVar5) {
    uVar7 = (ushort)((*param_2 & (-1 << (ulong)(uVar4 & 0x1f) ^ 0xffffffffU)) <<
                    (ulong)(uVar5 - uVar4 & 0x1f)) |
            (ushort)((param_2[1] >> 1) >> (ulong)(~(uVar5 - uVar4) & 0x1f));
    cVar1 = (char)param_2[5];
  }
  else {
    uVar7 = (ushort)((*param_2 << (ulong)(-uVar4 & 0x1f)) >> (ulong)(-uVar5 & 0x1f));
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    bVar3 = uVar4 < uVar5;
    uVar4 = uVar4 - uVar5;
    if (bVar3 || uVar4 == 0) {
      faad_flushbits_ex(param_2);
      uVar4 = param_2[2];
    }
    else {
      param_2[2] = uVar4;
    }
  }
  *(ushort *)(param_1 + 0x28ce) = uVar7;
  if (*(char *)(param_1 + 0x234d) != '\0') {
    if (uVar4 < 9) {
      uVar2 = (ushort)(*param_2 << (ulong)(9 - uVar4 & 0x1f)) & 0x1ff |
              (ushort)(param_2[1] >> (ulong)(uVar4 + 0x17 & 0x1f));
      cVar1 = (char)param_2[5];
    }
    else {
      uVar2 = (ushort)((*param_2 << (ulong)(-uVar4 & 0x1f)) >> 0x17);
      cVar1 = (char)param_2[5];
    }
    if (cVar1 == '\0') {
      if (uVar4 < 10) {
        faad_flushbits_ex(param_2,9);
        uVar7 = *(ushort *)(param_1 + 0x28ce);
        uVar4 = param_2[2];
      }
      else {
        param_2[2] = uVar4 - 9;
        uVar4 = uVar4 - 9;
      }
    }
    *(ushort *)(param_1 + 0x28d0) = uVar2;
    *(ushort *)(param_1 + 0x28ce) = uVar7 - 9;
  }
  if (uVar4 == 0) {
    uVar5 = param_2[1];
    if ((char)param_2[5] == '\0') {
      faad_flushbits_ex(param_2,1);
    }
    uVar5 = -((int)uVar5 >> 0x1f);
    *(char *)(param_1 + 0x28d2) = (char)uVar5;
  }
  else {
    param_2[2] = uVar4 - 1;
    uVar5 = *param_2 >> (ulong)(uVar4 - 1 & 0x1f) & 1;
    *(char *)(param_1 + 0x28d2) = (char)uVar5;
  }
  if (uVar5 != 0) {
    uVar5 = param_2[2];
    if (uVar5 < 8) {
      bVar6 = (byte)(*param_2 << (ulong)(8 - uVar5 & 0x1f)) & 0xfe |
              (byte)(param_2[1] >> (ulong)(uVar5 & 0x1f | 0x18));
      cVar1 = (char)param_2[5];
    }
    else {
      bVar6 = (byte)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x18);
      cVar1 = (char)param_2[5];
    }
    if (cVar1 == '\0') {
      if (uVar5 < 9) {
        faad_flushbits_ex(param_2,8);
      }
      else {
        param_2[2] = uVar5 - 8;
      }
    }
    *(byte *)(param_1 + 0x28d3) = bVar6;
  }
  if (*(char *)(param_1 + 0x234d) != '\0') {
    uVar5 = param_2[2];
    if (uVar5 < 9) {
      uVar7 = (ushort)(*param_2 << (ulong)(9 - uVar5 & 0x1f)) & 0x1ff |
              (ushort)(param_2[1] >> (ulong)(uVar5 + 0x17 & 0x1f));
      cVar1 = (char)param_2[5];
    }
    else {
      uVar7 = (ushort)((*param_2 << (ulong)(-uVar5 & 0x1f)) >> 0x17);
      cVar1 = (char)param_2[5];
    }
    if (cVar1 == '\0') {
      if (uVar5 < 10) {
        faad_flushbits_ex(param_2,9);
      }
      else {
        param_2[2] = uVar5 - 9;
      }
    }
    *(ushort *)(param_1 + 0x28d4) = uVar7;
  }
  return 0;
}

