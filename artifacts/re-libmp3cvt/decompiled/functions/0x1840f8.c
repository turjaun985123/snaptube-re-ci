// rea decompile_all
// name: FUN_001840f8
// address: 0x1840f8
// body: available
// range: 0x1840f8-0x18547b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x184d58 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185234 to 0x18f484 FUN_0018f484 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1852a8 to 0x198284 FUN_00198284 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x185368 to 0x198134 FUN_00198134 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18539c to 0x188f90 FUN_00188f90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1853d0 to 0x1981dc FUN_001981dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x185414 to 0x19642c FUN_0019642c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x185474 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x185478 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a rele
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 * FUN_001840f8(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined *puVar8;
  ushort uVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  char *pcVar13;
  ulong uVar14;
  byte *pbVar15;
  size_t __n;
  long *__src;
  long *plVar16;
  undefined8 *local_58;
  undefined1 local_50 [16];
  ulong local_28;
  
  pbVar7 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  local_58 = (undefined8 *)0x0;
  uVar6 = (long)pbVar1 - (long)pbVar7;
  if (pbVar1 == pbVar7) goto code_r0x00184d14;
  bVar2 = *pbVar7;
  uVar12 = 0;
  switch(bVar2) {
  case 0x41:
    pbVar15 = pbVar7 + 1;
    local_28 = 0;
    *param_1 = (long)pbVar15;
    if (pbVar1 == pbVar15) {
LAB_00184ffc:
      uVar6 = FUN_00189344(param_1);
      puVar4 = (undefined8 *)0x0;
      if (uVar6 == 0) goto joined_r0x001851bc;
      pcVar13 = (char *)*param_1;
      if ((pcVar13 == (char *)param_1[1]) || (*pcVar13 != '_')) {
        return (undefined8 *)0x0;
      }
      pbVar7 = (byte *)(pcVar13 + 1);
      local_28 = uVar6;
    }
    else if (*pbVar15 - 0x3a < 0xfffffff6) {
      if (*pbVar15 != 0x5f) goto LAB_00184ffc;
      pbVar7 = pbVar7 + 2;
    }
    else {
      local_50 = FUN_00183fb8(param_1,0);
      local_28 = FUN_00188e18(param_1,local_50);
      pcVar13 = (char *)*param_1;
      if (pcVar13 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar13 != '_') {
        return (undefined8 *)0x0;
      }
      pbVar7 = (byte *)(pcVar13 + 1);
    }
    *param_1 = (long)pbVar7;
    pbVar7 = (byte *)FUN_001840f8(param_1);
    puVar4 = (undefined8 *)0x0;
    local_50._0_8_ = pbVar7;
    if (pbVar7 != (byte *)0x0) {
      puVar4 = (undefined8 *)FUN_0019a380(param_1,local_50,&local_28);
    }
    goto joined_r0x001851bc;
  default:
    goto code_r0x00184d14;
  case 0x43:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_001840f8(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_00198be0(param_1,local_50);
    goto LAB_00184d20;
  case 0x44:
    if (uVar6 < 2) {
      return (undefined8 *)0x0;
    }
    bVar2 = pbVar7[1];
    puVar3 = (undefined8 *)0x0;
    switch(bVar2) {
    case 0x42:
    case 0x55:
      pbVar7 = pbVar7 + 2;
      *param_1 = (long)pbVar7;
      if ((pbVar1 == pbVar7) || (*pbVar7 - 0x3a < 0xfffffff6)) {
        local_50._0_8_ = FUN_00189344(param_1);
        if (local_50._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
      }
      else {
        local_50 = FUN_00183fb8(param_1,0);
        lVar10 = FUN_00188e18(param_1,local_50);
        local_50._0_8_ = lVar10;
      }
      pcVar13 = (char *)*param_1;
      if (pcVar13 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar13 == '_') {
        *param_1 = (long)(pcVar13 + 1);
        puVar4 = (undefined8 *)FUN_00198478(param_1,local_50,bVar2 == 0x42);
        return puVar4;
      }
      return (undefined8 *)0x0;
    default:
      goto code_r0x00184ee4;
    case 0x46:
      *param_1 = (long)(pbVar7 + 2);
      local_50 = FUN_00183fb8(param_1,0);
      uVar11 = FUN_00188e18(param_1,local_50);
      pcVar13 = (char *)*param_1;
      if ((pcVar13 == (char *)param_1[1]) || (*pcVar13 != '_')) {
        return (undefined8 *)0x0;
      }
      *param_1 = (long)(pcVar13 + 1);
      local_50._0_8_ = uVar11;
      puVar4 = (undefined8 *)FUN_001983d8(param_1,local_50);
      return puVar4;
    case 0x4b:
    case 0x6b:
      local_50._0_8_ = " auto";
      if (bVar2 != 0x6b) {
        local_50._0_8_ = " decltype(auto)";
      }
      local_50._8_8_ = 5;
      if (bVar2 != 0x6b) {
        local_50._8_8_ = 0xf;
      }
      *param_1 = (long)(pbVar7 + 2);
      local_28 = FUN_00185630(param_1,0);
      if (local_28 == 0) {
        return (undefined8 *)0x0;
      }
      puVar4 = (undefined8 *)FUN_00198528(param_1,&local_28,local_50);
      return puVar4;
    case 0x4f:
    case 0x6f:
    case 0x77:
    case 0x78:
      goto code_r0x00184a88;
    case 0x54:
    case 0x74:
      puVar4 = (undefined8 *)FUN_00188418(param_1);
      break;
    case 0x61:
      puVar8 = &DAT_0011ad66;
      goto LAB_00185378;
    case 99:
      pcVar13 = "decltype(auto)";
      goto LAB_001853f0;
    case 100:
      pcVar13 = "decimal64";
      goto LAB_00185344;
    case 0x65:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_00198284(param_1,"decimal128");
      return puVar4;
    case 0x66:
      pcVar13 = "decimal32";
LAB_00185344:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_00198134(param_1,pcVar13);
      return puVar4;
    case 0x68:
      puVar8 = &DAT_0011d4e8;
LAB_00185378:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_00188f90(param_1,puVar8);
      return puVar4;
    case 0x69:
      pcVar13 = "char32_t";
      goto LAB_001853ac;
    case 0x6e:
      pcVar13 = "std::nullptr_t";
LAB_001853f0:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_0019642c(param_1,pcVar13);
      return puVar4;
    case 0x70:
      *param_1 = (long)(pbVar7 + 2);
      local_50._0_8_ = FUN_001840f8(param_1);
      if ((byte *)local_50._0_8_ == (byte *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar4 = (undefined8 *)FUN_0018ce30(param_1,local_50);
      goto LAB_00184d20;
    case 0x73:
      pcVar13 = "char16_t";
LAB_001853ac:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_001981dc(param_1,pcVar13);
      return puVar4;
    case 0x75:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_0018f484(param_1,"char8_t");
      return puVar4;
    case 0x76:
      puVar4 = (undefined8 *)FUN_001985d4(param_1);
    }
    goto joined_r0x001851bc;
  case 0x46:
    goto code_r0x00184a88;
  case 0x47:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_001840f8(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_00198c90(param_1,local_50);
    goto LAB_00184d20;
  case 0x4b:
  case 0x56:
code_r0x00184758:
    if (bVar2 == 0x56) {
      uVar12 = uVar12 + 1;
    }
    uVar14 = (ulong)uVar12;
    if (uVar14 < uVar6) {
LAB_00184770:
      if (pbVar7[uVar14] == 0x4b) {
        uVar12 = uVar12 + 1;
      }
      uVar14 = (ulong)uVar12;
    }
    goto LAB_00184784;
  case 0x4d:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_001840f8(param_1);
    puVar4 = (undefined8 *)0x0;
    if ((byte *)local_50._0_8_ != (byte *)0x0) {
      local_28 = FUN_001840f8(param_1);
      puVar4 = (undefined8 *)0x0;
      if (local_28 != 0) {
        puVar4 = (undefined8 *)FUN_0019a5fc(param_1,local_50,&local_28);
      }
    }
    goto joined_r0x001851bc;
  case 0x4f:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_001840f8(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    local_28 = CONCAT44(local_28._4_4_,1);
    goto LAB_00184dcc;
  case 0x50:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_001840f8(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_00198a78(param_1,local_50);
    goto LAB_00184d20;
  case 0x52:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_001840f8(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    local_28 = local_28 & 0xffffffff00000000;
LAB_00184dcc:
    puVar4 = (undefined8 *)FUN_00198b24(param_1,local_50,&local_28);
    goto LAB_00184d20;
  case 0x53:
    if ((uVar6 < 2) || (pbVar7[1] != 0x74)) {
      local_28 = local_28 & 0xffffffffffffff00;
      puVar4 = (undefined8 *)FUN_00187884(param_1,0,&local_28);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_58 = puVar4;
      if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) {
        if ((local_28 & 0xff) != 0) {
          return puVar4;
        }
        goto LAB_00184d20;
      }
      if (((char)local_28 != '\0') && ((char)param_1[0x61] == '\0')) {
        return puVar4;
      }
      if ((char)local_28 == '\0') {
        FUN_001860e8(param_1 + 0x25,&local_58);
      }
      local_50._0_8_ = FUN_00187a04(param_1,0);
      if ((byte *)local_50._0_8_ == (byte *)0x0) {
        return (undefined8 *)0x0;
      }
LAB_00184fe8:
      puVar4 = (undefined8 *)FUN_00187fa0(param_1,&local_58,local_50);
      goto LAB_00184d20;
    }
    goto code_r0x00184d14;
  case 0x54:
    if (((uVar6 < 2) || (0x10 < pbVar7[1] - 0x65)) ||
       ((1 << (ulong)(pbVar7[1] - 0x65 & 0x1f) & 0x14001U) == 0)) {
      puVar4 = (undefined8 *)FUN_00188048(param_1);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_58 = puVar4;
      if ((((char)param_1[0x61] == '\0') || ((char *)param_1[1] == (char *)*param_1)) ||
         (*(char *)*param_1 != 'I')) goto LAB_00184d20;
      local_50._0_8_ = FUN_00187a04(param_1,0);
      if ((byte *)local_50._0_8_ == (byte *)0x0) {
        return (undefined8 *)0x0;
      }
      goto LAB_00184fe8;
    }
code_r0x00184d14:
    puVar4 = (undefined8 *)FUN_001988e4(param_1);
    goto joined_r0x001851bc;
  case 0x55:
    goto code_r0x001847dc;
  case 0x61:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) {
LAB_00185474:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "signed char";
    goto LAB_0018463c;
  case 0x62:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "bool";
    goto LAB_00184ecc;
  case 99:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "char";
    goto LAB_00184ecc;
  case 100:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "double";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 6;
    break;
  case 0x65:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "long double";
LAB_0018463c:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar11 = 0xb;
    break;
  case 0x66:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "float";
    goto LAB_00184bf4;
  case 0x67:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "__float128";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 10;
    break;
  case 0x68:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned char";
    goto LAB_0018472c;
  case 0x69:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "int";
    goto LAB_00184b04;
  case 0x6a:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned int";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 0xc;
    break;
  case 0x6c:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "long";
    goto LAB_00184ecc;
  case 0x6d:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned long";
LAB_0018472c:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar11 = 0xd;
    break;
  case 0x6e:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    *(char **)((long)puVar4 + lVar10 + 0x20) = "__int128";
    *(undefined8 *)((long)puVar4 + lVar10 + 0x28) = 8;
    return puVar3;
  case 0x6f:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned __int128";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 0x11;
    break;
  case 0x72:
    if (1 < uVar6) {
      bVar2 = pbVar7[1];
      uVar12 = 1;
      goto code_r0x00184758;
    }
    uVar12 = 1;
    uVar14 = 1;
    if (1 < uVar6) goto LAB_00184770;
LAB_00184784:
    if ((uVar14 < uVar6) &&
       ((pbVar7[uVar14] == 0x46 ||
        ((((pbVar7[uVar14] == 0x44 && ((ulong)uVar12 + 1 < uVar6)) &&
          (pbVar7[(ulong)uVar12 + 1] - 0x4f < 0x2a)) &&
         ((1L << ((ulong)(pbVar7[(ulong)uVar12 + 1] - 0x4f) & 0x3f) & 0x30100000001U) != 0)))))) {
code_r0x00184a88:
      puVar4 = (undefined8 *)FUN_001976e8(param_1);
    }
    else {
code_r0x001847dc:
      puVar4 = (undefined8 *)FUN_00197cd8(param_1);
    }
joined_r0x001851bc:
    if (puVar4 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
LAB_00184d20:
    plVar16 = (long *)param_1[0x26];
    if (plVar16 == (long *)param_1[0x27]) {
      __src = (long *)param_1[0x25];
      __n = (long)plVar16 - (long)__src;
      if (__src == param_1 + 0x28) {
        pvVar5 = malloc(__n * 2);
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar16 != __src) {
          memmove(pvVar5,__src,__n);
        }
        param_1[0x25] = (long)pvVar5;
      }
      else {
        pvVar5 = realloc(__src,__n * 2);
        param_1[0x25] = (long)pvVar5;
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar16 = (long *)((long)pvVar5 + __n);
      param_1[0x27] = (long)((long)pvVar5 + ((long)__n >> 2) * 8);
    }
    param_1[0x26] = (long)(plVar16 + 1);
    *plVar16 = (long)puVar4;
    return puVar4;
  case 0x73:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "short";
LAB_00184bf4:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar11 = 5;
    break;
  case 0x74:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned short";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 0xe;
    break;
  case 0x75:
    pbVar15 = pbVar7 + 1;
    *param_1 = (long)pbVar15;
    if (pbVar1 == pbVar15) {
      return (undefined8 *)0x0;
    }
    if (*pbVar15 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    local_50._8_8_ = 0;
    local_50._0_8_ = pbVar7 + 1;
    pbVar7 = pbVar7 + 2;
    do {
      pbVar15 = pbVar7;
      *param_1 = (long)pbVar15;
      local_50._8_8_ = ((ulong)pbVar15[-1] + local_50._8_8_ * 10) - 0x30;
      if (pbVar15 == pbVar1) {
        local_50._0_8_ = pbVar1;
        pbVar15 = pbVar1;
        goto LAB_001850c8;
      }
      local_50._0_8_ = local_50._0_8_ + 1;
      pbVar7 = pbVar15 + 1;
    } while (*pbVar15 - 0x30 < 10);
LAB_001850c8:
    if ((ulong)((long)pbVar1 - local_50._0_8_) < (ulong)local_50._8_8_) {
      return (undefined8 *)0x0;
    }
    pbVar15 = pbVar15 + local_50._8_8_;
    *param_1 = (long)pbVar15;
    if (local_50._8_8_ == 0) {
      return (undefined8 *)0x0;
    }
    if ((pbVar15 == pbVar1) || (*pbVar15 != 0x49)) {
      puVar4 = (undefined8 *)FUN_0018760c(param_1,local_50);
    }
    else {
      *param_1 = (long)(pbVar15 + 1);
      local_28 = FUN_001840f8(param_1);
      if (local_28 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar13 = (char *)*param_1;
      if (pcVar13 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar13 != 'E') {
        return (undefined8 *)0x0;
      }
      *param_1 = (long)(pcVar13 + 1);
      puVar4 = (undefined8 *)FUN_0019832c(param_1,local_50,&local_28);
    }
    goto LAB_00184d20;
  case 0x76:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "void";
LAB_00184ecc:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar11 = 4;
    break;
  case 0x77:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "wchar_t";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 7;
    break;
  case 0x78:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "long long";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 9;
    break;
  case 0x79:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned long long";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar11 = 0x12;
    break;
  case 0x7a:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00185474;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_LAB_001a8d68;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "...";
LAB_00184b04:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar11 = 3;
  }
  puVar3[2] = pcVar13;
  puVar3[3] = uVar11;
code_r0x00184ee4:
  return puVar3;
}

