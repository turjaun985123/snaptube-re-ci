// rea decompile_all
// name: shine_initialise
// address: 0x178898
// body: available
// range: 0x178898-0x178bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * shine_initialise(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  double dVar10;
  
  iVar3 = param_1[1];
  if ((iVar3 == 0xac44 || iVar3 == 48000) || iVar3 == 32000) {
    uVar6 = 3;
  }
  else {
    uVar6 = 2;
    if ((((iVar3 != 0x5622) && (iVar3 != 24000)) && (iVar3 != 16000)) &&
       (((uVar6 = 0, iVar3 != 0x2b11 && (iVar3 != 12000)) && (iVar3 != 8000)))) {
      return (int *)0x0;
    }
  }
  iVar3 = shine_find_bitrate_index(param_1[3],uVar6);
  if (iVar3 < 0) {
    return (int *)0x0;
  }
  bVar1 = true;
  piVar5 = calloc(1,0x17698);
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
  shine_subband_initialise(piVar5);
  shine_mdct_initialise(piVar5);
  shine_loop_initialise(piVar5);
  iVar3 = *param_1;
  iVar8 = param_1[1];
  uVar6 = *(undefined8 *)(param_1 + 5);
  piVar5[3] = 1;
  piVar5[0x15] = 0;
  *piVar5 = iVar3;
  piVar5[1] = iVar8;
  iVar3 = param_1[2];
  *(undefined8 *)(piVar5 + 0x16) = uVar6;
  uVar9 = *(ulong *)(param_1 + 3);
  piVar5[5] = iVar3;
  piVar5[0x21ae] = 0;
  piVar5[0x21af] = 0;
  *(ulong *)(piVar5 + 6) = uVar9;
  piVar5[0x13] = 0;
  piVar5[0x14] = 0;
  piVar5[10] = 8;
  if (iVar8 == 0xac44) {
    iVar3 = 0;
  }
  else if (iVar8 == 48000) {
    bVar1 = true;
    iVar3 = 1;
  }
  else if (iVar8 == 32000) {
    iVar3 = 2;
    bVar1 = true;
  }
  else if (iVar8 == 0x5622) {
    bVar1 = false;
    iVar3 = 3;
  }
  else if (iVar8 == 24000) {
    bVar1 = false;
    iVar3 = 4;
  }
  else {
    if (iVar8 != 16000) {
      if (iVar8 == 0x2b11) {
        iVar3 = 6;
      }
      else if (iVar8 == 12000) {
        iVar3 = 7;
      }
      else {
        iVar3 = 8;
        if (iVar8 != 8000) {
          iVar3 = -1;
        }
      }
      uVar7 = 0;
      piVar5[0x12] = iVar3;
      bVar1 = iVar3 < 3;
      goto LAB_00178a38;
    }
    bVar1 = false;
    iVar3 = 5;
  }
  piVar5[0x12] = iVar3;
  uVar7 = 2;
LAB_00178a38:
  uVar2 = 3;
  if (!bVar1) {
    uVar2 = uVar7;
  }
  piVar5[2] = uVar2;
  iVar4 = shine_find_bitrate_index(uVar9 & 0xffffffff,uVar2);
  iVar3 = *(int *)(&UNK_0011a660 + (ulong)uVar2 * 4);
  piVar5[4] = iVar3;
  dVar10 = (double)(int)uVar9 * 1000.0 * 0.125 * (((double)iVar3 * 576.0) / (double)iVar8);
  iVar3 = (int)dVar10;
  piVar5[0x10] = iVar3;
  piVar5[0x11] = iVar4;
  dVar10 = dVar10 - (double)iVar3;
  *(double *)(piVar5 + 0xc) = dVar10;
  *(double *)(piVar5 + 0xe) = -dVar10;
  if (dVar10 == 0.0) {
    piVar5[8] = 0;
  }
  shine_open_bit_stream(piVar5 + 0x18,0x1000);
  piVar5[0x82] = 0;
  piVar5[0x83] = 0;
  iVar3 = 0xa8;
  if (*piVar5 != 1) {
    iVar3 = 0x120;
  }
  iVar8 = 0x68;
  if (*piVar5 != 1) {
    iVar8 = 0xa8;
  }
  piVar5[0x20] = 0;
  piVar5[0x21] = 0;
  piVar5[0x1e] = 0;
  piVar5[0x1f] = 0;
  piVar5[0x44] = 0;
  piVar5[0x45] = 0;
  piVar5[0x42] = 0;
  piVar5[0x43] = 0;
  piVar5[0x48] = 0;
  piVar5[0x49] = 0;
  piVar5[0x46] = 0;
  piVar5[0x47] = 0;
  piVar5[0x4c] = 0;
  piVar5[0x4d] = 0;
  piVar5[0x4a] = 0;
  piVar5[0x4b] = 0;
  piVar5[0x50] = 0;
  piVar5[0x51] = 0;
  piVar5[0x4e] = 0;
  piVar5[0x4f] = 0;
  piVar5[0x54] = 0;
  piVar5[0x55] = 0;
  piVar5[0x52] = 0;
  piVar5[0x53] = 0;
  piVar5[0x58] = 0;
  piVar5[0x59] = 0;
  piVar5[0x56] = 0;
  piVar5[0x57] = 0;
  piVar5[0x5c] = 0;
  piVar5[0x5d] = 0;
  piVar5[0x5a] = 0;
  piVar5[0x5b] = 0;
  piVar5[0x60] = 0;
  piVar5[0x61] = 0;
  piVar5[0x5e] = 0;
  piVar5[0x5f] = 0;
  piVar5[100] = 0;
  piVar5[0x65] = 0;
  piVar5[0x62] = 0;
  piVar5[99] = 0;
  piVar5[0x68] = 0;
  piVar5[0x69] = 0;
  piVar5[0x66] = 0;
  piVar5[0x67] = 0;
  piVar5[0x6c] = 0;
  piVar5[0x6d] = 0;
  piVar5[0x6a] = 0;
  piVar5[0x6b] = 0;
  piVar5[0x70] = 0;
  piVar5[0x71] = 0;
  piVar5[0x6e] = 0;
  piVar5[0x6f] = 0;
  piVar5[0x74] = 0;
  piVar5[0x75] = 0;
  piVar5[0x72] = 0;
  piVar5[0x73] = 0;
  piVar5[0x78] = 0;
  piVar5[0x79] = 0;
  piVar5[0x76] = 0;
  piVar5[0x77] = 0;
  piVar5[0x7c] = 0;
  piVar5[0x7d] = 0;
  piVar5[0x7a] = 0;
  piVar5[0x7b] = 0;
  piVar5[0x80] = 0;
  piVar5[0x81] = 0;
  piVar5[0x7e] = 0;
  piVar5[0x7f] = 0;
  if (piVar5[4] != 2) {
    iVar3 = iVar8;
  }
  piVar5[0x40] = 0;
  piVar5[0x41] = 0;
  piVar5[0x3e] = 0;
  piVar5[0x3f] = 0;
  piVar5[0x3c] = 0;
  piVar5[0x3d] = 0;
  piVar5[0x3a] = 0;
  piVar5[0x3b] = 0;
  piVar5[0x38] = 0;
  piVar5[0x39] = 0;
  piVar5[0x36] = 0;
  piVar5[0x37] = 0;
  piVar5[0x34] = 0;
  piVar5[0x35] = 0;
  piVar5[0x32] = 0;
  piVar5[0x33] = 0;
  piVar5[0x30] = 0;
  piVar5[0x31] = 0;
  piVar5[0x2e] = 0;
  piVar5[0x2f] = 0;
  piVar5[0x2c] = 0;
  piVar5[0x2d] = 0;
  piVar5[0x2a] = 0;
  piVar5[0x2b] = 0;
  piVar5[0x28] = 0;
  piVar5[0x29] = 0;
  piVar5[0x26] = 0;
  piVar5[0x27] = 0;
  piVar5[0x24] = 0;
  piVar5[0x25] = 0;
  piVar5[0x22] = 0;
  piVar5[0x23] = 0;
  piVar5[0x84] = iVar3;
  return piVar5;
}

