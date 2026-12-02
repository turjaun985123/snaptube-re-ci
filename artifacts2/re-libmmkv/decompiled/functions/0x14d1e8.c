// rea decompile_all
// name: FUN_0014d1e8
// address: 0x14d1e8
// body: available
// range: 0x14d1e8-0x14d403 inclusive
// range: 0x14d428-0x14d42b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14d3b0 to 0x14c3dc FUN_0014c3dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x14d428 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014d1e8(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_5a [18];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar7 = *(long *)(param_1 + 0x90);
  if (((*(int *)(lVar7 + 0x18) < 0) || (*(long *)(lVar7 + 0x38) == 0)) ||
     (*(long *)(lVar7 + 0x30) == 0)) {
LAB_0014d3dc:
    if (*(long *)(lVar4 + 0x28) == local_48) {
      return;
    }
  }
  else {
    puVar1 = *(undefined8 **)(param_1 + 0xb8);
    puVar8 = *(undefined8 **)(*(long *)(param_1 + 0xb0) + 0x30);
    uVar12 = puVar8[10];
    uVar11 = puVar8[0xd];
    uVar10 = puVar8[0xc];
    uVar16 = puVar8[7];
    uVar15 = puVar8[6];
    uVar14 = puVar8[9];
    uVar13 = puVar8[8];
    puVar1[0xb] = puVar8[0xb];
    puVar1[10] = uVar12;
    puVar1[0xd] = uVar11;
    puVar1[0xc] = uVar10;
    puVar1[7] = uVar16;
    puVar1[6] = uVar15;
    puVar1[9] = uVar14;
    puVar1[8] = uVar13;
    uVar13 = puVar8[3];
    uVar12 = puVar8[2];
    uVar11 = puVar8[5];
    uVar10 = puVar8[4];
    uVar14 = *puVar8;
    puVar1[1] = puVar8[1];
    *puVar1 = uVar14;
    puVar1[3] = uVar13;
    puVar1[2] = uVar12;
    puVar1[5] = uVar11;
    puVar1[4] = uVar10;
    lVar7 = *(long *)(param_1 + 0x90);
    uVar2 = *(ulong *)(param_1 + 0x98);
    uVar6 = (ulong)**(uint **)(lVar7 + 0x30);
    if ((2 < *(uint *)(*(long *)(param_1 + 0xb8) + 4)) &&
       (*(uint *)(*(long *)(param_1 + 0xb8) + 0x1c) != **(uint **)(lVar7 + 0x30))) {
      lVar7 = param_1 + 0x31;
      if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
        lVar7 = *(long *)(param_1 + 0x40);
      }
      FUN_0015670c(2,"MMKV_IO.cpp","readActualSize",0x1cb,"[%s] actual size %u, meta actual size %u"
                   ,lVar7);
      uVar6 = (ulong)*(uint *)(*(long *)(param_1 + 0xb8) + 0x1c);
      lVar7 = *(long *)(param_1 + 0x90);
    }
    uVar9 = *(ulong *)(lVar7 + 0x38);
    *(ulong *)(param_1 + 0x98) = uVar6;
    if (((uVar6 + 4 <= uVar9) && ((int)uVar6 != 0)) &&
       ((uVar6 < uVar9 && (lVar3 = uVar6 - uVar2, uVar2 <= uVar6 && lVar3 != 0)))) {
      lVar7 = *(long *)(lVar7 + 0x30) + 4;
      iVar5 = (*(code *)PTR_FUN_001991c8)(*(undefined4 *)(param_1 + 0xac),lVar7 + uVar2,lVar3);
      *(int *)(param_1 + 0xac) = iVar5;
      if (iVar5 == **(int **)(param_1 + 0xb8)) {
        FUN_0015bf6c(auStack_5a,lVar7,*(undefined8 *)(param_1 + 0x98),1);
        if (*(long *)(param_1 + 0xc0) == 0) {
                    /* try { // try from 0014d3b8 to 0014d3cf has its CatchHandler @ 0014d404 */
          FUN_0015a5d4(*(undefined8 *)(param_1 + 0x78),auStack_5a,uVar2);
        }
        else {
                    /* try { // try from 0014d344 to 0014d34f has its CatchHandler @ 0014d404 */
          FUN_0015a770(*(undefined8 *)(param_1 + 0x80),auStack_5a,*(long *)(param_1 + 0xc0),uVar2);
        }
        FUN_00158458(*(undefined8 *)(param_1 + 0xa0),lVar3);
        *(undefined1 *)(param_1 + 0xa9) = 0;
        FUN_0015c2d8(auStack_5a);
        goto LAB_0014d3dc;
      }
      FUN_0015670c(3,"MMKV_IO.cpp","partialLoadFromFile",0xb1,
                   "m_crcDigest[%u] != m_metaInfo->m_crcDigest[%u]",iVar5);
    }
    FUN_0013f5a0(param_1,0);
    if (*(long *)(lVar4 + 0x28) == local_48) {
      FUN_0014c3dc(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

