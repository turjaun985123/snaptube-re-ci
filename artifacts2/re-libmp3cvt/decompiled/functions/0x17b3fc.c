// rea decompile_all
// name: transcode::Transcode::transcodeAACfile
// address: 0x17b3fc
// body: available
// range: 0x17b3fc-0x17bb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17bb14 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::transcodeAACfile(char*, char*, int, int, float*, int, int, int) */

void __thiscall
transcode::Transcode::transcodeAACfile
          (Transcode *this,char *param_1,char *param_2,int param_3,int param_4,float *param_5,
          int param_6,int param_7,int param_8)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  FILE *pFVar5;
  long lVar6;
  int *piVar7;
  size_t sVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 extraout_x1;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulong local_330;
  ulong local_328;
  ulong local_320;
  int *local_318;
  undefined8 local_310;
  FILE *local_308;
  undefined1 uStack_2f9;
  undefined8 local_2f8;
  undefined1 auStack_2f0 [520];
  int local_e8 [2];
  long local_e0;
  char local_d8;
  char local_d7;
  undefined4 local_d0;
  char local_c2;
  long local_80;
  
  uVar16 = (ulong)(uint)param_7;
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  NeAACDecGetCapabilities();
  local_310 = 0;
  pFVar5 = fopen(param_1,"rb");
  local_308 = pFVar5;
  if (pFVar5 == (FILE *)0x0) {
    log_message((__sFILE *)remove,"Error opening file: %s\n",param_1);
    lVar6 = 0;
    goto LAB_0017bae0;
  }
  fseek(pFVar5,0,2);
  lVar6 = ftell(pFVar5);
  fseek(pFVar5,0,0);
  piVar7 = calloc(1,0x600);
  local_318 = piVar7;
  if (piVar7 == (int *)0x0) {
    log_message((__sFILE *)remove,"Memory allocation error\n");
    lVar6 = 9;
    goto LAB_0017bae0;
  }
  sVar8 = fread(piVar7,1,0x600,pFVar5);
  local_330 = (ulong)(int)sVar8;
  local_328 = 0;
  local_320 = 0;
  if ((int)sVar8 != 0x600) {
    local_310 = CONCAT44(local_310._4_4_,1);
  }
  if ((short)*piVar7 == 0x4449 && *(char *)((long)piVar7 + 2) == '3') {
    uVar19 = ((ulong)*(byte *)((long)piVar7 + 7) << 0xe | (ulong)*(byte *)((long)piVar7 + 6) << 0x15
              | (ulong)*(byte *)(piVar7 + 2) << 7 | (ulong)*(byte *)((long)piVar7 + 9)) + 10;
    local_330 = local_330 - uVar19 & ((long)(local_330 - uVar19) >> 0x3f ^ 0xffffffffffffffffU);
    local_328 = uVar19;
    local_320 = uVar19;
    FUN_0017bb18(&local_330);
  }
  else {
    uVar19 = 0;
  }
  uVar9 = NeAACDecOpen();
  puVar10 = (undefined1 *)NeAACDecGetCurrentConfiguration();
  if (param_6 != 0) {
    *(long *)(puVar10 + 8) = (long)param_6;
  }
  *puVar10 = (char)param_7;
  puVar10[0x10] = 1;
  puVar10[0x11] = (char)param_4;
  puVar10[0x12] = (char)param_8;
  NeAACDecSetConfiguration(uVar9);
  iVar14 = (int)lVar6;
  if (((char)*local_318 == -1) && ((*local_318 & 0xf600) == 0xf000)) {
    FUN_0017bb18(&local_330);
    if ((long)local_330 < 8) {
      fVar22 = 1.0;
      uVar18 = 0;
    }
    else {
      fVar22 = 0.0;
      fVar20 = 0.0;
      if (((char)*local_318 == -1) && ((*local_318 & 0xf600) == 0xf000)) {
        uVar16 = (ulong)*(byte *)(local_318 + 1) << 3 |
                 ((ulong)*(byte *)((long)local_318 + 3) & 3) << 0xb |
                 (ulong)(*(byte *)((long)local_318 + 5) >> 5);
        param_8 = *(int *)(&DAT_00138ed0 + ((ulong)*(byte *)((long)local_318 + 2) & 0x3c));
        if (uVar16 <= local_330) {
          local_330 = local_330 - uVar16 &
                      ((long)(local_330 - uVar16) >> 0x3f ^ 0xffffffffffffffffU);
          local_320 = local_320 + uVar16;
          local_328 = uVar16;
          FUN_0017bb18(&local_330);
          iVar17 = 1;
          uVar18 = local_328;
          while (((uVar15 = (uint)uVar16, 7 < (long)local_330 && ((char)*local_318 == -1)) &&
                 ((*local_318 & 0xf600) == 0xf000))) {
            local_328 = (ulong)*(byte *)(local_318 + 1) << 3 |
                        ((ulong)*(byte *)((long)local_318 + 3) & 3) << 0xb |
                        (ulong)(*(byte *)((long)local_318 + 5) >> 5);
            uVar15 = (int)local_328 + uVar15;
            uVar16 = (ulong)uVar15;
            if (local_330 < local_328) break;
            local_330 = local_330 - local_328 &
                        ((long)(local_330 - local_328) >> 0x3f ^ 0xffffffffffffffffU);
            iVar17 = iVar17 + 1;
            local_320 = local_320 + local_328;
            FUN_0017bb18(&local_330);
            uVar18 = local_328;
          }
          fVar22 = ((float)(int)uVar15 / (float)(iVar17 * 1000)) * 8.0;
          fVar20 = (float)iVar17;
          local_328 = uVar18;
        }
      }
      fVar21 = (float)param_8 / 1024.0;
      uVar18 = (ulong)(uint)(int)(fVar21 * fVar22 + 0.5);
      fVar22 = 1.0;
      if (fVar21 != 0.0) {
        fVar22 = fVar20 / fVar21;
      }
    }
    pFVar5 = local_308;
    fseek(local_308,uVar19,0);
    iVar17 = 1;
    sVar8 = fread(local_318,1,0x600,pFVar5);
    local_330 = (ulong)(int)sVar8;
    local_328 = 0;
    local_310 = CONCAT44(local_310._4_4_,(uint)((int)sVar8 != 0x600));
    uVar16 = uVar19;
    local_320 = uVar19;
  }
  else if (*local_318 == 0x46494441) {
    uVar15 = 0;
    if ((char)local_318[1] < '\0') {
      uVar15 = 9;
    }
    fVar20 = (float)((uint)*(byte *)((long)local_318 + (ulong)uVar15 + 5) << 0xb |
                     (*(byte *)((long)local_318 + (ulong)uVar15 + 4) & 0xf) << 0x13 |
                     (uint)*(byte *)((long)local_318 + (ulong)uVar15 + 6) << 3 |
                    *(byte *)((long)local_318 + (ulong)uVar15 + 7) & 0xe0);
    fVar22 = (float)iVar14;
    if (iVar14 != 0) {
      fVar22 = (fVar22 * 8.0) / fVar20 + 0.5;
    }
    iVar17 = 2;
    uVar18 = (ulong)(uint)(int)(fVar20 / 1000.0 + 0.5);
  }
  else {
    uVar18 = 0;
    fVar22 = 0.0;
    iVar17 = 0;
  }
  *param_5 = fVar22;
  FUN_0017bb18(&local_330);
  piVar7 = local_318;
  uVar19 = local_330;
  uVar11 = NeAACDecInit(uVar9,local_318,local_330,&local_2f8,&uStack_2f9);
  if ((int)uVar11 < 0) {
    log_message((__sFILE *)remove,"Error initializing decoder library.\n");
    if (piVar7 != (int *)0x0) {
      free(piVar7);
    }
    NeAACDecClose(uVar9);
    fclose(local_308);
    lVar6 = 5;
    goto LAB_0017bae0;
  }
  local_328 = uVar11 & 0x7fffffff;
  local_330 = uVar19 - local_328 & ((long)(uVar19 - local_328) >> 0x3f ^ 0xffffffffffffffffU);
  local_320 = local_320 + local_328;
  FUN_0017bb18(&local_330);
  log_message((__sFILE *)remove,"%s file info:\n",param_1);
  if (iVar17 == 2) {
    pcVar13 = "ADIF, %.3f sec, %d kbps, %d Hz\n\n";
LAB_0017b91c:
    log_message((__sFILE *)remove,pcVar13,(double)fVar22,uVar18,local_2f8);
  }
  else {
    if (iVar17 == 1) {
      pcVar13 = "ADTS, %.3f sec, %d kbps, %d Hz\n\n";
      goto LAB_0017b91c;
    }
    log_message((__sFILE *)remove,"RAW\n\n");
  }
  bVar2 = true;
  iVar17 = -1;
  do {
    piVar7 = local_318;
    uVar18 = local_330;
    auVar23 = NeAACDecDecode(uVar9,local_e8,local_318,local_330);
    uVar12 = auVar23._8_8_;
    local_328 = (ulong)local_e8[0];
    uVar19 = local_328 + local_320;
    local_330 = uVar18 - local_328 & ((long)(uVar18 - local_328) >> 0x3f ^ 0xffffffffffffffffU);
    local_320 = uVar19;
    if (local_d7 == '\0') {
      cVar3 = '\0';
    }
    else {
      uVar12 = NeAACDecGetErrorMessage();
      log_message((__sFILE *)remove,"Error: %s\n",uVar12);
      uVar12 = extraout_x1;
      cVar3 = local_d7;
    }
    auVar24._8_8_ = uVar12;
    auVar24._0_8_ = uVar16;
    if ((bVar2) && (cVar3 == '\0')) {
      FUN_0017b1c8(local_e8);
      uVar12 = 0;
      if (local_c2 != '\0' && local_d8 == '\x06') {
        uVar12 = 0x3f;
      }
      auVar24 = open_audio_file(param_2,local_d0,local_d8,1,param_3,uVar12);
      if (auVar24._0_8_ == 0) {
        if (piVar7 != (int *)0x0) {
          free(piVar7);
        }
        NeAACDecClose(uVar9);
        fclose(local_308);
        lVar6 = 2;
        goto LAB_0017bae0;
      }
      bVar2 = false;
    }
    uVar16 = auVar24._0_8_;
    iVar4 = 0;
    if (iVar14 != 0) {
      iVar4 = ((int)uVar19 * 100) / iVar14;
    }
    if (99 < iVar4) {
      iVar4 = 100;
    }
    if (iVar17 < iVar4) {
      FUN_0017b358(auStack_2f0,auVar24._8_8_,"%d%% decoding",iVar4);
      log_message((__sFILE *)remove,"%s\r",auStack_2f0);
      iVar17 = iVar4;
    }
  } while ((((local_d7 != '\0') || (local_e0 == 0)) ||
           (iVar4 = write_audio_file(uVar16,auVar23._0_8_,local_e0,0), iVar4 != 0)) &&
          ((FUN_0017bb18(&local_330), local_330 != 0 && (auVar23._0_8_ != 0))));
  NeAACDecClose(uVar9);
  fclose(local_308);
  if (!bVar2) {
    close_audio_file(uVar16);
  }
  if (local_318 != (int *)0x0) {
    free(local_318);
  }
  lVar6 = (ulong)(local_d7 != '\0') << 3;
LAB_0017bae0:
  if (*(long *)(lVar1 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar6);
  }
  return;
}

