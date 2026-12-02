// rea decompile_all
// name: reconstruct_single_channel
// address: 0x157ab0
// body: available
// range: 0x157ab0-0x15801b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x158018 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void reconstruct_single_channel(long param_1,long param_2,byte *param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  long lVar7;
  char cVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  ulong uVar18;
  long lVar19;
  undefined1 auStack_1068 [4096];
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uVar14 = (ulong)*(byte *)(param_1 + 0x19);
  pcVar17 = (char *)(param_1 + uVar14 + 0x1a);
  cVar1 = *pcVar17;
  cVar2 = *(char *)(param_1 + uVar14 + 0x710);
  cVar8 = '\x01';
  if (cVar2 != '\0') {
    cVar8 = '\x02';
  }
  if (cVar1 == '\0') {
LAB_00157b20:
    *pcVar17 = cVar8;
  }
  else if (cVar8 != cVar1) {
    *(undefined1 *)(param_1 + uVar14 + 0x4a) = 0;
    goto LAB_00157b20;
  }
  if (*(char *)(param_1 + uVar14 + 0x4a) == '\0') {
    cVar8 = *(char *)(param_1 + 4);
    lVar13 = param_1 + (ulong)*param_3 * 8;
    if (cVar8 == '\x01') {
      if (*(void **)(lVar13 + 0x748) != (void *)0x0) {
        faad_free(*(void **)(lVar13 + 0x748));
        *(undefined8 *)(lVar13 + 0x748) = 0;
      }
      pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) * 0xc);
      uVar5 = *(undefined2 *)(param_1 + 10);
      *(undefined8 *)(lVar13 + 0x748) = pvVar10;
      reset_all_predictors(pvVar10,uVar5);
      cVar8 = *(char *)(param_1 + 4);
    }
    cVar8 = is_ltp_ot(cVar8);
    if (cVar8 != '\0') {
      if (*(void **)(lVar13 + 0x948) != (void *)0x0) {
        faad_free(*(void **)(lVar13 + 0x948));
        *(undefined8 *)(lVar13 + 0x948) = 0;
      }
      pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) << 3);
      uVar6 = *(ushort *)(param_1 + 10);
      *(undefined8 *)(lVar13 + 0x948) = pvVar10;
      memset(pvVar10,0,(ulong)uVar6 << 3);
    }
    if (*(void **)(lVar13 + 0x158) != (void *)0x0) {
      faad_free(*(void **)(lVar13 + 0x158));
      *(undefined8 *)(lVar13 + 0x158) = 0;
    }
    cVar8 = *(char *)(param_1 + 0x558);
    lVar11 = param_1 + (ulong)*(byte *)(param_1 + 0x19);
    *(undefined1 *)(lVar11 + 0x55b) = 0;
    if ((cVar8 == '\x01') || (*(char *)(param_1 + 0x559) == '\x01')) {
      lVar19 = 8;
      *(undefined1 *)(lVar11 + 0x55b) = 1;
    }
    else {
      lVar19 = 4;
    }
    pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) * lVar19);
    uVar6 = *(ushort *)(param_1 + 10);
    *(void **)(lVar13 + 0x158) = pvVar10;
    memset(pvVar10,0,(ulong)uVar6 * lVar19);
    if (cVar2 != '\0') {
      if (*(void **)(lVar13 + 0x160) != (void *)0x0) {
        faad_free(*(void **)(lVar13 + 0x160));
        *(undefined8 *)(lVar13 + 0x160) = 0;
      }
      pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) * lVar19);
      uVar6 = *(ushort *)(param_1 + 10);
      *(void **)(lVar13 + 0x160) = pvVar10;
      memset(pvVar10,0,(ulong)uVar6 * lVar19);
    }
    if (*(void **)(lVar13 + 0x358) != (void *)0x0) {
      faad_free(*(void **)(lVar13 + 0x358));
      *(undefined8 *)(lVar13 + 0x358) = 0;
    }
    pvVar10 = faad_malloc((ulong)*(ushort *)(param_1 + 10) << 2);
    uVar6 = *(ushort *)(param_1 + 10);
    *(undefined8 *)(lVar13 + 0x358) = pvVar10;
    memset(pvVar10,0,(ulong)uVar6 << 2);
    *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x19) + 0x4a) = 1;
  }
  uVar5 = *(undefined2 *)(param_1 + 10);
  uVar14 = FUN_0015801c(param_2,param_4,auStack_1068);
  if ((uVar14 & 0xff) != 0) goto LAB_00157cb4;
  pns_decode(param_2,0,auStack_1068,0,uVar5,0,*(undefined1 *)(param_1 + 4),param_1 + 0xb48,
             param_1 + 0xb4c);
  cVar8 = *(char *)(param_1 + 4);
  if (cVar8 == '\x01') {
    lVar13 = *(long *)(param_1 + (ulong)*param_3 * 8 + 0x748);
    if (lVar13 == 0) {
      uVar14 = 0x21;
      goto LAB_00157cb4;
    }
    ic_prediction(param_2,auStack_1068,lVar13,*(undefined2 *)(param_1 + 10),
                  *(undefined1 *)(param_1 + 3));
    pns_reset_pred_state(param_2,*(undefined8 *)(param_1 + (ulong)*param_3 * 8 + 0x748));
    cVar8 = *(char *)(param_1 + 4);
  }
  cVar8 = is_ltp_ot(cVar8);
  if (cVar8 != '\0') {
    cVar8 = *(char *)(param_1 + 4);
    if (cVar8 == '\x17') {
      if (*(char *)(param_2 + 0x2825) == '\0') {
        uVar14 = (ulong)*param_3;
      }
      else {
        uVar14 = (ulong)*param_3;
        if (*(char *)(param_2 + 0x2828) != '\0') {
          *(undefined2 *)(param_1 + uVar14 * 2 + 200) = *(undefined2 *)(param_2 + 0x2826);
        }
      }
      *(undefined2 *)(param_2 + 0x2826) = *(undefined2 *)(param_1 + uVar14 * 2 + 200);
    }
    else {
      uVar14 = (ulong)*param_3;
    }
    lt_prediction(param_2,param_2 + 0x2824,auStack_1068,
                  *(undefined8 *)(param_1 + uVar14 * 8 + 0x948),*(undefined8 *)(param_1 + 0x148),
                  *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_1 + uVar14 + 0x88),
                  *(undefined1 *)(param_1 + 3),cVar8,*(undefined2 *)(param_1 + 10));
  }
  tns_decode_frame(param_2,param_2 + 0x235d,*(undefined1 *)(param_1 + 3),
                   *(undefined1 *)(param_1 + 4),auStack_1068,*(undefined2 *)(param_1 + 10));
  pcVar17 = *(char **)(param_1 + 0x150);
  uVar14 = (ulong)*param_3;
  if ((*pcVar17 != '\0') && ((pcVar17[uVar14 + 0x38] == '\0' || (pcVar17[3] == '\0')))) {
    drc_decode(pcVar17,auStack_1068);
    uVar14 = (ulong)*param_3;
  }
  lVar13 = param_1 + uVar14 * 8;
  ifilter_bank(*(undefined8 *)(param_1 + 0x148),*(undefined1 *)(param_2 + 4),
               *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_1 + 0x88 + uVar14),auStack_1068,
               *(undefined8 *)(lVar13 + 0x158),*(undefined8 *)(lVar13 + 0x358),
               *(undefined1 *)(param_1 + 4),*(undefined2 *)(param_1 + 10));
  uVar3 = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x88 + (ulong)*param_3) = *(undefined1 *)(param_2 + 0xd);
  cVar8 = is_ltp_ot(uVar3);
  if (cVar8 != '\0') {
    lVar13 = param_1 + (ulong)*param_3 * 8;
    lt_update_state(*(undefined8 *)(lVar13 + 0x948),*(undefined8 *)(lVar13 + 0x158),
                    *(undefined8 *)(lVar13 + 0x358),*(undefined2 *)(param_1 + 10),
                    *(undefined1 *)(param_1 + 4));
  }
  if (*(char *)(param_1 + 0x558) == '\x01') {
    uVar14 = (ulong)*(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + uVar14 + 0x55b) == '\0') {
LAB_00157ed8:
      uVar14 = 0x17;
      goto LAB_00157cb4;
    }
LAB_00157efc:
    lVar13 = param_1 + uVar14 * 8;
    bVar4 = *param_3;
    lVar11 = *(long *)(lVar13 + 0x590);
    if (lVar11 == 0) {
      uVar5 = *(undefined2 *)(param_1 + 10);
      uVar3 = *(undefined1 *)(param_1 + uVar14 + 0xd28);
      iVar9 = get_sample_rate(*(undefined1 *)(param_1 + 3));
      lVar11 = sbrDecodeInit(uVar5,uVar3,iVar9 << 1,*(undefined1 *)(param_1 + 0x55a));
      *(long *)(lVar13 + 0x590) = lVar11;
    }
    uVar15 = (uint)param_3[6];
    uVar16 = uVar15 - 1;
    uVar18 = (ulong)uVar16;
    if (uVar15 == 0 || uVar16 == 0) {
      uVar18 = 0;
    }
    uVar16 = (uint)*(ushort *)(param_3 + 6 + uVar18 * 2 + 0x790);
    if (*(ushort *)(param_3 + 0x7fe) <= uVar16) {
      uVar16 = (uint)*(ushort *)(param_3 + 0x7fe);
    }
    uVar15 = uVar16 << 3;
    if (param_3[10] != 2) {
      uVar15 = uVar16;
    }
    *(uint *)(lVar11 + 4) = uVar15;
    lVar13 = param_1 + (ulong)bVar4 * 8;
    uVar12 = *(undefined8 *)(lVar13 + 0x158);
    if (*(char *)(param_1 + uVar14 + 0x710) == '\0') {
      uVar14 = sbrDecodeSingleFrame
                         (lVar11,uVar12,*(undefined1 *)(param_1 + 0xc),
                          *(undefined1 *)(param_1 + 0x55a));
    }
    else {
      uVar14 = sbrDecodeSingleFramePS
                         (lVar11,uVar12,*(undefined8 *)(lVar13 + 0x160),
                          *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x55a));
    }
    if ((uVar14 & 0xff) != 0) goto LAB_00157cb4;
    uVar14 = (ulong)*(byte *)(param_1 + 0x19);
  }
  else {
    uVar14 = (ulong)*(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + 0x559) == '\x01') {
      if (*(char *)(param_1 + uVar14 + 0x55b) != '\0') goto LAB_00157efc;
      if (*(char *)(param_1 + uVar14 + 0x55b) == '\0') goto LAB_00157ed8;
    }
  }
  if ((*(char *)(param_1 + uVar14 + 0x710) == '\0') &&
     (*(char *)(param_1 + uVar14 + 0x1a) == '\x02')) {
    lVar13 = param_1 + (ulong)*param_3 * 8;
    memcpy(*(void **)(lVar13 + 0x160),*(void **)(lVar13 + 0x158),
           ((ulong)*(ushort *)(param_1 + 10) << 2) << (*(char *)(param_1 + uVar14 + 0x55b) != '\0'))
    ;
  }
  uVar14 = 0;
LAB_00157cb4:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar14);
  }
  return;
}

