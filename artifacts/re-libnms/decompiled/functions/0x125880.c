// rea decompile_all
// name: FUN_00125880
// address: 0x125880
// body: available
// range: 0x125880-0x125acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00125880(long param_1,ulong *param_2)

{
  uint uVar1;
  size_t sVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < 0x10) {
    uVar5 = 1;
  }
  else if (uVar1 < 0x800) {
    uVar5 = 2;
  }
  else if (uVar1 < 0x40000) {
    uVar5 = 3;
  }
  else {
    uVar5 = 4;
    if (uVar1 >> 0x19 != 0) {
      uVar5 = 5;
    }
  }
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 0xd:
    uVar1 = (uint)*param_2;
    if (-1 < (int)uVar1) goto joined_r0x0012594c;
    lVar4 = 10;
    goto LAB_00125abc;
  case 1:
    uVar1 = (uint)*param_2 << 1 ^ (int)(uint)*param_2 >> 0x1f;
    goto joined_r0x0012594c;
  case 2:
  case 7:
  case 10:
    uVar5 = uVar5 + 4;
    break;
  case 3:
  case 8:
    uVar3 = *param_2;
    goto LAB_00125940;
  case 4:
    uVar3 = *param_2 << 1 ^ (long)*param_2 >> 0x3f;
LAB_00125940:
    if (uVar3 >> 0x20 == 0) {
      uVar1 = (uint)uVar3;
      goto joined_r0x0012594c;
    }
    if (uVar3 >> 0x23 == 0) {
      lVar4 = 5;
    }
    else if (uVar3 >> 0x2a == 0) {
      lVar4 = 6;
    }
    else if (uVar3 >> 0x31 == 0) {
      lVar4 = 7;
    }
    else if (uVar3 >> 0x38 == 0) {
      lVar4 = 8;
    }
    else {
      lVar4 = 9;
      if ((long)uVar3 < 0) {
        lVar4 = 10;
      }
    }
    goto LAB_00125abc;
  case 5:
  case 9:
  case 0xb:
    uVar5 = uVar5 | 8;
    break;
  case 6:
    uVar1 = (uint)*param_2;
joined_r0x0012594c:
    if (uVar1 < 0x80) {
      lVar4 = 1;
    }
    else if (uVar1 < 0x4000) {
      lVar4 = 2;
    }
    else if (uVar1 < 0x200000) {
      lVar4 = 3;
    }
    else {
      lVar4 = 4;
      if (uVar1 >> 0x1c != 0) {
        lVar4 = 5;
      }
    }
LAB_00125abc:
    uVar5 = lVar4 + uVar5;
    break;
  case 0xc:
    uVar5 = uVar5 + 1;
    break;
  case 0xe:
    sVar2 = 0;
    if ((char *)*param_2 == (char *)0x0) goto LAB_001259dc;
    sVar2 = strlen((char *)*param_2);
LAB_001259d4:
    uVar1 = (uint)sVar2;
    if (uVar1 < 0x80) goto LAB_001259dc;
    if (uVar1 < 0x4000) {
      lVar4 = 2;
    }
    else if (uVar1 < 0x200000) {
      lVar4 = 3;
    }
    else {
      lVar4 = 4;
      if (uVar1 >> 0x1c != 0) {
        lVar4 = 5;
      }
    }
    goto LAB_001259e0;
  case 0xf:
    uVar1 = (uint)*param_2;
    if (uVar1 < 0x80) {
      lVar4 = 1;
    }
    else if (uVar1 < 0x4000) {
      lVar4 = 2;
    }
    else if (uVar1 < 0x200000) {
      lVar4 = 3;
    }
    else {
      lVar4 = 4;
      if (uVar1 >> 0x1c != 0) {
        lVar4 = 5;
      }
    }
    uVar5 = *param_2 + uVar5 + lVar4;
    break;
  case 0x10:
    sVar2 = 0;
    if (*param_2 != 0) {
      sVar2 = FUN_001251e8();
      goto LAB_001259d4;
    }
LAB_001259dc:
    lVar4 = 1;
LAB_001259e0:
    uVar5 = sVar2 + uVar5 + lVar4;
    break;
  default:
    uVar5 = 0;
  }
  return uVar5;
}

