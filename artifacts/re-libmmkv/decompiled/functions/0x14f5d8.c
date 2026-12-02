// rea decompile_all
// name: FUN_0014f5d8
// address: 0x14f5d8
// body: available
// range: 0x14f5d8-0x14fb87 inclusive
// range: 0x14fc10-0x14fdbf inclusive
// range: 0x14feb0-0x14feb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14feb0 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f5d8(long param_1,char *param_2,undefined8 param_3,long param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [13];
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined4 local_c0;
  undefined2 uStack_bc;
  undefined1 uStack_ba;
  undefined4 uStack_b9;
  undefined1 uStack_b5;
  undefined8 *local_a8;
  long local_a0;
  undefined8 local_98;
  long lStack_90;
  char local_88;
  byte bStack_87;
  undefined2 uStack_86;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined1 uStack_7c;
  undefined5 uStack_7b;
  char local_68;
  uint uStack_67;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined7 uStack_5b;
  undefined8 uStack_54;
  undefined1 local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_98 = param_3;
  lStack_90 = param_4;
  if ((param_5 & 1) == 0) {
    uVar10 = 0;
    uVar6 = (ulong)(byte)param_2[1];
    if (*param_2 != '\0') {
      uVar6 = *(ulong *)(param_2 + 2);
    }
    if ((uVar6 == 0) || (param_4 == 0)) goto LAB_0014fd84;
  }
  else if (param_4 == 0) {
    uVar10 = 0;
    goto LAB_0014fd84;
  }
  local_a0 = *(long *)(param_1 + 200);
  if (local_a0 != 0) {
    FUN_0015f8e8();
  }
  local_a8 = *(undefined8 **)(param_1 + 0xe0);
  if ((local_a8 != (undefined8 *)0x0) && (*(char *)((long)local_a8 + 0xc) != '\0')) {
                    /* try { // try from 0014f668 to 0014f66b has its CatchHandler @ 0014fe74 */
    FUN_0015c2f8(*local_a8,*(undefined4 *)(local_a8 + 1));
  }
                    /* try { // try from 0014f66c to 0014f673 has its CatchHandler @ 0014fe84 */
  FUN_0014d708(param_1);
  if (*(long *)(param_1 + 0xc0) == 0) {
                    /* try { // try from 0014f6c4 to 0014f6cb has its CatchHandler @ 0014fe6c */
    lVar7 = FUN_00149448(*(undefined8 *)(param_1 + 0x78),&local_98);
    if (lVar7 != 0) {
      if (((*(char *)(param_1 + 0xf0) == '\0') || (*(char *)(param_1 + 0xe8) != '\0')) ||
         (*(long *)(param_1 + 0x80) != 0)) {
LAB_0014fc18:
        if ((*(byte *)(param_1 + 0xf1) & 1) != 0) {
          if (*(char *)(param_1 + 0xe8) == '\0') {
LAB_0014fc5c:
                    /* try { // try from 0014fc5c to 0014fc6f has its CatchHandler @ 0014fe44 */
            auVar12 = FUN_001501ec(param_1,param_2,lVar7 + 0x28,param_5 & 1);
            auVar4 = auVar12._0_13_;
            goto LAB_0014fc70;
          }
LAB_0014fcd8:
                    /* try { // try from 0014fcdc to 0014fceb has its CatchHandler @ 0014fdec */
          auVar12 = FUN_0014ff80(param_1,param_2,local_98,lStack_90,param_5 & 1);
          auVar4 = auVar12._0_13_;
LAB_0014fcec:
          local_68 = auVar4[0];
          uStack_61 = auVar4[7];
          uStack_63 = auVar4[5];
          uStack_62 = auVar4[6];
          uStack_67 = auVar4._1_4_;
          uStack_60 = auVar4._8_4_;
          uStack_5c = auVar4[0xc];
          if ((auVar4._0_8_ & 0xff) == 0) goto LAB_0014fd58;
                    /* try { // try from 0014fd20 to 0014fd27 has its CatchHandler @ 0014fde8 */
          lVar7 = FUN_00149448(*(undefined8 *)(param_1 + 0x78),&local_98);
          if (lVar7 != 0) {
            uVar2 = *(undefined4 *)((undefined8 *)((ulong)&local_68 | 1) + 1);
            *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)((ulong)&local_68 | 1);
            *(undefined4 *)(lVar7 + 0x30) = uVar2;
            *(undefined1 *)(param_1 + 0xa9) = 0;
            goto joined_r0x0014faf8;
          }
                    /* try { // try from 0014fdb4 to 0014fdbb has its CatchHandler @ 0014fde4 */
          FUN_00150398(*(undefined8 *)(param_1 + 0x78),&local_98);
          goto LAB_0014fc9c;
        }
        lVar9 = *(long *)(*(long *)(param_1 + 0x78) + 0x18);
        if (*(char *)(param_1 + 0xe8) != '\0') {
          uStack_60 = 0;
          uStack_5c = 0;
          local_68 = '\0';
          uStack_67 = 0;
          uStack_63 = 0;
          uStack_62 = 0;
          uStack_61 = 0;
          if (lVar9 != 1) goto LAB_0014fcd8;
                    /* try { // try from 0014fcc4 to 0014fcd3 has its CatchHandler @ 0014fde0 */
          auVar12 = FUN_0014feb4(param_1,param_2,local_98,lStack_90,param_5 & 1);
          auVar4 = auVar12._0_13_;
          goto LAB_0014fcec;
        }
        if (lVar9 != 1) goto LAB_0014fc5c;
                    /* try { // try from 0014fc44 to 0014fc57 has its CatchHandler @ 0014fdf0 */
        auVar12 = FUN_0015004c(param_1,param_2,lVar7 + 0x28,param_5 & 1);
        auVar4 = auVar12._0_13_;
LAB_0014fc70:
        if ((auVar4._0_8_ & 0xff) != 0) {
          *(int *)(lVar7 + 0x2f) = auVar4._8_4_;
          *(char *)(lVar7 + 0x2e) = auVar4[7];
          *(short *)(lVar7 + 0x2c) = auVar4._5_2_;
          *(int *)(lVar7 + 0x28) = auVar4._1_4_;
          *(char *)(lVar7 + 0x33) = auVar4[0xc];
          goto LAB_0014fc9c;
        }
        goto LAB_0014fd58;
      }
                    /* try { // try from 0014f6f4 to 0014f703 has its CatchHandler @ 0014fe24 */
      FUN_00158520(&local_88,lVar7 + 0x28,*(long *)(*(long *)(param_1 + 0x90) + 0x30) + 4);
      if ((param_5 & 1) == 0) {
                    /* try { // try from 0014fad8 to 0014fae3 has its CatchHandler @ 0014fdf4 */
        uVar6 = FUN_0015c05c(&local_88,param_2);
      }
      else {
        uVar6 = (ulong)bStack_87;
        uVar5 = (ulong)&local_88 | 2;
        if (local_88 != '\0') {
          uVar6 = CONCAT26(uStack_80,
                           CONCAT15(uStack_81,
                                    CONCAT14(uStack_82,
                                             CONCAT13(uStack_83,CONCAT12(uStack_84,uStack_86)))));
          uVar5 = CONCAT53(uStack_7b,CONCAT12(uStack_7c,CONCAT11(uStack_7d,uStack_7e)));
        }
                    /* try { // try from 0014f72c to 0014f733 has its CatchHandler @ 0014fdf8 */
        FUN_001569cc(&local_68,uVar5,uVar6);
                    /* try { // try from 0014f734 to 0014f73f has its CatchHandler @ 0014fb9c */
        FUN_00157464(&local_c0,&local_88);
        FUN_0015c178(&local_88,&local_c0);
        FUN_0015c2d8(&local_c0);
                    /* try { // try from 0014f754 to 0014f75f has its CatchHandler @ 0014fb98 */
        uVar6 = FUN_0015c05c(&local_88,param_2);
      }
      if ((uVar6 & 1) == 0) {
        FUN_0015c2d8(&local_88);
        goto LAB_0014fc18;
      }
      FUN_0015c2d8(&local_88);
      goto joined_r0x0014faf8;
    }
    if (((*(byte *)(param_1 + 0xf1) & 1) == 0) && (*(long *)(*(long *)(param_1 + 0x78) + 0x18) == 0)
       ) {
      uStack_80 = 0;
      uStack_7e = 0;
      uStack_7d = 0;
      uStack_7c = 0;
      local_88 = '\0';
      bStack_87 = 0;
      uStack_86 = 0;
      uStack_84 = 0;
      uStack_83 = 0;
      uStack_82 = 0;
      uStack_81 = 0;
      if (*(long *)(param_1 + 0x98) == 0) goto LAB_0014f9d8;
                    /* try { // try from 0014fb44 to 0014fb53 has its CatchHandler @ 0014fb90 */
      auVar12 = FUN_0014feb4(param_1,param_2,local_98,lStack_90,param_5 & 1);
      auVar4 = auVar12._0_13_;
    }
    else {
LAB_0014f9d8:
                    /* try { // try from 0014f9dc to 0014f9e7 has its CatchHandler @ 0014fe40 */
      FUN_0015bf6c(&local_68,local_98,lStack_90,1);
      uVar1 = uStack_67 & 0xff;
      if (local_68 != '\0') {
        uVar1 = CONCAT13(uStack_63,uStack_67._1_3_);
      }
                    /* try { // try from 0014f9fc to 0014fa0f has its CatchHandler @ 0014fe3c */
      auVar12 = FUN_00150864(param_1,param_2,&local_68,param_5 & 1,uVar1);
      auVar4 = auVar12._0_13_;
      FUN_0015c2d8(&local_68);
    }
    local_88 = auVar4[0];
    uStack_81 = auVar4[7];
    uStack_83 = auVar4[5];
    uStack_82 = auVar4[6];
    bStack_87 = auVar4[1];
    uStack_86 = auVar4._2_2_;
    uStack_84 = auVar4[4];
    uStack_80 = auVar4._8_2_;
    uStack_7e = auVar4[10];
    uStack_7d = auVar4[0xb];
    uStack_7c = auVar4[0xc];
    if ((auVar4._0_8_ & 0xff) == 0) goto LAB_0014fd58;
                    /* try { // try from 0014fa58 to 0014fa63 has its CatchHandler @ 0014fe20 */
    FUN_00150398(*(undefined8 *)(param_1 + 0x78),&local_98,(ulong)&local_88 | 1);
LAB_0014fc9c:
    *(undefined1 *)(param_1 + 0xa9) = 0;
    uVar10 = 1;
  }
  else {
    if ((param_5 & 1) == 0) {
LAB_0014f784:
      uVar10 = 0;
    }
    else {
      uVar1 = (uint)(byte)param_2[1];
      if (*param_2 != '\0') {
        uVar1 = *(uint *)(param_2 + 2);
      }
                    /* try { // try from 0014f694 to 0014f697 has its CatchHandler @ 0014fe54 */
      uVar5 = FUN_001589f0(uVar1);
      uVar6 = (ulong)(byte)param_2[1];
      if (*param_2 != '\0') {
        uVar6 = *(ulong *)(param_2 + 2);
      }
      if (uVar6 + (uVar5 & 0xffffffff) < 0x101) {
                    /* try { // try from 0014f764 to 0014f76f has its CatchHandler @ 0014fe48 */
        FUN_0015951c(&local_68,param_2);
        FUN_0015c178(param_2,&local_68);
        FUN_0015c2d8(&local_68);
        goto LAB_0014f784;
      }
      uVar10 = 1;
    }
                    /* try { // try from 0014f78c to 0014f793 has its CatchHandler @ 0014fe80 */
    lVar7 = FUN_00149290(*(undefined8 *)(param_1 + 0x80),&local_98);
    if (lVar7 == 0) {
      if (((*(byte *)(param_1 + 0xf1) & 1) == 0) &&
         (*(long *)(*(long *)(param_1 + 0x80) + 0x18) == 0)) {
        uStack_80 = 0;
        uStack_7e = 0;
        uStack_7d = 0;
        local_88 = '\0';
        bStack_87 = 0;
        uStack_86 = 0;
        uStack_84 = 0;
        uStack_83 = 0;
        uStack_82 = 0;
        uStack_81 = 0;
        if (*(long *)(param_1 + 0x98) == 0) goto LAB_0014f8d4;
                    /* try { // try from 0014fb14 to 0014fb23 has its CatchHandler @ 0014fb94 */
        auVar12 = FUN_0014feb4(param_1,param_2,local_98,lStack_90,uVar10);
      }
      else {
LAB_0014f8d4:
                    /* try { // try from 0014f8d8 to 0014f8e3 has its CatchHandler @ 0014fe50 */
        FUN_0015bf6c(&local_68,local_98,lStack_90,1);
        uVar1 = uStack_67 & 0xff;
        if (local_68 != '\0') {
          uVar1 = CONCAT13(uStack_63,uStack_67._1_3_);
        }
                    /* try { // try from 0014f8f8 to 0014f90b has its CatchHandler @ 0014fe4c */
        auVar12 = FUN_00150864(param_1,param_2,&local_68,uVar10,uVar1);
        FUN_0015c2d8(&local_68);
      }
      uStack_81 = auVar12[8];
      uStack_80 = auVar12._9_2_;
      uStack_7e = auVar12[0xb];
      uStack_82 = auVar12[7];
      uStack_84 = auVar12[5];
      uStack_83 = auVar12[6];
      local_88 = auVar12[1];
      bStack_87 = auVar12[2];
      uStack_86 = auVar12._3_2_;
      uStack_7d = auVar12[0xc];
      if ((auVar12._0_8_ & 0xff) == 0) goto LAB_0014fd58;
      uVar10 = *(undefined8 *)(param_1 + 0x80);
      if (0x100 < auVar12._5_4_) {
                    /* try { // try from 0014f960 to 0014f96b has its CatchHandler @ 0014fe14 */
        FUN_0015866c(&local_68,auVar12._3_4_ & 0xffff,auVar12._5_4_,auVar12._8_8_ >> 8);
                    /* try { // try from 0014f96c to 0014f97b has its CatchHandler @ 0014fe0c */
        auVar12 = FUN_00155620(uVar10,&local_98,&local_68);
        lVar7 = auVar12._0_8_;
        FUN_0015878c(&local_68);
        if ((auVar12._8_8_ & 0xff) == 0) goto LAB_0014fc9c;
        puVar8 = (undefined8 *)__emutls_get_address(&DAT_00199150);
        uVar11 = puVar8[1];
        uVar10 = *puVar8;
        *(undefined1 *)(lVar7 + 0x44) = *(undefined1 *)(puVar8 + 2);
        *(undefined8 *)(lVar7 + 0x3c) = uVar11;
        *(undefined8 *)(lVar7 + 0x34) = uVar10;
        *(undefined1 *)(param_1 + 0xa9) = 0;
        goto joined_r0x0014faf8;
      }
                    /* try { // try from 0014faa0 to 0014faab has its CatchHandler @ 0014fe10 */
      FUN_00158604(&local_68,param_2);
                    /* try { // try from 0014faac to 0014fabb has its CatchHandler @ 0014fe08 */
      FUN_00155620(uVar10,&local_98,&local_68);
    }
    else {
      if ((*(byte *)(param_1 + 0xf1) & 1) == 0) {
        uStack_b5 = 0;
        local_c0 = 0;
        uStack_bc = 0;
        uStack_ba = 0;
        uStack_b9 = 0;
        if (*(long *)(*(long *)(param_1 + 0x80) + 0x18) != 1) goto LAB_0014f7f8;
                    /* try { // try from 0014f7c0 to 0014f7cb has its CatchHandler @ 0014fe1c */
        FUN_0015bf6c(&local_68,local_98,lStack_90,1);
        uVar1 = uStack_67 & 0xff;
        if (local_68 != '\0') {
          uVar1 = CONCAT13(uStack_63,uStack_67._1_3_);
        }
                    /* try { // try from 0014f7e0 to 0014f7f3 has its CatchHandler @ 0014fe18 */
        auVar12 = FUN_00150b64(param_1,param_2,&local_68,uVar10,uVar1);
      }
      else {
LAB_0014f7f8:
                    /* try { // try from 0014f7fc to 0014f807 has its CatchHandler @ 0014fe68 */
        FUN_0015bf6c(&local_68,local_98,lStack_90,1);
        uVar1 = uStack_67 & 0xff;
        if (local_68 != '\0') {
          uVar1 = CONCAT13(uStack_63,uStack_67._1_3_);
        }
                    /* try { // try from 0014f81c to 0014f82f has its CatchHandler @ 0014fe58 */
        auVar12 = FUN_00150864(param_1,param_2,&local_68,uVar10,uVar1);
      }
      FUN_0015c2d8(&local_68);
      uStack_b9 = auVar12._8_4_;
      uStack_ba = auVar12[7];
      uStack_bc = auVar12._5_2_;
      local_c0 = auVar12._1_4_;
      uStack_b5 = auVar12[0xc];
      if ((auVar12._0_8_ & 0xff) == 0) {
LAB_0014fd58:
        uVar10 = 0;
        goto joined_r0x0014fca8;
      }
      local_68 = '\0';
      if (auVar12._5_4_ < 0x101) {
                    /* try { // try from 0014fa68 to 0014fa73 has its CatchHandler @ 0014fe28 */
        FUN_00158604(&local_88,param_2);
        FUN_00158704(&local_68,&local_88);
        FUN_0015878c(&local_88);
      }
      else {
                    /* try { // try from 0014f884 to 0014f88f has its CatchHandler @ 0014fe2c */
        FUN_0015866c(&local_88,auVar12._3_4_ & 0xffff,auVar12._5_4_,auVar12._8_8_ >> 8);
        FUN_00158704(&local_68,&local_88);
        FUN_0015878c(&local_88);
        puVar8 = (undefined8 *)__emutls_get_address(&DAT_00199150);
        uStack_54 = puVar8[1];
        uStack_5c = (undefined1)*puVar8;
        uStack_5b = (undefined7)((ulong)*puVar8 >> 8);
        local_4c = *(undefined1 *)(puVar8 + 2);
      }
                    /* try { // try from 0014fb64 to 0014fb6b has its CatchHandler @ 0014fb8c */
      if ((*(char *)(param_1 + 0xe8) == '\0') ||
         (lVar7 = FUN_00149290(*(undefined8 *)(param_1 + 0x80),&local_98), lVar7 != 0)) {
        FUN_00158704(lVar7 + 0x28,&local_68);
      }
      else {
                    /* try { // try from 0014fb78 to 0014fb83 has its CatchHandler @ 0014fb88 */
        FUN_00155620(*(undefined8 *)(param_1 + 0x80),&local_98,&local_68);
      }
    }
    FUN_0015878c(&local_68);
    *(undefined1 *)(param_1 + 0xa9) = 0;
joined_r0x0014faf8:
    uVar10 = 1;
  }
joined_r0x0014fca8:
  if ((local_a8 != (undefined8 *)0x0) && (*(char *)((long)local_a8 + 0xc) != '\0')) {
                    /* try { // try from 0014fd74 to 0014fd77 has its CatchHandler @ 0014fe70 */
    FUN_0015c6ec(*local_a8,*(undefined4 *)(local_a8 + 1));
  }
  if (local_a0 != 0) {
                    /* try { // try from 0014fd80 to 0014fd83 has its CatchHandler @ 0014fe7c */
    FUN_0015f954();
  }
LAB_0014fd84:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}

