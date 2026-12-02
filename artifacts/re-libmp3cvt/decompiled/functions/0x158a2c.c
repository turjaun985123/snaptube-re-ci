// rea decompile_all
// name: GASpecificConfig
// address: 0x158a2c
// body: available
// range: 0x158a2c-0x158d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x158d4c to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void GASpecificConfig(uint *param_1,byte *param_2,void *param_3)

{
  ushort uVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined1 auStack_21f [471];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1[2] == 0) {
    uVar6 = param_1[1];
    if ((char)param_1[5] == '\0') {
      faad_flushbits_ex(param_1,1);
      uVar5 = param_1[2];
    }
    else {
      uVar5 = 0;
    }
    param_2[0x11] = (byte)(uVar6 >> 0x1f);
    if (uVar5 == 0) goto LAB_00158ae8;
LAB_00158a80:
    uVar5 = uVar5 - 1;
    param_1[2] = uVar5;
    uVar6 = *param_1 >> (ulong)(uVar5 & 0x1f) & 1;
    param_2[0x12] = (byte)uVar6;
    if (uVar6 == 0) goto LAB_00158a9c;
LAB_00158b18:
    if (uVar5 < 0xe) {
      uVar1 = (ushort)(*param_1 << (ulong)(0xe - uVar5 & 0x1f)) & 0x3fff |
              (ushort)(param_1[1] >> (ulong)(uVar5 + 0x12 & 0x1f));
      cVar3 = (char)param_1[5];
    }
    else {
      uVar1 = (ushort)((*param_1 << (ulong)(-uVar5 & 0x1f)) >> 0x12);
      cVar3 = (char)param_1[5];
    }
    if (cVar3 == '\0') {
      if (uVar5 < 0xf) {
        faad_flushbits_ex(param_1,0xe);
        uVar5 = param_1[2];
      }
      else {
        param_1[2] = uVar5 - 0xe;
        uVar5 = uVar5 - 0xe;
      }
    }
    *(ushort *)(param_2 + 0x14) = uVar1;
    if (uVar5 == 0) goto LAB_00158b90;
LAB_00158aa0:
    param_1[2] = uVar5 - 1;
    uVar6 = *param_1 >> (ulong)(uVar5 - 1 & 0x1f) & 1;
  }
  else {
    uVar5 = param_1[2] - 1;
    param_1[2] = uVar5;
    param_2[0x11] = (byte)(*param_1 >> (ulong)(uVar5 & 0x1f)) & 1;
    if (uVar5 != 0) goto LAB_00158a80;
LAB_00158ae8:
    uVar6 = param_1[1];
    if ((char)param_1[5] == '\0') {
      faad_flushbits_ex(param_1,1);
      uVar5 = param_1[2];
    }
    else {
      uVar5 = 0;
    }
    param_2[0x12] = (byte)-((int)uVar6 >> 0x1f);
    if (-((int)uVar6 >> 0x1f) != 0) goto LAB_00158b18;
LAB_00158a9c:
    if (uVar5 != 0) goto LAB_00158aa0;
LAB_00158b90:
    uVar6 = param_1[1];
    if ((char)param_1[5] == '\0') {
      faad_flushbits_ex(param_1,1);
    }
    uVar6 = uVar6 >> 0x1f;
  }
  param_2[0x16] = (byte)uVar6;
  if (param_2[0x10] == 0) {
    cVar3 = FUN_00158e38(auStack_21f,param_1);
    if (cVar3 != '\0') {
      uVar4 = 0xfd;
      goto LAB_00158d24;
    }
    if (param_3 != (void *)0x0) {
      memcpy(param_3,auStack_21f,0x1d7);
    }
    if (param_2[0x16] == 1) goto LAB_00158bc0;
  }
  else if (uVar6 == 1) {
LAB_00158bc0:
    uVar6 = param_1[2];
    if (0x10 < *param_2) {
      if (uVar6 == 0) {
        uVar5 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
          uVar6 = param_1[2];
        }
        else {
          uVar6 = 0;
        }
        param_2[0x17] = (byte)(uVar5 >> 0x1f);
        if (uVar6 == 0) goto LAB_00158c94;
LAB_00158bf0:
        uVar6 = uVar6 - 1;
        param_1[2] = uVar6;
        param_2[0x18] = (byte)(*param_1 >> (ulong)(uVar6 & 0x1f)) & 1;
        if (uVar6 != 0) goto LAB_00158c0c;
LAB_00158cc4:
        uVar5 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
          uVar6 = param_1[2];
        }
        else {
          uVar6 = 0;
        }
        bVar7 = (byte)(uVar5 >> 0x1f);
      }
      else {
        uVar6 = uVar6 - 1;
        param_1[2] = uVar6;
        param_2[0x17] = (byte)(*param_1 >> (ulong)(uVar6 & 0x1f)) & 1;
        if (uVar6 != 0) goto LAB_00158bf0;
LAB_00158c94:
        uVar5 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
          uVar6 = param_1[2];
        }
        else {
          uVar6 = 0;
        }
        param_2[0x18] = (byte)(uVar5 >> 0x1f);
        if (uVar6 == 0) goto LAB_00158cc4;
LAB_00158c0c:
        uVar6 = uVar6 - 1;
        param_1[2] = uVar6;
        bVar7 = (byte)(*param_1 >> (ulong)(uVar6 & 0x1f)) & 1;
      }
      param_2[0x19] = bVar7;
    }
    if (uVar6 == 0) {
      if ((char)param_1[5] == '\0') goto LAB_00158d14;
    }
    else if ((char)param_1[5] == '\0') {
      if (uVar6 - 1 != 0) {
        uVar4 = 0;
        param_1[2] = uVar6 - 1;
        goto LAB_00158d24;
      }
LAB_00158d14:
      faad_flushbits_ex(param_1,1);
    }
  }
  uVar4 = 0;
LAB_00158d24:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

