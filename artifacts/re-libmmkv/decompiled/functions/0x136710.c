// rea decompile_all
// name: JNI_OnLoad
// address: 0x136710
// body: available
// range: 0x136710-0x136ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136ac0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 JNI_OnLoad(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  long *local_a8;
  char local_a0 [104];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = 0x10006;
  DAT_00199220 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,&local_a8,0x10006);
  if (iVar2 == 0) {
    if (DAT_00199228 != 0) {
      (**(code **)(*local_a8 + 0xb0))();
    }
    lVar3 = (**(code **)(*local_a8 + 0x30))(local_a8,"com/tencent/mmkv/MMKV");
    if (lVar3 == 0) {
      FUN_0015670c(3,"native-bridge.cpp","JNI_OnLoad",0x48,"fail to locate class: %s",
                   "com/tencent/mmkv/MMKV");
      uVar4 = 0xfffffffe;
    }
    else {
      DAT_00199228 = (**(code **)(*local_a8 + 0xa8))(local_a8,lVar3);
      if (DAT_00199228 == 0) {
        FUN_0015670c(3,"native-bridge.cpp","JNI_OnLoad",0x4d,
                     "fail to create global reference for %s","com/tencent/mmkv/MMKV");
        uVar4 = 0xfffffffd;
      }
      else {
        DAT_00199230 = (**(code **)(*local_a8 + 0x388))
                                 (local_a8,DAT_00199228,"mmkvLogImp",
                                  "(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;)V");
        if (DAT_00199230 == 0) {
          FUN_0015670c(3,"native-bridge.cpp","JNI_OnLoad",0x53,
                       "fail to get method id for mmkvLogImp");
        }
        iVar2 = (**(code **)(*local_a8 + 0x6b8))(local_a8,DAT_00199228,&PTR_s_onExit_00198a20,0x4c);
        if (iVar2 == 0) {
          DAT_00199238 = (**(code **)(*local_a8 + 0x2f0))
                                   (local_a8,DAT_00199228,"nativeHandle",&DAT_0011eca2);
          if (DAT_00199238 == 0) {
            FUN_00136ac4(3,"native-bridge.cpp","JNI_OnLoad",0x5e,"fail to locate fileID");
            uVar4 = 0xfffffffb;
          }
          else {
            DAT_00199240 = (**(code **)(*local_a8 + 0x388))
                                     (local_a8,DAT_00199228,"onMMKVCRCCheckFail",
                                      "(Ljava/lang/String;)I");
            if (DAT_00199240 == 0) {
              FUN_00136ac4(3,"native-bridge.cpp","JNI_OnLoad",100,
                           "fail to get method id for onMMKVCRCCheckFail");
            }
            DAT_00199248 = (**(code **)(*local_a8 + 0x388))
                                     (local_a8,DAT_00199228,"onMMKVFileLengthError",
                                      "(Ljava/lang/String;)I");
            if (DAT_00199248 == 0) {
              FUN_00136ac4(3,"native-bridge.cpp","JNI_OnLoad",0x68,
                           "fail to get method id for onMMKVFileLengthError");
            }
            DAT_00199250 = (**(code **)(*local_a8 + 0x388))
                                     (local_a8,DAT_00199228,"onContentChangedByOuterProcess",
                                      "(Ljava/lang/String;)V");
            if (DAT_00199250 == 0) {
              FUN_00136ac4(3,"native-bridge.cpp","JNI_OnLoad",0x6d,
                           "fail to get method id for onContentChangedByOuterProcess()");
            }
            local_a0[0x54] = '\0';
            local_a0[0x55] = '\0';
            local_a0[0x56] = '\0';
            local_a0[0x57] = '\0';
            local_a0[0x58] = '\0';
            local_a0[0x59] = '\0';
            local_a0[0x5a] = '\0';
            local_a0[0x5b] = '\0';
            local_a0[0x50] = '\0';
            local_a0[0x51] = '\0';
            local_a0[0x52] = '\0';
            local_a0[0x53] = '\0';
            local_a0[0x18] = '\0';
            local_a0[0x19] = '\0';
            local_a0[0x1a] = '\0';
            local_a0[0x1b] = '\0';
            local_a0[0x1c] = '\0';
            local_a0[0x1d] = '\0';
            local_a0[0x1e] = '\0';
            local_a0[0x1f] = '\0';
            local_a0[0x10] = '\0';
            local_a0[0x11] = '\0';
            local_a0[0x12] = '\0';
            local_a0[0x13] = '\0';
            local_a0[0x14] = '\0';
            local_a0[0x15] = '\0';
            local_a0[0x16] = '\0';
            local_a0[0x17] = '\0';
            local_a0[0x28] = '\0';
            local_a0[0x29] = '\0';
            local_a0[0x2a] = '\0';
            local_a0[0x2b] = '\0';
            local_a0[0x2c] = '\0';
            local_a0[0x2d] = '\0';
            local_a0[0x2e] = '\0';
            local_a0[0x2f] = '\0';
            local_a0[0x20] = '\0';
            local_a0[0x21] = '\0';
            local_a0[0x22] = '\0';
            local_a0[0x23] = '\0';
            local_a0[0x24] = '\0';
            local_a0[0x25] = '\0';
            local_a0[0x26] = '\0';
            local_a0[0x27] = '\0';
            local_a0[0x38] = '\0';
            local_a0[0x39] = '\0';
            local_a0[0x3a] = '\0';
            local_a0[0x3b] = '\0';
            local_a0[0x3c] = '\0';
            local_a0[0x3d] = '\0';
            local_a0[0x3e] = '\0';
            local_a0[0x3f] = '\0';
            local_a0[0x30] = '\0';
            local_a0[0x31] = '\0';
            local_a0[0x32] = '\0';
            local_a0[0x33] = '\0';
            local_a0[0x34] = '\0';
            local_a0[0x35] = '\0';
            local_a0[0x36] = '\0';
            local_a0[0x37] = '\0';
            local_a0[0x48] = '\0';
            local_a0[0x49] = '\0';
            local_a0[0x4a] = '\0';
            local_a0[0x4b] = '\0';
            local_a0[0x4c] = '\0';
            local_a0[0x4d] = '\0';
            local_a0[0x4e] = '\0';
            local_a0[0x4f] = '\0';
            local_a0[0x40] = '\0';
            local_a0[0x41] = '\0';
            local_a0[0x42] = '\0';
            local_a0[0x43] = '\0';
            local_a0[0x44] = '\0';
            local_a0[0x45] = '\0';
            local_a0[0x46] = '\0';
            local_a0[0x47] = '\0';
            local_a0[8] = '\0';
            local_a0[9] = '\0';
            local_a0[10] = '\0';
            local_a0[0xb] = '\0';
            local_a0[0xc] = '\0';
            local_a0[0xd] = '\0';
            local_a0[0xe] = '\0';
            local_a0[0xf] = '\0';
            local_a0[0] = '\0';
            local_a0[1] = '\0';
            local_a0[2] = '\0';
            local_a0[3] = '\0';
            local_a0[4] = '\0';
            local_a0[5] = '\0';
            local_a0[6] = '\0';
            local_a0[7] = '\0';
            iVar2 = __system_property_get("ro.build.version.sdk",local_a0);
            if (iVar2 < 1) {
              DAT_00199188 = -1;
            }
            else {
              DAT_00199188 = atoi(local_a0);
              if (DAT_00199188 < 1) {
                DAT_00199188 = -1;
              }
            }
            FUN_00136ac4(1,"native-bridge.cpp","JNI_OnLoad",0x73,
                         "current API level = %d, libc++_shared=%d",DAT_00199188,0);
          }
        }
        else {
          FUN_00136ac4(3,"native-bridge.cpp","JNI_OnLoad",0x59,
                       "fail to register native methods for class %s, ret = %d",
                       "com/tencent/mmkv/MMKV",iVar2);
          uVar4 = 0xfffffffc;
        }
      }
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

