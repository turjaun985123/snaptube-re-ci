// rea decompile_all
// name: sbrDecodeCoupleFrame
// address: 0x16d6c0
// body: available
// range: 0x16d6c0-0x16db47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16db44 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sbrDecodeCoupleFrame
               (long param_1,undefined8 param_2,undefined8 param_3,char param_4,char param_5)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  bool bVar10;
  char cVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  void *pvVar18;
  ulong uVar19;
  undefined1 auStack_4068 [16384];
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  if (param_1 == 0) {
    uVar12 = 0x14;
    goto LAB_0016d980;
  }
  if (*(char *)(param_1 + 0x30e4) != '\x01') {
    uVar12 = 0x15;
    goto LAB_0016d980;
  }
  if (*(char *)(param_1 + 10) == '\0') {
    bVar10 = *(int *)(param_1 + 0x30e0) == 0;
  }
  else {
    if (*(char *)(param_1 + 0x30da) != '\0') {
      *(undefined1 *)(param_1 + 0x30cc) = 0xff;
    }
    bVar10 = true;
  }
  *(bool *)(param_1 + 9) = param_4 != '\0';
  cVar11 = FUN_0016db48(param_1,param_2,auStack_4068,0,bVar10);
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + cVar11;
  if (param_5 == '\0') {
    sbr_qmf_synthesis_64(param_1,*(undefined8 *)(param_1 + 0x30f8),auStack_4068,param_2);
  }
  else {
    sbr_qmf_synthesis_32();
  }
  cVar11 = FUN_0016db48(param_1,param_3,auStack_4068,1,bVar10);
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + cVar11;
  if (param_5 == '\0') {
    sbr_qmf_synthesis_64(param_1,*(undefined8 *)(param_1 + 0x3100),auStack_4068,param_3);
    cVar11 = *(char *)(param_1 + 0xd11a);
  }
  else {
    sbr_qmf_synthesis_32();
    cVar11 = *(char *)(param_1 + 0xd11a);
  }
  if (cVar11 != '\0') {
    *(undefined1 *)(param_1 + 9) = 0;
  }
  if ((*(int *)(param_1 + 0x30e0) != 0) && (*(char *)(param_1 + 10) == '\0')) {
    uVar4 = *(undefined1 *)(param_1 + 0xe);
    uVar5 = *(undefined1 *)(param_1 + 0xf);
    uVar6 = *(undefined1 *)(param_1 + 0x30d5);
    bVar7 = *(byte *)(param_1 + 0x262);
    *(undefined1 *)(param_1 + 0x30d4) = uVar4;
    *(undefined1 *)(param_1 + 0x30d7) = uVar5;
    *(undefined1 *)(param_1 + 0x30d6) = uVar6;
    *(byte *)(param_1 + 0x264) = bVar7;
    if ((ulong)bVar7 != 0) {
      bVar8 = *(byte *)(param_1 + 0x266);
      lVar16 = 0;
      lVar17 = (ulong)bVar7 * 2 + 0x328;
      *(undefined1 *)(param_1 + 0x286) = *(undefined1 *)(param_1 + (ulong)(bVar7 - 1) + 0x27a);
      puVar15 = (undefined4 *)(param_1 + 0x292c);
      do {
        puVar1 = (undefined2 *)(param_1 + lVar17);
        lVar2 = param_1 + lVar16;
        uVar3 = *(undefined4 *)(param_1 + (ulong)bVar8 * 4 + 0x1d28 + lVar16 * 4);
        lVar16 = lVar16 + 2;
        lVar17 = lVar17 + 10;
        *(undefined2 *)(lVar2 + 0x82a) = *puVar1;
        *puVar15 = uVar3;
        puVar15 = puVar15 + 1;
      } while (lVar16 != 0x62);
      *(undefined1 *)(param_1 + 0x30d4) = uVar4;
      bVar8 = *(byte *)(param_1 + 0x263);
      *(undefined1 *)(param_1 + 0xd12d) = *(undefined1 *)(param_1 + 0xd12b);
      *(undefined8 *)(param_1 + 0x304d) = *(undefined8 *)(param_1 + 0x2fcd);
      *(undefined8 *)(param_1 + 0x3045) = *(undefined8 *)(param_1 + 0x2fc5);
      *(undefined8 *)(param_1 + 0x305d) = *(undefined8 *)(param_1 + 0x2fdd);
      *(undefined8 *)(param_1 + 0x3055) = *(undefined8 *)(param_1 + 0x2fd5);
      *(undefined8 *)(param_1 + 0x306d) = *(undefined8 *)(param_1 + 0x2fed);
      *(undefined8 *)(param_1 + 0x3065) = *(undefined8 *)(param_1 + 0x2fe5);
      *(undefined1 *)(param_1 + 0x3075) = *(undefined1 *)(param_1 + 0x2ff5);
      *(char *)(param_1 + 0x30d2) = -((int)*(char *)(param_1 + 0x2b2c) != (uint)bVar7);
      *(undefined1 *)(param_1 + 0x30d7) = uVar5;
      *(undefined1 *)(param_1 + 0x30d6) = uVar6;
      *(byte *)(param_1 + 0x265) = bVar8;
      if ((ulong)bVar8 != 0) {
        bVar7 = *(byte *)(param_1 + 0x267);
        lVar16 = 0;
        lVar17 = (ulong)bVar8 * 2 + 0x5a8;
        *(undefined1 *)(param_1 + 0x287) = *(undefined1 *)(param_1 + (ulong)(bVar8 - 1) + 0x280);
        puVar15 = (undefined4 *)(param_1 + 0x2a2c);
        do {
          puVar1 = (undefined2 *)(param_1 + lVar17);
          lVar2 = param_1 + lVar16;
          uVar3 = *(undefined4 *)(param_1 + (ulong)bVar7 * 4 + 0x1f28 + lVar16 * 4);
          lVar16 = lVar16 + 2;
          lVar17 = lVar17 + 10;
          *(undefined2 *)(lVar2 + 0x8aa) = *puVar1;
          *puVar15 = uVar3;
          puVar15 = puVar15 + 1;
        } while (lVar16 != 0x62);
        *(undefined1 *)(param_1 + 0xd12e) = *(undefined1 *)(param_1 + 0xd12c);
        *(undefined8 *)(param_1 + 0x30ad) = *(undefined8 *)(param_1 + 0x302d);
        *(undefined8 *)(param_1 + 0x30a5) = *(undefined8 *)(param_1 + 0x3025);
        *(undefined8 *)(param_1 + 0x308d) = *(undefined8 *)(param_1 + 0x300d);
        *(undefined8 *)(param_1 + 0x3085) = *(undefined8 *)(param_1 + 0x3005);
        *(undefined8 *)(param_1 + 0x309d) = *(undefined8 *)(param_1 + 0x301d);
        *(undefined8 *)(param_1 + 0x3095) = *(undefined8 *)(param_1 + 0x3015);
        *(undefined1 *)(param_1 + 0x30b5) = *(undefined1 *)(param_1 + 0x3035);
        *(char *)(param_1 + 0x30d3) = -((int)*(char *)(param_1 + 0x2b2d) != (uint)bVar8);
        if (*(char *)(param_1 + 0xd10a) != '\0') goto LAB_0016d810;
        uVar13 = 0;
        goto LAB_0016d854;
      }
    }
    uVar12 = 0x13;
    goto LAB_0016d980;
  }
  uVar13 = (ulong)*(byte *)(param_1 + 0xd10a);
  if (*(byte *)(param_1 + 0xd10a) == 0) {
LAB_0016d854:
    puVar14 = (undefined8 *)(param_1 + uVar13 * 0x200 + 0x3108);
    do {
      uVar13 = uVar13 + 1;
      puVar14[5] = 0;
      puVar14[4] = 0;
      puVar14[7] = 0;
      puVar14[6] = 0;
      puVar14[9] = 0;
      puVar14[8] = 0;
      puVar14[0xb] = 0;
      puVar14[10] = 0;
      puVar14[0xd] = 0;
      puVar14[0xc] = 0;
      puVar14[0xf] = 0;
      puVar14[0xe] = 0;
      puVar14[0x11] = 0;
      puVar14[0x10] = 0;
      puVar14[0x13] = 0;
      puVar14[0x12] = 0;
      puVar14[0x15] = 0;
      puVar14[0x14] = 0;
      puVar14[0x17] = 0;
      puVar14[0x16] = 0;
      puVar14[0x19] = 0;
      puVar14[0x18] = 0;
      puVar14[0x1b] = 0;
      puVar14[0x1a] = 0;
      puVar14[0x1d] = 0;
      puVar14[0x1c] = 0;
      puVar14[0x1f] = 0;
      puVar14[0x1e] = 0;
      puVar14[0x21] = 0;
      puVar14[0x20] = 0;
      puVar14[0x23] = 0;
      puVar14[0x22] = 0;
      puVar14[0x25] = 0;
      puVar14[0x24] = 0;
      puVar14[0x27] = 0;
      puVar14[0x26] = 0;
      puVar14[0x29] = 0;
      puVar14[0x28] = 0;
      puVar14[0x2b] = 0;
      puVar14[0x2a] = 0;
      puVar14[0x2d] = 0;
      puVar14[0x2c] = 0;
      puVar14[0x2f] = 0;
      puVar14[0x2e] = 0;
      puVar14[0x31] = 0;
      puVar14[0x30] = 0;
      puVar14[0x33] = 0;
      puVar14[0x32] = 0;
      puVar14[0x35] = 0;
      puVar14[0x34] = 0;
      puVar14[0x37] = 0;
      puVar14[0x36] = 0;
      puVar14[0x39] = 0;
      puVar14[0x38] = 0;
      puVar14[0x3b] = 0;
      puVar14[0x3a] = 0;
      puVar14[0x3d] = 0;
      puVar14[0x3c] = 0;
      puVar14[0x3f] = 0;
      puVar14[0x3e] = 0;
      puVar14[1] = 0;
      *puVar14 = 0;
      puVar14[3] = 0;
      puVar14[2] = 0;
      puVar14 = puVar14 + 0x40;
    } while ((uVar13 & 0xff) != 0x28);
    uVar13 = (ulong)*(byte *)(param_1 + 0xd10a);
    if (*(byte *)(param_1 + 0xd10a) != 0) goto LAB_0016d8c4;
LAB_0016d908:
    puVar14 = (undefined8 *)(param_1 + uVar13 * 0x200 + 0x8108);
    do {
      uVar13 = uVar13 + 1;
      puVar14[5] = 0;
      puVar14[4] = 0;
      puVar14[7] = 0;
      puVar14[6] = 0;
      puVar14[9] = 0;
      puVar14[8] = 0;
      puVar14[0xb] = 0;
      puVar14[10] = 0;
      puVar14[0xd] = 0;
      puVar14[0xc] = 0;
      puVar14[0xf] = 0;
      puVar14[0xe] = 0;
      puVar14[0x11] = 0;
      puVar14[0x10] = 0;
      puVar14[0x13] = 0;
      puVar14[0x12] = 0;
      puVar14[0x15] = 0;
      puVar14[0x14] = 0;
      puVar14[0x17] = 0;
      puVar14[0x16] = 0;
      puVar14[0x19] = 0;
      puVar14[0x18] = 0;
      puVar14[0x1b] = 0;
      puVar14[0x1a] = 0;
      puVar14[0x1d] = 0;
      puVar14[0x1c] = 0;
      puVar14[0x1f] = 0;
      puVar14[0x1e] = 0;
      puVar14[0x21] = 0;
      puVar14[0x20] = 0;
      puVar14[0x23] = 0;
      puVar14[0x22] = 0;
      puVar14[0x25] = 0;
      puVar14[0x24] = 0;
      puVar14[0x27] = 0;
      puVar14[0x26] = 0;
      puVar14[0x29] = 0;
      puVar14[0x28] = 0;
      puVar14[0x2b] = 0;
      puVar14[0x2a] = 0;
      puVar14[0x2d] = 0;
      puVar14[0x2c] = 0;
      puVar14[0x2f] = 0;
      puVar14[0x2e] = 0;
      puVar14[0x31] = 0;
      puVar14[0x30] = 0;
      puVar14[0x33] = 0;
      puVar14[0x32] = 0;
      puVar14[0x35] = 0;
      puVar14[0x34] = 0;
      puVar14[0x37] = 0;
      puVar14[0x36] = 0;
      puVar14[0x39] = 0;
      puVar14[0x38] = 0;
      puVar14[0x3b] = 0;
      puVar14[0x3a] = 0;
      puVar14[0x3d] = 0;
      puVar14[0x3c] = 0;
      puVar14[0x3f] = 0;
      puVar14[0x3e] = 0;
      puVar14[1] = 0;
      *puVar14 = 0;
      puVar14[3] = 0;
      puVar14[2] = 0;
      puVar14 = puVar14 + 0x40;
    } while ((uVar13 & 0xff) != 0x28);
  }
  else {
LAB_0016d810:
    uVar19 = 0;
    pvVar18 = (void *)(param_1 + 0x3108);
    do {
      memmove(pvVar18,(void *)(param_1 + (uVar19 + *(byte *)(param_1 + 0xd108)) * 0x200 + 0x3108),
              0x200);
      uVar13 = (ulong)*(byte *)(param_1 + 0xd10a);
      uVar19 = uVar19 + 1;
      pvVar18 = (void *)((long)pvVar18 + 0x200);
    } while (uVar19 < uVar13);
    if (*(byte *)(param_1 + 0xd10a) < 0x28) goto LAB_0016d854;
LAB_0016d8c4:
    uVar19 = 0;
    pvVar18 = (void *)(param_1 + 0x8108);
    do {
      memmove(pvVar18,(void *)(param_1 + (uVar19 + *(byte *)(param_1 + 0xd108)) * 0x200 + 0x8108),
              0x200);
      uVar13 = (ulong)*(byte *)(param_1 + 0xd10a);
      uVar19 = uVar19 + 1;
      pvVar18 = (void *)((long)pvVar18 + 0x200);
    } while (uVar19 < uVar13);
    if (*(byte *)(param_1 + 0xd10a) < 0x28) goto LAB_0016d908;
  }
  uVar12 = 0;
  *(int *)(param_1 + 0x30dc) = *(int *)(param_1 + 0x30dc) + 1;
LAB_0016d980:
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar12);
  }
  return;
}

