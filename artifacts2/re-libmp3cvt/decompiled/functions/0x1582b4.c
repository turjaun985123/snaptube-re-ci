// rea decompile_all
// name: reconstruct_channel_pair
// address: 0x1582b4
// body: available
// range: 0x1582b4-0x158a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x158a28 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void reconstruct_channel_pair
               (long param_1,long param_2,long param_3,byte *param_4,undefined8 param_5,
               undefined8 param_6)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  short sVar6;
  long lVar7;
  char cVar8;
  int iVar9;
  void *pvVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  undefined1 uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined1 auStack_2070 [4096];
  undefined1 auStack_1070 [4096];
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if (*(char *)(param_1 + (ulong)*(byte *)(param_1 + 0x19) + 0x4a) == '\0') {
    uVar24 = (ulong)param_4[2];
    lVar22 = param_1 + (ulong)*param_4 * 8;
    if (*(char *)(param_1 + 4) == '\x01') {
      if (*(long *)(lVar22 + 0x748) == 0) {
        pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) * 0xc);
        uVar16 = *(undefined2 *)(param_1 + 10);
        *(void **)(lVar22 + 0x748) = pvVar10;
        reset_all_predictors(pvVar10,uVar16);
      }
      lVar21 = param_1 + uVar24 * 8;
      if (*(long *)(lVar21 + 0x748) == 0) {
        pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) * 0xc);
        uVar16 = *(undefined2 *)(param_1 + 10);
        *(void **)(lVar21 + 0x748) = pvVar10;
        reset_all_predictors(pvVar10,uVar16);
      }
    }
    cVar8 = is_ltp_ot(*(undefined1 *)(param_1 + 4));
    lVar21 = param_1 + uVar24 * 8;
    if (cVar8 == '\0') {
LAB_001583a0:
      if (*(long *)(lVar22 + 0x158) == 0) goto LAB_00158408;
LAB_001583a8:
      lVar20 = 1;
    }
    else {
      if (*(long *)(lVar22 + 0x948) == 0) {
        pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) << 3);
        uVar5 = *(ushort *)(param_1 + 10);
        *(void **)(lVar22 + 0x948) = pvVar10;
        memset(pvVar10,0,(ulong)uVar5 << 3);
        lVar20 = *(long *)(lVar21 + 0x948);
      }
      else {
        lVar20 = *(long *)(lVar21 + 0x948);
      }
      if (lVar20 != 0) goto LAB_001583a0;
      pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) << 3);
      uVar5 = *(ushort *)(param_1 + 10);
      *(void **)(lVar21 + 0x948) = pvVar10;
      memset(pvVar10,0,(ulong)uVar5 << 3);
      if (*(long *)(lVar22 + 0x158) != 0) goto LAB_001583a8;
LAB_00158408:
      cVar8 = *(char *)(param_1 + 0x558);
      lVar23 = param_1 + (ulong)*(byte *)(param_1 + 0x19);
      *(undefined1 *)(lVar23 + 0x55b) = 0;
      if ((cVar8 == '\x01') || (*(char *)(param_1 + 0x559) == '\x01')) {
        lVar20 = 2;
        *(undefined1 *)(lVar23 + 0x55b) = 1;
      }
      else {
        lVar20 = 1;
      }
      pvVar10 = faad_malloc(lVar20 * 4 * (ulong)*(ushort *)(param_1 + 10));
      uVar5 = *(ushort *)(param_1 + 10);
      *(void **)(lVar22 + 0x158) = pvVar10;
      memset(pvVar10,0,lVar20 * 4 * (ulong)uVar5);
    }
    if (*(long *)(lVar21 + 0x158) == 0) {
      pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) * lVar20 * 4);
      uVar5 = *(ushort *)(param_1 + 10);
      *(void **)(lVar21 + 0x158) = pvVar10;
      memset(pvVar10,0,(ulong)uVar5 * lVar20 * 4);
      lVar21 = *(long *)(lVar22 + 0x358);
    }
    else {
      lVar21 = *(long *)(lVar22 + 0x358);
    }
    if (lVar21 == 0) {
      pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) << 2);
      uVar5 = *(ushort *)(param_1 + 10);
      *(void **)(lVar22 + 0x358) = pvVar10;
      memset(pvVar10,0,(ulong)uVar5 << 2);
    }
    lVar22 = param_1 + uVar24 * 8;
    if (*(long *)(lVar22 + 0x358) == 0) {
      pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) << 2);
      uVar5 = *(ushort *)(param_1 + 10);
      *(void **)(lVar22 + 0x358) = pvVar10;
      memset(pvVar10,0,(ulong)uVar5 << 2);
    }
    *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x19) + 0x4a) = 1;
  }
  uVar16 = *(undefined2 *)(param_1 + 10);
  uVar24 = FUN_0015801c(param_2,param_5,auStack_1070);
  if (((uVar24 & 0xff) != 0) ||
     (uVar24 = FUN_0015801c(param_3,param_6,auStack_2070), (uVar24 & 0xff) != 0)) goto LAB_001589f4;
  uVar17 = *(undefined1 *)(param_1 + 4);
  puVar13 = auStack_1070;
  bVar1 = *(char *)(param_2 + 0x21b4) == '\0';
  if (bVar1) {
    pns_decode(param_2,0,puVar13,0,uVar16,0,uVar17,param_1 + 0xb48,param_1 + 0xb4c);
    uVar17 = *(undefined1 *)(param_1 + 4);
    uVar16 = *(undefined2 *)(param_1 + 10);
    puVar13 = auStack_2070;
    lVar21 = 0;
    puVar15 = (undefined1 *)0x0;
    lVar22 = param_3;
  }
  else {
    puVar15 = auStack_2070;
    lVar22 = param_2;
    lVar21 = param_3;
  }
  pns_decode(lVar22,lVar21,puVar13,puVar15,uVar16,!bVar1,uVar17,param_1 + 0xb48,param_1 + 0xb4c);
  ms_decode(param_2,param_3,auStack_1070,auStack_2070,*(undefined2 *)(param_1 + 10));
  is_decode(param_2,param_3,auStack_1070,auStack_2070,*(undefined2 *)(param_1 + 10));
  cVar8 = *(char *)(param_1 + 4);
  if (cVar8 == '\x01') {
    lVar22 = param_1 + 0x748;
    ic_prediction(param_2,auStack_1070,*(undefined8 *)(lVar22 + (ulong)*param_4 * 8),
                  *(undefined2 *)(param_1 + 10),*(undefined1 *)(param_1 + 3));
    ic_prediction(param_3,auStack_2070,*(undefined8 *)(lVar22 + (long)*(short *)(param_4 + 2) * 8),
                  *(undefined2 *)(param_1 + 10),*(undefined1 *)(param_1 + 3));
    pns_reset_pred_state(param_2,*(undefined8 *)(lVar22 + (ulong)*param_4 * 8));
    pns_reset_pred_state(param_3,*(undefined8 *)(lVar22 + (long)*(short *)(param_4 + 2) * 8));
    cVar8 = *(char *)(param_1 + 4);
  }
  cVar8 = is_ltp_ot(cVar8);
  if (cVar8 != '\0') {
    cVar8 = *(char *)(param_1 + 4);
    lVar22 = param_3 + 0x2824;
    if (param_4[5] != 0) {
      lVar22 = param_3 + 0x2876;
    }
    if (cVar8 == '\x17') {
      if (*(char *)(param_2 + 0x2825) == '\0') {
        uVar24 = (ulong)*param_4;
      }
      else {
        uVar24 = (ulong)*param_4;
        if (*(char *)(param_2 + 0x2828) != '\0') {
          *(undefined2 *)(param_1 + uVar24 * 2 + 200) = *(undefined2 *)(param_2 + 0x2826);
        }
      }
      cVar2 = *(char *)(lVar22 + 1);
      *(undefined2 *)(param_2 + 0x2826) = *(undefined2 *)(param_1 + uVar24 * 2 + 200);
      if ((cVar2 != '\0') && (*(char *)(lVar22 + 4) != '\0')) {
        *(undefined2 *)(param_1 + (long)*(short *)(param_4 + 2) * 2 + 200) =
             *(undefined2 *)(lVar22 + 2);
      }
      *(undefined2 *)(lVar22 + 2) =
           *(undefined2 *)(param_1 + (long)*(short *)(param_4 + 2) * 2 + 200);
    }
    else {
      uVar24 = (ulong)*param_4;
    }
    lt_prediction(param_2,param_2 + 0x2824,auStack_1070,
                  *(undefined8 *)(param_1 + 0x948 + uVar24 * 8),*(undefined8 *)(param_1 + 0x148),
                  *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_1 + 0x88 + uVar24),
                  *(undefined1 *)(param_1 + 3),cVar8,*(undefined2 *)(param_1 + 10));
    lt_prediction(param_3,lVar22,auStack_2070,
                  *(undefined8 *)(param_1 + 0x948 + (long)*(short *)(param_4 + 2) * 8),
                  *(undefined8 *)(param_1 + 0x148),*(undefined1 *)(param_3 + 0xd),
                  *(undefined1 *)(param_1 + 0x88 + (long)*(short *)(param_4 + 2)),
                  *(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 4),
                  *(undefined2 *)(param_1 + 10));
  }
  tns_decode_frame(param_2,param_2 + 0x235d,*(undefined1 *)(param_1 + 3),
                   *(undefined1 *)(param_1 + 4),auStack_1070,*(undefined2 *)(param_1 + 10));
  tns_decode_frame(param_3,param_3 + 0x235d,*(undefined1 *)(param_1 + 3),
                   *(undefined1 *)(param_1 + 4),auStack_2070,*(undefined2 *)(param_1 + 10));
  pcVar11 = *(char **)(param_1 + 0x150);
  if (*pcVar11 != '\0') {
    if ((pcVar11[(ulong)*param_4 + 0x38] == '\0') || (pcVar11[3] == '\0')) {
      drc_decode(pcVar11,auStack_1070);
      pcVar11 = *(char **)(param_1 + 0x150);
    }
    if ((pcVar11[(long)*(short *)(param_4 + 2) + 0x38] == '\0') || (pcVar11[3] == '\0')) {
      drc_decode(pcVar11,auStack_2070);
    }
  }
  lVar22 = param_1 + 0x88;
  lVar21 = param_1 + 0x158;
  lVar20 = param_1 + 0x358;
  lVar23 = (ulong)*param_4 * 8;
  ifilter_bank(*(undefined8 *)(param_1 + 0x148),*(undefined1 *)(param_2 + 4),
               *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(lVar22 + (ulong)*param_4),auStack_1070
               ,*(undefined8 *)(lVar21 + lVar23),*(undefined8 *)(lVar20 + lVar23),
               *(undefined1 *)(param_1 + 4),*(undefined2 *)(param_1 + 10));
  lVar23 = (long)*(short *)(param_4 + 2) * 8;
  ifilter_bank(*(undefined8 *)(param_1 + 0x148),*(undefined1 *)(param_3 + 4),
               *(undefined1 *)(param_3 + 0xd),*(undefined1 *)(lVar22 + *(short *)(param_4 + 2)),
               auStack_2070,*(undefined8 *)(lVar21 + lVar23),*(undefined8 *)(lVar20 + lVar23),
               *(undefined1 *)(param_1 + 4),*(undefined2 *)(param_1 + 10));
  *(undefined1 *)(lVar22 + (ulong)*param_4) = *(undefined1 *)(param_2 + 0xd);
  *(undefined1 *)(lVar22 + *(short *)(param_4 + 2)) = *(undefined1 *)(param_3 + 0xd);
  cVar8 = is_ltp_ot(*(undefined1 *)(param_1 + 4));
  if (cVar8 != '\0') {
    lVar22 = (ulong)*param_4 * 8;
    lt_update_state(*(undefined8 *)(param_1 + 0x948 + lVar22),*(undefined8 *)(lVar21 + lVar22),
                    *(undefined8 *)(lVar20 + lVar22),*(undefined2 *)(param_1 + 10),
                    *(undefined1 *)(param_1 + 4));
    lVar22 = (long)*(short *)(param_4 + 2) * 8;
    lt_update_state(*(undefined8 *)(param_1 + 0x948 + lVar22),*(undefined8 *)(lVar21 + lVar22),
                    *(undefined8 *)(lVar20 + lVar22),*(undefined2 *)(param_1 + 10),
                    *(undefined1 *)(param_1 + 4));
  }
  if (*(char *)(param_1 + 0x558) == '\x01') {
    uVar24 = (ulong)*(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + uVar24 + 0x55b) == '\0') {
LAB_00158920:
      uVar24 = 0x17;
      goto LAB_001589f4;
    }
LAB_00158944:
    lVar22 = param_1 + uVar24 * 8;
    bVar3 = *param_4;
    sVar6 = *(short *)(param_4 + 2);
    lVar21 = *(long *)(lVar22 + 0x590);
    if (lVar21 == 0) {
      uVar16 = *(undefined2 *)(param_1 + 10);
      uVar17 = *(undefined1 *)(param_1 + uVar24 + 0xd28);
      iVar9 = get_sample_rate(*(undefined1 *)(param_1 + 3));
      lVar21 = sbrDecodeInit(uVar16,uVar17,iVar9 << 1,*(undefined1 *)(param_1 + 0x55a));
      *(long *)(lVar22 + 0x590) = lVar21;
    }
    uVar17 = *(undefined1 *)(param_1 + 0x55a);
    uVar4 = *(undefined1 *)(param_1 + 0xc);
    uVar18 = (uint)param_4[6];
    uVar19 = uVar18 - 1;
    uVar24 = (ulong)uVar19;
    if (uVar18 == 0 || uVar19 == 0) {
      uVar24 = 0;
    }
    uVar19 = (uint)*(ushort *)(param_4 + 6 + uVar24 * 2 + 0x790);
    if (*(ushort *)(param_4 + 0x7fe) <= uVar19) {
      uVar19 = (uint)*(ushort *)(param_4 + 0x7fe);
    }
    uVar12 = *(undefined8 *)(param_1 + 0x158 + (ulong)bVar3 * 8);
    uVar14 = *(undefined8 *)(param_1 + 0x158 + (long)sVar6 * 8);
    uVar18 = uVar19 << 3;
    if (param_4[10] != 2) {
      uVar18 = uVar19;
    }
    *(uint *)(lVar21 + 4) = uVar18;
    uVar24 = sbrDecodeCoupleFrame(lVar21,uVar12,uVar14,uVar4,uVar17);
    if ((uVar24 & 0xff) != 0) goto LAB_001589f4;
  }
  else if (*(char *)(param_1 + 0x559) == '\x01') {
    uVar24 = (ulong)*(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + uVar24 + 0x55b) != '\0') goto LAB_00158944;
    if (*(char *)(param_1 + (ulong)*(byte *)(param_1 + 0x19) + 0x55b) == '\0') goto LAB_00158920;
  }
  uVar24 = 0;
LAB_001589f4:
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar24);
  }
  return;
}

