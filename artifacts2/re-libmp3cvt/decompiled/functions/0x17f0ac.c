// rea decompile_all
// name: Java_com_snaptube_taskManager_M4ANativeLib_writeM4aMetadata
// address: 0x17f0ac
// body: available
// range: 0x17f0ac-0x17f557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f554 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Java_com_snaptube_taskManager_M4ANativeLib_writeM4aMetadata
               (_jobject *param_1,undefined8 param_2,undefined8 param_3,_jmethodID *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  _jmethodID *p_Var7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar4 = (**(code **)(*(long *)param_1 + 0x30))
                    (param_1,"android/support/v4/media/MediaMetadataCompat");
  if (lVar4 == 0) {
    pcVar10 = "[initMediaMetaReflect] class MediaMetadataCompat not found";
  }
  else {
    lVar5 = (**(code **)(*(long *)param_1 + 0x108))
                      (param_1,lVar4,"getString","(Ljava/lang/String;)Ljava/lang/String;");
    if (lVar5 == 0) {
      pcVar10 = "[initMediaMetaReflect] MediaMetadataCompat.getString not found";
    }
    else {
      lVar6 = (**(code **)(*(long *)param_1 + 0x108))
                        (param_1,lVar4,"getLong","(Ljava/lang/String;)J");
      if (lVar6 == 0) {
        pcVar10 = "[initMediaMetaReflect] MediaMetadataCompat.getLong not found";
      }
      else {
        lVar4 = (**(code **)(*(long *)param_1 + 0x108))
                          (param_1,lVar4,"getBitmap","(Ljava/lang/String;)Landroid/graphics/Bitmap;"
                          );
        if (lVar4 == 0) {
          pcVar10 = "[initMediaMetaReflect] MediaMetadataCompat.getBitmap not found";
        }
        else {
          p_Var7 = (_jmethodID *)
                   (**(code **)(*(long *)param_1 + 0x30))
                             (param_1,"com/snaptube/taskManager/M4ANativeLib");
          if (p_Var7 == (_jmethodID *)0x0) {
            pcVar10 = "[initM4ANativeLibReflect] class M4ANativeLib not found";
          }
          else {
            lVar8 = (**(code **)(*(long *)param_1 + 0x388))
                              (param_1,p_Var7,"getBitmapByteArray","(Landroid/graphics/Bitmap;)[B");
            if (lVar8 == 0) {
              pcVar10 = "[initM4ANativeLibReflect] M4ANativeLib.getBitmapByteArray not found";
            }
            else {
              lVar9 = (**(code **)(*(long *)param_1 + 0x388))
                                (param_1,p_Var7,"createBitmap","([BII)Landroid/graphics/Bitmap;");
              if (lVar9 != 0) {
                pcVar10 = (char *)(**(code **)(*(long *)param_1 + 0x548))(param_1,param_3,0);
                log_message((__sFILE *)remove,"[writeM4aMetadata] file_path = %s\n");
                lVar9 = 0;
                local_98 = 0;
                uStack_90 = 0;
                do {
                  uVar11 = (**(code **)(*(long *)param_1 + 0x538))
                                     (param_1,*(undefined8 *)
                                               ((long)&PTR_s_android_media_metadata_TITLE_001a7e58 +
                                               lVar9));
                  lVar12 = _JNIEnv::CallObjectMethod(param_1,param_4,lVar5,uVar11);
                  if (lVar12 != 0) {
                    uVar15 = *(undefined8 *)((long)&PTR_s_title_001a7e60 + lVar9);
                    uVar11 = (**(code **)(*(long *)param_1 + 0x548))(param_1,lVar12,0);
                    mp4ff_tag_set_field(&local_98,uVar15,uVar11,0);
                  }
                  lVar9 = lVar9 + 0x10;
                } while (lVar9 != 0xe0);
                uVar11 = (**(code **)(*(long *)param_1 + 0x538))
                                   (param_1,"android.media.metadata.YEAR");
                lVar5 = _JNIEnv::CallLongMethod(param_1,param_4,lVar6,uVar11);
                if (0 < lVar5) {
                  local_88 = 0;
                  uStack_80 = 0;
                  uStack_70 = 0;
                  uStack_78 = 0;
                  local_72 = 0;
                  FUN_0017f690(&local_88);
                  mp4ff_tag_set_field(&local_98,&DAT_0011d689,&local_88,0);
                }
                uVar11 = (**(code **)(*(long *)param_1 + 0x538))
                                   (param_1,"android.media.metadata.TRACK_NUMBER");
                lVar5 = _JNIEnv::CallLongMethod(param_1,param_4,lVar6,uVar11);
                if (lVar5 - 1U < 0xffff) {
                  local_88 = 0;
                  uStack_80 = 0;
                  uStack_70 = 0;
                  uStack_78 = 0;
                  local_72 = 0;
                  FUN_0017f690(&local_88);
                  mp4ff_tag_set_field(&local_98,"track",&local_88,0);
                }
                uVar11 = (**(code **)(*(long *)param_1 + 0x538))
                                   (param_1,"android.media.metadata.ALBUM_ART");
                lVar4 = _JNIEnv::CallObjectMethod(param_1,param_4,lVar4,uVar11);
                if (lVar4 != 0) {
                  lVar4 = _JNIEnv::CallStaticObjectMethod((_jclass *)param_1,p_Var7,lVar8,lVar4);
                  if (lVar4 == 0) {
                    log_message((__sFILE *)remove,"[writeM4aMetadata] getBitmapByteArray failed!\n")
                    ;
                  }
                  else {
                    uVar13 = (**(code **)(*(long *)param_1 + 0x558))(param_1,lVar4);
                    log_message((__sFILE *)remove,
                                "[writeM4aMetadata] getBitmapByteArray success, len= %d\n",
                                uVar13 & 0xffffffff);
                    iVar2 = (**(code **)(*(long *)param_1 + 0x558))(param_1,lVar4);
                    pvVar14 = operator_new__((long)iVar2);
                    (**(code **)(*(long *)param_1 + 0x640))(param_1,lVar4,0,iVar2,pvVar14);
                    mp4ff_tag_set_field(&local_98,"cover",pvVar14,uVar13 & 0xffffffff);
                  }
                }
                uVar3 = M4AMeta::writeMeta(pcVar10,(mp4ff_metadata_t *)&local_98);
                uVar3 = uVar3 & 1;
                mp4ff_tag_delete(&local_98);
                goto LAB_0017f4ec;
              }
              pcVar10 = "[initM4ANativeLibReflect] M4ANativeLib.createBitmap not found";
            }
          }
        }
      }
    }
  }
  log_message((__sFILE *)remove,pcVar10);
  uVar3 = 0;
LAB_0017f4ec:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

