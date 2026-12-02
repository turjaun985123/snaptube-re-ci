// rea decompile_all
// name: FUN_0015a3f8
// address: 0x15a3f8
// body: available
// range: 0x15a3f8-0x15a983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15a980 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015a3f8(long param_1,long param_2,uint *param_3,undefined1 param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  char *pcVar12;
  ulong uVar13;
  undefined1 *puVar14;
  uint uVar15;
  ulong uVar16;
  byte local_6224 [2];
  ushort local_6222;
  undefined1 local_6220;
  char local_621f;
  byte local_621e [2];
  byte local_621c;
  undefined1 local_406a;
  undefined1 local_4069 [413];
  char local_3ecc;
  undefined1 uStack_39fa;
  undefined1 local_39f9;
  undefined1 uStack_39a8;
  undefined1 local_39a7;
  undefined1 auStack_3948 [10456];
  undefined1 auStack_1070 [2048];
  undefined1 auStack_870 [2048];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  bVar2 = *(byte *)(param_1 + 0x18);
  if (0x3e < bVar2) {
    *(undefined1 *)(param_2 + 0x11) = 0xc;
    goto LAB_0015a94c;
  }
  if (0x2f < (ulong)*(byte *)(param_1 + 0x19)) {
    *(undefined1 *)(param_2 + 0x11) = 0xd;
    goto LAB_0015a94c;
  }
  lVar1 = param_1 + (ulong)*(byte *)(param_1 + 0x19);
  pcVar12 = (char *)(lVar1 + 0x1a);
  cVar5 = *pcVar12;
  if (cVar5 != '\x02') {
    if (cVar5 != '\0') {
      *(undefined1 *)(param_2 + 0x11) = 0x15;
      goto LAB_0015a94c;
    }
    *pcVar12 = '\x02';
  }
  *(undefined1 *)(lVar1 + 0xd28) = param_4;
  memset(auStack_870,0,0x800);
  memset(auStack_1070,0,0x800);
  memset(local_6224,0,0x51b2);
  uVar8 = param_3[2];
  lVar1 = (ulong)bVar2 + 1;
  local_6222 = (ushort)lVar1 & 0xff;
  uVar7 = uVar8 - 4;
  if (uVar8 < 4) {
    uVar11 = *param_3;
    uVar15 = uVar11 << (ulong)(4 - uVar8 & 0x1f) & 0xe | param_3[1] >> (ulong)(uVar8 & 0x1f | 0x1c);
  }
  else {
    uVar11 = *param_3;
    uVar15 = (uVar11 << (ulong)(-uVar8 & 0x1f)) >> 0x1c;
  }
  local_6220 = (undefined1)uVar15;
  local_6224[0] = bVar2;
  if ((char)param_3[5] == '\0') {
    if (4 < uVar8) goto LAB_0015a54c;
    faad_flushbits_ex(param_3,4);
    uVar7 = param_3[2];
    if (uVar7 != 0) goto LAB_0015a528;
LAB_0015a578:
    uVar8 = param_3[1];
    if ((char)param_3[5] == '\0') {
      faad_flushbits_ex(param_3,1);
    }
    uVar8 = uVar8 >> 0x1f;
  }
  else {
    uVar7 = uVar8;
    if (uVar8 == 0) goto LAB_0015a578;
LAB_0015a528:
    uVar11 = *param_3;
LAB_0015a54c:
    param_3[2] = uVar7 - 1;
    uVar8 = uVar11 >> (ulong)(uVar7 - 1 & 0x1f) & 1;
  }
  local_621f = (char)uVar8;
  if (uVar8 == 0) {
    local_406a = 0;
LAB_0015a76c:
    cVar5 = FUN_0015ca50(param_1,local_6224,param_3,local_621e,auStack_870);
    if (cVar5 == '\0') {
      if (((local_621f != '\0') && (0x10 < *(byte *)(param_1 + 4))) && (local_3ecc != '\0')) {
        if (param_3[2] == 0) {
          uVar8 = param_3[1];
          if ((char)param_3[5] == '\0') {
            faad_flushbits_ex(param_3,1);
          }
          uVar8 = uVar8 >> 0x1f;
        }
        else {
          uVar8 = param_3[2] - 1;
          param_3[2] = uVar8;
          uVar8 = *param_3 >> (ulong)(uVar8 & 0x1f) & 1;
        }
        local_39a7 = (undefined1)uVar8;
        if ((uVar8 != 0) &&
           (cVar5 = FUN_0015e10c(param_1,local_621e,&uStack_39a8,param_3), cVar5 != '\0'))
        goto LAB_0015a8f4;
      }
      cVar5 = FUN_0015ca50(param_1,local_6224,param_3,auStack_3948,auStack_1070);
      if (cVar5 == '\0') {
        uVar8 = param_3[2];
        if (uVar8 < 3) {
          uVar7 = (*param_3 & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU)) <<
                  (ulong)((uVar8 ^ 3) & 0x1f) | (param_3[1] >> 1) >> (ulong)((uVar8 ^ 0x1c) & 0x1f);
        }
        else {
          uVar7 = (*param_3 << (ulong)(-uVar8 & 0x1f)) >> 0x1d;
        }
        if (uVar7 == 6) {
          if ((char)param_3[5] == '\0') {
            if (uVar8 < 4) {
              faad_flushbits_ex(param_3,3);
            }
            else {
              param_3[2] = uVar8 - 3;
            }
          }
          cVar5 = FUN_0015a984(param_1,param_3,*(undefined8 *)(param_1 + 0x150),
                               *(undefined1 *)(param_1 + 0x19));
          if (cVar5 != '\0') goto LAB_0015a8f4;
        }
        cVar5 = reconstruct_channel_pair
                          (param_1,local_621e,auStack_3948,local_6224,auStack_870,auStack_1070);
      }
    }
  }
  else {
    cVar5 = FUN_0015dc48(param_1,local_621e,param_3);
    if (cVar5 == '\0') {
      uVar8 = param_3[2];
      if (uVar8 < 2) {
        uVar7 = *param_3 << (ulong)(2 - uVar8 & 0x1f) & 2 |
                param_3[1] >> (ulong)(uVar8 & 0x1f | 0x1e);
      }
      else {
        uVar7 = (*param_3 << (ulong)(-uVar8 & 0x1f)) >> 0x1e;
      }
      if ((char)param_3[5] == '\0') {
        if (uVar8 < 3) {
          faad_flushbits_ex(param_3,2);
        }
        else {
          param_3[2] = uVar8 - 2;
        }
      }
      local_406a = (undefined1)uVar7;
      if (uVar7 != 3) {
        if ((uVar7 == 1) && (uVar9 = (ulong)local_621c, local_621c != 0)) {
          uVar13 = (ulong)local_621e[0];
          uVar16 = 0;
          puVar14 = local_4069;
          do {
            if ((int)uVar13 != 0) {
              uVar9 = 0;
              do {
                if (param_3[2] == 0) {
                  uVar8 = param_3[1];
                  if ((char)param_3[5] == '\0') {
                    faad_flushbits_ex(param_3,1);
                  }
                  bVar6 = (byte)(uVar8 >> 0x1f);
                }
                else {
                  uVar8 = param_3[2] - 1;
                  param_3[2] = uVar8;
                  bVar6 = (byte)(*param_3 >> (ulong)(uVar8 & 0x1f)) & 1;
                }
                puVar14[uVar9] = bVar6;
                uVar9 = uVar9 + 1;
                uVar13 = (ulong)local_621e[0];
              } while (uVar9 < uVar13);
              uVar9 = (ulong)local_621c;
            }
            uVar16 = uVar16 + 1;
            puVar14 = puVar14 + 0x33;
          } while (uVar16 < uVar9);
        }
        if ((0x10 < *(byte *)(param_1 + 4)) && (local_3ecc != '\0')) {
          if (param_3[2] == 0) {
            uVar8 = param_3[1];
            if ((char)param_3[5] == '\0') {
              faad_flushbits_ex(param_3,1);
            }
            uVar8 = uVar8 >> 0x1f;
          }
          else {
            uVar8 = param_3[2] - 1;
            param_3[2] = uVar8;
            uVar8 = *param_3 >> (ulong)(uVar8 & 0x1f) & 1;
          }
          local_39f9 = (undefined1)uVar8;
          if ((uVar8 != 0) &&
             (cVar5 = FUN_0015e10c(param_1,local_621e,&uStack_39fa,param_3), cVar5 != '\0'))
          goto LAB_0015a8f4;
        }
        memcpy(auStack_3948,local_621e,0x28d6);
        goto LAB_0015a76c;
      }
      cVar5 = ' ';
    }
  }
LAB_0015a8f4:
  cVar3 = *(char *)(param_1 + 0xb50);
  *(char *)(param_2 + 0x11) = cVar5;
  if (cVar3 == '\0') {
    *(byte *)(param_1 + (ulong)bVar2 + 0xd68) = bVar2;
    lVar10 = lVar1;
  }
  else {
    *(byte *)(param_1 + (ulong)*(byte *)(param_1 + (ulong)uVar15 + 0xd18) + 0xd68) = bVar2;
    lVar10 = (ulong)*(byte *)(param_1 + (ulong)uVar15 + 0xd18) + 1;
  }
  *(char *)(param_1 + lVar10 + 0xd68) = (char)lVar1;
  *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + '\x02';
  *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
LAB_0015a94c:
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

