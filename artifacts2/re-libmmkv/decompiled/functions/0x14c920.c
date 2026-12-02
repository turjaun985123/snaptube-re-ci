// rea decompile_all
// name: FUN_0014c920
// address: 0x14c920
// body: available
// range: 0x14c920-0x14cb33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14caac to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x14cae8 to 0x15670c FUN_0015670c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014c920(long param_1)

{
  byte *pbVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  pbVar1 = *(byte **)(param_1 + 0xb0);
  if (((*(int *)(pbVar1 + 0x18) < 0) || (*(long *)(pbVar1 + 0x38) == 0)) ||
     (*(long *)(pbVar1 + 0x30) == 0)) {
    FUN_0015d54c(pbVar1,0);
    pbVar1 = *(byte **)(param_1 + 0xb0);
    if ((*(int *)(pbVar1 + 0x18) < 0) || (*(long *)(pbVar1 + 0x38) == 0)) goto LAB_0014cab0;
  }
  puVar4 = *(undefined8 **)(pbVar1 + 0x30);
  if (puVar4 != (undefined8 *)0x0) {
    uVar10 = puVar4[2];
    uVar9 = puVar4[5];
    uVar8 = puVar4[4];
    puVar6 = *(undefined8 **)(param_1 + 0xb8);
    uVar12 = puVar4[1];
    uVar11 = *puVar4;
    puVar6[3] = puVar4[3];
    puVar6[2] = uVar10;
    puVar6[5] = uVar9;
    puVar6[4] = uVar8;
    puVar6[1] = uVar12;
    *puVar6 = uVar11;
    uVar10 = puVar4[10];
    uVar9 = puVar4[0xd];
    uVar8 = puVar4[0xc];
    uVar12 = puVar4[7];
    uVar11 = puVar4[6];
    uVar14 = puVar4[9];
    uVar13 = puVar4[8];
    puVar6[0xb] = puVar4[0xb];
    puVar6[10] = uVar10;
    puVar6[0xd] = uVar9;
    puVar6[0xc] = uVar8;
    puVar6[7] = uVar12;
    puVar6[6] = uVar11;
    puVar6[9] = uVar14;
    puVar6[8] = uVar13;
    puVar4 = *(undefined8 **)(param_1 + 0xb8);
    uVar3 = *(uint *)((long)puVar4 + 4);
    if (5 < uVar3) {
      lVar5 = param_1 + 0x31;
      if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
        lVar5 = *(long *)(param_1 + 0x40);
      }
      FUN_0015670c(2,"MMKV_IO.cpp","loadMetaInfoAndCheck",200,
                   "meta file [%s] in specious state, version %u, flags 0x%llx",lVar5,uVar3,
                   puVar4[0xd]);
      lVar5 = *(long *)(param_1 + 0xb0);
      puVar4 = *(undefined8 **)(param_1 + 0xb8);
      *(undefined4 *)((long)puVar4 + 4) = 3;
      uVar10 = puVar4[2];
      uVar9 = puVar4[5];
      uVar8 = puVar4[4];
      puVar6 = *(undefined8 **)(lVar5 + 0x30);
      uVar12 = puVar4[1];
      uVar11 = *puVar4;
      puVar4[0xd] = 0;
      puVar6[3] = puVar4[3];
      puVar6[2] = uVar10;
      puVar6[5] = uVar9;
      puVar6[4] = uVar8;
      puVar6[1] = uVar12;
      *puVar6 = uVar11;
      uVar10 = puVar4[10];
      uVar9 = puVar4[0xd];
      uVar8 = puVar4[0xc];
      uVar12 = puVar4[7];
      uVar11 = puVar4[6];
      uVar14 = puVar4[9];
      uVar13 = puVar4[8];
      puVar6[0xb] = puVar4[0xb];
      puVar6[10] = uVar10;
      puVar6[0xd] = uVar9;
      puVar6[0xc] = uVar8;
      puVar6[7] = uVar12;
      puVar6[6] = uVar11;
      puVar6[9] = uVar14;
      puVar6[8] = uVar13;
      puVar4 = *(undefined8 **)(param_1 + 0xb8);
      uVar3 = *(uint *)((long)puVar4 + 4);
    }
    uVar2 = puVar4[0xd];
    if (uVar3 < 4) {
      if (uVar2 == 0) {
        return;
      }
      lVar5 = *(long *)(param_1 + 0xb0);
      uVar8 = puVar4[2];
      uVar10 = puVar4[5];
      uVar9 = puVar4[4];
      puVar4[0xd] = 0;
      uVar12 = puVar4[1];
      uVar11 = *puVar4;
      puVar6 = *(undefined8 **)(lVar5 + 0x30);
      puVar6[3] = puVar4[3];
      puVar6[2] = uVar8;
      puVar6[5] = uVar10;
      puVar6[4] = uVar9;
      uVar8 = puVar4[6];
      uVar10 = puVar4[9];
      uVar9 = puVar4[8];
      uVar16 = puVar4[0xb];
      uVar15 = puVar4[10];
      uVar14 = puVar4[0xd];
      uVar13 = puVar4[0xc];
      puVar6[7] = puVar4[7];
      puVar6[6] = uVar8;
      puVar6[9] = uVar10;
      puVar6[8] = uVar9;
      puVar6[0xb] = uVar16;
      puVar6[10] = uVar15;
      puVar6[0xd] = uVar14;
      puVar6[0xc] = uVar13;
      puVar6[1] = uVar12;
      *puVar6 = uVar11;
      return;
    }
    *(byte *)(param_1 + 0xe8) = (byte)uVar2 & 1;
    if (((uVar2 & 1) != 0) && (*(char *)(param_1 + 0xf0) != '\0')) {
      FUN_0015670c(3,"MMKV_IO.cpp","loadMetaInfoAndCheck",0xd3,
                   "enableCompareBeforeSet will be invalid when Expiration is on");
      *(undefined1 *)(param_1 + 0xf0) = 0;
      uVar2 = *(ulong *)(*(long *)(param_1 + 0xb8) + 0x68);
    }
    lVar5 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar5 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(1,"MMKV_IO.cpp","loadMetaInfoAndCheck",0xd6,"meta file [%s] has flag [%llu]",lVar5,
                 uVar2);
    return;
  }
LAB_0014cab0:
  pbVar7 = *(byte **)(pbVar1 + 0x10);
  if ((*pbVar1 & 1) == 0) {
    pbVar7 = pbVar1 + 1;
  }
  FUN_0015670c(3,"MMKV_IO.cpp","loadMetaInfoAndCheck",0xc0,"file [%s] not valid",pbVar7);
  return;
}

