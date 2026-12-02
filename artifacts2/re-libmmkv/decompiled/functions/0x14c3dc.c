// rea decompile_all
// name: FUN_0014c3dc
// address: 0x14c3dc
// body: available
// range: 0x14c3dc-0x14c8c3 inclusive
// range: 0x14c91c-0x14c91f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c91c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014c3dc(long param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 *local_78 [3];
  char local_60 [4];
  char local_5c [4];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0014c920();
  if ((*(long *)(param_1 + 0xc0) != 0) && (1 < *(uint *)(*(long *)(param_1 + 0xb8) + 4))) {
    FUN_0015fb04(*(long *)(param_1 + 0xc0),*(long *)(param_1 + 0xb8) + 0xc,0x10);
  }
  lVar3 = *(long *)(param_1 + 0x90);
  iVar5 = *(int *)(lVar3 + 0x18);
  if (((iVar5 < 0) || (lVar8 = *(long *)(lVar3 + 0x38), lVar8 == 0)) ||
     (*(long *)(lVar3 + 0x30) == 0)) {
    FUN_0015d54c(lVar3,*(undefined8 *)(param_1 + 0x88));
    lVar3 = *(long *)(param_1 + 0x90);
    iVar5 = *(int *)(lVar3 + 0x18);
    lVar8 = *(long *)(lVar3 + 0x38);
  }
  if (((iVar5 < 0) || (lVar8 == 0)) || (*(long *)(lVar3 + 0x30) == 0)) {
    lVar3 = param_1 + 0x49;
    if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
      lVar3 = *(long *)(param_1 + 0x58);
    }
    FUN_0015670c(3,"MMKV_IO.cpp","loadFromFile",0x4d,"file [%s] not valid",lVar3);
    *(undefined1 *)(param_1 + 0xa8) = 0;
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
    goto LAB_0014c91c;
  }
  local_5c[0] = '\0';
  local_60[0] = '\0';
  FUN_0014cb34(param_1,local_5c,local_60);
  lVar3 = param_1 + 0x31;
  uVar22 = *(undefined4 *)(*(long *)(param_1 + 0xb8) + 4);
  lVar8 = lVar3;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    lVar8 = *(long *)(param_1 + 0x40);
  }
  FUN_0015670c(1,"MMKV_IO.cpp","loadFromFile",0x54,
               "loading [%s] with %zu actual size, file size %zu, InterProcess %d, meta info version:%u"
               ,lVar8,*(undefined8 *)(param_1 + 0x98),
               *(undefined8 *)(*(long *)(param_1 + 0x90) + 0x38),*(undefined1 *)(param_1 + 0xf1),
               uVar22);
  lVar8 = *(long *)(*(long *)(param_1 + 0x90) + 0x30);
  if ((local_5c[0] == '\0') || (*(long *)(param_1 + 0x98) == 0)) {
    puVar12 = *(undefined8 **)(param_1 + 0xe0);
    local_78[0] = puVar12;
    if ((puVar12 != (undefined8 *)0x0) && (*(char *)((long)puVar12 + 0xc) != '\0')) {
      FUN_0015c2f8(*puVar12,*(undefined4 *)(puVar12 + 1));
    }
                    /* try { // try from 0014c638 to 0014c63f has its CatchHandler @ 0014c8e8 */
    pvVar4 = operator_new(0x18);
                    /* try { // try from 0014c650 to 0014c657 has its CatchHandler @ 0014c8d8 */
    FUN_001577b4(pvVar4,lVar8 + 4,*(long *)(*(long *)(param_1 + 0x90) + 0x38) + -4);
    *(void **)(param_1 + 0xa0) = pvVar4;
    if (*(long *)(param_1 + 0x98) == 0) {
      **(undefined4 **)(*(long *)(param_1 + 0x90) + 0x30) = 0;
      lVar8 = *(long *)(param_1 + 0xb0);
      if (((-1 < *(int *)(lVar8 + 0x18)) && (*(long *)(lVar8 + 0x38) != 0)) &&
         (puVar7 = *(undefined8 **)(lVar8 + 0x30), puVar7 != (undefined8 *)0x0)) {
        puVar11 = *(undefined8 **)(param_1 + 0xb8);
        *(undefined8 *)(param_1 + 0x98) = 0;
        *(undefined4 *)((long)puVar11 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
        *(undefined4 *)puVar11 = 0;
        if (*(uint *)((long)puVar11 + 4) == 0) {
          *(undefined4 *)((long)puVar11 + 4) = 1;
        }
        else if (3 < *(uint *)((long)puVar11 + 4)) {
          *(undefined4 *)puVar7 = 0;
          *(undefined4 *)((long)puVar7 + 0x1c) = 0;
          goto LAB_0014c688;
        }
        puVar11[0xd] = 0;
        uVar19 = puVar11[6];
        uVar21 = puVar11[9];
        uVar20 = puVar11[8];
        uVar18 = puVar11[0xb];
        uVar17 = puVar11[10];
        uVar16 = puVar11[0xd];
        uVar15 = puVar11[0xc];
        *(undefined4 *)((long)puVar11 + 4) = 4;
        puVar7[7] = puVar11[7];
        puVar7[6] = uVar19;
        puVar7[9] = uVar21;
        puVar7[8] = uVar20;
        puVar7[0xb] = uVar18;
        puVar7[10] = uVar17;
        puVar7[0xd] = uVar16;
        puVar7[0xc] = uVar15;
        uVar18 = puVar11[3];
        uVar17 = puVar11[2];
        uVar16 = puVar11[5];
        uVar15 = puVar11[4];
        uVar19 = *puVar11;
        puVar7[1] = puVar11[1];
        *puVar7 = uVar19;
        puVar7[3] = uVar18;
        puVar7[2] = uVar17;
        puVar7[5] = uVar16;
        puVar7[4] = uVar15;
      }
    }
    else {
                    /* try { // try from 0014c664 to 0014c687 has its CatchHandler @ 0014c8e8 */
      FUN_0014d048(param_1,0,0,0,1);
      FUN_0013fd1c(param_1,1);
    }
LAB_0014c688:
    if ((puVar12 != (undefined8 *)0x0) && (*(char *)((long)puVar12 + 0xc) != '\0')) {
                    /* try { // try from 0014c69c to 0014c69f has its CatchHandler @ 0014c8c4 */
      FUN_0015c6ec(*puVar12,*(undefined4 *)(puVar12 + 1));
    }
  }
  else {
    puVar9 = *(undefined4 **)(param_1 + 0xb8);
    lVar6 = lVar3;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(1,"MMKV_IO.cpp","loadFromFile",0x59,
                 "loading [%s] with crc %u sequence %u version %u",lVar6,*puVar9,puVar9[2],puVar9[1]
                 ,uVar22);
    FUN_0015bf6c(local_78,lVar8 + 4,*(undefined8 *)(param_1 + 0x98),1);
    if (*(long *)(param_1 + 0xc0) == 0) {
      plVar14 = *(long **)(param_1 + 0x78);
      if ((plVar14 != (long *)0x0) && (plVar13 = plVar14 + 3, *plVar13 != 0)) {
        puVar12 = (void *)plVar14[2];
        while (puVar12 != (void *)0x0) {
          pvVar4 = (void *)*puVar12;
          if ((*(byte *)(puVar12 + 2) & 1) != 0) {
            operator_delete((void *)puVar12[4]);
          }
          operator_delete(puVar12);
          puVar12 = pvVar4;
        }
        lVar6 = plVar14[1];
        plVar14[2] = 0;
        if (lVar6 != 0) {
          lVar10 = 0;
          do {
            *(undefined8 *)(*plVar14 + lVar10 * 8) = 0;
            lVar10 = lVar10 + 1;
          } while (lVar6 != lVar10);
        }
        goto LAB_0014c6e4;
      }
    }
    else {
      plVar14 = *(long **)(param_1 + 0x80);
      if ((plVar14 != (long *)0x0) && (plVar13 = plVar14 + 3, *plVar13 != 0)) {
        puVar12 = (void *)plVar14[2];
        while (puVar12 != (void *)0x0) {
          pvVar4 = (void *)*puVar12;
          FUN_0015878c(puVar12 + 5);
          if ((*(byte *)(puVar12 + 2) & 1) != 0) {
            operator_delete((void *)puVar12[4]);
          }
          operator_delete(puVar12);
          puVar12 = pvVar4;
        }
        lVar6 = plVar14[1];
        plVar14[2] = 0;
        if (lVar6 != 0) {
          lVar10 = 0;
          do {
            *(undefined8 *)(*plVar14 + lVar10 * 8) = 0;
            lVar10 = lVar10 + 1;
          } while (lVar6 != lVar10);
        }
LAB_0014c6e4:
        *plVar13 = 0;
      }
    }
    cVar2 = local_60[0];
    lVar6 = *(long *)(param_1 + 0xc0);
    if (local_60[0] == '\0') {
      if (lVar6 == 0) {
        FUN_0015a4d0(*(undefined8 *)(param_1 + 0x78),local_78);
      }
      else {
        FUN_0015a6d8(*(undefined8 *)(param_1 + 0x80),local_78,lVar6,0);
      }
    }
    else if (lVar6 == 0) {
      FUN_0015a5d4(*(undefined8 *)(param_1 + 0x78),local_78);
    }
    else {
                    /* try { // try from 0014c6fc to 0014c7c7 has its CatchHandler @ 0014c8f8 */
      FUN_0015a770(*(undefined8 *)(param_1 + 0x80),local_78,lVar6,0);
    }
    pvVar4 = operator_new(0x18);
                    /* try { // try from 0014c7d8 to 0014c7df has its CatchHandler @ 0014c8c8 */
    FUN_001577b4(pvVar4,lVar8 + 4,*(long *)(*(long *)(param_1 + 0x90) + 0x38) + -4);
    *(void **)(param_1 + 0xa0) = pvVar4;
                    /* try { // try from 0014c7e8 to 0014c803 has its CatchHandler @ 0014c8f8 */
    FUN_00158458(pvVar4,*(undefined8 *)(param_1 + 0x98));
    if (cVar2 != '\0') {
      FUN_0014cd5c(param_1,0,0);
    }
    FUN_0015c2d8(local_78);
  }
  lVar8 = 0x78;
  if (*(long *)(param_1 + 0xc0) != 0) {
    lVar8 = 0x80;
  }
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x40);
  }
  FUN_0015670c(1,"MMKV_IO.cpp","loadFromFile",0x85,"loaded [%s] with %zu key-values",lVar3,
               *(undefined8 *)(*(long *)(param_1 + lVar8) + 0x18));
  *(undefined1 *)(param_1 + 0xa8) = 0;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0014c91c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

