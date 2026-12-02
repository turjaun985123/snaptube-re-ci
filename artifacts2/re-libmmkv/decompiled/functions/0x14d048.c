// rea decompile_all
// name: FUN_0014d048
// address: 0x14d048
// body: available
// range: 0x14d048-0x14d1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0014d048(long param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,ulong param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *(undefined8 *)(param_1 + 0x98) = param_2;
  uVar2 = (undefined4)param_2;
  **(undefined4 **)(*(long *)(param_1 + 0x90) + 0x30) = uVar2;
  lVar6 = *(long *)(param_1 + 0xb0);
  if (*(int *)(lVar6 + 0x18) < 0) {
    return 0;
  }
  if (*(long *)(lVar6 + 0x38) == 0) {
    return 0;
  }
  if (*(long *)(lVar6 + 0x30) == 0) {
    return 0;
  }
  puVar4 = *(undefined8 **)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0x98) = param_2;
  *(undefined4 *)(param_1 + 0xac) = param_3;
  uVar5 = *(uint *)((long)puVar4 + 4);
  *(undefined4 *)((long)puVar4 + 0x1c) = uVar2;
  *(undefined4 *)puVar4 = param_3;
  bVar1 = uVar5 == 0;
  if (uVar5 == 0) {
    uVar5 = 1;
    *(undefined4 *)((long)puVar4 + 4) = 1;
  }
  if (param_4 == (undefined8 *)0x0) {
joined_r0x0014d164:
    if ((param_5 & 1) == 0) {
      if (3 < uVar5) {
        if (!bVar1) {
          uVar2 = *(undefined4 *)((long)puVar4 + 0x1c);
          puVar8 = *(undefined4 **)(*(long *)(param_1 + 0xb0) + 0x30);
          *puVar8 = *(undefined4 *)puVar4;
          puVar8[7] = uVar2;
          return 1;
        }
        goto LAB_0014d0cc;
      }
    }
    else {
      *(undefined4 *)(puVar4 + 4) = uVar2;
      *(undefined4 *)((long)puVar4 + 0x24) = param_3;
      iVar3 = *(int *)(puVar4 + 1) + 1;
      *(int *)(puVar4 + 1) = iVar3;
      if (uVar5 < 3) {
LAB_0014d180:
        *(undefined4 *)((long)puVar4 + 4) = 3;
      }
      lVar6 = param_1 + 0x31;
      if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
        lVar6 = *(long *)(param_1 + 0x40);
      }
      FUN_0015670c(1,"MMKV_IO.cpp","writeActualSize",0x203,
                   "[%s] increase sequence to %u, crc %u, actualSize %u",lVar6,iVar3,
                   *(undefined4 *)puVar4,*(undefined4 *)((long)puVar4 + 0x1c));
      puVar4 = *(undefined8 **)(param_1 + 0xb8);
      if (3 < *(uint *)((long)puVar4 + 4)) goto LAB_0014d0cc;
    }
  }
  else {
    uVar9 = *param_4;
    *(undefined8 *)((long)puVar4 + 0x14) = param_4[1];
    *(undefined8 *)((long)puVar4 + 0xc) = uVar9;
    puVar4 = *(undefined8 **)(param_1 + 0xb8);
    uVar5 = *(uint *)((long)puVar4 + 4);
    if (1 < uVar5) {
      bVar1 = true;
      goto joined_r0x0014d164;
    }
    *(undefined4 *)((long)puVar4 + 4) = 2;
    if ((param_5 & 1) != 0) {
      *(undefined4 *)(puVar4 + 4) = uVar2;
      *(undefined4 *)((long)puVar4 + 0x24) = param_3;
      iVar3 = *(int *)(puVar4 + 1) + 1;
      *(int *)(puVar4 + 1) = iVar3;
      goto LAB_0014d180;
    }
  }
  puVar4[0xd] = 0;
  *(undefined4 *)((long)puVar4 + 4) = 4;
LAB_0014d0cc:
  uVar12 = puVar4[0xb];
  uVar11 = puVar4[10];
  uVar10 = puVar4[0xd];
  uVar9 = puVar4[0xc];
  uVar15 = puVar4[6];
  uVar14 = puVar4[9];
  uVar13 = puVar4[8];
  puVar7 = *(undefined8 **)(*(long *)(param_1 + 0xb0) + 0x30);
  puVar7[7] = puVar4[7];
  puVar7[6] = uVar15;
  puVar7[9] = uVar14;
  puVar7[8] = uVar13;
  puVar7[0xb] = uVar12;
  puVar7[10] = uVar11;
  puVar7[0xd] = uVar10;
  puVar7[0xc] = uVar9;
  uVar12 = puVar4[3];
  uVar11 = puVar4[2];
  uVar10 = puVar4[5];
  uVar9 = puVar4[4];
  uVar13 = *puVar4;
  puVar7[1] = puVar4[1];
  *puVar7 = uVar13;
  puVar7[3] = uVar12;
  puVar7[2] = uVar11;
  puVar7[5] = uVar10;
  puVar7[4] = uVar9;
  return 1;
}

