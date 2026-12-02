// rea decompile_all
// name: FUN_0014d42c
// address: 0x14d42c
// body: available
// range: 0x14d42c-0x14d707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14d6a0 to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x14d6ec to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014d42c(long *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar7 = *param_1;
  if (*(uint *)(*(long *)(lVar7 + 0xb8) + 4) < 3) {
    return;
  }
  uVar8 = **(uint **)(*(long *)(lVar7 + 0x90) + 0x30);
  uVar9 = (ulong)uVar8;
  if (*(ulong *)(lVar7 + 0x98) != uVar9) {
    FUN_0015670c(2,"MMKV_IO.cpp","operator()",0xe9,
                 "oldStyleActualSize %u not equal to meta actual size %lu",uVar9);
    if (uVar9 < *(ulong *)param_1[1] && (ulong)(uVar8 + 4) <= *(ulong *)param_1[1]) {
      uVar2 = FUN_001405a0(lVar7,uVar9,**(undefined4 **)(lVar7 + 0xb8));
      if ((uVar2 & 1) != 0) {
        lVar5 = lVar7 + 0x31;
        if ((*(byte *)(lVar7 + 0x30) & 1) != 0) {
          lVar5 = *(long *)(lVar7 + 0x40);
        }
        FUN_0015670c(1,"MMKV_IO.cpp","operator()",0xec,
                     "looks like [%s] been downgrade & upgrade again",lVar5);
        puVar3 = (undefined1 *)param_1[2];
        lVar5 = *(long *)(lVar7 + 0x90);
        *(ulong *)(lVar7 + 0x98) = uVar9;
        *puVar3 = 1;
        uVar1 = **(undefined4 **)(lVar7 + 0xb8);
        **(uint **)(lVar5 + 0x30) = uVar8;
        lVar5 = *(long *)(lVar7 + 0xb0);
        if (*(int *)(lVar5 + 0x18) < 0) {
          return;
        }
        if (*(long *)(lVar5 + 0x38) == 0) {
          return;
        }
        puVar4 = *(undefined8 **)(lVar5 + 0x30);
        if (puVar4 == (undefined8 *)0x0) {
          return;
        }
        puVar6 = *(undefined8 **)(lVar7 + 0xb8);
        *(ulong *)(lVar7 + 0x98) = uVar9;
        *(undefined4 *)(lVar7 + 0xac) = uVar1;
        *(uint *)((long)puVar6 + 0x1c) = uVar8;
        *(undefined4 *)puVar6 = uVar1;
        if (*(uint *)((long)puVar6 + 4) < 4) goto LAB_0014d620;
        *(undefined4 *)puVar4 = uVar1;
        goto LAB_0014d6f4;
      }
    }
    else {
      FUN_0015670c(2,"MMKV_IO.cpp","operator()",0xf2,
                   "oldStyleActualSize %u greater than file size %lu",uVar8);
    }
  }
  uVar8 = *(uint *)(*(long *)(lVar7 + 0xb8) + 0x20);
  uVar9 = (ulong)uVar8;
  if ((*(ulong *)param_1[1] <= uVar9) || (*(ulong *)param_1[1] < (ulong)(uVar8 + 4))) {
    lVar5 = lVar7 + 0x31;
    if ((*(byte *)(lVar7 + 0x30) & 1) != 0) {
      lVar5 = *(long *)(lVar7 + 0x40);
    }
    FUN_0015670c(3,"MMKV_IO.cpp","operator()",0x102,
                 "check [%s] error: lastActualSize %u, file size is %u",lVar5,uVar9);
    return;
  }
  uVar1 = *(undefined4 *)(*(long *)(lVar7 + 0xb8) + 0x24);
  uVar2 = FUN_001405a0(lVar7,uVar9,uVar1);
  if ((uVar2 & 1) == 0) {
    lVar5 = lVar7 + 0x31;
    if ((*(byte *)(lVar7 + 0x30) & 1) != 0) {
      lVar5 = *(long *)(lVar7 + 0x40);
    }
    FUN_0015670c(3,"MMKV_IO.cpp","operator()",0xfe,
                 "check [%s] error: lastActualSize %u, lastActualCRC %u",lVar5,uVar8,uVar1);
    return;
  }
  puVar3 = (undefined1 *)param_1[2];
  lVar5 = *(long *)(lVar7 + 0x90);
  *(ulong *)(lVar7 + 0x98) = uVar9;
  *puVar3 = 1;
  **(uint **)(lVar5 + 0x30) = uVar8;
  lVar5 = *(long *)(lVar7 + 0xb0);
  if (*(int *)(lVar5 + 0x18) < 0) {
    return;
  }
  if (*(long *)(lVar5 + 0x38) == 0) {
    return;
  }
  puVar4 = *(undefined8 **)(lVar5 + 0x30);
  if (puVar4 == (undefined8 *)0x0) {
    return;
  }
  puVar6 = *(undefined8 **)(lVar7 + 0xb8);
  *(ulong *)(lVar7 + 0x98) = uVar9;
  *(undefined4 *)(lVar7 + 0xac) = uVar1;
  *(uint *)((long)puVar6 + 0x1c) = uVar8;
  *(undefined4 *)puVar6 = uVar1;
  if (*(uint *)((long)puVar6 + 4) < 4) {
LAB_0014d620:
    puVar6[0xd] = 0;
    uVar14 = puVar6[6];
    uVar16 = puVar6[9];
    uVar15 = puVar6[8];
    uVar13 = puVar6[0xb];
    uVar12 = puVar6[10];
    uVar11 = puVar6[0xd];
    uVar10 = puVar6[0xc];
    *(undefined4 *)((long)puVar6 + 4) = 4;
    puVar4[7] = puVar6[7];
    puVar4[6] = uVar14;
    puVar4[9] = uVar16;
    puVar4[8] = uVar15;
    puVar4[0xb] = uVar13;
    puVar4[10] = uVar12;
    puVar4[0xd] = uVar11;
    puVar4[0xc] = uVar10;
    uVar12 = puVar6[2];
    uVar11 = puVar6[5];
    uVar10 = puVar6[4];
    uVar14 = puVar6[1];
    uVar13 = *puVar6;
    puVar4[3] = puVar6[3];
    puVar4[2] = uVar12;
    puVar4[5] = uVar11;
    puVar4[4] = uVar10;
    puVar4[1] = uVar14;
    *puVar4 = uVar13;
    return;
  }
  *(undefined4 *)puVar4 = uVar1;
LAB_0014d6f4:
  *(uint *)((long)puVar4 + 0x1c) = uVar8;
  return;
}

