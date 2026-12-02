// rea decompile_all
// name: FUN_00194d5c
// address: 0x194d5c
// body: available
// range: 0x194d5c-0x195107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x195104 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00194d5c(long *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  size_t sVar10;
  undefined **ppuVar11;
  long lVar12;
  undefined1 uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  char *__s;
  void *pvVar18;
  
  pbVar2 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  if ((ulong)((long)pbVar3 - (long)pbVar2) < 2) {
LAB_00194ed4:
    if (pbVar2 == pbVar3) {
      return (undefined8 *)0x0;
    }
    if (*pbVar2 != 0x76) {
      return (undefined8 *)0x0;
    }
    pbVar1 = pbVar2 + 1;
    *param_1 = (long)pbVar1;
    if (pbVar3 == pbVar1) {
      return (undefined8 *)0x0;
    }
    if (9 < *pbVar1 - 0x30) {
      return (undefined8 *)0x0;
    }
    *param_1 = (long)(pbVar2 + 2);
    lVar12 = FUN_00187450();
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar18 = (void *)param_1[0x266];
    lVar7 = *(long *)((long)pvVar18 + 8);
    puVar9 = pvVar18;
    if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
      puVar9 = malloc(0x1000);
      if (puVar9 == (void *)0x0) {
LAB_00195104:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar7 = 0;
      *puVar9 = pvVar18;
      puVar9[1] = 0;
      param_1[0x266] = (long)puVar9;
    }
    lVar14 = (long)puVar9 + lVar7;
    ppuVar11 = &PTR_LAB_001aa648;
    *(long *)((long)puVar9 + 8) = lVar7 + 0x20;
    uVar13 = 4;
  }
  else {
    bVar4 = *pbVar2;
    uVar15 = 0;
    uVar16 = 0x3d;
    do {
      uVar17 = uVar15 + uVar16 >> 1;
      if (((byte)(&UNK_001a8ea8)[uVar17 * 0x10] < bVar4) ||
         ((bVar4 == (&UNK_001a8ea8)[uVar17 * 0x10] &&
          ((byte)(&UNK_001a8ea9)[uVar17 * 0x10] < pbVar2[1])))) {
        uVar15 = uVar17 + 1;
        uVar17 = uVar16;
      }
      uVar16 = uVar17;
    } while (uVar16 != uVar15);
    lVar12 = uVar15 * 0x10;
    if ((bVar4 == (&UNK_001a8ea8)[lVar12]) && (pbVar2[1] == (&UNK_001a8ea9)[lVar12])) {
      bVar4 = (&UNK_001a8eaa)[lVar12];
      *param_1 = (long)(pbVar2 + 2);
      if (bVar4 == 8) {
        cVar5 = *(char *)((long)param_1 + 0x309);
        lVar12 = param_1[0x61];
        *(undefined1 *)(param_1 + 0x61) = 0;
        *(bool *)((long)param_1 + 0x309) = param_2 != (undefined1 *)0x0 || cVar5 != '\0';
                    /* try { // try from 00194e34 to 00194e3b has its CatchHandler @ 00195108 */
        lVar7 = FUN_001840f8();
        if (lVar7 == 0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          if (param_2 != (undefined1 *)0x0) {
            *param_2 = 1;
          }
          pvVar18 = (void *)param_1[0x266];
          lVar14 = *(long *)((long)pvVar18 + 8);
          puVar8 = pvVar18;
          if (lVar14 - 0xfd0U < 0xfffffffffffff00f || lVar14 == -0x21) {
            puVar8 = malloc(0x1000);
            if (puVar8 == (void *)0x0) goto LAB_00195104;
            lVar14 = 0;
            *puVar8 = pvVar18;
            puVar8[1] = 0;
            param_1[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar14 + 0x20;
          puVar9 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
          *puVar9 = &PTR_LAB_001aa648;
          *(long *)((long)puVar8 + lVar14 + 0x20) = lVar7;
          *(undefined1 *)((long)puVar8 + lVar14 + 0x18) = 4;
          *(ushort *)((long)puVar8 + lVar14 + 0x19) =
               *(ushort *)((long)puVar8 + lVar14 + 0x19) & 0xf000 | 0x540;
        }
        *(char *)((long)param_1 + 0x309) = cVar5;
        *(char *)(param_1 + 0x61) = (char)lVar12;
        return puVar9;
      }
      if (10 < bVar4) {
        return (undefined8 *)0x0;
      }
      if ((bVar4 == 4) && (((&UNK_001a8eab)[lVar12] & 1) == 0)) {
        return (undefined8 *)0x0;
      }
      __s = *(char **)(&UNK_001a8eb0 + lVar12);
      sVar10 = strlen(__s);
      pvVar18 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar18 + 8);
      puVar9 = pvVar18;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar9 = malloc(0x1000);
        if (puVar9 == (void *)0x0) goto LAB_00195104;
        lVar12 = 0;
        *puVar9 = pvVar18;
        puVar9[1] = 0;
        param_1[0x266] = (long)puVar9;
      }
      *(long *)((long)puVar9 + 8) = lVar12 + 0x20;
      puVar8 = (undefined8 *)((long)puVar9 + lVar12 + 0x10);
      *puVar8 = &PTR_LAB_001a8d68;
      uVar6 = *(ushort *)((long)puVar9 + lVar12 + 0x19);
      *(char **)((long)puVar9 + lVar12 + 0x20) = __s;
      *(size_t *)((long)puVar9 + lVar12 + 0x28) = sVar10;
      *(undefined1 *)((long)puVar9 + lVar12 + 0x18) = 8;
      goto LAB_0019500c;
    }
    if (*(short *)pbVar2 != 0x696c) goto LAB_00194ed4;
    *param_1 = (long)(pbVar2 + 2);
    lVar12 = FUN_00187450();
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar18 = (void *)param_1[0x266];
    lVar7 = *(long *)((long)pvVar18 + 8);
    puVar9 = pvVar18;
    if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
      puVar9 = malloc(0x1000);
      if (puVar9 == (void *)0x0) goto LAB_00195104;
      lVar7 = 0;
      *puVar9 = pvVar18;
      puVar9[1] = 0;
      param_1[0x266] = (long)puVar9;
    }
    lVar14 = (long)puVar9 + lVar7;
    ppuVar11 = &PTR_LAB_001aa6b8;
    *(long *)((long)puVar9 + 8) = lVar7 + 0x20;
    uVar13 = 0x14;
  }
  puVar8 = (undefined8 *)(lVar14 + 0x10);
  *puVar8 = ppuVar11;
  uVar6 = *(ushort *)(lVar14 + 0x19);
  *(undefined1 *)(lVar14 + 0x18) = uVar13;
  *(long *)(lVar14 + 0x20) = lVar12;
LAB_0019500c:
  *(ushort *)((long)puVar8 + 9) = uVar6 & 0xf000 | 0x540;
  return puVar8;
}

