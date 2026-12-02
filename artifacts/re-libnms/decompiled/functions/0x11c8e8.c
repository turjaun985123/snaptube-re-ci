// rea decompile_all
// name: FUN_0011c8e8
// address: 0x11c8e8
// body: available
// range: 0x11c8e8-0x11ced7 inclusive
// range: 0x11cf0c-0x11cf53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11cf50 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0011cea8) */
/* WARNING: Removing unreachable block (ram,0x0011ced8) */

undefined8 FUN_0011c8e8(long *param_1,undefined4 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte *pbVar7;
  undefined *puVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  undefined1 *puVar12;
  undefined auStack_ad0 [144];
  undefined auStack_a40 [144];
  undefined auStack_9b0 [144];
  undefined auStack_920 [144];
  undefined auStack_890 [144];
  undefined auStack_800 [144];
  undefined auStack_770 [144];
  undefined auStack_6e0 [144];
  undefined auStack_650 [144];
  undefined auStack_5c0 [144];
  undefined auStack_530 [144];
  undefined auStack_4a0 [144];
  undefined auStack_410 [144];
  undefined auStack_380 [144];
  undefined auStack_2f0 [144];
  undefined auStack_260 [144];
  byte local_1d0 [96];
  undefined1 auStack_170 [152];
  long local_d8;
  undefined *local_d0;
  undefined *local_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  undefined *local_a0;
  undefined4 local_94;
  undefined1 *local_90;
  byte *local_88;
  long *local_80;
  long lStack_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  local_d8 = param_3;
  local_94 = param_2;
  if (DAT_00151854 == 0) {
    FUN_00115304(&DAT_0010c230,&DAT_00151840,&DAT_0010c610);
    DAT_00151854 = 1;
  }
  if (DAT_00151868 == 0) {
    FUN_00115304(&DAT_0010c2ac,&DAT_00151858,&DAT_0010c600);
    DAT_00151868 = 1;
  }
  local_80 = param_1;
  lStack_78 = lVar10;
  if (DAT_00151890 == 0) {
    FUN_00115304(&DAT_0010c2c0,&DAT_00151870,&DAT_0010c5e0);
    DAT_00151890 = 1;
  }
  local_90 = auStack_170;
  local_88 = local_1d0;
  local_a0 = auStack_260;
  local_a8 = auStack_2f0;
  local_b0 = auStack_380;
  local_b8 = auStack_410;
  local_c0 = auStack_4a0;
  local_c8 = auStack_530;
  local_d0 = auStack_5c0;
  puVar6 = auStack_890;
  puVar5 = auStack_9b0;
  puVar8 = auStack_ad0;
  memset(local_90,0,0x86);
  lVar10 = lStack_78;
  plVar11 = local_80;
  pbVar9 = local_88;
  puVar12 = local_90;
  local_1d0[8] = 0;
  local_1d0[9] = 0;
  local_1d0[10] = 0;
  local_1d0[0xb] = 0;
  local_1d0[0xc] = 0;
  local_1d0[0xd] = 0;
  local_1d0[0xe] = 0;
  local_1d0[0xf] = 0;
  local_1d0[0] = 0;
  local_1d0[1] = 0;
  local_1d0[2] = 0;
  local_1d0[3] = 0;
  local_1d0[4] = 0;
  local_1d0[5] = 0;
  local_1d0[6] = 0;
  local_1d0[7] = 0;
  local_1d0[0x18] = 0;
  local_1d0[0x19] = 0;
  local_1d0[0x1a] = 0;
  local_1d0[0x1b] = 0;
  local_1d0[0x1c] = 0;
  local_1d0[0x1d] = 0;
  local_1d0[0x1e] = 0;
  local_1d0[0x1f] = 0;
  local_1d0[0x10] = 0;
  local_1d0[0x11] = 0;
  local_1d0[0x12] = 0;
  local_1d0[0x13] = 0;
  local_1d0[0x14] = 0;
  local_1d0[0x15] = 0;
  local_1d0[0x16] = 0;
  local_1d0[0x17] = 0;
  local_1d0[0x28] = 0;
  local_1d0[0x29] = 0;
  local_1d0[0x2a] = 0;
  local_1d0[0x2b] = 0;
  local_1d0[0x2c] = 0;
  local_1d0[0x2d] = 0;
  local_1d0[0x2e] = 0;
  local_1d0[0x2f] = 0;
  local_1d0[0x20] = 0;
  local_1d0[0x21] = 0;
  local_1d0[0x22] = 0;
  local_1d0[0x23] = 0;
  local_1d0[0x24] = 0;
  local_1d0[0x25] = 0;
  local_1d0[0x26] = 0;
  local_1d0[0x27] = 0;
  local_1d0[0x38] = 0;
  local_1d0[0x39] = 0;
  local_1d0[0x3a] = 0;
  local_1d0[0x3b] = 0;
  local_1d0[0x3c] = 0;
  local_1d0[0x3d] = 0;
  local_1d0[0x3e] = 0;
  local_1d0[0x3f] = 0;
  local_1d0[0x30] = 0;
  local_1d0[0x31] = 0;
  local_1d0[0x32] = 0;
  local_1d0[0x33] = 0;
  local_1d0[0x34] = 0;
  local_1d0[0x35] = 0;
  local_1d0[0x36] = 0;
  local_1d0[0x37] = 0;
  local_1d0[0x48] = 0;
  local_1d0[0x49] = 0;
  local_1d0[0x4a] = 0;
  local_1d0[0x4b] = 0;
  local_1d0[0x40] = 0;
  local_1d0[0x41] = 0;
  local_1d0[0x42] = 0;
  local_1d0[0x43] = 0;
  local_1d0[0x44] = 0;
  local_1d0[0x45] = 0;
  local_1d0[0x46] = 0;
  local_1d0[0x47] = 0;
  local_1d0[0x54] = 0;
  local_1d0[0x55] = 0;
  local_1d0[0x56] = 0;
  local_1d0[0x57] = 0;
  local_1d0[0x58] = 0;
  local_1d0[0x59] = 0;
  local_1d0[0x5a] = 0;
  local_1d0[0x5b] = 0;
  local_1d0[0x4c] = 0;
  local_1d0[0x4d] = 0;
  local_1d0[0x4e] = 0;
  local_1d0[0x4f] = 0;
  local_1d0[0x50] = 0;
  local_1d0[0x51] = 0;
  local_1d0[0x52] = 0;
  local_1d0[0x53] = 0;
  switch(local_94) {
  case 0x1001:
    puVar5 = &UNK_0010c134;
    puVar6 = &UNK_0010c144;
    puVar8 = local_a0;
    goto LAB_0011cbc8;
  case 0x1002:
    puVar5 = &DAT_0010c148;
    puVar6 = &DAT_0010c158;
    puVar8 = local_a8;
LAB_0011cbc8:
    uVar4 = 0x10;
    goto LAB_0011cd58;
  case 0x1003:
    puVar5 = &DAT_0010c15c;
    puVar6 = &DAT_0010c173;
    uVar4 = 0x17;
    puVar8 = local_b0;
    goto LAB_0011cd58;
  case 0x1004:
    puVar5 = &DAT_0010c177;
    puVar6 = &DAT_0010c18a;
    uVar4 = 0x13;
    puVar8 = local_b8;
    goto LAB_0011cd58;
  case 0x1005:
    puVar5 = &DAT_0010c18e;
    puVar6 = &DAT_0010c1a6;
    uVar4 = 0x18;
    puVar8 = local_c0;
    goto LAB_0011cd58;
  case 0x1006:
    puVar5 = &DAT_0010c1aa;
    puVar6 = &DAT_0010c1be;
    uVar4 = 0x14;
    puVar8 = local_c8;
    goto LAB_0011cd58;
  case 0x1007:
    puVar5 = &DAT_0010c1c2;
    puVar6 = &DAT_0010c1d3;
    uVar4 = 0x11;
    puVar8 = local_d0;
LAB_0011cd58:
    FUN_0011c7a4(puVar5,uVar4,puVar6,4,puVar8);
    puVar5 = puVar8;
    break;
  case 0x1008:
    FUN_0011c7a4(&DAT_0010c1eb,0x11,&DAT_0010c1fc,4,auStack_6e0);
    puVar5 = auStack_6e0;
    break;
  case 0x1009:
    FUN_0011c7a4(&DAT_0010c1d7,0x10,&DAT_0010c1e7,4,auStack_650);
    puVar5 = auStack_650;
    break;
  case 0x100a:
    FUN_0011c7a4(&DAT_0010c200,0xf,&DAT_0010c20f,4,auStack_770);
    puVar5 = auStack_770;
    break;
  case 0x100b:
  case 0x100c:
  case 0x100d:
switchD_0011cac0_caseD_100b:
    if (local_d8 != 0) {
      FUN_0011608c(local_90);
      FUN_00118718(puVar12,pbVar9);
    }
    goto LAB_0011cd8c;
  case 0x100e:
    FUN_0011c7a4(&DAT_0010c213,0x11,&DAT_0010c224,4,auStack_800);
    puVar5 = auStack_800;
    break;
  case 0x100f:
    puVar5 = &DAT_00151840;
LAB_0011cf48:
    break;
  default:
    switch(local_94) {
    case 0x106c:
      FUN_0011c7a4(&DAT_0010c241,0xd,&DAT_0010c24e,4,puVar6);
      goto LAB_0011cd70;
    default:
      goto switchD_0011cac0_caseD_100b;
    case 0x106f:
      FUN_0011c7a4(&DAT_0010c263,0xd,&DAT_0010c270,4,puVar5);
      break;
    case 0x1073:
      FUN_0011c7a4(&DAT_0010c274,0x17,&DAT_0010c28b,4,auStack_a40);
      puVar5 = auStack_a40;
      break;
    case 0x1074:
      puVar5 = &DAT_0010c28f;
      puVar6 = &DAT_0010c2a5;
      uVar4 = 0x16;
      goto LAB_0011cd58;
    case 0x1075:
      FUN_0011c7a4(&DAT_0010c252,0xd,&DAT_0010c25f,4,auStack_920);
      puVar5 = auStack_920;
      break;
    case 0x1076:
      puVar5 = &DAT_00151858;
      goto LAB_0011cf48;
    }
  }
  puVar6 = puVar5;
LAB_0011cd70:
  puVar12 = local_90;
  FUN_00115dac(local_90,puVar6,0x85);
  pbVar9 = local_88;
  FUN_00118718(puVar12,local_88);
  lVar10 = lStack_78;
  plVar11 = local_80;
LAB_0011cd8c:
  uVar1 = FUN_00115b24(pbVar9);
  uVar4 = 0;
  if (uVar1 != 0) {
    if ((uVar1 < 0x5d) && (lVar2 = FUN_00115c18(pbVar9,&DAT_00151870), lVar2 == 0)) {
      pbVar7 = pbVar9;
      do {
        if (*pbVar7 < 0x28 && (1L << ((ulong)*pbVar7 & 0x3f) & 0x8400002400U) != 0) {
          *pbVar7 = 0x20;
        }
        pbVar7 = pbVar7 + 1;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      uVar4 = FUN_001162c0(pbVar9);
    }
    else {
      FUN_00116328(pbVar9,0,0x5c);
      lVar2 = FUN_00117ba8(plVar11,puVar12);
      if (lVar2 == 0) {
        uVar4 = 0;
      }
      else {
        lVar3 = FUN_00135a9c(plVar11,0xec,lVar2);
        if (lVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00117998(plVar11,lVar3);
          (**(code **)(*plVar11 + 0xb8))(plVar11,lVar3);
        }
        (**(code **)(*plVar11 + 0xb8))(plVar11,lVar2);
      }
    }
  }
  local_6c = 0xe1;
  local_70 = 300;
  if (*(long *)(lVar10 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

