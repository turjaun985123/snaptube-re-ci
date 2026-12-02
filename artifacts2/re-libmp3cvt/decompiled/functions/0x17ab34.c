// rea decompile_all
// name: decoder::transMP4_thread
// address: 0x17ab34
// body: available
// range: 0x17ab34-0x17b1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17b0cc to 0x1a2820 log_message (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17b1c4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* decoder::transMP4_thread(void*) */

void decoder::transMP4_thread(void *param_1)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  FILE *__stream;
  undefined8 *__ptr;
  long lVar15;
  long lVar16;
  mp4ff_t *pmVar17;
  long *plVar18;
  undefined8 uVar19;
  char *pcVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  float fVar27;
  int local_338;
  byte local_328 [8];
  ulong local_320;
  byte local_318;
  char local_317;
  char local_30d;
  byte local_304 [4];
  ulong local_300;
  int local_2f4;
  void *local_2f0;
  undefined1 auStack_2e8 [520];
  undefined8 local_e0;
  ulong uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  log_message((__sFILE *)remove,"[transMP4_thread] in\n");
  NeAACDecGetCapabilities();
  local_80 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    log_message((__sFILE *)remove,"Error opening file: %s\n",param_1);
    NeAACDecClose(0);
    uVar23 = 1;
  }
  else {
    __ptr = malloc(0x28);
    __ptr[4] = __stream;
    *__ptr = read_callback;
    __ptr[2] = seek_callback;
    lVar15 = NeAACDecOpen();
    lVar16 = NeAACDecGetCurrentConfiguration();
    uVar23 = *(undefined4 *)((long)param_1 + 0x414);
    *(undefined1 *)(lVar16 + 0x10) = 1;
    *(char *)(lVar16 + 0x11) = (char)uVar23;
    NeAACDecSetConfiguration(lVar15,lVar16);
    pmVar17 = (mp4ff_t *)mp4ff_open_read(__ptr);
    if (pmVar17 == (mp4ff_t *)0x0) {
      if (*(long *)(lVar6 + 0x28) == local_78) {
        log_message((__sFILE *)remove,"Error opening file: %s\n",param_1);
        return;
      }
      goto LAB_0017b1c4;
    }
    iVar11 = GetAACTrack(pmVar17);
    if (iVar11 < 0) {
      log_message((__sFILE *)remove,"Unable to find correct AAC sound track in the MP4 file.\n");
      uVar23 = 4;
    }
    else {
      local_2f0 = (void *)0x0;
      local_2f4 = 0;
      mp4ff_get_decoder_config(pmVar17,iVar11,&local_2f0,&local_2f4);
      local_300 = 0;
      local_304[0] = 0;
      NeAACDecInit2(lVar15,local_2f0,(long)local_2f4,&local_300,local_304);
      iVar12 = mp4ff_time_scale(pmVar17,iVar11);
      iVar21 = 0x400;
      if (local_2f0 != (void *)0x0) {
        NeAACDecAudioSpecificConfig(local_2f0,(long)local_2f4,local_328);
        iVar21 = 0x3c0;
        if (local_317 != '\x01') {
          iVar21 = 0x400;
        }
        iVar21 = iVar21 << (local_30d == '\x01');
        free(local_2f0);
        local_2f0 = (void *)0x0;
      }
      log_message((__sFILE *)remove,"%s file info:\n\n",param_1);
      iVar13 = mp4ff_num_samples(pmVar17,iVar11);
      fVar27 = 2047.0;
      if (local_30d != '\x01') {
        fVar27 = 1023.0;
      }
      uVar22 = 0;
      if (local_328[0] < 6) {
        uVar22 = (uint)local_328[0];
      }
      fVar27 = (fVar27 * (float)iVar13) / (float)local_320;
      *(float *)((long)param_1 + 0x420) = fVar27;
      log_message((__sFILE *)remove,"%s\t%.3f secs, %d ch, %d Hz\n\n",(double)fVar27,
                  (long)&DAT_00138eb8 + (long)(int)(&DAT_00138eb8)[uVar22],(ulong)local_318);
      iVar13 = mp4ff_num_samples(pmVar17,iVar11);
      (**(code **)**(undefined8 **)((long)param_1 + 0x430))
                (*(undefined8 **)((long)param_1 + 0x430),(long)param_1 + 0x208,local_304[0],
                 *(undefined4 *)((long)param_1 + 0x41c),local_300 & 0xffffffff);
      if (0 < iVar13) {
        uVar25 = (ulong)iVar13;
        uVar26 = 0;
        bVar7 = true;
        bVar9 = 1;
        bVar8 = false;
        local_338 = -1;
        do {
          local_2f0 = (void *)0x0;
          local_2f4 = 0;
          iVar13 = mp4ff_get_sample_duration(pmVar17,iVar11,uVar26 & 0xffffffff);
          iVar14 = mp4ff_read_sample(pmVar17,iVar11,uVar26 & 0xffffffff,&local_2f0,&local_2f4);
          if (iVar14 == 0) {
            uVar23 = 6;
            pcVar20 = "Reading from MP4 file failed.\n";
LAB_0017b1a4:
            log_message((__sFILE *)remove,pcVar20);
            if (lVar15 == 0) goto LAB_0017b120;
            goto LAB_0017b128;
          }
          lVar16 = NeAACDecDecode(lVar15,&local_e0,local_2f0,(long)local_2f4);
          if (local_2f0 != (void *)0x0) {
            free(local_2f0);
            local_2f0 = (void *)0x0;
          }
          if (*(int *)((long)param_1 + 0x418) == 0) {
            if ((bVar8) || (local_300 != (long)iVar12)) {
              uVar24 = uStack_d8 & 0xffffffff;
LAB_0017b03c:
              uVar22 = (uint)uVar24;
              if (!bVar7) goto LAB_0017ae30;
              iVar13 = 0;
              if ((uVar22 < iVar21 * (uint)(byte)local_d0) && (uVar24 < uStack_d8)) {
                iVar13 = (uint)uStack_d8 - uVar22;
              }
            }
            else {
              bVar8 = false;
              iVar14 = 0;
              if (uVar26 != 0) {
                iVar14 = iVar13;
              }
              uVar22 = (uint)uStack_d8;
              if (iVar14 * (uint)(byte)local_d0 <= uStack_d8) {
                uVar22 = iVar14 * (uint)(byte)local_d0;
              }
              uVar24 = (ulong)uVar22;
              if (((bVar7) || (uVar25 >> 1 <= uVar26)) || (uStack_d8 == uVar24)) goto LAB_0017b03c;
              log_message((__sFILE *)remove,
                          "MP4 seems to have incorrect frame duration, using values from AAC data.\n"
                         );
              iVar13 = 0;
              bVar8 = true;
              uVar22 = (uint)uStack_d8;
            }
          }
          else {
            uVar22 = (uint)uStack_d8;
LAB_0017ae30:
            iVar13 = 0;
          }
          if ((bool)(bVar9 & local_d0._1_1_ == '\0')) {
            FUN_0017b1c8(&local_e0);
            bVar9 = 0;
          }
          bVar10 = false;
          if (uVar22 == 0) {
            bVar10 = bVar7;
          }
          bVar7 = bVar10;
          uVar24 = 0;
          if (uVar25 != 0) {
            uVar24 = ((long)(uVar26 * 0x6400000000) >> 0x20) / (long)uVar25;
          }
          if (99 < (long)uVar24) {
            uVar24 = 100;
          }
          if (local_338 < (int)uVar24) {
            FUN_0017b358(auStack_2e8);
            log_message((__sFILE *)remove,"%s\r",auStack_2e8);
            plVar18 = *(long **)((long)param_1 + 0x430);
            if (plVar18 != (long *)0x0) {
              (**(code **)(*plVar18 + 0x10))(plVar18,uVar24 & 0xffffffff);
            }
            local_338 = (int)uVar24;
          }
          if ((uVar22 != 0) && (local_d0._1_1_ == '\0')) {
            lVar16 = lVar16 + (ulong)(uint)(iVar13 << 1);
            if (((byte)local_d0 == '\x06') && (local_c0._6_1_ != '\0')) {
              uVar24 = 0;
              do {
                iVar13 = (int)uVar24;
                lVar2 = (ulong)(iVar13 + 1) * 2;
                lVar3 = (ulong)(iVar13 + 2) * 2;
                uVar1 = *(undefined2 *)(lVar16 + uVar24 * 2);
                lVar4 = (ulong)(iVar13 + 4) * 2;
                lVar5 = (ulong)(iVar13 + 5) * 2;
                *(undefined2 *)(lVar16 + uVar24 * 2) = *(undefined2 *)(lVar16 + lVar2);
                *(undefined2 *)(lVar16 + lVar2) = *(undefined2 *)(lVar16 + lVar3);
                lVar2 = (ulong)(iVar13 + 3) * 2;
                uVar24 = (ulong)(iVar13 + (uint)local_304[0]);
                *(undefined2 *)(lVar16 + lVar3) = uVar1;
                uVar1 = *(undefined2 *)(lVar16 + lVar5);
                *(undefined2 *)(lVar16 + lVar5) = *(undefined2 *)(lVar16 + lVar4);
                *(undefined2 *)(lVar16 + lVar4) = *(undefined2 *)(lVar16 + lVar2);
                *(undefined2 *)(lVar16 + lVar2) = uVar1;
              } while (iVar13 + (uint)local_304[0] < uVar22);
            }
            uVar24 = (**(code **)(**(long **)((long)param_1 + 0x430) + 8))
                               (*(long **)((long)param_1 + 0x430),lVar16,uVar22);
            if ((uVar24 & 1) == 0) {
              uVar23 = 7;
              pcVar20 = "Translate decoded data failed.\n";
              goto LAB_0017b1a4;
            }
          }
          if (local_d0._1_1_ != '\0') {
            uVar19 = NeAACDecGetErrorMessage();
            log_message((__sFILE *)remove,"Warning: %s\n",uVar19);
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 != uVar25);
      }
      uVar23 = 0;
    }
    if (lVar15 == 0) {
LAB_0017b120:
      NeAACDecClose(0);
    }
LAB_0017b128:
    mp4ff_close(pmVar17);
    fclose(__stream);
    free(__ptr);
    if (local_d0._1_1_ != '\0') {
      uVar23 = 8;
    }
  }
  *(undefined4 *)((long)param_1 + 0x438) = uVar23;
  log_message((__sFILE *)remove,"[transMP4_thread] out\n");
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
LAB_0017b1c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

