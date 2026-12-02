// rea decompile_all
// name: sbrDecodeSingleFramePS
// address: 0x16e3f8
// body: available
// range: 0x16e3f8-0x16e7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16e7b4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sbrDecodeSingleFramePS
               (long param_1,undefined8 param_2,undefined8 param_3,char param_4,char param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  void *__dest;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_9868 [19456];
  undefined8 auStack_4c68 [2432];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  memset(auStack_4c68,0,0x4c00);
  memset(auStack_9868,0,0x4c00);
  if (param_1 == 0) {
    uVar9 = 0x14;
    goto LAB_0016e68c;
  }
  if ((*(char *)(param_1 + 0x30e4) != '\x03') && (*(char *)(param_1 + 0x30e4) != '\0')) {
    uVar9 = 0x15;
    goto LAB_0016e68c;
  }
  if (*(char *)(param_1 + 10) == '\0') {
    bVar7 = *(int *)(param_1 + 0x30e0) == 0;
  }
  else {
    if (*(char *)(param_1 + 0x30da) != '\0') {
      *(undefined1 *)(param_1 + 0x30cc) = 0xff;
    }
    bVar7 = true;
  }
  *(bool *)(param_1 + 9) = param_4 != '\0';
  if (*(long *)(param_1 + 0x3100) == 0) {
    uVar10 = 0x40;
    if (param_5 != '\0') {
      uVar10 = 0x20;
    }
    uVar9 = qmfs_init(uVar10);
    *(undefined8 *)(param_1 + 0x3100) = uVar9;
  }
  cVar8 = FUN_0016db48(param_1,param_2,auStack_4c68,0,bVar7);
  bVar4 = *(byte *)(param_1 + 0xd108);
  uVar14 = (ulong)bVar4;
  bVar5 = *(byte *)(param_1 + 0xd10b);
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + cVar8;
  uVar16 = uVar14;
  do {
    puVar11 = (undefined8 *)(param_1 + 0x3108 + (bVar5 + uVar16) * 0x200);
    uVar15 = uVar14 & 0xff;
    uVar2 = (int)uVar14 + 1;
    uVar14 = (ulong)uVar2;
    uVar2 = uVar2 & 0xff;
    uVar16 = (ulong)uVar2;
    uVar18 = puVar11[1];
    uVar9 = *puVar11;
    uVar20 = puVar11[3];
    uVar19 = puVar11[2];
    auStack_4c68[uVar15 * 0x40 + 4] = puVar11[4];
    auStack_4c68[uVar15 * 0x40 + 1] = uVar18;
    auStack_4c68[uVar15 * 0x40] = uVar9;
    auStack_4c68[uVar15 * 0x40 + 3] = uVar20;
    auStack_4c68[uVar15 * 0x40 + 2] = uVar19;
  } while (uVar2 < bVar4 + 6);
  ps_decode(*(undefined8 *)(param_1 + 0xd110),auStack_4c68,auStack_9868);
  if (param_5 == '\0') {
    sbr_qmf_synthesis_64(param_1,*(undefined8 *)(param_1 + 0x30f8),auStack_4c68,param_2);
    sbr_qmf_synthesis_64(param_1,*(undefined8 *)(param_1 + 0x3100),auStack_9868,param_3);
    cVar8 = *(char *)(param_1 + 0xd11a);
  }
  else {
    sbr_qmf_synthesis_32();
    sbr_qmf_synthesis_32(param_1,*(undefined8 *)(param_1 + 0x3100),auStack_9868,param_3);
    cVar8 = *(char *)(param_1 + 0xd11a);
  }
  if (cVar8 != '\0') {
    *(undefined1 *)(param_1 + 9) = 0;
  }
  if ((*(int *)(param_1 + 0x30e0) == 0) || (*(char *)(param_1 + 10) != '\0')) {
    uVar16 = (ulong)*(byte *)(param_1 + 0xd10a);
    if (*(byte *)(param_1 + 0xd10a) == 0) goto LAB_0016e614;
LAB_0016e5d0:
    uVar14 = 0;
    __dest = (void *)(param_1 + 0x3108);
    do {
      memmove(__dest,(void *)(param_1 + (uVar14 + *(byte *)(param_1 + 0xd108)) * 0x200 + 0x3108),
              0x200);
      uVar16 = (ulong)*(byte *)(param_1 + 0xd10a);
      uVar14 = uVar14 + 1;
      __dest = (void *)((long)__dest + 0x200);
    } while (uVar14 < uVar16);
    if (*(byte *)(param_1 + 0xd10a) < 0x28) goto LAB_0016e614;
  }
  else {
    *(undefined1 *)(param_1 + 0x30d4) = *(undefined1 *)(param_1 + 0xe);
    bVar4 = *(byte *)(param_1 + 0x262);
    *(undefined1 *)(param_1 + 0x30d7) = *(undefined1 *)(param_1 + 0xf);
    *(undefined1 *)(param_1 + 0x30d6) = *(undefined1 *)(param_1 + 0x30d5);
    *(byte *)(param_1 + 0x264) = bVar4;
    if ((ulong)bVar4 == 0) {
      uVar9 = 0x13;
      goto LAB_0016e68c;
    }
    bVar5 = *(byte *)(param_1 + 0x266);
    lVar12 = 0;
    lVar17 = (ulong)bVar4 * 2 + 0x328;
    *(undefined1 *)(param_1 + 0x286) = *(undefined1 *)(param_1 + (ulong)(bVar4 - 1) + 0x27a);
    puVar13 = (undefined4 *)(param_1 + 0x292c);
    do {
      puVar1 = (undefined2 *)(param_1 + lVar17);
      lVar3 = param_1 + lVar12;
      uVar10 = *(undefined4 *)(param_1 + (ulong)bVar5 * 4 + 0x1d28 + lVar12 * 4);
      lVar12 = lVar12 + 2;
      lVar17 = lVar17 + 10;
      *(undefined2 *)(lVar3 + 0x82a) = *puVar1;
      *puVar13 = uVar10;
      puVar13 = puVar13 + 1;
    } while (lVar12 != 0x62);
    *(undefined1 *)(param_1 + 0xd12d) = *(undefined1 *)(param_1 + 0xd12b);
    *(undefined8 *)(param_1 + 0x306d) = *(undefined8 *)(param_1 + 0x2fed);
    *(undefined8 *)(param_1 + 0x3065) = *(undefined8 *)(param_1 + 0x2fe5);
    *(undefined8 *)(param_1 + 0x304d) = *(undefined8 *)(param_1 + 0x2fcd);
    *(undefined8 *)(param_1 + 0x3045) = *(undefined8 *)(param_1 + 0x2fc5);
    *(undefined8 *)(param_1 + 0x305d) = *(undefined8 *)(param_1 + 0x2fdd);
    *(undefined8 *)(param_1 + 0x3055) = *(undefined8 *)(param_1 + 0x2fd5);
    *(undefined1 *)(param_1 + 0x3075) = *(undefined1 *)(param_1 + 0x2ff5);
    *(char *)(param_1 + 0x30d2) = -((int)*(char *)(param_1 + 0x2b2c) != (uint)bVar4);
    if (*(char *)(param_1 + 0xd10a) != '\0') goto LAB_0016e5d0;
    uVar16 = 0;
LAB_0016e614:
    puVar11 = (undefined8 *)(param_1 + uVar16 * 0x200 + 0x3108);
    do {
      uVar16 = uVar16 + 1;
      puVar11[5] = 0;
      puVar11[4] = 0;
      puVar11[7] = 0;
      puVar11[6] = 0;
      puVar11[9] = 0;
      puVar11[8] = 0;
      puVar11[0xb] = 0;
      puVar11[10] = 0;
      puVar11[0xd] = 0;
      puVar11[0xc] = 0;
      puVar11[0xf] = 0;
      puVar11[0xe] = 0;
      puVar11[0x11] = 0;
      puVar11[0x10] = 0;
      puVar11[0x13] = 0;
      puVar11[0x12] = 0;
      puVar11[0x15] = 0;
      puVar11[0x14] = 0;
      puVar11[0x17] = 0;
      puVar11[0x16] = 0;
      puVar11[0x19] = 0;
      puVar11[0x18] = 0;
      puVar11[0x1b] = 0;
      puVar11[0x1a] = 0;
      puVar11[0x1d] = 0;
      puVar11[0x1c] = 0;
      puVar11[0x1f] = 0;
      puVar11[0x1e] = 0;
      puVar11[0x21] = 0;
      puVar11[0x20] = 0;
      puVar11[0x23] = 0;
      puVar11[0x22] = 0;
      puVar11[0x25] = 0;
      puVar11[0x24] = 0;
      puVar11[0x27] = 0;
      puVar11[0x26] = 0;
      puVar11[0x29] = 0;
      puVar11[0x28] = 0;
      puVar11[0x2b] = 0;
      puVar11[0x2a] = 0;
      puVar11[0x2d] = 0;
      puVar11[0x2c] = 0;
      puVar11[0x2f] = 0;
      puVar11[0x2e] = 0;
      puVar11[0x31] = 0;
      puVar11[0x30] = 0;
      puVar11[0x33] = 0;
      puVar11[0x32] = 0;
      puVar11[0x35] = 0;
      puVar11[0x34] = 0;
      puVar11[0x37] = 0;
      puVar11[0x36] = 0;
      puVar11[0x39] = 0;
      puVar11[0x38] = 0;
      puVar11[0x3b] = 0;
      puVar11[0x3a] = 0;
      puVar11[0x3d] = 0;
      puVar11[0x3c] = 0;
      puVar11[0x3f] = 0;
      puVar11[0x3e] = 0;
      puVar11[1] = 0;
      *puVar11 = 0;
      puVar11[3] = 0;
      puVar11[2] = 0;
      puVar11 = puVar11 + 0x40;
    } while ((uVar16 & 0xff) != 0x28);
  }
  uVar9 = 0;
  *(int *)(param_1 + 0x30dc) = *(int *)(param_1 + 0x30dc) + 1;
LAB_0016e68c:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}

