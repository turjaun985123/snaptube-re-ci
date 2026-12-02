// rea decompile_all
// name: sbr_extension_data
// address: 0x169e78
// body: available
// range: 0x169e78-0x16b673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16b670 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint sbr_extension_data(uint *param_1,long param_2,uint param_3,char param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  ushort uVar11;
  long lVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte bVar17;
  char cVar18;
  bool bVar19;
  uint uVar20;
  ulong uVar21;
  undefined1 uVar22;
  uint uVar23;
  long lVar24;
  undefined1 *puVar25;
  ulong uVar26;
  undefined2 *puVar27;
  byte bVar28;
  uint uVar29;
  ulong uVar30;
  undefined2 local_74;
  undefined1 local_72;
  undefined4 local_70;
  undefined2 local_6c;
  long local_68;
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
  uVar14 = faad_get_processed_bits();
  if (param_4 != '\0') {
    *(char *)(param_2 + 0xd119) = param_4;
  }
  uVar15 = param_1[2];
  if (uVar15 < 4) {
    uVar29 = *param_1 << (ulong)(4 - uVar15 & 0x1f) & 0xe |
             param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1c);
  }
  else {
    uVar29 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1c;
  }
  if ((char)param_1[5] == '\0') {
    if (uVar15 < 5) {
      faad_flushbits_ex(param_1,4);
      uVar15 = param_1[2];
    }
    else {
      param_1[2] = uVar15 - 4;
      uVar15 = uVar15 - 4;
    }
  }
  if (uVar29 == 0xe) {
    if (uVar15 < 10) {
      uVar11 = (ushort)(*param_1 << (ulong)(10 - uVar15 & 0x1f)) & 0x3ff |
               (ushort)(param_1[1] >> (ulong)(uVar15 + 0x16 & 0x1f));
      cVar13 = (char)param_1[5];
    }
    else {
      uVar11 = (ushort)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x16);
      cVar13 = (char)param_1[5];
    }
    if (cVar13 == '\0') {
      if (uVar15 < 0xb) {
        faad_flushbits_ex(param_1,10);
        uVar15 = param_1[2];
      }
      else {
        param_1[2] = uVar15 - 10;
        uVar15 = uVar15 - 10;
      }
    }
    *(ushort *)(param_2 + 0xd11c) = uVar11;
  }
  uVar1 = *(undefined1 *)(param_2 + 0xd120);
  uVar2 = *(undefined1 *)(param_2 + 0xd123);
  uVar3 = *(undefined1 *)(param_2 + 0xd12a);
  uVar4 = *(undefined1 *)(param_2 + 0xd121);
  uVar5 = *(undefined1 *)(param_2 + 0xd124);
  uVar6 = *(undefined1 *)(param_2 + 0xd122);
  if (uVar15 == 0) {
    uVar15 = param_1[1];
    if ((char)param_1[5] == '\0') {
      faad_flushbits_ex(param_1,1);
    }
    uVar15 = -((int)uVar15 >> 0x1f);
    *(char *)(param_2 + 0xd11a) = (char)uVar15;
  }
  else {
    param_1[2] = uVar15 - 1;
    uVar15 = *param_1 >> (ulong)(uVar15 - 1 & 0x1f) & 1;
    *(char *)(param_2 + 0xd11a) = (char)uVar15;
  }
  if (uVar15 != 0) {
    uVar15 = param_1[2];
    *(int *)(param_2 + 0x30e0) = *(int *)(param_2 + 0x30e0) + 1;
    if (uVar15 == 0) {
      uVar29 = param_1[1];
      if ((char)param_1[5] == '\0') {
        faad_flushbits_ex(param_1,1);
        uVar15 = param_1[2];
      }
      else {
        uVar15 = 0;
      }
      bVar17 = (byte)(uVar29 >> 0x1f);
    }
    else {
      uVar15 = uVar15 - 1;
      param_1[2] = uVar15;
      bVar17 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
    }
    *(byte *)(param_2 + 0xd11f) = bVar17;
    if (uVar15 < 4) {
      bVar17 = (byte)(*param_1 << (ulong)(4 - uVar15 & 0x1f)) & 0xe |
               (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1c));
      cVar13 = (char)param_1[5];
    }
    else {
      bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1c);
      cVar13 = (char)param_1[5];
    }
    if (cVar13 == '\0') {
      if (uVar15 < 5) {
        faad_flushbits_ex(param_1,4);
        uVar15 = param_1[2];
      }
      else {
        param_1[2] = uVar15 - 4;
        uVar15 = uVar15 - 4;
      }
    }
    *(byte *)(param_2 + 0xd120) = bVar17;
    if (uVar15 < 4) {
      bVar17 = (byte)(*param_1 << (ulong)(4 - uVar15 & 0x1f)) & 0xe |
               (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1c));
      cVar13 = (char)param_1[5];
    }
    else {
      bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1c);
      cVar13 = (char)param_1[5];
    }
    if (cVar13 == '\0') {
      if (uVar15 < 5) {
        faad_flushbits_ex(param_1,4);
        uVar15 = param_1[2];
      }
      else {
        param_1[2] = uVar15 - 4;
        uVar15 = uVar15 - 4;
      }
    }
    *(byte *)(param_2 + 0xd121) = bVar17;
    if (uVar15 < 3) {
      bVar17 = (byte)((*param_1 & (-1 << (ulong)(uVar15 & 0x1f) ^ 0xffffffffU)) <<
                     (ulong)((uVar15 ^ 3) & 0x1f)) |
               (byte)((param_1[1] >> 1) >> (ulong)((uVar15 ^ 0x1c) & 0x1f));
      bVar28 = bVar17;
      if ((char)param_1[5] != '\0') goto LAB_0016a1b8;
LAB_0016a24c:
      if (uVar15 < 4) {
        faad_flushbits_ex(param_1,3);
        uVar29 = param_1[5];
        uVar15 = param_1[2];
        *(byte *)(param_2 + 0xd122) = bVar28;
        if ((char)uVar29 != '\0') goto LAB_0016a1bc;
      }
      else {
        param_1[2] = uVar15 - 3;
        *(byte *)(param_2 + 0xd122) = bVar28;
        uVar15 = uVar15 - 3;
      }
      if (uVar15 < 3) {
        faad_flushbits_ex(param_1,2);
        uVar15 = param_1[2];
        goto LAB_0016a1bc;
      }
      uVar15 = uVar15 - 2;
LAB_0016a1c0:
      uVar15 = uVar15 - 1;
      param_1[2] = uVar15;
      uVar29 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
joined_r0x0016a310:
      if (uVar15 == 0) goto LAB_0016a314;
      param_1[2] = uVar15 - 1;
      uVar15 = *param_1 >> (ulong)(uVar15 - 1 & 0x1f) & 1;
joined_r0x0016a360:
      if (uVar29 != 0) goto LAB_0016a1f0;
LAB_0016a328:
      *(undefined2 *)(param_2 + 0xd123) = 0x102;
      *(undefined1 *)(param_2 + 0xd125) = 2;
joined_r0x0016a338:
      if (uVar15 == 0) goto LAB_0016a33c;
LAB_0016a3e4:
      uVar15 = param_1[2];
      if (uVar15 < 2) {
        bVar17 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
        cVar13 = (char)param_1[5];
      }
      else {
        bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
        cVar13 = (char)param_1[5];
      }
      if (cVar13 == '\0') {
        if (uVar15 < 3) {
          faad_flushbits_ex(param_1,2);
          uVar15 = param_1[2];
        }
        else {
          param_1[2] = uVar15 - 2;
          uVar15 = uVar15 - 2;
        }
      }
      uVar29 = uVar15 - 2;
      *(byte *)(param_2 + 0xd126) = bVar17;
      if (uVar15 < 2) {
        uVar20 = *param_1;
        bVar28 = (byte)(uVar20 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
        bVar17 = bVar28;
        if ((char)param_1[5] != '\0') goto LAB_0016a4d4;
LAB_0016a4fc:
        if (uVar15 < 3) {
          faad_flushbits_ex(param_1,2);
          uVar29 = param_1[2];
          *(byte *)(param_2 + 0xd127) = bVar17;
          if (uVar29 == 0) goto LAB_0016a554;
          goto LAB_0016a4dc;
        }
        *(byte *)(param_2 + 0xd127) = bVar17;
LAB_0016a50c:
        uVar29 = uVar29 - 1;
        param_1[2] = uVar29;
        *(byte *)(param_2 + 0xd128) = (byte)(uVar20 >> (ulong)(uVar29 & 0x1f)) & 1;
      }
      else {
        uVar20 = *param_1;
        bVar28 = (byte)((uVar20 << (ulong)(-uVar15 & 0x1f)) >> 0x18);
        bVar17 = bVar28 >> 6;
        bVar28 = bVar28 >> 6;
        if ((char)param_1[5] == '\0') goto LAB_0016a4fc;
LAB_0016a4d4:
        *(byte *)(param_2 + 0xd127) = bVar28;
        uVar29 = uVar15;
        if (uVar15 != 0) {
LAB_0016a4dc:
          uVar20 = *param_1;
          goto LAB_0016a50c;
        }
LAB_0016a554:
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
          uVar29 = param_1[2];
        }
        else {
          uVar29 = 0;
        }
        *(byte *)(param_2 + 0xd128) = (byte)(uVar15 >> 0x1f);
      }
      if (uVar29 == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        bVar17 = (byte)(uVar15 >> 0x1f);
      }
      else {
        param_1[2] = uVar29 - 1;
        bVar17 = (byte)(*param_1 >> (ulong)(uVar29 - 1 & 0x1f)) & 1;
      }
    }
    else {
      bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x18);
      bVar28 = bVar17 >> 5;
      bVar17 = bVar17 >> 5;
      if ((char)param_1[5] == '\0') goto LAB_0016a24c;
LAB_0016a1b8:
      *(byte *)(param_2 + 0xd122) = bVar17;
LAB_0016a1bc:
      if (uVar15 != 0) goto LAB_0016a1c0;
      uVar29 = param_1[1];
      if ((char)param_1[5] == '\0') {
        faad_flushbits_ex(param_1,1);
        uVar15 = param_1[2];
        uVar29 = uVar29 >> 0x1f;
        goto joined_r0x0016a310;
      }
      uVar29 = uVar29 >> 0x1f;
LAB_0016a314:
      uVar15 = param_1[1];
      if ((char)param_1[5] == '\0') {
        faad_flushbits_ex(param_1,1);
        uVar15 = uVar15 >> 0x1f;
        goto joined_r0x0016a360;
      }
      uVar15 = uVar15 >> 0x1f;
      if (uVar29 == 0) goto LAB_0016a328;
LAB_0016a1f0:
      uVar29 = param_1[2];
      uVar20 = uVar29 - 2;
      if (uVar29 < 2) {
        uVar23 = *param_1;
        bVar28 = (byte)(uVar23 << (ulong)(2 - uVar29 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar29 & 0x1f | 0x1e));
        bVar17 = bVar28;
        if ((char)param_1[5] != '\0') goto LAB_0016a224;
LAB_0016a298:
        if (uVar29 < 3) {
          faad_flushbits_ex(param_1,2);
          uVar20 = param_1[2];
          *(byte *)(param_2 + 0xd123) = bVar17;
          if (uVar20 == 0) goto LAB_0016a380;
          goto LAB_0016a22c;
        }
        *(byte *)(param_2 + 0xd123) = bVar17;
LAB_0016a2a8:
        uVar20 = uVar20 - 1;
        param_1[2] = uVar20;
        bVar17 = (byte)(uVar23 >> (ulong)(uVar20 & 0x1f)) & 1;
      }
      else {
        uVar23 = *param_1;
        bVar28 = (byte)((uVar23 << (ulong)(-uVar29 & 0x1f)) >> 0x18);
        bVar17 = bVar28 >> 6;
        bVar28 = bVar28 >> 6;
        if ((char)param_1[5] == '\0') goto LAB_0016a298;
LAB_0016a224:
        *(byte *)(param_2 + 0xd123) = bVar28;
        uVar20 = uVar29;
        if (uVar29 != 0) {
LAB_0016a22c:
          uVar23 = *param_1;
          goto LAB_0016a2a8;
        }
LAB_0016a380:
        uVar29 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
          uVar20 = param_1[2];
        }
        else {
          uVar20 = 0;
        }
        bVar17 = (byte)(uVar29 >> 0x1f);
      }
      *(byte *)(param_2 + 0xd124) = bVar17;
      if (uVar20 < 2) {
        bVar28 = (byte)(*param_1 << (ulong)(2 - uVar20 & 0x1f)) & 2 |
                 (byte)(param_1[1] >> (ulong)(uVar20 & 0x1f | 0x1e));
        bVar17 = bVar28;
        if ((char)param_1[5] == '\0') goto LAB_0016a434;
LAB_0016a3dc:
        *(byte *)(param_2 + 0xd125) = bVar28;
      }
      else {
        bVar28 = (byte)((*param_1 << (ulong)(-uVar20 & 0x1f)) >> 0x18);
        bVar17 = bVar28 >> 6;
        bVar28 = bVar28 >> 6;
        if ((char)param_1[5] != '\0') goto LAB_0016a3dc;
LAB_0016a434:
        if (2 < uVar20) {
          param_1[2] = uVar20 - 2;
          *(byte *)(param_2 + 0xd125) = bVar17;
          goto joined_r0x0016a338;
        }
        faad_flushbits_ex(param_1,2);
        *(byte *)(param_2 + 0xd125) = bVar17;
      }
      if (uVar15 != 0) goto LAB_0016a3e4;
LAB_0016a33c:
      bVar17 = 1;
      *(undefined2 *)(param_2 + 0xd126) = 0x202;
      *(undefined1 *)(param_2 + 0xd128) = 1;
    }
    *(byte *)(param_2 + 0xd129) = bVar17;
  }
  cVar13 = *(char *)(param_2 + 0xd120);
  cVar7 = *(char *)(param_2 + 0xd121);
  if (cVar13 == *(char *)(param_2 + 0x30cc)) {
    cVar18 = *(char *)(param_2 + 0xd123);
    if ((((cVar7 != *(char *)(param_2 + 0x30cd)) || (cVar18 != *(char *)(param_2 + 0x30cf))) ||
        (cVar8 = *(char *)(param_2 + 0xd124), cVar8 != *(char *)(param_2 + 0x30d0))) ||
       ((cVar9 = *(char *)(param_2 + 0xd122), cVar9 != *(char *)(param_2 + 0x30ce) ||
        (cVar10 = *(char *)(param_2 + 0xd125), cVar10 != *(char *)(param_2 + 0x30d1)))))
    goto LAB_0016a614;
    bVar19 = true;
    *(undefined1 *)(param_2 + 0x30da) = 0;
  }
  else {
    cVar18 = *(char *)(param_2 + 0xd123);
LAB_0016a614:
    cVar8 = *(char *)(param_2 + 0xd124);
    cVar9 = *(char *)(param_2 + 0xd122);
    cVar10 = *(char *)(param_2 + 0xd125);
    bVar19 = false;
    *(undefined1 *)(param_2 + 0x30da) = 1;
  }
  *(char *)(param_2 + 0x30cc) = cVar13;
  *(char *)(param_2 + 0x30cd) = cVar7;
  *(char *)(param_2 + 0x30cf) = cVar18;
  *(char *)(param_2 + 0x30d0) = cVar8;
  *(char *)(param_2 + 0x30ce) = cVar9;
  *(char *)(param_2 + 0x30d1) = cVar10;
  if (*(int *)(param_2 + 0x30e0) == 0) {
    uVar15 = 1;
    goto LAB_0016b58c;
  }
  if (((!bVar19) || ((*(char *)(param_2 + 0xd11a) != '\0' && (*(char *)(param_2 + 9) != '\0')))) &&
     (cVar13 = FUN_0016b674(param_2,cVar13,cVar7,*(undefined1 *)(param_2 + 0xd12a)), cVar13 != '\0')
     ) {
    FUN_0016b674(param_2,uVar1,uVar4,uVar3,uVar2,uVar5,uVar6);
  }
  uVar22 = 1;
  if (*(char *)(param_2 + 0xd12a) != '\0') {
    uVar22 = 2;
  }
  *(undefined1 *)(param_2 + 8) = uVar22;
  if (*(char *)(param_2 + 0x30e4) == '\x01') {
    if (param_1[2] == 0) {
      uVar15 = param_1[1];
      if ((char)param_1[5] == '\0') {
        faad_flushbits_ex(param_1,1);
        uVar29 = param_1[2];
        if ((int)uVar15 < 0) goto LAB_0016a774;
        goto LAB_0016a77c;
      }
      uVar29 = 0;
      if (-1 < (int)uVar15) goto LAB_0016a77c;
LAB_0016a774:
      if ((char)param_1[5] != '\0') goto LAB_0016a77c;
      if (uVar29 < 5) {
        faad_flushbits_ex(param_1,4);
        uVar29 = param_1[2];
        if ((char)param_1[5] != '\0') goto LAB_0016a77c;
      }
      else {
        uVar29 = uVar29 - 4;
        param_1[2] = uVar29;
      }
      if (uVar29 < 5) {
        faad_flushbits_ex(param_1,4);
        uVar29 = param_1[2];
        goto LAB_0016a77c;
      }
      uVar29 = uVar29 - 4;
LAB_0016a780:
      param_1[2] = uVar29 - 1;
      uVar15 = *param_1 >> (ulong)(uVar29 - 1 & 0x1f) & 1;
      *(char *)(param_2 + 0xd132) = (char)uVar15;
      if (uVar15 == 0) goto LAB_0016a81c;
LAB_0016a79c:
      uVar15 = FUN_0016b774(param_1,param_2,0);
      if ((uVar15 & 0xff) != 0) goto LAB_0016a908;
      *(char *)(param_2 + 0x263) = *(char *)(param_2 + 0x262);
      bVar17 = *(char *)(param_2 + 0x262) + 1;
      *(undefined1 *)(param_2 + 0xd134) = *(undefined1 *)(param_2 + 0xd133);
      cVar13 = *(char *)(param_2 + 0x266);
      *(undefined1 *)(param_2 + 0xd16c) = *(undefined1 *)(param_2 + 0xd16b);
      uVar15 = (uint)bVar17;
      if ((bVar17 & 0xfe) == 0) {
        uVar15 = 1;
      }
      uVar21 = (ulong)uVar15;
      *(char *)(param_2 + 0x267) = cVar13;
      if (bVar17 < 2) {
        uVar26 = 0;
LAB_0016ab84:
        lVar24 = uVar21 - uVar26;
        puVar25 = (undefined1 *)(uVar26 + param_2 + 0x268);
        do {
          lVar24 = lVar24 + -1;
          puVar25[6] = *puVar25;
          puVar25[0x18] = puVar25[0x12];
          puVar25 = puVar25 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar26 = uVar21 & 0xfe;
        puVar27 = (undefined2 *)(param_2 + 0x268);
        uVar30 = uVar26;
        do {
          uVar30 = uVar30 - 2;
          puVar27[3] = *puVar27;
          puVar27[0xc] = puVar27[9];
          puVar27 = puVar27 + 1;
        } while (uVar30 != 0);
        if (uVar26 != uVar21) goto LAB_0016ab84;
      }
      bVar17 = cVar13 + 1;
      uVar21 = 0;
      uVar15 = (uint)bVar17;
      if ((bVar17 & 0xfe) == 0) {
        uVar15 = 1;
      }
      do {
        lVar24 = param_2 + uVar21;
        uVar21 = uVar21 + 1;
        *(undefined1 *)(lVar24 + 0x277) = *(undefined1 *)(lVar24 + 0x274);
      } while (uVar15 != uVar21);
      FUN_0016c75c(param_1,param_2,0);
      FUN_0016c75c(param_1,param_2,1);
      uVar21 = (ulong)*(byte *)(param_2 + 0x13);
      if (*(byte *)(param_2 + 0x13) != 0) {
        uVar30 = 0;
        do {
          uVar15 = param_1[2];
          if (uVar15 < 2) {
            bVar17 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                     (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
            cVar13 = (char)param_1[5];
          }
          else {
            bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
            cVar13 = (char)param_1[5];
          }
          if (cVar13 == '\0') {
            if (uVar15 < 3) {
              faad_flushbits_ex(param_1,2);
              uVar21 = (ulong)*(byte *)(param_2 + 0x13);
            }
            else {
              param_1[2] = uVar15 - 2;
            }
          }
          *(byte *)(param_2 + 0x2b30 + uVar30) = bVar17;
          uVar30 = uVar30 + 1;
        } while (uVar30 < uVar21);
        if ((int)uVar21 != 0) {
          puVar25 = (undefined1 *)(param_2 + 0x2b35);
          do {
            uVar21 = uVar21 - 1;
            *puVar25 = puVar25[-5];
            puVar25 = puVar25 + 1;
          } while (uVar21 != 0);
        }
      }
      sbr_envelope(param_1,param_2,0);
      sbr_noise(param_1,param_2,0);
      sbr_envelope(param_1,param_2,1);
      sbr_noise(param_1,param_2,1);
      *(undefined8 *)(param_2 + 0x2fcd) = 0;
      *(undefined8 *)(param_2 + 0x2fc5) = 0;
      *(undefined8 *)(param_2 + 0x2fdd) = 0;
      *(undefined8 *)(param_2 + 0x2fd5) = 0;
      *(undefined8 *)(param_2 + 0x2fed) = 0;
      *(undefined8 *)(param_2 + 0x2fe5) = 0;
      *(undefined8 *)(param_2 + 0x2ffd) = 0;
      *(undefined8 *)(param_2 + 0x2ff5) = 0;
      *(undefined8 *)(param_2 + 0x300d) = 0;
      *(undefined8 *)(param_2 + 0x3005) = 0;
      *(undefined8 *)(param_2 + 0x301d) = 0;
      *(undefined8 *)(param_2 + 0x3015) = 0;
      *(undefined8 *)(param_2 + 0x302d) = 0;
      *(undefined8 *)(param_2 + 0x3025) = 0;
      *(undefined8 *)(param_2 + 0x303d) = 0;
      *(undefined8 *)(param_2 + 0x3035) = 0;
      if (param_1[2] == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        uVar15 = uVar15 >> 0x1f;
      }
      else {
        uVar15 = param_1[2] - 1;
        param_1[2] = uVar15;
        uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
      }
      *(char *)(param_2 + 0xd12b) = (char)uVar15;
      if ((uVar15 != 0) &&
         (uVar21 = (ulong)*(byte *)(param_2 + 0x11), *(byte *)(param_2 + 0x11) != 0)) {
        uVar30 = 0;
        do {
          if (param_1[2] == 0) {
            uVar15 = param_1[1];
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
              uVar21 = (ulong)*(byte *)(param_2 + 0x11);
            }
            bVar17 = (byte)(uVar15 >> 0x1f);
          }
          else {
            uVar15 = param_1[2] - 1;
            param_1[2] = uVar15;
            bVar17 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
          }
          *(byte *)(param_2 + 0x2fc5 + uVar30) = bVar17;
          uVar30 = uVar30 + 1;
        } while (uVar30 < uVar21);
      }
      if (param_1[2] == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        uVar15 = uVar15 >> 0x1f;
      }
      else {
        uVar15 = param_1[2] - 1;
        param_1[2] = uVar15;
        uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
      }
      *(char *)(param_2 + 0xd12c) = (char)uVar15;
      if ((uVar15 != 0) &&
         (uVar21 = (ulong)*(byte *)(param_2 + 0x11), *(byte *)(param_2 + 0x11) != 0)) {
        uVar30 = 0;
        do {
          if (param_1[2] == 0) {
            uVar15 = param_1[1];
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
              uVar21 = (ulong)*(byte *)(param_2 + 0x11);
            }
            bVar17 = (byte)(uVar15 >> 0x1f);
          }
          else {
            uVar15 = param_1[2] - 1;
            param_1[2] = uVar15;
            bVar17 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
          }
          *(byte *)(param_2 + 0x3005 + uVar30) = bVar17;
          uVar30 = uVar30 + 1;
        } while (uVar30 < uVar21);
      }
LAB_0016b35c:
      envelope_noise_dequantisation(param_2,0);
      envelope_noise_dequantisation(param_2,1);
      if (*(char *)(param_2 + 0xd132) != '\0') {
        unmap_envelope_noise(param_2);
      }
      if (param_1[2] == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        uVar15 = -((int)uVar15 >> 0x1f);
        *(char *)(param_2 + 0xd12f) = (char)uVar15;
      }
      else {
        uVar15 = param_1[2] - 1;
        param_1[2] = uVar15;
        uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
        *(char *)(param_2 + 0xd12f) = (char)uVar15;
      }
      if (uVar15 == 0) goto LAB_0016b588;
      uVar15 = param_1[2];
      if (uVar15 < 4) {
        uVar29 = *param_1 << (ulong)(4 - uVar15 & 0x1f) & 0xe |
                 param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1c);
      }
      else {
        uVar29 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1c;
      }
      if ((char)param_1[5] == '\0') {
        if (uVar15 < 5) {
          faad_flushbits_ex(param_1,4);
        }
        else {
          param_1[2] = uVar15 - 4;
        }
      }
      if (uVar29 == 0xf) {
        uVar15 = param_1[2];
        if (uVar15 < 8) {
          uVar29 = *param_1 << (ulong)(8 - uVar15 & 0x1f) & 0xfe |
                   param_1[1] >> (ulong)(uVar15 & 0x1f | 0x18);
        }
        else {
          uVar29 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x18;
        }
        if ((char)param_1[5] == '\0') {
          if (uVar15 < 9) {
            faad_flushbits_ex(param_1,8);
          }
          else {
            param_1[2] = uVar15 - 8;
          }
        }
        uVar29 = uVar29 + 0xf;
      }
      uVar29 = uVar29 << 3;
      do {
        if ((uVar29 & 0xffff) < 8) {
          uVar29 = uVar29 & 0xffff;
          if (uVar29 == 0) goto LAB_0016b588;
          cVar13 = (char)param_1[5];
          goto joined_r0x0016b55c;
        }
        uVar15 = param_1[2];
        if (uVar15 < 2) {
          bVar17 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                   (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
          cVar13 = (char)param_1[5];
        }
        else {
          bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
          cVar13 = (char)param_1[5];
        }
        if (cVar13 == '\0') {
          if (uVar15 < 3) {
            faad_flushbits_ex(param_1,2);
          }
          else {
            param_1[2] = uVar15 - 2;
          }
        }
        *(byte *)(param_2 + 0xd130) = bVar17;
        iVar16 = FUN_0016c87c(param_1,param_2);
        uVar15 = uVar29 & 0xffff;
        uVar29 = uVar29 - (iVar16 + 2U);
      } while ((iVar16 + 2U & 0xffff) <= uVar15);
      uVar15 = 1;
    }
    else {
      uVar29 = param_1[2] - 1;
      param_1[2] = uVar29;
      if ((*param_1 >> (ulong)(uVar29 & 0x1f) & 1) != 0) goto LAB_0016a774;
LAB_0016a77c:
      if (uVar29 != 0) goto LAB_0016a780;
      uVar15 = param_1[1];
      if ((char)param_1[5] == '\0') {
        faad_flushbits_ex(param_1,1);
      }
      *(byte *)(param_2 + 0xd132) = (byte)(uVar15 >> 0x1f);
      if ((int)uVar15 < 0) goto LAB_0016a79c;
LAB_0016a81c:
      bVar17 = *(byte *)(param_2 + 0x262);
      bVar28 = *(byte *)(param_2 + 0x266);
      uVar22 = *(undefined1 *)(param_2 + 0xd133);
      local_6c = 0;
      local_70 = 0;
      local_72 = 0;
      local_74 = 0;
      if ((ulong)bVar17 != 0) {
        memcpy(&local_70,(void *)(param_2 + 0x268),(ulong)bVar17);
      }
      if (bVar28 != 0) {
        memcpy(&local_74,(void *)(param_2 + 0x274),(ulong)bVar28);
      }
      uVar15 = FUN_0016b774(param_1,param_2,0);
      if ((uVar15 & 0xff) == 0) {
        uVar15 = FUN_0016b774(param_1,param_2,1);
        if ((uVar15 & 0xff) == 0) {
          FUN_0016c75c(param_1,param_2,0);
          FUN_0016c75c(param_1,param_2,1);
          uVar21 = (ulong)*(byte *)(param_2 + 0x13);
          if (*(byte *)(param_2 + 0x13) != 0) {
            uVar30 = 0;
            do {
              uVar15 = param_1[2];
              if (uVar15 < 2) {
                bVar17 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                         (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
                cVar13 = (char)param_1[5];
              }
              else {
                bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
                cVar13 = (char)param_1[5];
              }
              if (cVar13 == '\0') {
                if (uVar15 < 3) {
                  faad_flushbits_ex(param_1,2);
                  uVar21 = (ulong)*(byte *)(param_2 + 0x13);
                }
                else {
                  param_1[2] = uVar15 - 2;
                }
              }
              *(byte *)(param_2 + 0x2b30 + uVar30) = bVar17;
              uVar30 = uVar30 + 1;
            } while (uVar30 < uVar21);
            if ((int)uVar21 != 0) {
              uVar30 = 0;
              do {
                uVar15 = param_1[2];
                if (uVar15 < 2) {
                  bVar17 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                           (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
                  cVar13 = (char)param_1[5];
                }
                else {
                  bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
                  cVar13 = (char)param_1[5];
                }
                if (cVar13 == '\0') {
                  if (uVar15 < 3) {
                    faad_flushbits_ex(param_1,2);
                    uVar21 = (ulong)*(byte *)(param_2 + 0x13);
                  }
                  else {
                    param_1[2] = uVar15 - 2;
                  }
                }
                *(byte *)(param_2 + 0x2b35 + uVar30) = bVar17;
                uVar30 = uVar30 + 1;
              } while (uVar30 < uVar21);
            }
          }
          sbr_envelope(param_1,param_2,0);
          sbr_envelope(param_1,param_2,1);
          sbr_noise(param_1,param_2,0);
          sbr_noise(param_1,param_2,1);
          *(undefined8 *)(param_2 + 0x2fcd) = 0;
          *(undefined8 *)(param_2 + 0x2fc5) = 0;
          *(undefined8 *)(param_2 + 0x2fdd) = 0;
          *(undefined8 *)(param_2 + 0x2fd5) = 0;
          *(undefined8 *)(param_2 + 0x2fed) = 0;
          *(undefined8 *)(param_2 + 0x2fe5) = 0;
          *(undefined8 *)(param_2 + 0x2ffd) = 0;
          *(undefined8 *)(param_2 + 0x2ff5) = 0;
          *(undefined8 *)(param_2 + 0x300d) = 0;
          *(undefined8 *)(param_2 + 0x3005) = 0;
          *(undefined8 *)(param_2 + 0x301d) = 0;
          *(undefined8 *)(param_2 + 0x3015) = 0;
          *(undefined8 *)(param_2 + 0x302d) = 0;
          *(undefined8 *)(param_2 + 0x3025) = 0;
          *(undefined8 *)(param_2 + 0x303d) = 0;
          *(undefined8 *)(param_2 + 0x3035) = 0;
          if (param_1[2] == 0) {
            uVar15 = param_1[1];
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
            }
            uVar15 = uVar15 >> 0x1f;
          }
          else {
            uVar15 = param_1[2] - 1;
            param_1[2] = uVar15;
            uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
          }
          *(char *)(param_2 + 0xd12b) = (char)uVar15;
          if ((uVar15 != 0) &&
             (uVar21 = (ulong)*(byte *)(param_2 + 0x11), *(byte *)(param_2 + 0x11) != 0)) {
            uVar30 = 0;
            do {
              if (param_1[2] == 0) {
                uVar15 = param_1[1];
                if ((char)param_1[5] == '\0') {
                  faad_flushbits_ex(param_1,1);
                  uVar21 = (ulong)*(byte *)(param_2 + 0x11);
                }
                bVar17 = (byte)(uVar15 >> 0x1f);
              }
              else {
                uVar15 = param_1[2] - 1;
                param_1[2] = uVar15;
                bVar17 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
              }
              *(byte *)(param_2 + 0x2fc5 + uVar30) = bVar17;
              uVar30 = uVar30 + 1;
            } while (uVar30 < uVar21);
          }
          if (param_1[2] == 0) {
            uVar15 = param_1[1];
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
            }
            uVar15 = uVar15 >> 0x1f;
          }
          else {
            uVar15 = param_1[2] - 1;
            param_1[2] = uVar15;
            uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
          }
          *(char *)(param_2 + 0xd12c) = (char)uVar15;
          if ((uVar15 != 0) &&
             (uVar21 = (ulong)*(byte *)(param_2 + 0x11), *(byte *)(param_2 + 0x11) != 0)) {
            uVar30 = 0;
            do {
              if (param_1[2] == 0) {
                uVar15 = param_1[1];
                if ((char)param_1[5] == '\0') {
                  faad_flushbits_ex(param_1,1);
                  uVar21 = (ulong)*(byte *)(param_2 + 0x11);
                }
                bVar17 = (byte)(uVar15 >> 0x1f);
              }
              else {
                uVar15 = param_1[2] - 1;
                param_1[2] = uVar15;
                bVar17 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
              }
              *(byte *)(param_2 + 0x3005 + uVar30) = bVar17;
              uVar30 = uVar30 + 1;
            } while (uVar30 < uVar21);
          }
          goto LAB_0016b35c;
        }
        *(undefined1 *)(param_2 + 0xd133) = uVar22;
        *(undefined4 *)(param_2 + 0x268) = local_70;
        *(undefined2 *)(param_2 + 0x26c) = local_6c;
        *(byte *)(param_2 + 0x262) = bVar17;
        *(byte *)(param_2 + 0x266) = bVar28;
        *(undefined2 *)(param_2 + 0x274) = local_74;
        *(undefined1 *)(param_2 + 0x276) = local_72;
      }
    }
LAB_0016b1e0:
    cVar13 = *(char *)(param_2 + 0x30da);
joined_r0x0016b1e8:
    if ((cVar13 != '\0') ||
       ((*(char *)(param_2 + 0xd11a) != '\0' && (*(char *)(param_2 + 9) != '\0')))) {
      FUN_0016b674(param_2,uVar1,uVar4,uVar3,uVar2,uVar5,uVar6);
    }
  }
  else {
    if (*(char *)(param_2 + 0x30e4) == '\0') {
      if (param_1[2] == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        if ((int)uVar15 < 0) goto LAB_0016a720;
      }
      else {
        uVar15 = param_1[2] - 1;
        param_1[2] = uVar15;
        if ((*param_1 >> (ulong)(uVar15 & 0x1f) & 1) != 0) {
LAB_0016a720:
          if ((char)param_1[5] == '\0') {
            if (param_1[2] < 5) {
              faad_flushbits_ex(param_1,4);
            }
            else {
              param_1[2] = param_1[2] - 4;
            }
          }
        }
      }
      uVar15 = FUN_0016b774(param_1,param_2,0);
      if ((uVar15 & 0xff) != 0) {
LAB_0016a908:
        cVar13 = *(char *)(param_2 + 0x30da);
        goto joined_r0x0016b1e8;
      }
      FUN_0016c75c(param_1,param_2,0);
      uVar21 = (ulong)*(byte *)(param_2 + 0x13);
      if (*(byte *)(param_2 + 0x13) != 0) {
        uVar30 = 0;
        do {
          uVar15 = param_1[2];
          if (uVar15 < 2) {
            bVar17 = (byte)(*param_1 << (ulong)(2 - uVar15 & 0x1f)) & 2 |
                     (byte)(param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e));
            cVar13 = (char)param_1[5];
          }
          else {
            bVar17 = (byte)((*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e);
            cVar13 = (char)param_1[5];
          }
          if (cVar13 == '\0') {
            if (uVar15 < 3) {
              faad_flushbits_ex(param_1,2);
              uVar21 = (ulong)*(byte *)(param_2 + 0x13);
            }
            else {
              param_1[2] = uVar15 - 2;
            }
          }
          *(byte *)(param_2 + 0x2b30 + uVar30) = bVar17;
          uVar30 = uVar30 + 1;
        } while (uVar30 < uVar21);
      }
      sbr_envelope(param_1,param_2,0);
      sbr_noise(param_1,param_2,0);
      envelope_noise_dequantisation(param_2,0);
      *(undefined8 *)(param_2 + 0x2fcd) = 0;
      *(undefined8 *)(param_2 + 0x2fc5) = 0;
      *(undefined8 *)(param_2 + 0x2fdd) = 0;
      *(undefined8 *)(param_2 + 0x2fd5) = 0;
      *(undefined8 *)(param_2 + 0x2fed) = 0;
      *(undefined8 *)(param_2 + 0x2fe5) = 0;
      *(undefined8 *)(param_2 + 0x2ffd) = 0;
      *(undefined8 *)(param_2 + 0x2ff5) = 0;
      if (param_1[2] == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        uVar15 = uVar15 >> 0x1f;
      }
      else {
        uVar15 = param_1[2] - 1;
        param_1[2] = uVar15;
        uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
      }
      *(char *)(param_2 + 0xd12b) = (char)uVar15;
      if ((uVar15 != 0) &&
         (uVar21 = (ulong)*(byte *)(param_2 + 0x11), *(byte *)(param_2 + 0x11) != 0)) {
        uVar30 = 0;
        do {
          if (param_1[2] == 0) {
            uVar15 = param_1[1];
            if ((char)param_1[5] == '\0') {
              faad_flushbits_ex(param_1,1);
              uVar21 = (ulong)*(byte *)(param_2 + 0x11);
            }
            bVar17 = (byte)(uVar15 >> 0x1f);
          }
          else {
            uVar15 = param_1[2] - 1;
            param_1[2] = uVar15;
            bVar17 = (byte)(*param_1 >> (ulong)(uVar15 & 0x1f)) & 1;
          }
          *(byte *)(param_2 + 0x2fc5 + uVar30) = bVar17;
          uVar30 = uVar30 + 1;
        } while (uVar30 < uVar21);
      }
      if (param_1[2] == 0) {
        uVar15 = param_1[1];
        if ((char)param_1[5] == '\0') {
          faad_flushbits_ex(param_1,1);
        }
        uVar15 = -((int)uVar15 >> 0x1f);
        *(char *)(param_2 + 0xd12f) = (char)uVar15;
      }
      else {
        uVar15 = param_1[2] - 1;
        param_1[2] = uVar15;
        uVar15 = *param_1 >> (ulong)(uVar15 & 0x1f) & 1;
        *(char *)(param_2 + 0xd12f) = (char)uVar15;
      }
      if (uVar15 != 0) {
        uVar15 = param_1[2];
        if (uVar15 < 4) {
          uVar29 = *param_1 << (ulong)(4 - uVar15 & 0x1f) & 0xe |
                   param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1c);
        }
        else {
          uVar29 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1c;
        }
        if ((char)param_1[5] == '\0') {
          if (uVar15 < 5) {
            faad_flushbits_ex(param_1,4);
          }
          else {
            param_1[2] = uVar15 - 4;
          }
        }
        if (uVar29 == 0xf) {
          uVar15 = param_1[2];
          if (uVar15 < 8) {
            uVar29 = *param_1 << (ulong)(8 - uVar15 & 0x1f) & 0xfe |
                     param_1[1] >> (ulong)(uVar15 & 0x1f | 0x18);
          }
          else {
            uVar29 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x18;
          }
          if ((char)param_1[5] == '\0') {
            if (uVar15 < 9) {
              faad_flushbits_ex(param_1,8);
            }
            else {
              param_1[2] = uVar15 - 8;
            }
          }
          uVar29 = uVar29 + 0xf;
        }
        uVar29 = uVar29 << 3;
        bVar19 = false;
LAB_0016b128:
        if (7 < (uVar29 & 0xffff)) goto code_r0x0016b134;
        uVar29 = uVar29 & 0xffff;
        if (uVar29 != 0) {
          cVar13 = (char)param_1[5];
joined_r0x0016b55c:
          if (cVar13 == '\0') {
            uVar20 = param_1[2] - uVar29;
            if (uVar29 <= param_1[2] && uVar20 != 0) {
              uVar15 = 0;
              param_1[2] = uVar20;
              goto LAB_0016b58c;
            }
            faad_flushbits_ex(param_1);
          }
        }
      }
    }
LAB_0016b588:
    uVar15 = 0;
  }
LAB_0016b58c:
  iVar16 = faad_get_processed_bits(param_1);
  uVar29 = (param_3 & 0xffff) * 8;
  if (uVar29 < (iVar16 - uVar14 & 0xffff)) {
    faad_resetbits(param_1,uVar29 + (uVar14 & 0xffff));
    *(undefined1 *)(param_2 + 0xd118) = 0;
    uVar15 = 1;
  }
  else {
    for (uVar29 = uVar29 - (iVar16 - uVar14); uVar29 = uVar29 & 0xffff, 7 < uVar29;
        uVar29 = uVar29 + 0xfff8) {
      if ((char)param_1[5] == '\0') {
        if (param_1[2] < 9) {
          faad_flushbits_ex(param_1,8);
        }
        else {
          param_1[2] = param_1[2] - 8;
        }
      }
    }
    if ((uVar29 != 0) && ((char)param_1[5] == '\0')) {
      uVar14 = param_1[2] - uVar29;
      if (param_1[2] < uVar29 || uVar14 == 0) {
        faad_flushbits_ex(param_1,uVar29);
      }
      else {
        param_1[2] = uVar14;
      }
    }
  }
  if (*(long *)(lVar12 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15;
code_r0x0016b134:
  uVar15 = param_1[2];
  if (uVar15 < 2) {
    uVar20 = *param_1 << (ulong)(2 - uVar15 & 0x1f) & 2 |
             param_1[1] >> (ulong)(uVar15 & 0x1f | 0x1e);
    cVar13 = (char)param_1[5];
  }
  else {
    uVar20 = (*param_1 << (ulong)(-uVar15 & 0x1f)) >> 0x1e;
    cVar13 = (char)param_1[5];
  }
  if (cVar13 == '\0') {
    if (uVar15 < 3) {
      faad_flushbits_ex(param_1,2);
    }
    else {
      param_1[2] = uVar15 - 2;
    }
  }
  *(char *)(param_2 + 0xd130) = (char)uVar20;
  if (uVar20 == 2) {
    if (bVar19) {
      uVar20 = 3;
      *(undefined1 *)(param_2 + 0xd130) = 3;
    }
    else {
      bVar19 = true;
      uVar20 = 2;
    }
  }
  iVar16 = FUN_0016c87c(param_1,param_2,uVar20);
  uVar15 = uVar29 & 0xffff;
  uVar29 = uVar29 - (iVar16 + 2U);
  if (uVar15 < (iVar16 + 2U & 0xffff)) goto LAB_0016b1d8;
  goto LAB_0016b128;
LAB_0016b1d8:
  uVar15 = 1;
  goto LAB_0016b1e0;
}

