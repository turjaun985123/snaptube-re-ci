// rea decompile_all
// name: DASH2MPEG::convert
// address: 0x17d068
// body: available
// range: 0x17d068-0x17d48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d488 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DASH2MPEG::convert(char const*, char const*) */

undefined4 DASH2MPEG::convert(char *param_1,char *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  FILE *__stream;
  FILE *__stream_00;
  mp4ff_t *pmVar7;
  long lVar8;
  FtypBox *this;
  ulong uVar9;
  char *pcVar10;
  undefined4 uVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  mp4ff_callback_t *local_78;
  uchar local_70 [8];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_78 = (mp4ff_callback_t *)0x0;
  __stream = fopen(param_2,"wb");
  if (__stream == (FILE *)0x0) {
    uVar9 = releaseMp4ffCallback(&local_78);
    uVar11 = 0xfffffffd;
    goto LAB_0017d230;
  }
  __stream_00 = fopen(param_1,"rb");
  if (__stream_00 == (FILE *)0x0) {
    uVar11 = 0xfffffffe;
  }
  else {
    local_78 = (mp4ff_callback_t *)createMp4ffCallback((__sFILE *)__stream_00);
    pmVar7 = (mp4ff_t *)mp4ff_open_read();
    if (pmVar7 == (mp4ff_t *)0x0) {
      uVar11 = 0xfffffffc;
    }
    else {
      uVar6 = GetAACTrack(pmVar7);
      if ((int)uVar6 < 0) {
        uVar11 = 0xfffffffb;
      }
      else {
        lVar20 = *(long *)(*(long *)(pmVar7 + 0xb0) + (ulong)uVar6 * 8);
        lVar8 = parseBox(pmVar7,*(uint *)(pmVar7 + 0x18),(Box *)0x0);
        if ((lVar8 != 0) &&
           (this = (FtypBox *)__dynamic_cast(lVar8,&Box::typeinfo,&FtypBox::typeinfo,0),
           this != (FtypBox *)0x0)) {
          FtypBox::setData(this,"isom",0x200);
          uVar9 = (**(code **)(*(long *)this + 0x18))
                            (this,*(undefined8 *)(*(long *)pmVar7 + 0x20),__stream);
          (**(code **)(*(long *)this + 8))(this);
          if ((uVar9 & 1) != 0) {
            builtin_memcpy(local_70,"free",5);
            uVar9 = write_int32((__sFILE *)__stream,8);
            if (((uVar9 & 1) == 0) ||
               (uVar9 = write_data((__sFILE *)__stream,local_70,4), (uVar9 & 1) == 0)) {
              uVar11 = 0xfffffff9;
            }
            else if (*(int *)(pmVar7 + 0x50) == 1) {
              if (*(int *)(pmVar7 + 0xb8) < *(int *)(lVar20 + 0x60)) {
                log_message((__sFILE *)remove,
                            "[combineMdat] stco_entry_count > total_moofs (%d, %d)");
                uVar11 = 0xfffffff8;
              }
              else {
                lVar8 = ftell(__stream);
                if ((int)*(uint *)(lVar20 + 0x60) < 1) {
                  uVar6 = 8;
                }
                else {
                  uVar9 = 0;
                  uVar6 = 8;
                  do {
                    lVar18 = *(long *)(*(long *)(pmVar7 + 0xc0) + uVar9 * 8);
                    uVar2 = *(uint *)(lVar18 + 0x1c);
                    uVar15 = (ulong)uVar2;
                    if ((int)uVar2 < 1) {
                      iVar21 = 0;
                    }
                    else {
                      lVar18 = *(long *)(lVar18 + 0x30);
                      if (uVar2 < 8) {
                        uVar19 = 0;
                        iVar21 = 0;
                      }
                      else {
                        iVar21 = 0;
                        iVar22 = 0;
                        iVar23 = 0;
                        iVar24 = 0;
                        iVar25 = 0;
                        iVar26 = 0;
                        iVar27 = 0;
                        iVar28 = 0;
                        uVar19 = uVar15 & 0x7ffffff8;
                        puVar17 = (undefined8 *)(lVar18 + 0x10);
                        uVar14 = uVar19;
                        do {
                          puVar1 = puVar17 + -2;
                          puVar4 = puVar17 + -1;
                          puVar5 = puVar17 + 1;
                          uVar30 = *puVar17;
                          uVar14 = uVar14 - 8;
                          puVar17 = puVar17 + 4;
                          iVar21 = (int)*puVar1 + iVar21;
                          iVar22 = (int)((ulong)*puVar1 >> 0x20) + iVar22;
                          iVar23 = (int)*puVar4 + iVar23;
                          iVar24 = (int)((ulong)*puVar4 >> 0x20) + iVar24;
                          iVar25 = (int)uVar30 + iVar25;
                          iVar26 = (int)((ulong)uVar30 >> 0x20) + iVar26;
                          iVar27 = (int)*puVar5 + iVar27;
                          iVar28 = (int)((ulong)*puVar5 >> 0x20) + iVar28;
                        } while (uVar14 != 0);
                        iVar21 = iVar25 + iVar21 + iVar26 + iVar22 +
                                 iVar27 + iVar23 + iVar28 + iVar24;
                        if (uVar19 == uVar15) goto LAB_0017d2b8;
                      }
                      lVar16 = uVar15 - uVar19;
                      piVar13 = (int *)(lVar18 + uVar19 * 4);
                      do {
                        lVar16 = lVar16 + -1;
                        iVar21 = *piVar13 + iVar21;
                        piVar13 = piVar13 + 1;
                      } while (lVar16 != 0);
                    }
LAB_0017d2b8:
                    uVar9 = uVar9 + 1;
                    uVar6 = iVar21 + uVar6;
                  } while (uVar9 != *(uint *)(lVar20 + 0x60));
                }
                write_int32((__sFILE *)__stream,uVar6);
                builtin_memcpy(local_70,"mdat",5);
                write_data((__sFILE *)__stream,local_70,4);
                if (0 < *(int *)(lVar20 + 0x60)) {
                  lVar18 = 0;
                  iVar21 = 8;
                  do {
                    lVar16 = *(long *)(*(long *)(pmVar7 + 0xc0) + lVar18 * 8);
                    uVar6 = *(uint *)(lVar16 + 0x1c);
                    uVar9 = (ulong)uVar6;
                    if ((int)uVar6 < 1) {
                      iVar22 = 0;
                    }
                    else {
                      lVar16 = *(long *)(lVar16 + 0x30);
                      if (uVar6 < 8) {
                        uVar14 = 0;
                        iVar22 = 0;
                      }
                      else {
                        iVar22 = 0;
                        iVar23 = 0;
                        iVar24 = 0;
                        iVar25 = 0;
                        iVar26 = 0;
                        iVar27 = 0;
                        iVar28 = 0;
                        iVar29 = 0;
                        uVar14 = uVar9 & 0x7ffffff8;
                        puVar17 = (undefined8 *)(lVar16 + 0x10);
                        uVar15 = uVar14;
                        do {
                          puVar1 = puVar17 + -2;
                          puVar4 = puVar17 + -1;
                          puVar5 = puVar17 + 1;
                          uVar30 = *puVar17;
                          uVar15 = uVar15 - 8;
                          puVar17 = puVar17 + 4;
                          iVar22 = (int)*puVar1 + iVar22;
                          iVar23 = (int)((ulong)*puVar1 >> 0x20) + iVar23;
                          iVar24 = (int)*puVar4 + iVar24;
                          iVar25 = (int)((ulong)*puVar4 >> 0x20) + iVar25;
                          iVar26 = (int)uVar30 + iVar26;
                          iVar27 = (int)((ulong)uVar30 >> 0x20) + iVar27;
                          iVar28 = (int)*puVar5 + iVar28;
                          iVar29 = (int)((ulong)*puVar5 >> 0x20) + iVar29;
                        } while (uVar15 != 0);
                        iVar22 = iVar26 + iVar22 + iVar27 + iVar23 +
                                 iVar28 + iVar24 + iVar29 + iVar25;
                        if (uVar14 == uVar9) goto LAB_0017d418;
                      }
                      lVar12 = uVar9 - uVar14;
                      piVar13 = (int *)(lVar16 + uVar14 * 4);
                      do {
                        lVar12 = lVar12 + -1;
                        iVar22 = *piVar13 + iVar22;
                        piVar13 = piVar13 + 1;
                      } while (lVar12 != 0);
                    }
LAB_0017d418:
                    uVar9 = copy_data(*(__sFILE **)(*(long *)pmVar7 + 0x20),(__sFILE *)__stream,
                                      (long)*(int *)(*(long *)(lVar20 + 0x68) + lVar18 * 4),
                                      (long)iVar22);
                    if ((uVar9 & 1) == 0) {
                      pcVar10 = "[combineMdat] copy_data failed!";
                      goto LAB_0017d278;
                    }
                    iVar23 = iVar21 + (int)lVar8;
                    iVar21 = iVar22 + iVar21;
                    *(int *)(*(long *)(lVar20 + 0x68) + lVar18 * 4) = iVar23;
                    lVar18 = lVar18 + 1;
                  } while (lVar18 < *(int *)(lVar20 + 0x60));
                }
                uVar9 = FUN_0017d48c(pmVar7,lVar20,__stream);
                uVar11 = 0;
                if ((uVar9 & 1) == 0) {
                  uVar11 = 0xfffffff7;
                }
              }
            }
            else {
              pcVar10 = "[combineMdat] mdat not readed";
LAB_0017d278:
              log_message((__sFILE *)remove,pcVar10);
              uVar11 = 0xfffffff8;
            }
            goto LAB_0017d20c;
          }
        }
        uVar11 = 0xfffffffa;
      }
LAB_0017d20c:
      mp4ff_close(pmVar7);
    }
  }
  releaseMp4ffCallback(&local_78);
  uVar6 = fclose(__stream);
  uVar9 = (ulong)uVar6;
  if (__stream_00 != (FILE *)0x0) {
    uVar6 = fclose(__stream_00);
    uVar9 = (ulong)uVar6;
  }
LAB_0017d230:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return uVar11;
}

