// rea decompile_all
// name: FUN_0018ada0
// address: 0x18ada0
// body: available
// range: 0x18ada0-0x18bc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18af78 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b1e8 to 0x18f484 FUN_0018f484 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b280 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b2ac to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b2d8 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b304 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b330 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b3e8 to 0x18f340 FUN_0018f340 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b414 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b440 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b46c to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18bc08 to 0x18f1f4 FUN_0018f1f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_0018ada0(long *param_1)

{
  short *psVar1;
  char *pcVar2;
  short *psVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  short *psVar10;
  byte *pbVar11;
  undefined8 uVar12;
  void *pvVar13;
  byte *local_38;
  long lStack_30;
  long local_28;
  
  psVar1 = (short *)*param_1;
  psVar3 = (short *)param_1[1];
  if (psVar1 == psVar3) {
    return (undefined8 *)0x0;
  }
  if ((char)*psVar1 != 'L') {
    return (undefined8 *)0x0;
  }
  psVar10 = (short *)((long)psVar1 + 1);
  uVar6 = (long)psVar3 - (long)psVar10;
  *param_1 = (long)psVar10;
  if (psVar3 == psVar10) {
code_r0x0018ae70:
    local_28 = FUN_001840f8();
    if (local_28 == 0) {
      return (undefined8 *)0x0;
    }
    local_38 = (byte *)*param_1;
    pbVar4 = (byte *)param_1[1];
    pbVar11 = local_38;
    if ((local_38 != pbVar4) && (*local_38 == 0x6e)) {
      pbVar11 = local_38 + 1;
      *param_1 = (long)pbVar11;
    }
    if (pbVar4 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    do {
      if (*pbVar11 - 0x3a < 0xfffffff6) goto LAB_0018af04;
      pbVar11 = pbVar11 + 1;
      *param_1 = (long)pbVar11;
    } while (pbVar11 != pbVar4);
    pbVar11 = pbVar4;
LAB_0018af04:
    lStack_30 = (long)pbVar11 - (long)local_38;
    if (lStack_30 == 0) {
      return (undefined8 *)0x0;
    }
    if (pbVar11 == pbVar4) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 == 0x45) {
      *param_1 = (long)(pbVar11 + 1);
      puVar5 = (undefined8 *)FUN_0018fd28(param_1,&local_28,&local_38);
      return puVar5;
    }
    return (undefined8 *)0x0;
  }
  switch(*(char *)psVar10) {
  case 'A':
    local_38 = (byte *)FUN_001840f8();
    if (local_38 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar2 = (char *)*param_1;
    if (pcVar2 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar2 == 'E') {
      *param_1 = (long)(pcVar2 + 1);
      puVar5 = (undefined8 *)FUN_0018f3e4(param_1,&local_38);
      return puVar5;
    }
    return (undefined8 *)0x0;
  default:
    goto code_r0x0018ae70;
  case 'D':
    if ((1 < uVar6) && (*psVar10 == 0x6e44)) {
      psVar10 = (short *)((long)psVar1 + 3);
      *param_1 = (long)psVar10;
      if (psVar10 != psVar3) {
        if (*(char *)psVar10 == '0') {
          psVar10 = psVar1 + 2;
          *param_1 = (long)psVar10;
        }
        if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
          *param_1 = (long)((long)psVar10 + 1);
          puVar5 = (undefined8 *)FUN_0018f484(param_1,"nullptr");
          return puVar5;
        }
      }
    }
    break;
  case 'T':
    return (undefined8 *)0x0;
  case 'U':
    if ((((1 < uVar6) && ((char)psVar1[1] == 'l')) &&
        (local_38 = (byte *)FUN_0018f52c(param_1,0), local_38 != (byte *)0x0)) &&
       ((pcVar2 = (char *)*param_1, pcVar2 != (char *)param_1[1] && (*pcVar2 == 'E')))) {
      *param_1 = (long)(pcVar2 + 1);
      puVar5 = (undefined8 *)FUN_0018fc88(param_1,&local_38);
      return puVar5;
    }
    break;
  case '_':
    if ((1 < uVar6) && (*psVar10 == 0x5a5f)) {
      *param_1 = (long)((long)psVar1 + 3);
      puVar5 = (undefined8 *)FUN_001834e0();
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar2 = (char *)*param_1;
      if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
        *param_1 = (long)(pcVar2 + 1);
        return puVar5;
      }
    }
    break;
  case 'a':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,"signed char",0xb);
    return puVar5;
  case 'b':
    if ((2 < uVar6) && (*psVar10 == 0x3062 && *(char *)((long)psVar1 + 3) == 'E')) {
      *param_1 = (long)(psVar1 + 2);
      puVar5 = (undefined8 *)FUN_0018f340(param_1,0);
      return puVar5;
    }
    uVar6 = FUN_00183458(param_1,&DAT_0011c2ca,3);
    if ((uVar6 & 1) != 0) {
      puVar5 = (undefined8 *)FUN_0018f340(param_1,1);
      return puVar5;
    }
    break;
  case 'c':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,&DAT_0011c680,4);
    return puVar5;
  case 'd':
    *param_1 = (long)(psVar1 + 1);
    if ((((((((0x10 < (ulong)((long)psVar3 - (long)(psVar1 + 1))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 1) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 1) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 3) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
           (((((0xfffffff5 < *(byte *)(psVar1 + 2) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 2) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 5) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 3) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 7) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 7) & 0xffffffdf) - 0x47)))))) &&
          ((((0xfffffff5 < *(byte *)(psVar1 + 4) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 4) & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 9) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 9) & 0xffffffdf) - 0x47)))) &&
           (((0xfffffff5 < *(byte *)(psVar1 + 5) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 5) & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 0xb) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 0xb) & 0xffffffdf) - 0x47)))))))) &&
         ((((0xfffffff5 < *(byte *)(psVar1 + 6) - 0x3a ||
            (0xfffffff9 < (*(byte *)(psVar1 + 6) & 0xffffffdf) - 0x47)) &&
           ((0xfffffff5 < *(byte *)((long)psVar1 + 0xd) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 0xd) & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < *(byte *)(psVar1 + 7) - 0x3a ||
           (0xfffffff9 < (*(byte *)(psVar1 + 7) & 0xffffffdf) - 0x47)))))) &&
        ((0xfffffff5 < *(byte *)((long)psVar1 + 0xf) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 0xf) & 0xffffffdf) - 0x47)))) &&
       (((0xfffffff5 < *(byte *)(psVar1 + 8) - 0x3a ||
         (0xfffffff9 < (*(byte *)(psVar1 + 8) & 0xffffffdf) - 0x47)) &&
        ((0xfffffff5 < *(byte *)((long)psVar1 + 0x11) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 0x11) & 0xffffffdf) - 0x47)))))) {
      psVar10 = psVar1 + 9;
      *param_1 = (long)psVar10;
      if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
        pvVar13 = (void *)param_1[0x266];
        *param_1 = (long)((long)psVar1 + 0x13);
        lVar8 = *(long *)((long)pvVar13 + 8);
        puVar5 = pvVar13;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) {
LAB_0018bc84:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar8 = 0;
          *puVar5 = pvVar13;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
        puVar9 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar9 = &PTR_LAB_001a9928;
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x4f;
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
        uVar12 = 0x10;
LAB_0018b158:
        puVar9[2] = psVar1 + 1;
        puVar9[3] = uVar12;
        return puVar9;
      }
    }
    break;
  case 'e':
    *param_1 = (long)(psVar1 + 1);
    if ((((((0x20 < (ulong)((long)psVar3 - (long)(psVar1 + 1))) &&
           ((0xfffffff5 < *(byte *)(psVar1 + 1) - 0x3a ||
            (0xfffffff9 < (*(byte *)(psVar1 + 1) & 0xffffffdf) - 0x47)))) &&
          (((0xfffffff5 < *(byte *)((long)psVar1 + 3) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 3) & 0xffffffdf) - 0x47)) &&
           ((((0xfffffff5 < *(byte *)(psVar1 + 2) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 2) & 0xffffffdf) - 0x47)) &&
             ((0xfffffff5 < *(byte *)((long)psVar1 + 5) - 0x3a ||
              (0xfffffff9 < (*(byte *)((long)psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)(psVar1 + 3) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 3) & 0xffffffdf) - 0x47)))))))) &&
         (((0xfffffff5 < *(byte *)((long)psVar1 + 7) - 0x3a ||
           (0xfffffff9 < (*(byte *)((long)psVar1 + 7) & 0xffffffdf) - 0x47)) &&
          ((((((0xfffffff5 < *(byte *)(psVar1 + 4) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 4) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 9) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 9) & 0xffffffdf) - 0x47)))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 5) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 0xb) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 0xb) & 0xffffffdf) - 0x47)))) &&
           ((((0xfffffff5 < *(byte *)(psVar1 + 6) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 6) & 0xffffffdf) - 0x47)) &&
             ((0xfffffff5 < *(byte *)((long)psVar1 + 0xd) - 0x3a ||
              (0xfffffff9 < (*(byte *)((long)psVar1 + 0xd) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)(psVar1 + 7) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 7) & 0xffffffdf) - 0x47)))))))))) &&
        (((0xfffffff5 < *(byte *)((long)psVar1 + 0xf) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 0xf) & 0xffffffdf) - 0x47)) &&
         (((((0xfffffff5 < *(byte *)(psVar1 + 8) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 8) & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 0x11) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 0x11) & 0xffffffdf) - 0x47)))) &&
           ((((0xfffffff5 < *(byte *)(psVar1 + 9) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 9) & 0xffffffdf) - 0x47)) &&
             ((0xfffffff5 < *(byte *)((long)psVar1 + 0x13) - 0x3a ||
              (0xfffffff9 < (*(byte *)((long)psVar1 + 0x13) & 0xffffffdf) - 0x47)))) &&
            ((((0xfffffff5 < *(byte *)(psVar1 + 10) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 10) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 0x15) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 0x15) & 0xffffffdf) - 0x47)))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 0xb) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 0xb) & 0xffffffdf) - 0x47)))))))) &&
          (((0xfffffff5 < *(byte *)((long)psVar1 + 0x17) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 0x17) & 0xffffffdf) - 0x47)) &&
           (((((((0xfffffff5 < *(byte *)(psVar1 + 0xc) - 0x3a ||
                 (0xfffffff9 < (*(byte *)(psVar1 + 0xc) & 0xffffffdf) - 0x47)) &&
                ((0xfffffff5 < *(byte *)((long)psVar1 + 0x19) - 0x3a ||
                 (0xfffffff9 < (*(byte *)((long)psVar1 + 0x19) & 0xffffffdf) - 0x47)))) &&
               ((0xfffffff5 < *(byte *)(psVar1 + 0xd) - 0x3a ||
                (0xfffffff9 < (*(byte *)(psVar1 + 0xd) & 0xffffffdf) - 0x47)))) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 0x1b) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 0x1b) & 0xffffffdf) - 0x47)))) &&
             (((0xfffffff5 < *(byte *)(psVar1 + 0xe) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 0xe) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 0x1d) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 0x1d) & 0xffffffdf) - 0x47)))))) &&
            ((0xfffffff5 < *(byte *)(psVar1 + 0xf) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 0xf) & 0xffffffdf) - 0x47)))))))))))) &&
       (((0xfffffff5 < *(byte *)((long)psVar1 + 0x1f) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 0x1f) & 0xffffffdf) - 0x47)) &&
        (((0xfffffff5 < *(byte *)(psVar1 + 0x10) - 0x3a ||
          (0xfffffff9 < (*(byte *)(psVar1 + 0x10) & 0xffffffdf) - 0x47)) &&
         ((0xfffffff5 < *(byte *)((long)psVar1 + 0x21) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 0x21) & 0xffffffdf) - 0x47)))))))) {
      psVar10 = psVar1 + 0x11;
      *param_1 = (long)psVar10;
      if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
        pvVar13 = (void *)param_1[0x266];
        *param_1 = (long)((long)psVar1 + 0x23);
        lVar8 = *(long *)((long)pvVar13 + 8);
        puVar5 = pvVar13;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0018bc84;
          lVar8 = 0;
          *puVar5 = pvVar13;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
        puVar9 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar9 = &PTR_LAB_001a9998;
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x50;
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
        uVar12 = 0x20;
        goto LAB_0018b158;
      }
    }
    break;
  case 'f':
    *param_1 = (long)(psVar1 + 1);
    if (((((8 < (ulong)((long)psVar3 - (long)(psVar1 + 1))) &&
          ((0xfffffff5 < *(byte *)(psVar1 + 1) - 0x3a ||
           (0xfffffff9 < (*(byte *)(psVar1 + 1) & 0xffffffdf) - 0x47)))) &&
         ((0xfffffff5 < *(byte *)((long)psVar1 + 3) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
        (((((0xfffffff5 < *(byte *)(psVar1 + 2) - 0x3a ||
            (0xfffffff9 < (*(byte *)(psVar1 + 2) & 0xffffffdf) - 0x47)) &&
           ((0xfffffff5 < *(byte *)((long)psVar1 + 5) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < *(byte *)(psVar1 + 3) - 0x3a ||
           (0xfffffff9 < (*(byte *)(psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
         ((0xfffffff5 < *(byte *)((long)psVar1 + 7) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 7) & 0xffffffdf) - 0x47)))))) &&
       (((0xfffffff5 < *(byte *)(psVar1 + 4) - 0x3a ||
         (0xfffffff9 < (*(byte *)(psVar1 + 4) & 0xffffffdf) - 0x47)) &&
        ((0xfffffff5 < *(byte *)((long)psVar1 + 9) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 9) & 0xffffffdf) - 0x47)))))) {
      psVar10 = psVar1 + 5;
      *param_1 = (long)psVar10;
      if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
        pvVar13 = (void *)param_1[0x266];
        *param_1 = (long)((long)psVar1 + 0xb);
        lVar8 = *(long *)((long)pvVar13 + 8);
        puVar5 = pvVar13;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0018bc84;
          lVar8 = 0;
          *puVar5 = pvVar13;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
        puVar9 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar9 = &PTR_LAB_001a98b8;
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x4e;
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
        uVar12 = 8;
        goto LAB_0018b158;
      }
    }
    break;
  case 'h':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,"unsigned char",0xd);
    return puVar5;
  case 'i':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,&DAT_0011b501,0);
    return puVar5;
  case 'j':
    puVar7 = &DAT_0011defa;
    goto LAB_0018b428;
  case 'l':
    puVar7 = &DAT_0011bd4e;
LAB_0018b428:
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,puVar7,1);
    return puVar5;
  case 'm':
    puVar7 = &DAT_0011dc77;
    goto LAB_0018b454;
  case 'n':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,"__int128",8);
    return puVar5;
  case 'o':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,"unsigned __int128",0x11);
    return puVar5;
  case 's':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,"short",5);
    return puVar5;
  case 't':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,"unsigned short",0xe);
    return puVar5;
  case 'w':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,"wchar_t",7);
    return puVar5;
  case 'x':
    puVar7 = &DAT_0011bd50;
LAB_0018b454:
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,puVar7,2);
    return puVar5;
  case 'y':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0018f1f4(param_1,&DAT_0011ce75,3);
    return puVar5;
  }
  return (undefined8 *)0x0;
}

