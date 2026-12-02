// rea decompile_all
// name: Java_com_snaptube_taskManager_M4ANativeLib_readM4aMetadata
// address: 0x17f944
// body: available
// range: 0x17f944-0x17fe7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17fe78 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Java_com_snaptube_taskManager_M4ANativeLib_readM4aMetadata
               (_jclass *param_1,undefined8 param_2,undefined8 param_3,char param_4,char param_5,
               uint param_6,uint param_7)

{
  long lVar1;
  uint uVar2;
  _jmethodID *p_Var3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  _jmethodID *p_Var8;
  long lVar9;
  char *pcVar10;
  mp4ff_metadata_t *__ptr;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  p_Var3 = (_jmethodID *)
           (**(code **)(*(long *)param_1 + 0x30))
                     (param_1,"android/support/v4/media/MediaMetadataCompat$Builder");
  if (p_Var3 == (_jmethodID *)0x0) {
    pcVar10 = "[initMediaMetaBuidlerReflect] class MediaMetadataCompat$Builder not found";
  }
  else {
    lVar4 = (**(code **)(*(long *)param_1 + 0x108))(param_1,p_Var3,"<init>",&DAT_0011b147);
    if (lVar4 == 0) {
      pcVar10 = "[initMediaMetaBuidlerReflect] MediaMetadataCompat$Builder\'s constructor not found"
      ;
    }
    else {
      lVar5 = (**(code **)(*(long *)param_1 + 0x108))
                        (param_1,p_Var3,"putString",
                         "(Ljava/lang/String;Ljava/lang/String;)Landroid/support/v4/media/MediaMetadataCompat$Builder;"
                        );
      if (lVar5 == 0) {
        pcVar10 = "[initMediaMetaBuidlerReflect] MediaMetadataCompat$Builder.putString not found";
      }
      else {
        lVar6 = (**(code **)(*(long *)param_1 + 0x108))
                          (param_1,p_Var3,"putLong",
                           "(Ljava/lang/String;J)Landroid/support/v4/media/MediaMetadataCompat$Builder;"
                          );
        if (lVar6 == 0) {
          pcVar10 = "[initMediaMetaBuidlerReflect] MediaMetadataCompat$Builder.putLong not found";
        }
        else {
          lVar7 = (**(code **)(*(long *)param_1 + 0x108))
                            (param_1,p_Var3,"putBitmap",
                             "(Ljava/lang/String;Landroid/graphics/Bitmap;)Landroid/support/v4/media/MediaMetadataCompat$Builder;"
                            );
          if (lVar7 == 0) {
            pcVar10 = 
            "[initMediaMetaBuidlerReflect] MediaMetadataCompat$Builder.putBitmap not found";
          }
          else {
            p_Var8 = (_jmethodID *)
                     (**(code **)(*(long *)param_1 + 0x30))
                               (param_1,"com/snaptube/taskManager/M4ANativeLib");
            if (p_Var8 == (_jmethodID *)0x0) {
              pcVar10 = "[initM4ANativeLibReflect] class M4ANativeLib not found";
            }
            else {
              lVar9 = (**(code **)(*(long *)param_1 + 0x388))
                                (param_1,p_Var8,"getBitmapByteArray","(Landroid/graphics/Bitmap;)[B"
                                );
              if (lVar9 == 0) {
                pcVar10 = "[initM4ANativeLibReflect] M4ANativeLib.getBitmapByteArray not found";
              }
              else {
                lVar9 = (**(code **)(*(long *)param_1 + 0x388))
                                  (param_1,p_Var8,"createBitmap","([BII)Landroid/graphics/Bitmap;");
                if (lVar9 == 0) {
                  pcVar10 = "[initM4ANativeLibReflect] M4ANativeLib.createBitmap not found";
                }
                else {
                  pcVar10 = (char *)(**(code **)(*(long *)param_1 + 0x548))(param_1,param_3,0);
                  log_message((__sFILE *)remove,"[readM4aMetadata] file_path = %s\n",pcVar10);
                  __ptr = (mp4ff_metadata_t *)M4AMeta::readMeta(pcVar10);
                  if (__ptr != (mp4ff_metadata_t *)0x0) {
                    p_Var3 = (_jmethodID *)_JNIEnv::NewObject(param_1,p_Var3,lVar4);
                    lVar4 = 0;
                    do {
                      if ((param_4 == '\0') &&
                         (*(char **)((long)&PTR_s_title_001a7e60 + lVar4) == "lyrics")) {
                        log_message((__sFILE *)remove,"[readM4aMetadata] skip lyric read = %s\n",
                                    pcVar10);
                      }
                      else {
                        lVar11 = M4AMeta::mp4ff_meta_find_by_name_nodup
                                           (__ptr,*(char **)((long)&PTR_s_title_001a7e60 + lVar4),
                                            (uint *)0x0);
                        if (lVar11 != 0) {
                          uVar12 = (**(code **)(*(long *)param_1 + 0x538))
                                             (param_1,*(undefined8 *)
                                                       ((long)&
                                                  PTR_s_android_media_metadata_TITLE_001a7e58 +
                                                  lVar4));
                          uVar13 = (**(code **)(*(long *)param_1 + 0x538))(param_1,lVar11);
                          _JNIEnv::CallObjectMethod((_jobject *)param_1,p_Var3,lVar5,uVar12,uVar13);
                        }
                      }
                      lVar4 = lVar4 + 0x10;
                    } while (lVar4 != 0xe0);
                    pcVar10 = (char *)M4AMeta::mp4ff_meta_find_by_name_nodup
                                                (__ptr,"year",(uint *)0x0);
                    if (pcVar10 != (char *)0x0) {
                      lVar4 = atol(pcVar10);
                      uVar12 = (**(code **)(*(long *)param_1 + 0x538))
                                         (param_1,"android.media.metadata.YEAR");
                      _JNIEnv::CallObjectMethod((_jobject *)param_1,p_Var3,lVar6,uVar12,lVar4);
                    }
                    pcVar10 = (char *)M4AMeta::mp4ff_meta_find_by_name_nodup
                                                (__ptr,"track",(uint *)0x0);
                    if (pcVar10 != (char *)0x0) {
                      lVar4 = atol(pcVar10);
                      uVar12 = (**(code **)(*(long *)param_1 + 0x538))
                                         (param_1,"android.media.metadata.TRACK_NUMBER");
                      _JNIEnv::CallObjectMethod((_jobject *)param_1,p_Var3,lVar6,uVar12,lVar4);
                    }
                    if (param_5 != '\0') {
                      local_6c = 0;
                      lVar4 = M4AMeta::mp4ff_meta_find_by_name_nodup(__ptr,"cover",&local_6c);
                      if ((lVar4 != 0) && (local_6c != 0)) {
                        log_message((__sFILE *)remove,"[readM4aMetadata] bitmap data len = %d\n");
                        uVar2 = local_6c;
                        uVar12 = (**(code **)(*(long *)param_1 + 0x580))(param_1,local_6c);
                        (**(code **)(*(long *)param_1 + 0x680))(param_1,uVar12,0,uVar2,lVar4);
                        lVar4 = _JNIEnv::CallStaticObjectMethod
                                          (param_1,p_Var8,lVar9,uVar12,(ulong)param_6,(ulong)param_7
                                          );
                        if (lVar4 == 0) {
                          log_message((__sFILE *)remove,"[readM4aMetadata] createBitmap failed!\n");
                        }
                        else {
                          log_message((__sFILE *)remove,"[readM4aMetadata] createBitmap success!\n")
                          ;
                          uVar12 = (**(code **)(*(long *)param_1 + 0x538))
                                             (param_1,"android.media.metadata.ALBUM_ART");
                          _JNIEnv::CallObjectMethod((_jobject *)param_1,p_Var3,lVar7,uVar12,lVar4);
                        }
                      }
                    }
                    mp4ff_tag_delete(__ptr);
                    free(__ptr);
                    goto LAB_0017fe08;
                  }
                  pcVar10 = "[readM4aMetadata] read meta failed!\n";
                }
              }
            }
          }
        }
      }
    }
  }
  log_message((__sFILE *)remove,pcVar10);
  p_Var3 = (_jmethodID *)0x0;
LAB_0017fe08:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3);
  }
  return;
}

